# gradle-9.5.0-bin.zip 分块还原说明

- 原始文件: `/root/fdroid/cache/gradle-9.5.0-bin.zip`
- 原始大小: 140319124 字节（133.82 MiB）
- 整文件 SHA-256: `553c78f50dafcd54d65b9a444649057857469edf836431389695608536d6b746`
- 分块: 2 块 × 90.00 MiB，压缩 none，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/gradle-9.5.0-bin.zip-d789995944/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `c0bc3bb2b8d7d07a9dd574aefa90dac60c366e3663cad380be187c35b9ecae07` | `gradle-9.5.0-bin.zip-d789995944.part.0001` | `refs/heads/bigfiles/gradle-9.5.0-bin.zip-d789995944/0001` |
| 2 | 45947284 | `52ed33f6363fdbf7db991f9e9c39567e99ce2de58c5b754d996ebc1cead780c2` | `gradle-9.5.0-bin.zip-d789995944.part.0002` | `refs/heads/bigfiles/gradle-9.5.0-bin.zip-d789995944/0002` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
