# gradle-9.9.1-bin.zip 分块还原说明

- 原始文件: `/root/fdroid/cache/gradle-9.9.1-bin.zip`
- 原始大小: 134921139 字节（128.67 MiB）
- 整文件 SHA-256: `d8a18a7a841dd5df825d35a685fad6f2d7f12ac0c280e57b67c27b4a520ba228`
- 分块: 2 块 × 90.00 MiB，压缩 none，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/gradle-9.9.1-bin.zip-54fcbcfa4f/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `32d3dcd95f824c18e64f7e68d8b4e2b07ce37bed02b01bc68210c253710ee42c` | `gradle-9.9.1-bin.zip-54fcbcfa4f.part.0001` | `refs/heads/bigfiles/gradle-9.9.1-bin.zip-54fcbcfa4f/0001` |
| 2 | 40549299 | `42b24c2551a49cef75f20a234c8f4f722866163b1eba86c5e7be40898901c347` | `gradle-9.9.1-bin.zip-54fcbcfa4f.part.0002` | `refs/heads/bigfiles/gradle-9.9.1-bin.zip-54fcbcfa4f/0002` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
