# intermediary-bundle.aab 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/test_runner/intermediates/intermediary_bundle/release/packageReleaseBundle/intermediary-bundle.aab`
- 原始大小: 209212285 字节（199.52 MiB）
- 整文件 SHA-256: `37c3057455888ed8efd810335b3333d5b132e95e344dfef874821afcff43dfb0`
- 分块: 3 块 × 90.00 MiB，压缩 none，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/intermediary-bundle.aab-9e4254f452/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `4287269b8f328013e6f04addd184d418eb89173a741a7a31061d89615f63d7ec` | `intermediary-bundle.aab-9e4254f452.part.0001` | `refs/heads/bigfiles/intermediary-bundle.aab-9e4254f452/0001` |
| 2 | 94371840 | `d2d52df332e53db4822e93b23b5ef0a878be81eaffc2348c83faf597637c3419` | `intermediary-bundle.aab-9e4254f452.part.0002` | `refs/heads/bigfiles/intermediary-bundle.aab-9e4254f452/0002` |
| 3 | 20468605 | `7554a7e4ad2e8bcd855354fa311de39dedc3c69ef0661d6276cab31e76ceb50f` | `intermediary-bundle.aab-9e4254f452.part.0003` | `refs/heads/bigfiles/intermediary-bundle.aab-9e4254f452/0003` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
