# test_runner-release-unsigned.apk 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/test_runner/outputs/apk/release/test_runner-release-unsigned.apk`
- 原始大小: 198505475 字节（189.31 MiB）
- 整文件 SHA-256: `371ad268378969876559d38d89c1a653e4171b8b7bd3d4854fa3bd2c74b32126`
- 分块: 3 块 × 90.00 MiB，压缩 none，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/test_runner-release-unsigned.apk-dd4736169f/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `465aa2d25a22b89249b7f92c87c04e5502a5c7ef556a9f2a26bf792669069b12` | `test_runner-release-unsigned.apk-dd4736169f.part.0001` | `refs/heads/bigfiles/test_runner-release-unsigned.apk-dd4736169f/0001` |
| 2 | 94371840 | `5f6ba7c48af377361bc303b1dbddaa495a7419c9473b63312604ca73c405dce4` | `test_runner-release-unsigned.apk-dd4736169f.part.0002` | `refs/heads/bigfiles/test_runner-release-unsigned.apk-dd4736169f/0002` |
| 3 | 9761795 | `e0d62deab85871397439691942f61a3710cf7cab659b3624257f928652714e51` | `test_runner-release-unsigned.apk-dd4736169f.part.0003` | `refs/heads/bigfiles/test_runner-release-unsigned.apk-dd4736169f/0003` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
