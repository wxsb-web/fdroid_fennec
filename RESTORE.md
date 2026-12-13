# libfirefox_on_glean-0652c32e94ac3915.rmeta 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/aarch64-linux-android/release/deps/libfirefox_on_glean-0652c32e94ac3915.rmeta`
- 原始大小: 112323057 字节（107.12 MiB）
- 整文件 SHA-256: `69cb5c2b27976b4e07be7358d44b4fa3b68caaa8d1d8f76273c0e8eb2bdd032c`
- 分块: 2 块 × 90.00 MiB，压缩 zstd，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/libfirefox_on_glean-0652c32e94ac3915.rmeta-d2b567443d/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `9c28c5d6c3f7b6ddbd2c63a96aa991af8eb0ce98a7703ac8f7099bf56fb39dc3` | `libfirefox_on_glean-0652c32e94ac3915.rmeta-d2b567443d.part.0001.zst` | `refs/heads/bigfiles/libfirefox_on_glean-0652c32e94ac3915.rmeta-d2b567443d/0001` |
| 2 | 17951217 | `eceacfffc3036f6de534de5f73e6360323cf77c327f496ebf71701f28885c6f8` | `libfirefox_on_glean-0652c32e94ac3915.rmeta-d2b567443d.part.0002.zst` | `refs/heads/bigfiles/libfirefox_on_glean-0652c32e94ac3915.rmeta-d2b567443d/0002` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
