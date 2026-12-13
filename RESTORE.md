# libxul.so 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/geckoview/intermediates/library_and_local_jars_jni/release/copyReleaseJniLibsProjectAndLocalJars/jni/arm64-v8a/libxul.so`
- 原始大小: 160406408 字节（152.98 MiB）
- 整文件 SHA-256: `777a8ac822a73f65c7e2c79e4098e71f893749dbe86abe4cbae0990ac1afffa3`
- 分块: 2 块 × 90.00 MiB，压缩 zstd，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/libxul.so-9cec26b487/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `18adf4da23b01d8b9064b9559da56b951cf512000208ba8d5e119ff585d13016` | `libxul.so-9cec26b487.part.0001.zst` | `refs/heads/bigfiles/libxul.so-9cec26b487/0001` |
| 2 | 66034568 | `a452bb1d6bc1c42b534a67adfcc8691ee13b87b02e648be09f6e6d17e5190145` | `libxul.so-9cec26b487.part.0002.zst` | `refs/heads/bigfiles/libxul.so-9cec26b487/0002` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
