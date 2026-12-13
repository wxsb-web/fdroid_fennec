# liblldb.so 分块还原说明

- 原始文件: `/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/lib/liblldb.so`
- 原始大小: 177958968 字节（169.71 MiB）
- 整文件 SHA-256: `31156df17b38967c23629a2ab9c2bdf4f9efdb20ee30a130c51ad0a51fc111fe`
- 分块: 2 块 × 90.00 MiB，压缩 zstd，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/liblldb.so-406b0d1e46/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `bf1eaf3b0b614d84c1b1d259be355d804fcbd0060d6e95f09ac518502becdbd3` | `liblldb.so-406b0d1e46.part.0001.zst` | `refs/heads/bigfiles/liblldb.so-406b0d1e46/0001` |
| 2 | 83587128 | `9b6ce97fb72f9b2ad46f2b531d577401ef152f7722b9d7c4cea8ffaad30222d0` | `liblldb.so-406b0d1e46.part.0002.zst` | `refs/heads/bigfiles/liblldb.so-406b0d1e46/0002` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
