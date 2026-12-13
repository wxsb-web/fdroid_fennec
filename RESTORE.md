# libclang-cpp.so 分块还原说明

- 原始文件: `/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/lib/libclang-cpp.so`
- 原始大小: 158830664 字节（151.47 MiB）
- 整文件 SHA-256: `b3d6c83453541dd47735a7d6a77c4de336e6124a134bdc6d8fdf7aa4b103143e`
- 分块: 2 块 × 90.00 MiB，压缩 zstd，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/libclang-cpp.so-86e3a49036/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `775db0ed9d0d497214c0083a1bdf4661c953b01916d1e2c1f5c1409b06bdfb9e` | `libclang-cpp.so-86e3a49036.part.0001.zst` | `refs/heads/bigfiles/libclang-cpp.so-86e3a49036/0001` |
| 2 | 64458824 | `eb5f46f68c74d5d1037c35328d194751f872452f0dc7d86c5e8cf6d5c6bd646f` | `libclang-cpp.so-86e3a49036.part.0002.zst` | `refs/heads/bigfiles/libclang-cpp.so-86e3a49036/0002` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
