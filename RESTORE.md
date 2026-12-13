# gradle-9.9.2-bin.zip 分块还原说明

- 原始文件: `/root/fdroid/cache/gradle-9.9.2-bin.zip`
- 原始大小: 134970550 字节（128.72 MiB）
- 整文件 SHA-256: `971fcd7150ca4ba04852c0b2ca0d2d0ab9468e14b03473eab19528809914c76b`
- 分块: 2 块 × 90.00 MiB，压缩 none，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/gradle-9.9.2-bin.zip-c3fa805f98/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `df4c5b780e7e03f8efbeda3c238bfcab84eafb66124ffa819b4dabf41ab669f0` | `gradle-9.9.2-bin.zip-c3fa805f98.part.0001` | `refs/heads/bigfiles/gradle-9.9.2-bin.zip-c3fa805f98/0001` |
| 2 | 40598710 | `6ce16a41e27b44c4e05e3f0dcd1d95c9fc3e5e6d3b8088d14a2d115ad7cd2c6a` | `gradle-9.9.2-bin.zip-c3fa805f98.part.0002` | `refs/heads/bigfiles/gradle-9.9.2-bin.zip-c3fa805f98/0002` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
