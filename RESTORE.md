# commandlinetools-linux-13114758_latest.zip 分块还原说明

- 原始文件: `/root/fdroid/cache/commandlinetools-linux-13114758_latest.zip`
- 原始大小: 164760899 字节（157.13 MiB）
- 整文件 SHA-256: `7ec965280a073311c339e571cd5de778b9975026cfcbe79f2b1cdcb1e15317ee`
- 分块: 2 块 × 90.00 MiB，压缩 none，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/commandlinetools-linux-13114758_latest.zip-eebe9fd7ca/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `c12ec9a1918243af0afe2f1efc5848841ed06267d4df290c0ced944cc1484aa2` | `commandlinetools-linux-13114758_latest.zip-eebe9fd7ca.part.0001` | `refs/heads/bigfiles/commandlinetools-linux-13114758_latest.zip-eebe9fd7ca/0001` |
| 2 | 70389059 | `558764a56179bf9e970c1affe62480580f0c48c2da6a6ffd6fc8092a23ef82e0` | `commandlinetools-linux-13114758_latest.zip-eebe9fd7ca.part.0002` | `refs/heads/bigfiles/commandlinetools-linux-13114758_latest.zip-eebe9fd7ca/0002` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
