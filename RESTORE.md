# gradle-8.13-bin.zip 分块还原说明

- 原始文件: `/root/fdroid/cache/gradle-8.13-bin.zip`
- 原始大小: 136983045 字节（130.64 MiB）
- 整文件 SHA-256: `20f1b1176237254a6fc204d8434196fa11a4cfb387567519c61556e8710aed78`
- 分块: 2 块 × 90.00 MiB，压缩 none，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/gradle-8.13-bin.zip-7252181f17/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `6ce2e4177a16ffdbdb3a349de1e4126b2ad81d5eb61b771d6844f46387e88feb` | `gradle-8.13-bin.zip-7252181f17.part.0001` | `refs/heads/bigfiles/gradle-8.13-bin.zip-7252181f17/0001` |
| 2 | 42611205 | `f6a2f59c33b15b2496716bf2663409d0805166339f19a3750e9a8293550bec8b` | `gradle-8.13-bin.zip-7252181f17.part.0002` | `refs/heads/bigfiles/gradle-8.13-bin.zip-7252181f17/0002` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
