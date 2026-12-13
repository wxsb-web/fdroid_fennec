# libmegazord.so 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/dist/bin/libmegazord.so`
- 原始大小: 169940880 字节（162.07 MiB）
- 整文件 SHA-256: `19e4cceb25a32b6e95366379a1eaee041a90cda22a4f7939adb45f7de7cb9c5d`
- 分块: 2 块 × 90.00 MiB，压缩 zstd，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/libmegazord.so-5d8067d4aa/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `311be39701583f85444dcbab24668fdea648b65a88353cbc8a480f61ac5dad69` | `libmegazord.so-5d8067d4aa.part.0001.zst` | `refs/heads/bigfiles/libmegazord.so-5d8067d4aa/0001` |
| 2 | 75569040 | `a0bf617f5b563f97e764d6f0f74d126641a206abccc2546eb0a7350f00249a05` | `libmegazord.so-5d8067d4aa.part.0002.zst` | `refs/heads/bigfiles/libmegazord.so-5d8067d4aa/0002` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
