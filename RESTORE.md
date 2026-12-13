# clang-21 分块还原说明

- 原始文件: `/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/bin/clang-21`
- 原始大小: 153783400 字节（146.66 MiB）
- 整文件 SHA-256: `ad535f0b6fc303edba958b51636169ff0291c6e36463236c99ff8abcaa34247c`
- 分块: 2 块 × 90.00 MiB，压缩 zstd，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/clang-21-a5f7b0a32e/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `fe29adddccbb7ee1fc45e0031cec72aa341d050a0c4d5d8024fb318bc3078b69` | `clang-21-a5f7b0a32e.part.0001.zst` | `refs/heads/bigfiles/clang-21-a5f7b0a32e/0001` |
| 2 | 59411560 | `ca4b99a86bd12379113ef553acbbb0315180eca09f4e73a7edc3fb3757c2aaba` | `clang-21-a5f7b0a32e.part.0002.zst` | `refs/heads/bigfiles/clang-21-a5f7b0a32e/0002` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
