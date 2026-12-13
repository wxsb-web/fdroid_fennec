# gradle-api-9.5.0.jar 分块还原说明

- 原始文件: `/root/fdroid/home/gradle/caches/9.5.0/generated-gradle-jars/gradle-api-9.5.0.jar`
- 原始大小: 189789691 字节（181.00 MiB）
- 整文件 SHA-256: `98fcea0e782f8344f7fd7087a74f351b28fef6ce47270851b766f704313bf6bb`
- 分块: 3 块 × 90.00 MiB，压缩 none，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/gradle-api-9.5.0.jar-1b0855515a/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `0c6c67332906db9fc5976888b3525d866a853b9ea68a36cc351c9afdee6739ba` | `gradle-api-9.5.0.jar-1b0855515a.part.0001` | `refs/heads/bigfiles/gradle-api-9.5.0.jar-1b0855515a/0001` |
| 2 | 94371840 | `61f2412870aa62b734048aa889d66fb3a355ee3f37ac49c6b115c8adee260c45` | `gradle-api-9.5.0.jar-1b0855515a.part.0002` | `refs/heads/bigfiles/gradle-api-9.5.0.jar-1b0855515a/0002` |
| 3 | 1046011 | `80e3e6ff4cf139c9c8a405072ebc18572edbee04bf1f22e254cf066250b5ffb6` | `gradle-api-9.5.0.jar-1b0855515a.part.0003` | `refs/heads/bigfiles/gradle-api-9.5.0.jar-1b0855515a/0003` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
