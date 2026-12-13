# libclang.so 分块还原说明

- 原始文件: `/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/lib/libclang.so`
- 原始大小: 124986296 字节（119.20 MiB）
- 整文件 SHA-256: `2c517b06b7651025013ebb2e489e15f5d02076cd3703c592521d187b0dc744dc`
- 分块: 2 块 × 90.00 MiB，压缩 zstd，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/libclang.so-92795f5430/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `7550b00f37006bdaf674c538674a2156c72b1bb0a4f7d52dd5f3f6a87695c529` | `libclang.so-92795f5430.part.0001.zst` | `refs/heads/bigfiles/libclang.so-92795f5430/0001` |
| 2 | 30614456 | `f1ed9417d08618b7b81c678400fa041cc29f91326bef8df3c898f99b52b0a421` | `libclang.so-92795f5430.part.0002.zst` | `refs/heads/bigfiles/libclang.so-92795f5430/0002` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
