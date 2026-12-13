# base.zip 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/test_runner/intermediates/module_bundle/release/buildReleasePreBundle/base.zip`
- 原始大小: 208488249 字节（198.83 MiB）
- 整文件 SHA-256: `1c1a013a631f209ed990aa1e33bb8b03d3f8121dc02f96644d5e5502b4ea27e3`
- 分块: 3 块 × 90.00 MiB，压缩 none，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/base.zip-f1fde46fbb/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `aec5b8e2e14a3540ae136f59546d8f17ec831b18eb8d3995dc3c6e01da8064bb` | `base.zip-f1fde46fbb.part.0001` | `refs/heads/bigfiles/base.zip-f1fde46fbb/0001` |
| 2 | 94371840 | `3fbfbd50fd79eac531dd539e5b4aaf65449c8c2de18b0ab961e3dfcb54ef322b` | `base.zip-f1fde46fbb.part.0002` | `refs/heads/bigfiles/base.zip-f1fde46fbb/0002` |
| 3 | 19744569 | `2423e7010f12bd77c0677a13227e3a709e407f2abb86313f9d9bcdcd2a2014a3` | `base.zip-f1fde46fbb.part.0003` | `refs/heads/bigfiles/base.zip-f1fde46fbb/0003` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
