# libstyle-6a61f3eddfbd91d2.rlib 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/aarch64-linux-android/release/deps/libstyle-6a61f3eddfbd91d2.rlib`
- 原始大小: 337823744 字节（322.17 MiB）
- 整文件 SHA-256: `abfe35990061ca35ee2ebfd599f22bafb4eb8da2de1cbf004c99721542126c6b`
- 分块: 4 块 × 90.00 MiB，压缩 none，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/libstyle-6a61f3eddfbd91d2.rlib-fb1c31adf9/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `6ecd7daba5b5fe0b46c8860b899849e8699b6dbff470faaaa54e8951066579db` | `libstyle-6a61f3eddfbd91d2.rlib-fb1c31adf9.part.0001` | `refs/heads/bigfiles/libstyle-6a61f3eddfbd91d2.rlib-fb1c31adf9/0001` |
| 2 | 94371840 | `74cc8119b0103bc0ba45e5fbed81ff3db5b2a055519577e6eaeccdeb32c4fd45` | `libstyle-6a61f3eddfbd91d2.rlib-fb1c31adf9.part.0002` | `refs/heads/bigfiles/libstyle-6a61f3eddfbd91d2.rlib-fb1c31adf9/0002` |
| 3 | 94371840 | `21d3faed6ede89066caa4ead46473031b889d0732292256ef313e7a27d8eb27f` | `libstyle-6a61f3eddfbd91d2.rlib-fb1c31adf9.part.0003` | `refs/heads/bigfiles/libstyle-6a61f3eddfbd91d2.rlib-fb1c31adf9/0003` |
| 4 | 54708224 | `2c4538f05fb2ad8078301707ffda8d0f503446aab3e55bfc6405df1fad5aca6d` | `libstyle-6a61f3eddfbd91d2.rlib-fb1c31adf9.part.0004` | `refs/heads/bigfiles/libstyle-6a61f3eddfbd91d2.rlib-fb1c31adf9/0004` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
