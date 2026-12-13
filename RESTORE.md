# libfirefox_on_glean-0652c32e94ac3915.rlib 分块还原说明

- 原始文件: `/root/fdroid/build/srclib/MozFennec/obj/aarch64-linux-android/release/deps/libfirefox_on_glean-0652c32e94ac3915.rlib`
- 原始大小: 668744936 字节（637.76 MiB）
- 整文件 SHA-256: `933260087f2213827ba0ce0a0a94a1adc7b8fd5797cc6501338a8fa84fbebdb7`
- 分块: 8 块 × 90.00 MiB，压缩 none，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `2fdecac19750ce1610bac943f440992eb211276b08a3d57e2519fea7c0b47cff` | `libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380.part.0001` | `refs/heads/bigfiles/libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380/0001` |
| 2 | 94371840 | `270789c7b737102a90349b3037861152e0a742955cb68a2aeedc8e1299459a47` | `libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380.part.0002` | `refs/heads/bigfiles/libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380/0002` |
| 3 | 94371840 | `2b6d13598b9bfc8ee105fce78ec422cf23e32cff5cc6badf7456afb2e038756b` | `libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380.part.0003` | `refs/heads/bigfiles/libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380/0003` |
| 4 | 94371840 | `61c14f9a3ad5cc704a6b31ead205c61e91f3280162251f08f503b1565c464065` | `libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380.part.0004` | `refs/heads/bigfiles/libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380/0004` |
| 5 | 94371840 | `e3c10c14d6df77a1e3bff6528b08482bafb7f40d12e6cc6d37a547f92c202f21` | `libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380.part.0005` | `refs/heads/bigfiles/libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380/0005` |
| 6 | 94371840 | `e374365dc945bfe413637d85ef73c07798e9415bff90512fc2fc204ac03edf69` | `libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380.part.0006` | `refs/heads/bigfiles/libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380/0006` |
| 7 | 94371840 | `34db538035da6993daf270981d6454c8856ee4de980cf8aa741bf97de3071b0e` | `libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380.part.0007` | `refs/heads/bigfiles/libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380/0007` |
| 8 | 8142056 | `8793b9b755065e41373745e3e9bb58afefba989036c3770e19ceac28afbbd0bb` | `libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380.part.0008` | `refs/heads/bigfiles/libfirefox_on_glean-0652c32e94ac3915.rlib-6f83698380/0008` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
