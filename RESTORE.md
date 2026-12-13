# libwgpu_core-4cb7bf15c3b91aca.rlib 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/aarch64-linux-android/release/deps/libwgpu_core-4cb7bf15c3b91aca.rlib`
- 原始大小: 133998880 字节（127.79 MiB）
- 整文件 SHA-256: `3b5e041ca2bd300a7bc26523f3653dd9c7e9274945de32b9bd4b116abb9c233c`
- 分块: 2 块 × 90.00 MiB，压缩 zstd，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/libwgpu_core-4cb7bf15c3b91aca.rlib-f15dab0123/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `407b82a5925b0955c55a1486d1080b7e40fa699b2548db3bf0ad8095193cd0da` | `libwgpu_core-4cb7bf15c3b91aca.rlib-f15dab0123.part.0001.zst` | `refs/heads/bigfiles/libwgpu_core-4cb7bf15c3b91aca.rlib-f15dab0123/0001` |
| 2 | 39627040 | `03170892364423a665ee56466f67b0e9198c64513be2bcb36389d230a3b09332` | `libwgpu_core-4cb7bf15c3b91aca.rlib-f15dab0123.part.0002.zst` | `refs/heads/bigfiles/libwgpu_core-4cb7bf15c3b91aca.rlib-f15dab0123/0002` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
