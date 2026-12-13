# gradle-api-9.9.1.jar 分块还原说明

- 原始文件: `/root/fdroid/home/gradle/caches/9.9.1/generated-gradle-jars/gradle-api-9.9.1.jar`
- 原始大小: 181497591 字节（173.09 MiB）
- 整文件 SHA-256: `fb469c26b467ce23425cf55c4e3b30d503011ab4d742ca4024b46288aa98d37c`
- 分块: 2 块 × 90.00 MiB，压缩 none，后端 git

## 一条命令还原

```bash
python large_split.py restore <原文件路径> \
  --remote <仓库地址> --out <输出文件>
```

## 清单丢失时（git 后端）

```bash
python large_split.py restore --out <输出文件> \
  --remote <仓库地址> --manifest-ref refs/heads/bigfiles/gradle-api-9.9.1.jar-420b457a34/manifest
```

## 分块明细

| # | 原始大小 | 原始 SHA-256 | 块文件 | ref / asset |
|---|---|---|---|---|
| 1 | 94371840 | `f0eee12917f0638c70a4d67f2f9b22eb1c47ae869bc6e608d9425d39b6666617` | `gradle-api-9.9.1.jar-420b457a34.part.0001` | `refs/heads/bigfiles/gradle-api-9.9.1.jar-420b457a34/0001` |
| 2 | 87125751 | `ebbd62035c53d4b8c3f58c3975f5d624b74235335f36b9b1a151ab14310f709a` | `gradle-api-9.9.1.jar-420b457a34.part.0002` | `refs/heads/bigfiles/gradle-api-9.9.1.jar-420b457a34/0002` |

逐块校验 sha256，再按编号顺序解压/拼接即可还原。
