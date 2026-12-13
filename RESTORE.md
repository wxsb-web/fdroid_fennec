# libwebrender-03b0db1158c85ad6.rlib 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/aarch64-linux-android/release/deps/libwebrender-03b0db1158c85ad6.rlib`
- 原始大小: 252160256 字节（240.48 MiB）
- 整文件 SHA-256: `9e2285d986a46e036a129904d6fb13ec0dd7fba38d7c4652234777c688f674d3`
- 分块: 3 块 × 90.00 MiB，压缩 zstd，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/libwebrender-03b0db1158c85ad6.rlib-acc35d041f/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `0796d502b87ae0ff425a6395accad35a84709025b7688d5028868af635445f25` | `libwebrender-03b0db1158c85ad6.rlib-acc35d041f.part.0001.zst` | `refs/heads/bigfiles/libwebrender-03b0db1158c85ad6.rlib-acc35d041f/0001` |
| 2 | 94371840 | `9878ab1ccb584bbeb4cce4fe5e273dc21401097c63c04444690bb59d4a76922e` | `libwebrender-03b0db1158c85ad6.rlib-acc35d041f.part.0002.zst` | `refs/heads/bigfiles/libwebrender-03b0db1158c85ad6.rlib-acc35d041f/0002` |
| 3 | 63416576 | `e553da2d80922371663a2ea8bb2d6dd4ea0b01eaa12a938e6347312d202813fe` | `libwebrender-03b0db1158c85ad6.rlib-acc35d041f.part.0003.zst` | `refs/heads/bigfiles/libwebrender-03b0db1158c85ad6.rlib-acc35d041f/0003` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
