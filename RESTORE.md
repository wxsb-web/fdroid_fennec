# geckoview_example-release-unsigned.apk 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/geckoview_example/outputs/apk/release/geckoview_example-release-unsigned.apk`
- 原始大小: 200644365 字节（191.35 MiB）
- 整文件 SHA-256: `46e41b97b5f5e4865d5812c6eecd8a66e5cc68704dc7f1595ad9b3d4e5a5f041`
- 分块: 3 块 × 90.00 MiB，压缩 none，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/geckoview_example-release-unsigned.apk-7d200768ef/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `6a2f5615ac5923df3cec0efd45845f8f8c809c40ae247695bf5ce9bafdcd7029` | `geckoview_example-release-unsigned.apk-7d200768ef.part.0001` | `refs/heads/bigfiles/geckoview_example-release-unsigned.apk-7d200768ef/0001` |
| 2 | 94371840 | `f87b6aad67f40cec4813e9b383e04f762d117b044383a41c2c2ed784a3847ebd` | `geckoview_example-release-unsigned.apk-7d200768ef.part.0002` | `refs/heads/bigfiles/geckoview_example-release-unsigned.apk-7d200768ef/0002` |
| 3 | 11900685 | `6ccf49025f86beff483aa6820b73ecc4600e16658e2d4f2d3daa946d1bdbc389` | `geckoview_example-release-unsigned.apk-7d200768ef.part.0003` | `refs/heads/bigfiles/geckoview_example-release-unsigned.apk-7d200768ef/0003` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
