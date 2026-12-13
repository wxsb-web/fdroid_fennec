#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Fennec 构建缓存：大文件分块推送 / 主分支推送 / 克隆后还原（独立于 build_fennec.sh）

在仓库根目录（/root/fdroid）执行：
  python3 fennec_cache.py bigfiles   # 1) ≥100MiB 大文件切块推到 bigfiles/<key>/NNNN 分支，成功后删原件
  python3 fennec_cache.py push       # 2) 普通文件整体推到 main（dulwich_push.py，禁 LFS，自动切检查点）
  python3 fennec_cache.py restore    # 3) 新机器 clone 后还原：残留分片合并 + ~ 缓存回填 + 大文件下载
  python3 fennec_cache.py src        # 0) 新机器补源码（保留已有 obj/target，绝不删目录）
  python3 fennec_cache.py status     # 4) 查看大文件还原清单
"""
import argparse
import importlib.util
import json
import os
import re
import shutil
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent
DEFAULT_REMOTE = "https://github.com/wxsb-web/fdroid_fennec"
GIT_USER = "wxsb-web"
TOKEN_FILE = Path("/root/.github_token")
STATE_DIR = Path("/root/ls_state")
REPO_STATE = ROOT / ".large_split"
LS_WORK = Path("/root/ls_work")
BIG_BYTES = 100 * 1024 ** 2
SKIP_TOP = (".git", ".large_split")
TOOL_DIRS = [
    ROOT,
    ROOT.parent,
    Path("/root/git.bat"),
    Path("/root/build_xime_home/git.bat"),
    Path.home() / "git.bat",
    Path.home() / "build_xime_home" / "git.bat",
]
_LS = None


def log(msg):
    print(f"[fennec_cache] {msg}", flush=True)


def find_tool(name):
    for d in TOOL_DIRS:
        p = d / name
        if p.is_file():
            return p
    raise SystemExit(f"找不到 {name}，请放到 {TOOL_DIRS[2]} 或与 fennec_cache.py 同目录")


def ls_mod():
    global _LS
    if _LS is None:
        path = find_tool("large_split.py")
        spec = importlib.util.spec_from_file_location("large_split", path)
        mod = importlib.util.module_from_spec(spec)
        sys.modules["large_split"] = mod
        spec.loader.exec_module(mod)
        _LS = mod
    return _LS


def ls_main(argv):
    log("large_split " + " ".join(argv))
    return ls_mod().main(argv)


def read_token():
    for key in ("GITHUB_TOKEN", "GH_TOKEN"):
        val = (os.environ.get(key) or "").strip()
        if val:
            return val
    if TOKEN_FILE.is_file():
        return TOKEN_FILE.read_text(encoding="utf-8").strip()
    return ""


def auth_url(url, token):
    if not token or not url.startswith("https://"):
        return url
    rest = url[len("https://"):].split("@", 1)[-1]
    return f"https://{GIT_USER}:{token}@{rest}"


def iter_big(root=ROOT):
    for path in root.rglob("*"):
        if path.is_symlink() or not path.is_file():
            continue
        rel = path.relative_to(root)
        if rel.parts[0] in SKIP_TOP:
            continue
        if ".part-" in path.name:
            continue
        try:
            if path.stat().st_size < BIG_BYTES:
                continue
        except OSError:
            continue
        yield path


def state_files():
    if not REPO_STATE.is_dir():
        return []
    return sorted(REPO_STATE.glob("*.json"))


def sanitize(src, dst):
    data = json.loads(Path(src).read_text(encoding="utf-8"))
    token = read_token()
    for key in ("remote", "remote_hint", "url"):
        if data.get(key):
            data[key] = DEFAULT_REMOTE
    text = json.dumps(data, ensure_ascii=False, indent=1)
    text = re.sub(r"gh[pousr]_[A-Za-z0-9]{20,}", "", text)
    if token:
        text = text.replace(token, "")
    Path(dst).write_text(text, encoding="utf-8")
    try:
        os.chmod(dst, 0o600)
    except OSError:
        pass


def cmd_bigfiles(args):
    token = read_token()
    if not token:
        raise SystemExit("缺少 token：写入 /root/.github_token 或导出 GITHUB_TOKEN")
    remote = auth_url(args.remote, token)
    STATE_DIR.mkdir(parents=True, exist_ok=True)
    REPO_STATE.mkdir(parents=True, exist_ok=True)
    files = sorted(iter_big(), key=lambda p: p.stat().st_size, reverse=True)
    log(f"待切块大文件 {len(files)} 个")
    failed = []
    for idx, path in enumerate(files, 1):
        size = path.stat().st_size
        key = ls_mod().state_key(path)
        log(f"[{idx}/{len(files)}] {path.relative_to(ROOT)} {size / 1024 ** 3:.2f}GiB -> bigfiles/{key}")
        rc = ls_main([
            "upload", str(path),
            "--backend", "git",
            "--remote", remote,
            "--ref-prefix", f"bigfiles/{key}",
            "--chunk-size", "90mb",
            "--state-dir", str(STATE_DIR),
            "--work-dir", str(LS_WORK),
            "--workers", "2",
        ])
        if rc != 0:
            log(f"推送失败 rc={rc}: {path}")
            failed.append(str(path))
            continue
        sanitize(STATE_DIR / f"{key}.json", REPO_STATE / f"{key}.json")
        path.unlink()
        log(f"已入库状态并删除原件: {path.relative_to(ROOT)}")
    if failed:
        raise SystemExit("以下大文件未完成，原件保留:\n" + "\n".join(failed))
    log("全部大文件已切块推送，可执行 push 提交普通文件")


def cmd_push(args):
    token = read_token()
    if not token:
        raise SystemExit("缺少 token：写入 /root/.github_token 或导出 GITHUB_TOKEN")
    dulwich = find_tool("dulwich_push.py")
    for lock in (ROOT / ".git").rglob("*.lock"):
        try:
            lock.unlink()
        except OSError:
            pass
    cmd = [
        sys.executable, str(dulwich), "push",
        "--repo", str(ROOT),
        "--remote", auth_url(args.remote, token),
        "--branch", args.branch,
        "--no-ask",
        "--retry", "99",
        "--verbose", str(args.verbose),
        "--no-auto-lfs",
        "--http-chunk-size", "900M",
        "--max-commit-size", "1900M",
    ]
    env = dict(os.environ, GITHUB_TOKEN=token)
    log("dulwich_push.py " + " ".join(cmd[2:]))
    return subprocess.run(cmd, env=env).returncode


def merge_leftover_parts():
    groups = {}
    for path in ROOT.rglob("*.part-*"):
        if any(part in SKIP_TOP for part in path.relative_to(ROOT).parts):
            continue
        base, _, num = path.name.partition(".part-")
        if not num.isdigit():
            continue
        groups.setdefault(path.with_name(base), []).append(path)
    for target, parts in groups.items():
        if target.exists():
            log(f"已存在，跳过合并: {target.relative_to(ROOT)}")
            continue
        parts.sort(key=lambda p: p.name)
        log(f"合并 {len(parts)} 片 -> {target.relative_to(ROOT)}")
        with open(target, "wb") as out:
            for p in parts:
                with open(p, "rb") as src:
                    shutil.copyfileobj(src, out, 8 * 1024 ** 2)
        for p in parts:
            p.unlink()


def restore_home():
    for name in ("gradle", "cargo", "mozbuild"):
        src = ROOT / "home" / name
        if not src.is_dir():
            log(f"仓库里没有 home/{name}，跳过")
            continue
        dst = Path.home() / f".{name}"
        dst.mkdir(parents=True, exist_ok=True)
        log(f"回填 {src.relative_to(ROOT)} -> {dst}")
        subprocess.run(["rsync", "-a", "--ignore-existing", f"{src}/", f"{dst}/"], check=True)


def restore_bigfiles(args):
    states = state_files()
    if not states:
        log("没有 .large_split/*.json，跳过大文件还原")
        return 0
    token = read_token()
    remote = auth_url(args.remote, token)
    tmp = Path("/tmp/ls-restore-state")
    tmp.mkdir(parents=True, exist_ok=True)
    failed = []
    for idx, state in enumerate(states, 1):
        data = json.loads(state.read_text(encoding="utf-8"))
        source = data.get("source") or ""
        try:
            rel = Path(source).relative_to(ROOT)
        except ValueError:
            rel = Path(Path(source).name)
        out = ROOT / rel
        if out.exists() and out.stat().st_size == data.get("size"):
            log(f"[{idx}/{len(states)}] 已存在且大小一致，跳过 {rel}")
            continue
        out.parent.mkdir(parents=True, exist_ok=True)
        patched = tmp / state.name
        data["remote"] = remote
        patched.write_text(json.dumps(data, ensure_ascii=False), encoding="utf-8")
        log(f"[{idx}/{len(states)}] 还原 {rel} ({data.get('size', 0) / 1024 ** 3:.2f}GiB)")
        rc = ls_main([
            "restore",
            "--state", str(patched),
            "--out", str(out),
            "--remote", remote,
            "--overwrite",
            "-v", "1",
        ])
        if rc != 0:
            failed.append(str(rel))
    if failed:
        log("以下大文件还原失败:\n" + "\n".join(failed))
        return 1
    return 0


def cmd_restore(args):
    merge_leftover_parts()
    rc = restore_bigfiles(args)
    restore_home()   # 大文件还原后 home/ 才存在，必须放在后面
    return rc


def cmd_status(args):
    states = state_files()
    missing = 0
    total = 0
    for state in states:
        data = json.loads(state.read_text(encoding="utf-8"))
        source = data.get("source") or ""
        try:
            rel = Path(source).relative_to(ROOT)
        except ValueError:
            rel = Path(Path(source).name)
        out = ROOT / rel
        size = data.get("size", 0)
        total += size
        ok = out.exists() and out.stat().st_size == size
        if not ok:
            missing += 1
        print(f"{'OK  ' if ok else 'MISS'} {size / 1024 ** 3:8.2f}GiB  {rel}")
    print(f"共 {len(states)} 个大文件，合计 {total / 1024 ** 3:.2f}GiB，缺失 {missing} 个")


# 源码仓库：等价 build_fennec.sh 的 stage_src，但只覆盖同名文件，绝不删除已有 obj/target/build
SRC_SPECS = [
    ("build/patches", "https://gitlab.com/relan/fennecbuild.git",
     "b065c1071a5f2c7fa87f102fcba385d82681467f"),
    ("build/srclib/MozFennec", "https://github.com/mozilla-firefox/firefox.git",
     "FIREFOX-ANDROID_162_0_RELEASE"),
    ("build/srclib/MozAppServices", "https://github.com/mozilla/application-services.git",
     "1040492f871cf8f4ce7fc36b0d6b8862113a708f"),
    ("build/srclib/MozGlean", "https://github.com/mozilla/glean.git", "v71.2.0"),
    ("build/srclib/MozGleanAS", "https://github.com/mozilla/glean.git", "v71.0.0"),
    ("build/srclib/UnifiedPushAC", "https://gitlab.com/ironfox-oss/unifiedpush-ac.git", "1.0.9"),
    ("build/srclib/gmscore", "https://github.com/microg/GmsCore.git", "v0.3.18.252432"),
    ("build/srclib/wasi-sdk", "https://github.com/WebAssembly/wasi-sdk.git", "wasi-sdk-34"),
    ("build/srclib/llvm", "https://github.com/llvm/llvm-project.git",
     "ca7933e47d3a3451d81e72ac174dcb5aa28b59d1"),
    ("build/srclib/llvm_android", "https://android.googlesource.com/toolchain/llvm_android.git",
     "387fa4393dd149c6206bbd4528edd44649f74203"),
    ("build/srclib/toolchain-utils",
     "https://android.googlesource.com/platform/external/toolchain-utils.git",
     "9b4f94761eea83b6edd1b59f485cddff6bd01b38"),
]
SRC_TMP = Path("/root/fennec_src_tmp")


def clone_src(rel, url, ref):
    """把一个源码仓库补进 rel；已有 .git 就跳过，目标里的 obj/target/build 全部保留。"""
    dest = ROOT / rel
    if (dest / ".git").is_dir():
        log(f"已有 git 仓库，跳过: {rel}")
        return True
    log(f"补源码 {url} @ {ref} -> {rel}")
    if SRC_TMP.exists():
        shutil.rmtree(SRC_TMP)
    SRC_TMP.mkdir(parents=True)
    subprocess.run(["git", "-C", str(SRC_TMP), "init", "-q"], check=True)
    subprocess.run(["git", "-C", str(SRC_TMP), "remote", "add", "origin", url], check=True)
    head = ["git", "-C", str(SRC_TMP), "-c", "advice.detachedHead=false"]
    rc = subprocess.run(head + ["fetch", "-q", "--depth", "1", "origin", ref]).returncode
    if rc != 0:
        rc = subprocess.run(head + ["fetch", "-q", "origin", ref]).returncode
    if rc != 0:
        log(f"拉取失败: {url} @ {ref}")
        return False
    subprocess.run(["git", "-C", str(SRC_TMP), "checkout", "-q", "FETCH_HEAD"], check=True)
    dest.mkdir(parents=True, exist_ok=True)
    # tar 管道只覆盖同名文件；绝不能像 clone_at 那样 rm -rf 目标目录（会毁掉 obj/）
    subprocess.run(f"tar -C {SRC_TMP} -cf - . | tar -C {dest} -xf -", shell=True, check=True)
    subprocess.run(["git", "-C", str(dest), "submodule", "update", "--init", "-q"],
                   check=False)
    if rel.endswith("gmscore"):
        # gmscore 的 build.gradle 用 git describe/rev-list 算版本号
        subprocess.run(["git", "-C", str(dest), "fetch", "--unshallow", "--tags",
                        "-q", "origin"], check=False)
    log(f"源码就绪: {rel}")
    return True


def cmd_src(args):
    ok = 0
    for rel, url, ref in SRC_SPECS:
        if clone_src(rel, url, ref):
            ok += 1
    log(f"源码补齐 {ok}/{len(SRC_SPECS)}（已有 obj/target 未被删除）")
    return 0 if ok == len(SRC_SPECS) else 1


def build_parser():
    parser = argparse.ArgumentParser(description="Fennec 构建缓存的推送与还原")
    parser.add_argument("--remote", default=DEFAULT_REMOTE, help="仓库地址")
    sub = parser.add_subparsers(dest="cmd", required=True)
    sub.add_parser("bigfiles", help="大文件切块推到 bigfiles/* 分支")
    push = sub.add_parser("push", help="普通文件推到 main")
    push.add_argument("--branch", default="main")
    push.add_argument("--verbose", type=int, default=2)
    sub.add_parser("src", help="补源码（保留已有 obj/target，不删目录）")

    sub.add_parser("restore", help="还原：残留分片 + ~ 缓存 + 大文件")
    sub.add_parser("status", help="查看大文件还原清单")
    return parser


def main(argv=None):
    args = build_parser().parse_args(argv)
    if args.cmd == "bigfiles":
        cmd_bigfiles(args)
    elif args.cmd == "push":
        return cmd_push(args)
    elif args.cmd == "src":
        return cmd_src(args)
    elif args.cmd == "restore":
        return cmd_restore(args)
    elif args.cmd == "status":
        cmd_status(args)
    return 0


if __name__ == "__main__":
    sys.exit(main())
