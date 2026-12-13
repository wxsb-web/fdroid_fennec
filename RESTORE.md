# libxul.so 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/dist/bin/libxul.so`
- 原始大小: 2499854352 字节（2.33 GiB）
- 整文件 SHA-256: `afac247dae5ce17aa64eaab2660fb29345b363e9fda5af05c340c0ee1d19873b`
- 分块: 27 块 × 90.00 MiB，压缩 zstd，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/libxul.so-0954a9210e/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `e04d0bf6d650fd5d2e3b527cba7ec8654420770c4609469f220bf92339f0b725` | `libxul.so-0954a9210e.part.0001.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0001` |
| 2 | 94371840 | `d736c755ea121a450a3234da748b52b973ca528c33468c15c3677540808cda2e` | `libxul.so-0954a9210e.part.0002.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0002` |
| 3 | 94371840 | `f06ffe43518af453224a73b4b1b45d8a302388e933f2aff1bf499fca7a9c9446` | `libxul.so-0954a9210e.part.0003.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0003` |
| 4 | 94371840 | `223cb7e7019dc8d39a78fdc1867bfbb6a8b504ac77035aed7bf4ccea085ed7c4` | `libxul.so-0954a9210e.part.0004.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0004` |
| 5 | 94371840 | `5009b0e368a3234e8ca5ae28b44ed58929caedf147236a0fe73bc4c8bf486922` | `libxul.so-0954a9210e.part.0005.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0005` |
| 6 | 94371840 | `77aa7082520ba63a576dca8d432d8b08157a7873f0556b6285e247d9db279344` | `libxul.so-0954a9210e.part.0006.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0006` |
| 7 | 94371840 | `512dd1d99f3782bdd5e4d9410e22f2a87a9c03230053e01d0850a46787090451` | `libxul.so-0954a9210e.part.0007.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0007` |
| 8 | 94371840 | `79ec0647ae69123f193888c1b8c7edfbde0a796504ff5035d87a16a660642ca7` | `libxul.so-0954a9210e.part.0008.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0008` |
| 9 | 94371840 | `f07deab69547f70c0ea3e7509b96cf3c95d186a00fca61f0de11d04a67f5cf6f` | `libxul.so-0954a9210e.part.0009.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0009` |
| 10 | 94371840 | `c2d7f58f1960bd8cc0fb1f26be84cc3a49bb83d82f9217ab43f3a0e9a388aa21` | `libxul.so-0954a9210e.part.0010.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0010` |
| 11 | 94371840 | `de52b0ccef31f190a311acdf5dca32796fd4d5b4f3db879af565cd7a6e6cd96b` | `libxul.so-0954a9210e.part.0011.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0011` |
| 12 | 94371840 | `660e2d98764fd93b32df921bc61d16357414f702dc698ff5198ff643865075b4` | `libxul.so-0954a9210e.part.0012.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0012` |
| 13 | 94371840 | `3c5f00221cb41ec55562755b9fa05d28839eaf991b837f69e0b19e2191d479de` | `libxul.so-0954a9210e.part.0013.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0013` |
| 14 | 94371840 | `422399704de05931ff1089f0da171009e2838e0aa25db4b90d634837f7e1f9bf` | `libxul.so-0954a9210e.part.0014.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0014` |
| 15 | 94371840 | `a1c7f8e590911a69582c3c9d5c309fadd39ca46605bd15dea570ab897bbe2b07` | `libxul.so-0954a9210e.part.0015.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0015` |
| 16 | 94371840 | `865d27e1b22f65ff9aed576633d49ab7808496f8867d6deb145e79156b4c2934` | `libxul.so-0954a9210e.part.0016.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0016` |
| 17 | 94371840 | `2136924d317d49f8113ff87a193ed5349b2ffc07070e23c38487743b9bda43e0` | `libxul.so-0954a9210e.part.0017.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0017` |
| 18 | 94371840 | `06bf530fdc8cf841a6ff5215e2f4053437ec1a4dd48053944eca06ebf45d224f` | `libxul.so-0954a9210e.part.0018.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0018` |
| 19 | 94371840 | `19c6cbde37b2b8616fa49ccacd026a0f5c18901a28ae99ef4645de1c53445eb1` | `libxul.so-0954a9210e.part.0019.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0019` |
| 20 | 94371840 | `9609dc5e1b398637c17e8773852a0f13ae1ad44be75739f2ec44194cae47633e` | `libxul.so-0954a9210e.part.0020.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0020` |
| 21 | 94371840 | `2ad246e612f3f5aef3fb05277ce1216de95a46add5d555c102a105f40b7d6a80` | `libxul.so-0954a9210e.part.0021.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0021` |
| 22 | 94371840 | `473f03e1205c8ccb90791a123af03edb6ae06857ed5b31b4ac9ac5c1ee6f897c` | `libxul.so-0954a9210e.part.0022.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0022` |
| 23 | 94371840 | `27ff3278ac8a87cb4ca9791c08c70f6eaa655e82e86b23f39cc114eeea5531fb` | `libxul.so-0954a9210e.part.0023.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0023` |
| 24 | 94371840 | `1902173cd893f59924edde146d9621575ca681962253870cbf2d1072978e8920` | `libxul.so-0954a9210e.part.0024.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0024` |
| 25 | 94371840 | `d84a7656a67d29d02c806d58eacaac166782195da649d97291b341e3b2223949` | `libxul.so-0954a9210e.part.0025.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0025` |
| 26 | 94371840 | `603ef8a28cf06158d5e6a8c40ea2c86391eb29e2aa16a6b093e466ccb194fe1e` | `libxul.so-0954a9210e.part.0026.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0026` |
| 27 | 46186512 | `c63af2240421a9a435f90224fc09d18eb66a4e37c2b1afabadb6c7bcc615536b` | `libxul.so-0954a9210e.part.0027.zst` | `refs/heads/bigfiles/libxul.so-0954a9210e/0027` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
