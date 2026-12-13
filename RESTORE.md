# base.zip 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/geckoview_example/intermediates/module_bundle/release/buildReleasePreBundle/base.zip`
- 原始大小: 211301383 字节（201.51 MiB）
- 整文件 SHA-256: `fd7df6a54693a77a1f5984c2d8e53493259996d30f3faf770a260dde2ad0f2f7`
- 分块: 3 块 × 90.00 MiB，压缩 none，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/base.zip-bc3ef48843/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `450ac1ccbe68e28e2409fb88ca53b7ae3211d16fa9fe840ea912b9b559f40c4f` | `base.zip-bc3ef48843.part.0001` | `refs/heads/bigfiles/base.zip-bc3ef48843/0001` |
| 2 | 94371840 | `ddee654d0ef69dae737fd770b60ef4d1548b724fc5d5164b5f1ec9a66700ed02` | `base.zip-bc3ef48843.part.0002` | `refs/heads/bigfiles/base.zip-bc3ef48843/0002` |
| 3 | 22557703 | `33b2a915323ef62ade4b0a026bb3dfa951c1be6a3898f52711c7cd76361181e6` | `base.zip-bc3ef48843.part.0003` | `refs/heads/bigfiles/base.zip-bc3ef48843/0003` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
