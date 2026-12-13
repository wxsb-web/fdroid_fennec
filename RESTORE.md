# intermediary-bundle.aab 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/geckoview_example/intermediates/intermediary_bundle/release/packageReleaseBundle/intermediary-bundle.aab`
- 原始大小: 213779176 字节（203.88 MiB）
- 整文件 SHA-256: `94d6d543fe72bd9e2ac5fba17839629b7b95897d2fe8a029b31a61a96fafe680`
- 分块: 3 块 × 90.00 MiB，压缩 none，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/intermediary-bundle.aab-dd37958647/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `db501faa89fe9b0833109f1a55d392030d7d8d560bf7fbfd8f9183e58e5cc070` | `intermediary-bundle.aab-dd37958647.part.0001` | `refs/heads/bigfiles/intermediary-bundle.aab-dd37958647/0001` |
| 2 | 94371840 | `130aa9a8c998d6930ba1a3c294428dbf176342f5b1cdac9bae0ea27c6e84d46f` | `intermediary-bundle.aab-dd37958647.part.0002` | `refs/heads/bigfiles/intermediary-bundle.aab-dd37958647/0002` |
| 3 | 25035496 | `7255c4c09615904a26869afb4adcabefa0faab74616325d78f85dcd019bf67bd` | `intermediary-bundle.aab-dd37958647.part.0003` | `refs/heads/bigfiles/intermediary-bundle.aab-dd37958647/0003` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
