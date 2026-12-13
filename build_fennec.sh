#!/usr/bin/env bash
#
# Fennec F-Droid（org.mozilla.fennec_fdroid）arm64 编译脚本
#
# 参考：
#   https://f-droid.org/packages/org.mozilla.fennec_fdroid/
#   https://gitlab.com/fdroid/fdroiddata  metadata/org.mozilla.fennec_fdroid.yml
#   https://gitlab.com/relan/fennecbuild  （patch + prebuild.sh + build.sh）
#
# 配方版本（与 fdroiddata 中 versionCode 1620020 完全对应）：
#   fennecbuild @ b065c1071a5f2c7fa87f102fcba385d82681467f （Fennec 162.0.0）
#   源码 = MozFennec(FIREFOX-ANDROID_162_0_RELEASE) + 各 srclib
#   仅 arm64-v8a（versionCode 第 6 位为 2）
#
# 用法：
#   ./build_fennec.sh env        # 系统依赖 + Gradle + Android SDK/NDK + Rust
#   ./build_fennec.sh src        # 拉取 fennecbuild 与全部 srclib
#   ./build_fennec.sh prebuild   # 打补丁、生成 mozconfig（prebuild.sh）
#   ./build_fennec.sh build      # 真实编译（LLVM/WASI/Glean/A-S/Gecko/Fenix）
#   STOP_AFTER_GECKO=1 ./build_fennec.sh build   # 只编到 Gecko 打包完成，不跑 fenix
#   ./build_fennec.sh sign       # 对齐 + 签名，产物写到 out/
#   ./build_fennec.sh upload     # upgit.py 上传 APK 到 GitHub
#   ./build_fennec.sh all        # 全流程（默认）
#
# 内存很小的机器（本机 2G 物理内存 + swap）用 JOBS / NINJA_JOBS 控制并行度。
#
set -euo pipefail

# ============================================================
# 构建参数：需要调整时只改本段
# ============================================================
FN_VERSION="162.0.0"
FN_VERCODE="1620020"                 # 末位 2 = arm64-v8a
FN_ABI="arm64-v8a"
FN_COMMIT="b065c1071a5f2c7fa87f102fcba385d82681467f"
FN_OUT_NAME="fennec_fdroid-${FN_VERSION}-${FN_ABI}-${FN_VERCODE}.apk"

NDK_VERSION="30.0.16248370"          # 与 fdroiddata 的 ndk: 字段一致
NDK_GLEAN_VERSION="29.0.14206865"    # build.sh 中给 GleanAS 用的 NDK

GRADLE_VERSION="9.9.1"               # 与 firefox 仓库 gradle-wrapper.properties 一致
GRADLE_VERSION_GMS="8.13"            # gmscore 自带 wrapper 版本；AGP 8.x 在 Gradle >=9.6 会报内部 API 被移除
GRADLE_VERSION_GLEAN="9.5.0"         # Glean / GleanAS 的 wrapper 版本（同上原因）
GRADLE_VERSION_UP="9.9.2"            # UnifiedPush A-C 的 wrapper 版本
CMDLINE_TOOLS_ZIP="commandlinetools-linux-13114758_latest.zip"

JOBS="${JOBS:-4}"                    # 真的编译任务的并行度（make/ninja/gradle）
NINJA_JOBS="${NINJA_JOBS:-6}"
GRADLE_HEAP="${GRADLE_HEAP:-1500m}"
FENIX_HEAP="${FENIX_HEAP:-3000m}"    # fenix 的 mergeResources 在 1.5G 堆下会 Java heap OOM
FENIX_META="${FENIX_META:-1600m}"    # 元空间 512m 会导致类加载反复 Full GC（实测 3100+ 次死循环）
LOCALES_ONLY="zh-CN"                 # 只打简体中文，跳过 100+ 语言包
# 复用 xime/buildozer 已装好的 Android SDK（只用符号链接引用，不复制、不写入原目录）
BOOTSTRAP_SDK="${BOOTSTRAP_SDK:-/root/build_xime_home/.buildozer/android/platform/android-sdk}"

UPGIT_PY="${UPGIT_PY:-/root/build_xime_home/xime/scripts/upgit.py}"
UPGIT_REPO="${UPGIT_REPO:-f}"

KS_PASS="1"
# ============================================================

ROOT="/root/fdroid"
BUILD="$ROOT/build"
PATCHES="$BUILD/patches"
SRCLIB="$BUILD/srclib"
SDK="$ROOT/sdk"
CACHE="$ROOT/cache"
OUT="$ROOT/out"
LOGS="$ROOT/logs"
BIN="$ROOT/bin"
STAMPS="$ROOT/.stamps"
KS="$ROOT/keystore/fennec.jks"

export ANDROID_HOME="$SDK"
export ANDROID_SDK="$SDK"
export ANDROID_SDK_ROOT="$SDK"
export ANDROID_NDK="$SDK/ndk/$NDK_VERSION"
export PATH="$HOME/.cargo/bin:$BIN:$ROOT/gradle/gradle-$GRADLE_VERSION/bin:$SDK/cmdline-tools/latest/bin:$SDK/platform-tools:$PATH"
export DEBIAN_FRONTEND=noninteractive
export GRADLE_OPTS="-Dorg.gradle.daemon=false -Dorg.gradle.jvmargs=-Xmx${GRADLE_HEAP} -Dorg.gradle.workers.max=${JOBS}"
export MOZ_MAKE_FLAGS="-j${JOBS} -s"
export CARGO_BUILD_JOBS="$JOBS"
export PYTHONUNBUFFERED=1
export TERM=dumb

mkdir -p "$BUILD" "$SRCLIB" "$SDK" "$CACHE" "$OUT" "$LOGS" "$BIN" "$STAMPS"

STAGE="${1:-all}"
LOG="$LOGS/build-$STAGE-$(date +%Y%m%d-%H%M%S).log"
exec > >(tee -a "$LOG") 2>&1
trap 'echo "[$(date +%F\ %T)] 失败于第 $LINENO 行，日志: $LOG" >&2' ERR

log() { echo "[$(date +%F\ %T)] $*"; }
stamp_ok() { [[ -f "$STAMPS/$1" ]]; }

# ============================================================
# 0) 并行度保护：2G 内存机器上 ninja 默认 -j18 必然 OOM
# ============================================================
setup_bin_wrappers() {
    mkdir -p "$BIN"
    cat > "$BIN/ninja" <<'EOF'
#!/bin/sh
# 限制并发，避免小内存机器 OOM；调用方显式给了 -j 就完全放行
for a in "$@"; do
    case "$a" in
        -j|-j*) exec /usr/bin/ninja "$@" ;;
    esac
done
exec /usr/bin/ninja -j"${NINJA_JOBS:-6}" "$@"
EOF
    chmod +x "$BIN/ninja"
    # 上游 build.sh 会安装 platform-tools;37.0.0 这类不存在的包并因此中止；
    # 这里让 sdkmanager 失败只告警（需要的组件已在 sdk 阶段装好）
    cat > "$BIN/sdkmanager" <<EOF
#!/bin/sh
"$SDK/cmdline-tools/latest/bin/sdkmanager" "\$@" || { echo "警告: sdkmanager \$* 失败，已忽略" >&2; exit 0; }
EOF
    chmod +x "$BIN/sdkmanager"
    # 按当前工作目录选择 Gradle 版本：各 srclib 对 Gradle/AGP 组合的要求不同，
    # 上游 prebuild.sh 已把所有 gradlew 换成 `gradle "$@"`，所以必须在这里分派。
    cat > "$BIN/gradle" <<EOF
#!/bin/sh
case "\$PWD" in
    */srclib/gmscore*)       exec "$ROOT/gradle/gradle-$GRADLE_VERSION_GMS/bin/gradle" "\$@" ;;
    */srclib/MozGlean|*/srclib/MozGleanAS) exec "$ROOT/gradle/gradle-$GRADLE_VERSION_GLEAN/bin/gradle" "\$@" ;;
    */srclib/UnifiedPushAC*) exec "$ROOT/gradle/gradle-$GRADLE_VERSION_UP/bin/gradle" "\$@" ;;
    # fenix 打包资源需要更大的堆，否则 :app:mergeReleaseResources 会 Java heap space
    */mobile/android/fenix*) exec "$ROOT/gradle/gradle-$GRADLE_VERSION/bin/gradle" \
        -Dorg.gradle.jvmargs="-Xmx${FENIX_HEAP} -XX:MaxMetaspaceSize=${FENIX_META}" "\$@" ;;
    *)                       exec "$ROOT/gradle/gradle-$GRADLE_VERSION/bin/gradle" "\$@" ;;
esac
EOF
    chmod +x "$BIN/gradle"
    log "已安装 ninja 并行度包装、容错 sdkmanager、多版本 gradle 分派: $BIN"
}

# ============================================================
# 1) 系统依赖（对照 metadata 的 sudo 段 + fennecbuild 需求）
# ============================================================
stage_env() {
    # 小工具与 Python 依赖每次都要保证（/usr/local/bin/python3 的 pip 需单独装 zstandard）
    setup_bin_wrappers
    python3 -c 'import zstandard' 2>/dev/null || pip3 install -q zstandard
    if stamp_ok env; then
        log "系统依赖已安装，跳过（删 $STAMPS/env 可重跑）"
        return 0
    fi
    if [[ ! -f /etc/apt/sources.list.d/bookworm.list ]]; then
        echo "deb https://deb.debian.org/debian bookworm main" > /etc/apt/sources.list.d/bookworm.list
        log "已添加 Debian bookworm 源（openjdk-17）"
    fi
    apt-get update -qq
    # openjdk-17 只存在于 bookworm 源
    if [[ ! -d /usr/lib/jvm/java-17-openjdk-amd64 ]]; then
        apt-get install -y -qq -t bookworm openjdk-17-jdk-headless
    fi
    apt-get install -y -qq \
        cmake make m4 pkg-config python-is-python3 python3-venv python3-zstandard \
        tcl gyp ninja-build bzip2 libffi-dev libsqlite3-dev binutils-dev \
        clang lld llvm libssl-dev libxml2-dev zlib1g-dev rustup \
        openjdk-25-jdk-headless nasm wget curl unzip rsync git file ca-certificates
    # 系统 nodejs 来自 nodesource，Debian 的 terser 与它在 apt 里互相冲突，用 npm 装 terser
    if [[ ! -x /usr/bin/terser ]]; then
        npm install -g terser
        ln -sf "$(npm root -g)/terser/bin/terser" /usr/bin/terser
    fi
    update-java-alternatives -s java-1.25.0-openjdk-amd64 2>/dev/null || true
    test -x /usr/lib/jvm/java-25-openjdk-amd64/bin/javac || { log "缺少 openjdk-25"; return 1; }
    test -x /usr/lib/jvm/java-17-openjdk-amd64/bin/javac || { log "缺少 openjdk-17"; return 1; }
    test -x /usr/lib/jvm/java-21-openjdk-amd64/bin/javac || { log "缺少 openjdk-21"; return 1; }

    # Rust：prebuild.sh 要求 rustup default 1.95.0
    rustup default 1.95.0
    rustup target add aarch64-linux-android
    cargo install --force --vers 0.29.4 cbindgen

    setup_bin_wrappers
    touch "$STAMPS/env"
    log "环境依赖安装完成"
}

# ============================================================
# 2) Gradle 9.9.1
# ============================================================
ensure_gradle() {
    local ver="$1"
    if [[ -x "$ROOT/gradle/gradle-$ver/bin/gradle" ]]; then
        log "Gradle $ver 已存在，跳过"
        return 0
    fi
    local zip="$CACHE/gradle-$ver-bin.zip"
    [[ -s "$zip" ]] || wget -q --show-progress -O "$zip" \
        "https://services.gradle.org/distributions/gradle-$ver-bin.zip"
    mkdir -p "$ROOT/gradle"
    unzip -q -o "$zip" -d "$ROOT/gradle"
}

stage_gradle() {
    local v
    for v in "$GRADLE_VERSION" "$GRADLE_VERSION_GMS" "$GRADLE_VERSION_GLEAN" "$GRADLE_VERSION_UP"; do
        ensure_gradle "$v"
    done
    mkdir -p /root/.gradle
    cat > /root/.gradle/gradle.properties <<EOF
org.gradle.jvmargs=-Xmx${GRADLE_HEAP} -XX:MaxMetaspaceSize=512m
org.gradle.workers.max=${JOBS}
org.gradle.daemon=false
org.gradle.parallel=false
android.useAndroidX=true
EOF
    v="$(gradle --version 2>/dev/null | sed -n 's/^Gradle //p' | head -1)"
    log "Gradle 版本: ${v:-未知}（期望 $GRADLE_VERSION）"
    touch "$STAMPS/gradle"
}

# ============================================================
# 3) Android SDK + NDK（fdroiddata 的 ndk: 字段 + build.sh 所需组件）
# ============================================================
stage_sdk() {
    # 1) 先引用 buildozer 里已有的组件（符号链接，省 ~2G 下载；不改动原目录）
    if [[ -n "$BOOTSTRAP_SDK" && -d "$BOOTSTRAP_SDK" ]]; then
        mkdir -p "$SDK"
        local d
        for d in build-tools platforms platform-tools licenses cmake tools; do
            if [[ -d "$BOOTSTRAP_SDK/$d" && ! -e "$SDK/$d" ]]; then
                ln -s "$BOOTSTRAP_SDK/$d" "$SDK/$d"
                log "引用 buildozer SDK: $d"
            fi
        done
        mkdir -p "$SDK/ndk"
        if [[ -d "$BOOTSTRAP_SDK/ndk/$NDK_GLEAN_VERSION" && ! -e "$SDK/ndk/$NDK_GLEAN_VERSION" ]]; then
            ln -s "$BOOTSTRAP_SDK/ndk/$NDK_GLEAN_VERSION" "$SDK/ndk/$NDK_GLEAN_VERSION"
            log "引用 buildozer NDK: $NDK_GLEAN_VERSION"
        fi
    fi
    if [[ ! -x "$SDK/cmdline-tools/latest/bin/sdkmanager" ]]; then
        local zip="$CACHE/$CMDLINE_TOOLS_ZIP"
        [[ -s "$zip" ]] || wget -q -O "$zip" "https://dl.google.com/android/repository/$CMDLINE_TOOLS_ZIP"
        rm -rf "$CACHE/cmdline-tools" "$SDK/cmdline-tools/latest"
        unzip -q -o "$zip" -d "$CACHE"
        mkdir -p "$SDK/cmdline-tools"
        mv "$CACHE/cmdline-tools" "$SDK/cmdline-tools/latest"
    fi
    yes | sdkmanager --sdk_root="$SDK" --licenses >/dev/null 2>&1 || true
    local pkgs=(
        "platform-tools"
        "build-tools;37.0.0"
        "platforms;android-37.2"
        "ndk;$NDK_VERSION"
        "ndk;$NDK_GLEAN_VERSION"
    )
    local p
    for p in "${pkgs[@]}"; do
        log "sdkmanager 安装: $p"
        sdkmanager --sdk_root="$SDK" "$p" >/dev/null || { log "安装失败: $p"; return 1; }
    done
    # 可选组件，失败只告警（上游 build.sh 里会再装一次）
    yes | sdkmanager --sdk_root="$SDK" "cmdline-tools;23.0" >/dev/null 2>&1 || log "警告: cmdline-tools;23.0 安装失败（忽略）"
    test -d "$SDK/ndk/$NDK_VERSION" || { log "缺少 NDK $NDK_VERSION"; return 1; }
    test -d "$SDK/platforms/android-37.2" || { log "缺少 platform android-37.2"; return 1; }
    touch "$STAMPS/sdk"
    log "Android SDK/NDK 就绪: $SDK"
}

# ============================================================
# 4) 拉取 fennecbuild + 全部 srclib（固定 commit/tag）
# ============================================================
clone_at() {
    local url="$1" ref="$2" dest="$3"
    if [[ -d "$dest/.git" ]] && [[ -n "$(git -C "$dest" rev-parse HEAD 2>/dev/null)" ]]; then
        log "已存在，跳过: $dest"
        return 0
    fi
    log "拉取 $url @ $ref -> $dest"
    rm -rf "$dest"
    mkdir -p "$dest"
    git -C "$dest" init -q
    git -C "$dest" remote add origin "$url"
    git -c advice.detachedHead=false -C "$dest" fetch -q --depth 1 origin "$ref" \
        || git -c advice.detachedHead=false -C "$dest" fetch -q origin "$ref"
    git -c advice.detachedHead=false -C "$dest" checkout -q FETCH_HEAD
    git -C "$dest" submodule update --init -q 2>/dev/null || true
}

stage_src() {
    clone_at https://gitlab.com/relan/fennecbuild.git "$FN_COMMIT" "$PATCHES"
    clone_at https://github.com/mozilla-firefox/firefox.git "FIREFOX-ANDROID_162_0_RELEASE" "$SRCLIB/MozFennec"
    clone_at https://github.com/mozilla/application-services.git "1040492f871cf8f4ce7fc36b0d6b8862113a708f" "$SRCLIB/MozAppServices"
    clone_at https://github.com/mozilla/glean.git "v71.2.0" "$SRCLIB/MozGlean"
    clone_at https://github.com/mozilla/glean.git "v71.0.0" "$SRCLIB/MozGleanAS"
    clone_at https://gitlab.com/ironfox-oss/unifiedpush-ac.git "1.0.9" "$SRCLIB/UnifiedPushAC"
    clone_at https://github.com/microg/GmsCore.git "v0.3.18.252432" "$SRCLIB/gmscore"
    clone_at https://github.com/WebAssembly/wasi-sdk.git "wasi-sdk-34" "$SRCLIB/wasi-sdk"
    clone_at https://github.com/llvm/llvm-project.git "ca7933e47d3a3451d81e72ac174dcb5aa28b59d1" "$SRCLIB/llvm"
    clone_at https://android.googlesource.com/toolchain/llvm_android.git "387fa4393dd149c6206bbd4528edd44649f74203" "$SRCLIB/llvm_android"
    clone_at https://android.googlesource.com/platform/external/toolchain-utils.git "9b4f94761eea83b6edd1b59f485cddff6bd01b38" "$SRCLIB/toolchain-utils"

    # srclib Prepare（fdroiddata srclibs/*.yml）
    log "初始化 application-services / wasi-sdk 子模块"
    git -C "$SRCLIB/MozAppServices" submodule update --init -q
    git -C "$SRCLIB/wasi-sdk" submodule update --init -q
    # gmscore 的 build.gradle 用 git describe/rev-list 算版本号，必须有 tag 和完整历史
    git -C "$SRCLIB/gmscore" fetch --unshallow --tags -q origin >/dev/null 2>&1 \
        || git -C "$SRCLIB/gmscore" fetch --tags -q origin >/dev/null 2>&1 || true
    touch "$STAMPS/src"
    log "全部源码就绪: $SRCLIB"
}

# ============================================================
# 5) prebuild：打补丁 + 写 mozconfig（上游脚本，原样调用）
# ============================================================
stage_prebuild() {
    cd "$PATCHES"
    "$PATCHES/prebuild.sh" "$FN_VERSION" "$FN_VERCODE"
    grep -q -- "--target=aarch64-linux-android" "$SRCLIB/MozFennec/mozconfig" \
        || { log "mozconfig 目标架构不是 arm64"; return 1; }
    grep -q "$FN_ABI" "$SRCLIB/MozFennec/mobile/android/fenix/app/build.gradle" \
        || { log "fenix build.gradle 未限定 $FN_ABI"; return 1; }
    # 只保留简体中文：build.sh 会按这个文件跑 package-multi-locale
    echo "$LOCALES_ONLY" > "$PATCHES/locales"
    touch "$STAMPS/prebuild"
    log "prebuild 完成（target=aarch64-linux-android, abi=$FN_ABI, locales=$LOCALES_ONLY）"
}

# ============================================================
# 5b) prebuild-ac：只应用 A-C / Fenix 需要的补丁
#     跑 mach 才需要 wasi-sdk / llvm / llvm_android / toolchain-utils 源码；
#     A-C mavenLocal + fenix assembleRelease 完全不需要它们，这里直接跳过。
# ============================================================
stage_prebuild_ac() {
    cd "$PATCHES"
    # Fenix -> Glean -> GleanAS -> A-C -> UnifiedPush -> Application Services
    awk '/^# Fenix/{f=1} /^# WASI SDK/{f=0} f' prebuild.sh > prebuild-ac.sh
    # GeckoView 段：只要补丁，去掉 llvm patch_manager 与最后的 mozconfig
    awk '/^# GeckoView/{f=1} f' prebuild.sh \
        | awk '/^# Configure/{exit} {print}' \
        | grep -v -e 'patch_manager\.py' -e '--svn_version' -e '--patch_metadata_file' \
                 -e '--src_path' -e '^PYTHONPATH=' >> prebuild-ac.sh
    echo 'popd || true' >> prebuild-ac.sh
    chmod +x prebuild-ac.sh
    ./prebuild-ac.sh "$FN_VERSION" "$FN_VERCODE"
    grep -q "$FN_ABI" "$SRCLIB/MozFennec/mobile/android/fenix/app/build.gradle" \
        || { log "fenix build.gradle 未限定 $FN_ABI"; return 1; }
    echo "$LOCALES_ONLY" > "$PATCHES/locales"
    touch "$STAMPS/prebuild"
    log "prebuild-ac 完成（已应用 A-C/Fenix 补丁，未碰 WASI/LLVM）"
}

# ============================================================
# 6) build：LLVM -> WASI -> microG/Glean -> Gecko -> A-C/A-S -> Fenix
# ============================================================
stage_build() {
    cd "$PATCHES"
    # 本机内存小，显式告诉构建系统低并发
    export MOZ_MAKE_FLAGS="-j${JOBS} -s"
    echo "$LOCALES_ONLY" > "$PATCHES/locales"
    local script="$PATCHES/build.sh"
    if [[ "${STOP_AFTER_GECKO:-0}" == "1" ]]; then
        # 在 geckoview 发布之后立刻退出，不进入 A-C / A-S / fenix 的 Gradle 阶段
        awk '{print} /:geckoview:publishReleasePublicationToMavenLocal/ {print "echo \"[$(date +%T)] STOP_AFTER_GECKO: Gecko 完成，提前退出 build.sh\"; exit 0"}' \
            "$PATCHES/build.sh" > "$PATCHES/build-stop-gecko.sh"
        chmod +x "$PATCHES/build-stop-gecko.sh"
        script="$PATCHES/build-stop-gecko.sh"
        log "STOP_AFTER_GECKO=1：使用 $script（Gecko 完成后即停）"
    fi
    "$script"
    if [[ "${STOP_AFTER_GECKO:-0}" == "1" ]]; then
        touch "$STAMPS/gecko"
        log "已停在 Gecko（含 mach build/package/multi-locale/geckoview 发布），未跑 fenix"
    else
        touch "$STAMPS/build"
        log "build.sh 执行完成"
    fi
}

find_unsigned_apk() {
    find "$SRCLIB/MozFennec/obj/gradle/build/mobile/android/fenix/app/outputs/apk/release" \
        -maxdepth 1 -type f -name '*-release*.apk' -print -quit 2>/dev/null
}

stage_sign() {
    local unsigned
    unsigned="$(find_unsigned_apk)"
    [[ -n "$unsigned" ]] || { log "未找到 unsigned APK"; return 1; }

    mkdir -p "$(dirname "$KS")"
    if [[ ! -f "$KS" ]]; then
        log "生成签名证书: $KS"
        keytool -genkeypair -keystore "$KS" -storepass "$KS_PASS" -keypass "$KS_PASS" \
            -alias fennec -keyalg RSA -keysize 2048 -validity 10000 \
            -dname "CN=Fennec F-Droid Build, O=QGB, C=CN" >/dev/null 2>&1
    fi

    local bt zipalign apksigner
    bt="$(ls -d "$SDK"/build-tools/* 2>/dev/null | sort -V | tail -1)"
    zipalign="$bt/zipalign"
    apksigner="$bt/apksigner"

    local aligned="$OUT/.aligned.apk"
    rm -f "$aligned" "$OUT/$FN_OUT_NAME"
    "$zipalign" -p -f 4 "$unsigned" "$aligned"
    "$apksigner" sign --ks "$KS" --ks-key-alias fennec \
        --ks-pass "pass:$KS_PASS" --key-pass "pass:$KS_PASS" \
        --min-sdk-version 26 --out "$OUT/$FN_OUT_NAME" "$aligned"
    rm -f "$aligned"
    "$apksigner" verify --min-sdk-version 26 "$OUT/$FN_OUT_NAME" >/dev/null
    touch "$STAMPS/sign"
    log "APK 已签名: $OUT/$FN_OUT_NAME ($(du -h "$OUT/$FN_OUT_NAME" | cut -f1))"
}

# ============================================================
# 6b) resume：LLVM / WASI 等前置件已构建完成，从 microG 继续
#     （build.sh 中途失败后重跑用，避免 build-clang.py 重新编译 LLVM）
# ============================================================
stage_resume() {
    setup_bin_wrappers
    cd "$PATCHES"

    log "microG -> mavenLocal"
    pushd "$SRCLIB/gmscore"
    gradle -Dorg.gradle.java.home=/usr/lib/jvm/java-21-openjdk-amd64 \
        -x javaDocReleaseGeneration \
        :play-services-ads-identifier:publishToMavenLocal \
        :play-services-auth-blockstore:publishToMavenLocal \
        :play-services-base:publishToMavenLocal \
        :play-services-basement:publishToMavenLocal \
        :play-services-fido:publishToMavenLocal \
        :play-services-tasks:publishToMavenLocal
    popd

    log "Glean -> mavenLocal"
    pushd "$SRCLIB/MozGlean"
    export TARGET_CFLAGS=-DNDEBUG
    gradle publishToMavenLocal
    popd

    log "GleanAS -> mavenLocal"
    pushd "$SRCLIB/MozGleanAS"
    gradle -Dorg.gradle.java.home=/usr/lib/jvm/java-17-openjdk-amd64 publishToMavenLocal
    popd

    local locales
    read -ra locales < "$PATCHES/locales"
    export MOZ_CHROME_MULTILOCALE="${locales[*]}"
    if [[ "${SKIP_GECKO:-0}" == "1" ]]; then
        # obj 里已有 libxul / geckoview / obj/gradle/maven 发布物，跳过 mach
        log "SKIP_GECKO=1：跳过 mach build/package，直接用 obj 里已有的 Gecko 产物"
    else
        log "GeckoView: mach build / package"
        pushd "$SRCLIB/MozFennec"
        ./mach build
        ./mach package
        ./mach package-multi-locale --locales "${locales[@]}"
        gradle -x javadocRelease :geckoview:publishReleasePublicationToMavenLocal
        popd
    fi

    log "Android Components: concept-fetch 150.0.3 + 基础组件"
    pushd "$SRCLIB/MozFennec/mobile/android/android-components"
    echo 150.0.3 > ../version.txt
    sed -i -e '/compileSdkMajorVersion/s/37/36/' \
           -e '/compileSdkMinorVersion/s/2/1/' .config.yml
    gradle :components:concept-fetch:publishToMavenLocal
    git checkout .config.yml ../version.txt
    gradle :components:{concept-base,concept-fetch,support-base,ui-icons}:publishToMavenLocal
    popd

    log "Application Services -> mavenLocal"
    pushd "$SRCLIB/MozAppServices"
    export NSS_DIR="$SRCLIB/MozAppServices/libs/desktop/linux-x86-64/nss"
    export NSS_STATIC=1
    ./libs/verify-android-environment.sh
    gradle publishToMavenLocal
    popd

    log "UnifiedPush A-C -> mavenLocal"
    pushd "$SRCLIB/UnifiedPushAC"
    gradle publishToMavenLocal
    popd

    log "Android Components 全量 -> mavenLocal"
    pushd "$SRCLIB/MozFennec/mobile/android/android-components"
    gradle publishToMavenLocal
    popd

    log "Fenix assembleRelease"
    pushd "$SRCLIB/MozFennec/mobile/android/fenix"
    gradle assembleRelease
    popd

    touch "$STAMPS/build"
    log "resume 完成"
}

stage_fenix() {
    setup_bin_wrappers
    local heap="${FENIX_HEAP:-3000m}" meta="${FENIX_META:-1600m}"
    # fenix 的资源合并/打包任务在 1.5G 堆下会 Java heap space；元空间给足，否则类加载会陷入反复 Full GC
    sed -i "s/^org.gradle.jvmargs=.*/org.gradle.jvmargs=-Xmx${heap} -XX:MaxMetaspaceSize=${meta}/" /root/.gradle/gradle.properties
    export GRADLE_OPTS="-Dorg.gradle.daemon=false -Dorg.gradle.jvmargs=-Xmx${heap} -XX:MaxMetaspaceSize=${meta} -Dorg.gradle.workers.max=${JOBS}"
    log "Fenix assembleRelease（堆 ${heap}，元空间 ${meta}）"
    pushd "$SRCLIB/MozFennec/mobile/android/fenix"
    gradle assembleRelease
    popd
    touch "$STAMPS/build"
    log "fenix 完成"
}

# ============================================================
# 7) 上传（复用 xime 的 upgit.py）
# ============================================================
stage_upload() {
    [[ -f "$OUT/$FN_OUT_NAME" ]] || { log "缺少 APK: $OUT/$FN_OUT_NAME"; return 1; }
    [[ -f "$UPGIT_PY" ]] || { log "缺少 upgit.py: $UPGIT_PY"; return 1; }
    local mb
    mb=$(( $(stat -c %s "$OUT/$FN_OUT_NAME") / 1048576 ))
    if (( mb < 95 )); then
        python3 "$UPGIT_PY" "$OUT/$FN_OUT_NAME" "$UPGIT_REPO"
        return 0
    fi
    # GitHub 单文件硬上限 100MB（fenix APK 约 128MB），切片后每片推一个独立分支
    log "APK ${mb}MB 超过 GitHub 单文件上限，按 95MB 切片上传"
    local dir="$OUT/parts"
    rm -rf "$dir"; mkdir -p "$dir"
    split -b 95m -d -a 2 "$OUT/$FN_OUT_NAME" "$dir/$FN_OUT_NAME.part"
    local i=0 p
    for p in "$dir"/*; do
        i=$((i + 1))
        log "上传分片 $(basename "$p")（$(du -h "$p" | cut -f1)）-> 分支 apk-part$i"
        python3 "$UPGIT_PY" "$p" "$UPGIT_REPO" --branch "apk-part$i"
        log "分片 $i 路径: out/$(basename "$p") @ 分支 apk-part$i"
    done
    log "全部分片已上传（共 $i 个），本地按编号顺序 cat 合并即可还原 APK"
}

log "阶段: $STAGE，日志: $LOG"
case "$STAGE" in
    env)      stage_env ;;
    gradle)   stage_gradle ;;
    sdk)      stage_sdk ;;
    src)      stage_src ;;
    prebuild) stage_prebuild ;;
    prebuild-ac) stage_prebuild_ac ;;
    build)    stage_build ;;
    resume)   stage_resume ;;
    fenix)    stage_fenix ;;
    sign)     stage_sign ;;
    upload)   stage_upload ;;
    all)
        stage_env
        stage_gradle
        stage_sdk
        stage_src
        stage_prebuild
        stage_build
        stage_sign
        stage_upload
        ;;
    *) log "未知阶段: $STAGE"; exit 2 ;;
esac
log "阶段 $STAGE 结束"
