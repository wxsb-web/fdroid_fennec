# libgkrust-99aa1373fdb82010.a 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/aarch64-linux-android/release/deps/libgkrust-99aa1373fdb82010.a`
- 原始大小: 1372428148 字节（1.28 GiB）
- 整文件 SHA-256: `0c337b0e84776fff818d4b6d06fba9d6ff408ef5f963284a89948b9f93fdbecd`
- 分块: 15 块 × 90.00 MiB，压缩 zstd，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/libgkrust-99aa1373fdb82010.a-b915b3b495/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `c447fd6b8e2a52a67fd7ffee1030ff35e06bae092e22a419dd901af82efda81c` | `libgkrust-99aa1373fdb82010.a-b915b3b495.part.0001.zst` | `refs/heads/bigfiles/libgkrust-99aa1373fdb82010.a-b915b3b495/0001` |
| 2 | 94371840 | `019ddc183ec4ddc129c32c85b796aba9b90c4646aedaefee90708f5973cb4d09` | `libgkrust-99aa1373fdb82010.a-b915b3b495.part.0002.zst` | `refs/heads/bigfiles/libgkrust-99aa1373fdb82010.a-b915b3b495/0002` |
| 3 | 94371840 | `a75d640d7b61e91b91e87c186395f2b4af845a64632f83a1601e681afb1865d7` | `libgkrust-99aa1373fdb82010.a-b915b3b495.part.0003.zst` | `refs/heads/bigfiles/libgkrust-99aa1373fdb82010.a-b915b3b495/0003` |
| 4 | 94371840 | `f966f00b9c26a1a55ddf2813dce9500d1c4207c6650246b9dadd19ffbebfe0e7` | `libgkrust-99aa1373fdb82010.a-b915b3b495.part.0004.zst` | `refs/heads/bigfiles/libgkrust-99aa1373fdb82010.a-b915b3b495/0004` |
| 5 | 94371840 | `fc960a7fce8995274d77a5868a61e0a2658b62306b4a9fe6ae3377b8a24575db` | `libgkrust-99aa1373fdb82010.a-b915b3b495.part.0005.zst` | `refs/heads/bigfiles/libgkrust-99aa1373fdb82010.a-b915b3b495/0005` |
| 6 | 94371840 | `91a4543e8cac94f0d43063d2ff38d9078d3e0ab55079c42532c310b5dc60a531` | `libgkrust-99aa1373fdb82010.a-b915b3b495.part.0006.zst` | `refs/heads/bigfiles/libgkrust-99aa1373fdb82010.a-b915b3b495/0006` |
| 7 | 94371840 | `b80eace9ad905c44ed9fa6317d7da3ac0453fe90c403507e9abb6b63dc07d3f7` | `libgkrust-99aa1373fdb82010.a-b915b3b495.part.0007.zst` | `refs/heads/bigfiles/libgkrust-99aa1373fdb82010.a-b915b3b495/0007` |
| 8 | 94371840 | `f019571334453d0cb21a6c26e905fcaf75e220e4a8b6fc2fae172b69f6b6dba8` | `libgkrust-99aa1373fdb82010.a-b915b3b495.part.0008.zst` | `refs/heads/bigfiles/libgkrust-99aa1373fdb82010.a-b915b3b495/0008` |
| 9 | 94371840 | `f47a7e23e726031a20ef9dc3fa6fb0e017918dd655d05b8dd2c056e3d3903c4d` | `libgkrust-99aa1373fdb82010.a-b915b3b495.part.0009.zst` | `refs/heads/bigfiles/libgkrust-99aa1373fdb82010.a-b915b3b495/0009` |
| 10 | 94371840 | `5c023e36a4f0fed88b0bcc70be6834f3f8d229b6c679cbb01bc693e414f5754f` | `libgkrust-99aa1373fdb82010.a-b915b3b495.part.0010.zst` | `refs/heads/bigfiles/libgkrust-99aa1373fdb82010.a-b915b3b495/0010` |
| 11 | 94371840 | `9f003527131ada6e8f772c0887b54749df614293f2f49c95b1d6b90612ad41b7` | `libgkrust-99aa1373fdb82010.a-b915b3b495.part.0011.zst` | `refs/heads/bigfiles/libgkrust-99aa1373fdb82010.a-b915b3b495/0011` |
| 12 | 94371840 | `15305324a52f49832fc28cac31b0b010ba38394514986a331a5409a54edfe6c4` | `libgkrust-99aa1373fdb82010.a-b915b3b495.part.0012.zst` | `refs/heads/bigfiles/libgkrust-99aa1373fdb82010.a-b915b3b495/0012` |
| 13 | 94371840 | `1bb2f91544884e18d880f1aa92846e7391244d6cab5e872d63dbffb164e0a34d` | `libgkrust-99aa1373fdb82010.a-b915b3b495.part.0013.zst` | `refs/heads/bigfiles/libgkrust-99aa1373fdb82010.a-b915b3b495/0013` |
| 14 | 94371840 | `0d469941292c9c9f1d57a2585172b049189333bf72d2449bfb2dbf5b275dc910` | `libgkrust-99aa1373fdb82010.a-b915b3b495.part.0014.zst` | `refs/heads/bigfiles/libgkrust-99aa1373fdb82010.a-b915b3b495/0014` |
| 15 | 51222388 | `e4137e8827f1d672beab12f581b981654a08be05795b5b66dba7f8b5b4f7f70a` | `libgkrust-99aa1373fdb82010.a-b915b3b495.part.0015.zst` | `refs/heads/bigfiles/libgkrust-99aa1373fdb82010.a-b915b3b495/0015` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
