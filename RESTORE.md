# libmegazord-422a16fd3dc6133c.a 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/aarch64-linux-android/release-megazord/deps/libmegazord-422a16fd3dc6133c.a`
- 原始大小: 347705574 字节（331.60 MiB）
- 整文件 SHA-256: `afdc0d07d3b54e83a8ea86dbba6ca1d19ba15c9d569cbfdc0389ee2580530801`
- 分块: 4 块 × 90.00 MiB，压缩 zstd，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/libmegazord-422a16fd3dc6133c.a-52a12920b5/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `f88437cfaa34bded9d54acb212c16ee37ddc5f07c2dba6e1d5747b81ee819f95` | `libmegazord-422a16fd3dc6133c.a-52a12920b5.part.0001.zst` | `refs/heads/bigfiles/libmegazord-422a16fd3dc6133c.a-52a12920b5/0001` |
| 2 | 94371840 | `4d49d1691d03b97faf339cb07b589790b3a4232a0ab4cef8eec48c84fc711681` | `libmegazord-422a16fd3dc6133c.a-52a12920b5.part.0002.zst` | `refs/heads/bigfiles/libmegazord-422a16fd3dc6133c.a-52a12920b5/0002` |
| 3 | 94371840 | `c60b0b47392c8693bc6856a665a3485985e179333e451d0ca4f8371a985f5b17` | `libmegazord-422a16fd3dc6133c.a-52a12920b5.part.0003.zst` | `refs/heads/bigfiles/libmegazord-422a16fd3dc6133c.a-52a12920b5/0003` |
| 4 | 64590054 | `17b9e41a420fb5d078b73c21c0a9ea7043e646d5ee5199e27ddf397dea24e8e0` | `libmegazord-422a16fd3dc6133c.a-52a12920b5.part.0004.zst` | `refs/heads/bigfiles/libmegazord-422a16fd3dc6133c.a-52a12920b5/0004` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
