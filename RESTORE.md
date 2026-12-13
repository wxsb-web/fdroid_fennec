# libjs_static.a 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/js/src/build/libjs_static.a`
- 原始大小: 506963582 字节（483.48 MiB）
- 整文件 SHA-256: `ded665429f0d8b09fa1c91e63d09c18af314f9867332aec5c52c6181cae82a43`
- 分块: 6 块 × 90.00 MiB，压缩 zstd，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/libjs_static.a-bfb0828420/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `9425d0b5c2f676a89b2e6d6d932e6547ecc393722c0c6efb7bc207f72ff74072` | `libjs_static.a-bfb0828420.part.0001.zst` | `refs/heads/bigfiles/libjs_static.a-bfb0828420/0001` |
| 2 | 94371840 | `77f916f86a5b01797a557dd5f5e8995e0676a346be71f416e752ac60cac413e4` | `libjs_static.a-bfb0828420.part.0002.zst` | `refs/heads/bigfiles/libjs_static.a-bfb0828420/0002` |
| 3 | 94371840 | `10d7dd32cc7f737cd1d173454bde84136b21efd79c411dc2efe923750155c109` | `libjs_static.a-bfb0828420.part.0003.zst` | `refs/heads/bigfiles/libjs_static.a-bfb0828420/0003` |
| 4 | 94371840 | `3bd0c133644d49b939973a8ae594a3038476ee7deed3586b3ff48aca710a38d7` | `libjs_static.a-bfb0828420.part.0004.zst` | `refs/heads/bigfiles/libjs_static.a-bfb0828420/0004` |
| 5 | 94371840 | `889bcf5b8847fbae3079dc8e2673ccd4702ff0b828eac3df76e5ca3de3c76f1b` | `libjs_static.a-bfb0828420.part.0005.zst` | `refs/heads/bigfiles/libjs_static.a-bfb0828420/0005` |
| 6 | 35104382 | `f6f85fa890228defabe62de4b8ae0688dfdfad6daeb5b7c740483dc87e4250aa` | `libjs_static.a-bfb0828420.part.0006.zst` | `refs/heads/bigfiles/libjs_static.a-bfb0828420/0006` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
