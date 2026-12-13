ifndef INCLUDED_AUTOCONF_MK
INCLUDED_AUTOCONF_MK = autoconf.mk
include $(DEPTH)/config/emptyvars.mk
ACCESSIBILITY = 1
ACDEFINES = -DACCESSIBILITY=1 -DANDROID=1 -DBROWSER_CHROME_URL=chrome://geckoview/content/geckoview.xhtml -DBROWSER_CHROME_URL_QUOTED='"chrome://geckoview/content/geckoview.xhtml"' -DBUILD_CTYPES=1 -DCROSS_COMPILE=1 -DENABLE_JIT_SIMD=1 -DENABLE_SHARED_MEMORY=1 -DENABLE_SYSTEM_EXTENSION_DIRS=1 -DENABLE_WASM_BRANCH_HINTING=1 -DENABLE_WASM_COMPACT_IMPORTS=1 -DENABLE_WASM_JSPI=1 -DENABLE_WASM_MOZ_INTGEMM=1 -DENABLE_WASM_RELAXED_SIMD=1 -DENABLE_WASM_RESIZABLE_ARRAYBUFFER=1 -DENABLE_WEBDRIVER=1 -DFMT_API=MFBT_API -DFMT_ENFORCE_COMPILE_STRING=1 -DFMT_USE_EXCEPTIONS=0 -DFMT_USE_LOCALE=0 -DFMT_USE_WRITE_CONSOLE=1 -DFORCE_PR_LOG=1 -DHAVE_64BIT_BUILD=1 -DHAVE_ALLOCA_H=1 -DHAVE_ARC4RANDOM=1 -DHAVE_ARC4RANDOM_BUF=1 -DHAVE_BYTESWAP_H=1 -DHAVE_CLOCK_MONOTONIC=1 -DHAVE_DLADDR=1 -DHAVE_DLFCN_H=1 -DHAVE_EVENTFD=1 -DHAVE_EXECINFO_H=1 -DHAVE_FTS_H=1 -DHAVE_FT_GLYPHSLOT_EMBOLDEN=1 -DHAVE_FT_LOAD_SFNT_TABLE=1 -DHAVE_GETC_UNLOCKED=1 -DHAVE_GETOPT_H=1 -DHAVE_GETPAGESIZE=1 -DHAVE_GETTID=1 -DHAVE_GMTIME_R=1 -DHAVE_INTTYPES_H=1 -DHAVE_LINUX_IF_ADDR_H=1 -DHAVE_LINUX_QUOTA_H=1 -DHAVE_LINUX_RTNETLINK_H=1 -DHAVE_LOCALECONV=1 -DHAVE_LOCALTIME_R=1 -DHAVE_LSTAT64=1 -DHAVE_LUTIMES=1 -DHAVE_MALLINFO=1 -DHAVE_MALLOC_H=1 -DHAVE_MALLOC_USABLE_SIZE=1 -DHAVE_MEMALIGN=1 -DHAVE_NETINET_IN_H=1 -DHAVE_NL_TYPES_H=1 -DHAVE_POSIX_FADVISE=1 -DHAVE_POSIX_FALLOCATE=1 -DHAVE_POSIX_MEMALIGN=1 -DHAVE_PTHREAD_GETNAME_NP=1 -DHAVE_PTHREAD_H=1 -DHAVE_SETPRIORITY=1 -DHAVE_STAT64=1 -DHAVE_STATFS=1 -DHAVE_STATFS64=1 -DHAVE_STATVFS=1 -DHAVE_STATVFS64=1 -DHAVE_STDINT_H=1 -DHAVE_STRNDUP=1 -DHAVE_SYSCALL=1 -DHAVE_SYS_MOUNT_H=1 -DHAVE_SYS_QUEUE_H=1 -DHAVE_SYS_STATFS_H=1 -DHAVE_SYS_STATVFS_H=1 -DHAVE_SYS_TYPES_H=1 -DHAVE_SYS_VFS_H=1 -DHAVE_TM_ZONE_TM_GMTOFF=1 -DHAVE_TRUNCATE64=1 -DHAVE_UNISTD_H=1 -DHAVE_UNWIND_H=1 -DHAVE_VISIBILITY_ATTRIBUTE=1 -DHAVE_VISIBILITY_HIDDEN_ATTRIBUTE=1 -DHAVE__UNWIND_BACKTRACE=1 -DJSON_USE_EXCEPTION=0 -DJS_64BIT=1 -DJS_CODEGEN_ARM64=1 -DJS_DEFAULT_JITREPORT_GRANULARITY=3 -DJS_HAS_CTYPES=1 -DJS_HAS_INTL_API=1 -DJS_PUNBOX64=1 -DMALLOC_H='<malloc.h>' -DMALLOC_USABLE_SIZE_CONST_PTR=const -DMOZILLA_UAVERSION='"162.0"' -DMOZILLA_VERSION='"162.0"' -DMOZJS_MAJOR_VERSION=162 -DMOZJS_MINOR_VERSION=0 -DMOZ_ANDROID_CONTENT_SERVICE_COUNT=40 -DMOZ_APP_UA_VERSION='"162.0"' -DMOZ_AUTH_EXTENSION=1 -DMOZ_BACKGROUNDTASKS=1 -DMOZ_BUILD_APP=mobile/android -DMOZ_DATA_REPORTING=1 -DMOZ_DAV1D_ASM=1 -DMOZ_DLL_PREFIX='"lib"' -DMOZ_DLL_SUFFIX='".so"' -DMOZ_GECKOVIEW=1 -DMOZ_GECKOVIEW_HISTORY=1 -DMOZ_GFX_OPTIMIZE_MOBILE=1 -DMOZ_GLEAN_ANDROID=1 -DMOZ_ICU4X=1 -DMOZ_JXL=1 -DMOZ_LOGGING=1 -DMOZ_MEMORY=1 -DMOZ_NO_SMART_CARDS=1 -DMOZ_OXIDIZED_BREAKPAD=1 -DMOZ_PDF_PRINTING=1 -DMOZ_PEERCONNECTION=1 -DMOZ_PROFILER_MEMORY=1 -DMOZ_PROXY_DIRECT_FAILOVER=1 -DMOZ_RAW=1 -DMOZ_REAL_TIME_TRACING=1 -DMOZ_REQUIRE_SIGNING=1 -DMOZ_SAMPLE_TYPE_FLOAT32=1 -DMOZ_SELECTABLE_PROFILES=1 -DMOZ_SERVICES_HEALTHREPORT=1 -DMOZ_STATIC_JS=1 -DMOZ_SYSTEM_PREFERENCES=1 -DMOZ_TREE_FREETYPE=1 -DMOZ_TREE_PIXMAN=1 -DMOZ_UPDATE_CHANNEL=release -DMOZ_USER_DIR='".mozilla"' -DMOZ_USING_WASM_SANDBOXING=1 -DMOZ_VERIFY_MAR_SIGNATURE=1 -DMOZ_WASM_SANDBOXING_EXPAT=1 -DMOZ_WASM_SANDBOXING_GRAPHITE=1 -DMOZ_WASM_SANDBOXING_HUNSPELL=1 -DMOZ_WASM_SANDBOXING_OGG=1 -DMOZ_WASM_SANDBOXING_SOUNDTOUCH=1 -DMOZ_WASM_SANDBOXING_WOFF2=1 -DMOZ_WEBRTC=1 -DMOZ_WEBRTC_ASSERT_ALWAYS=1 -DMOZ_WEBSPEECH=1 -DMOZ_WIDGET_ANDROID=1 -DNO_NSPR_10_SUPPORT=1 -DRELEASE_OR_BETA=1 -DSTATIC_JS_API=1 -DSTDC_HEADERS=1 -DTARGET_XPCOM_ABI='"aarch64-gcc3"' -DU_STATIC_IMPLEMENTATION=1 -DU_USING_ICU_NAMESPACE=0 -DWASM_HAS_HEAPREG=1 -DXP_LINUX=1 -DXP_UNIX=1 -D_LIBCPP_ALWAYS_INLINE='' -D_LIBCPP_HIDE_FROM_ABI='__attribute__((__exclude_from_explicit_instantiation__))' -D_LIBCPP_INLINE_VISIBILITY='' -D_LIBCPP_REMOVE_TRANSITIVE_INCLUDES=1
ADB = /root/fdroid/sdk/platform-tools/adb
ANDROID_BUILD_TOOLS_VERSION = 37.0.0
ANDROID_COMPILE_SDK_MAJOR = 37
ANDROID_COMPILE_SDK_MINOR = 2
ANDROID_CPU_ARCH = arm64-v8a
ANDROID_LLDB_SERVER = /root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/lib/clang/21/lib/linux/aarch64/lldb-server
ANDROID_NDK = /root/fdroid/sdk/ndk/30.0.16248370
ANDROID_NDK_MAJOR_VERSION = 30
ANDROID_NDK_MINOR_VERSION = 0
ANDROID_SDK_ROOT = /root/fdroid/sdk
ANDROID_SYSTEM_HEADERS = android/binder_status.h android/window.h android/input_transfer_token_jni.h android/sensor.h android/hardware_buffer_jni.h android/file_descriptor_jni.h android/looper.h android/storage_manager.h android/choreographer.h android/bitmap.h android/surface_texture_jni.h android/display_luts.h android/surface_control_input_receiver.h android/hardware_buffer.h android/versioning.h android/native_activity.h android/NeuralNetworksTypes.h android/sharedmem.h android/log_macros.h android/binder_ibinder.h android/crash_detail.h android/font.h android/thermal.h android/input.h android/font_matcher.h android/obb.h android/asset_manager.h android/api-level.h android/trace.h android/native_window_jni.h android/surface_control.h android/hdr_metadata.h android/legacy_termios_inlines.h android/log.h android/binder_parcel.h android/sharedmem_jni.h android/binder_parcel_jni.h android/surface_control_jni.h android/rect.h android/fdsan.h android/system_health.h android/hardware_buffer_aidl.h android/legacy_unistd_inlines.h android/permission_manager.h android/NeuralNetworks.h android/dlext.h android/imagedecoder.h android/binder_ibinder_jni.h android/native_service.h android/asset_manager_jni.h android/set_abort_message.h android/ndk-version.h android/data_space.h android/persistable_bundle.h android/legacy_threads_inlines.h android/native_window_aidl.h android/system_fonts.h android/native_window.h android/sync.h android/configuration.h android/surface_texture.h android/keycodes.h android/multinetwork.h android/performance_hint.h
ANDROID_TARGET_SDK = 37
AR = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/llvm-ar
AR_FLAGS = crs {target}
AR_SUPPORTS_RESPONSE_FILE = 1
AS = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang --target=aarch64-linux-android26
ASFLAGS = --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -DANDROID -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -DANDROID -Wa,--noexecstack -fPIC -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h
ASOUTOPTION = -o 
AS_DASH_C_FLAG = -c
AVX2_FLAGS = -mavx2
BINDGEN_EXTRA_CLANG_ARGS = --target=aarch64-linux-android26
BINDGEN_SYSTEM_FLAGS = -x c++ -fno-sized-deallocation -fno-aligned-new -DTRACING=1 -DIMPL_LIBXUL -DMOZILLA_INTERNAL_API -DRUST_BINDGEN --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -std=gnu++20 --target=aarch64-linux-android26
BROWSER_CHROME_URL = chrome://geckoview/content/geckoview.xhtml
BUILD_BACKENDS = RecursiveMake FasterMake Clangd
BUILD_CTYPES = 1
CAIRO_FT_CFLAGS = -I/root/fdroid/build/srclib/MozFennec/modules/freetype2/include
CARGO = /root/.rustup/toolchains/1.95.0-x86_64-unknown-linux-gnu/bin/cargo
CARGO_PROFILE_DEV_OPT_LEVEL = 2
CARGO_PROFILE_RELEASE_OPT_LEVEL = 2
CBINDGEN = /root/.cargo/bin/cbindgen
CC = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang --target=aarch64-linux-android26
CC_BASE_FLAGS = --target=aarch64-linux-android26
CC_OUTOPTION = -o 
CC_TYPE = clang
CC_VERSION = 22.1.8
COLOR_CFLAGS = -fcolor-diagnostics
COMPILE_ENVIRONMENT = 1
CPP = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang -E --target=aarch64-linux-android26
CPU_ARCH = CPU_ARCH is obsolete. Use TARGET_CPU instead.
CROSS_COMPILE = 1
CXX = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang++ -std=gnu++20 --target=aarch64-linux-android26
CXXCPP = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang++ -E -std=gnu++20 --target=aarch64-linux-android26
CXX_BASE_FLAGS = -std=gnu++20 --target=aarch64-linux-android26
DEPEND_CFLAGS = -MD -MP -MF {depfile}
DIST = /root/fdroid/build/srclib/MozFennec/obj/dist
DLL_PREFIX = lib
DLL_SUFFIX = .so
DL_LIBS = -ldl
DOTPROD_FLAGS = -march=armv8.2-a+dotprod
DSO_LDOPTS = -shared -Wl,-z,defs -Wl,--gc-sections
EMBEDDED_UNIFFI_BINDGEN = /root/fdroid/build/srclib/MozFennec/obj/dist/host/bin/embedded-uniffi-bindgen
ENABLE_UNIFIED_BUILD = 1
ENABLE_WASM_MOZ_INTGEMM = 1
ENABLE_WEBDRIVER = 1
EXPAND_LIBS_LIST_STYLE = linkerlist
FFI_TARGET = AARCH64
FFI_TARGET_DIR = aarch64
FFVPX_ASFLAGS = -DPIC -DELF
GCC_USE_GNU_LD = 1
GIT = /usr/bin/git
GLEAN_PARSER_VENV = /root/.mozbuild/srcdirs/MozFennec-4709b01c29d7/_virtualenvs/build
GMAKE = /usr/bin/gmake
GNU_AS = 1
GRADLE = /root/fdroid/bin/gradle
GRADLE_ANDROID_API_LINT_TASKS = geckoview:apiLintRelease
GRADLE_ANDROID_ARCHIVE_GECKOVIEW_SUBPROJECT_TASKS = test_runner:assembleRelease geckoview_example:assembleRelease test_runner:bundleRelease geckoview_example:bundleRelease
GRADLE_ANDROID_ARCHIVE_GECKOVIEW_TASKS = geckoview:assembleRelease geckoview:publishReleasePublicationToMavenRepository :publishAppServicesAndroid
GRADLE_ANDROID_BUILD_GECKOVIEW_EXAMPLE_TASKS = geckoview_example:assembleRelease geckoview_example:bundleRelease geckoview:assembleReleaseAndroidTest test_runner:assembleRelease test_runner:bundleRelease
GRADLE_ANDROID_CHECKSTYLE_OUTPUT_FILES = gradle/build/mobile/android/geckoview/reports/checkstyle/release.xml
GRADLE_ANDROID_CHECKSTYLE_TASKS = geckoview:checkstyleRelease
GRADLE_ANDROID_COMPILE_ALL_TASKS = compileJava compileTestJava compileKotlin compileTestKotlin compileReleaseSources compileReleaseUnitTestSources compileFocusReleaseSources compileFocusReleaseUnitTestSources compileKlarReleaseSources compileKlarReleaseUnitTestSources
GRADLE_ANDROID_FORMAT_LINT_CHECK_TASKS = geckoview:spotlessJavaCheck geckoview:spotlessKotlinCheck geckoview_example:spotlessJavaCheck geckoview_example:spotlessKotlinCheck annotations:spotlessJavaCheck annotations:spotlessKotlinCheck messaging_example:spotlessJavaCheck messaging_example:spotlessKotlinCheck port_messaging_example:spotlessJavaCheck port_messaging_example:spotlessKotlinCheck test_runner:spotlessJavaCheck test_runner:spotlessKotlinCheck
GRADLE_ANDROID_FORMAT_LINT_FIX_TASKS = geckoview:spotlessJavaApply geckoview:spotlessKotlinApply geckoview_example:spotlessJavaApply geckoview_example:spotlessKotlinApply annotations:spotlessJavaApply annotations:spotlessKotlinApply messaging_example:spotlessJavaApply messaging_example:spotlessKotlinApply port_messaging_example:spotlessJavaApply port_messaging_example:spotlessKotlinApply test_runner:spotlessJavaApply test_runner:spotlessKotlinApply
GRADLE_ANDROID_FORMAT_LINT_FOLDERS = mobile/android/annotations mobile/android/geckoview mobile/android/geckoview_example mobile/android/test_runner mobile/android/examples/messaging_example mobile/android/examples/port_messaging_example
GRADLE_ANDROID_GECKOVIEW_APILINT_FOLDER = gradle/build/mobile/android/geckoview/apilint/release
GRADLE_ANDROID_GECKOVIEW_DOCS_ARCHIVE_TASKS = geckoview:javadocCopyJarRelease
GRADLE_ANDROID_GECKOVIEW_DOCS_OUTPUT_FILES = gradle/build/mobile/android/geckoview/reports/javadoc-results-release.json
GRADLE_ANDROID_GECKOVIEW_DOCS_TASKS = geckoview:javadocRelease
GRADLE_ANDROID_GECKOVIEW_EXAMPLE_BUNDLE = gradle/build/mobile/android/geckoview_example/outputs/bundle/release/geckoview_example-release.aab
GRADLE_ANDROID_GECKOVIEW_TEST_RUNNER_BUNDLE = gradle/build/mobile/android/test_runner/outputs/bundle/release/test_runner-release.aab
GRADLE_ANDROID_GECKOVIEW_VARIANT_NAME = release
GRADLE_ANDROID_GENERATE_GENERATED_JNI_WRAPPERS_TASKS = geckoview:generateJNIWrappersForGeneratedRelease
GRADLE_ANDROID_GENERATE_SDK_BINDINGS_TASKS = geckoview:generateSDKBindings
GRADLE_ANDROID_INSTALL_GECKOVIEW_EXAMPLE_TASKS = geckoview_example:installRelease
GRADLE_ANDROID_INSTALL_GECKOVIEW_TEST_RUNNER_TASKS = test_runner:installRelease
GRADLE_ANDROID_INSTALL_GECKOVIEW_TEST_TASKS = geckoview:installReleaseAndroidTest
GRADLE_ANDROID_LINT_TASKS = geckoview:lintRelease :conventions:lint :dependencies:lint :publicsuffixlist:lint :apksize:lint
GRADLE_ANDROID_TEST_TASKS = geckoview:testReleaseUnitTest
GRADLE_GLEAN_PARSER_VENV = /root/.mozbuild/srcdirs/MozFennec-4709b01c29d7/_virtualenvs/build
GRADLE_MAVEN_REPOSITORIES = https://maven.mozilla.org/maven2/ https://maven.google.com/ https://repo.maven.apache.org/maven2/ https://plugins.gradle.org/m2/
GRE_MILESTONE = 162.0
HAVE_64BIT_BUILD = 1
HAVE_CLOCK_MONOTONIC = 1
HAVE_EXECINFO = 1
HAVE_INTTYPES_H = 1
HAVE_LANGINFO_CODESET = 1
HOST_ALIAS = x86_64-pc-linux-gnu
HOST_AR = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/llvm-ar
HOST_CC = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang
HOST_CC_OUTOPTION = -o 
HOST_CC_TYPE = clang
HOST_CC_VERSION = 22.1.8
HOST_CPPFLAGS = -DXP_UNIX
HOST_CPU_ARCH = x86_64
HOST_CXX = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang++ -std=gnu++20
HOST_CXX_BASE_FLAGS = -std=gnu++20
HOST_DEPEND_CFLAGS = -MD -MP -MF {depfile}
HOST_DLL_PREFIX = lib
HOST_DLL_SUFFIX = .so
HOST_LDFLAGS = -fuse-ld=lld
HOST_LIB_PREFIX = lib
HOST_OPTIMIZE_FLAGS = -O3
HOST_OS_ARCH = Linux
IPDL_ROOT = /root/fdroid/build/srclib/MozFennec/obj/ipc/ipdl
JAVA = /usr/lib/jvm/java-25-openjdk-amd64/bin/java
JSSHELL_NAME = jsshell-android-aarch64.zip
JS_CODEGEN_ARM64 = 1
JS_CONFIG_LIBS = -L/root/fdroid/build/srclib/MozFennec/obj/dist/lib -lnspr4 -lplc4 -lplds4
JS_CONFIG_MOZ_JS_LIBS = -L/usr/local/lib -lmozjs
JS_DISABLE_SHELL = 1
JS_HAS_CTYPES = 1
JS_HAS_INTL_API = 1
JS_LIBRARY_NAME = mozjs
L10NBASEDIR = /root/.mozbuild/l10n-central
LASX_FLAGS = -mlasx
LIBFUZZER_FLAGS = -fsanitize-coverage=trace-pc-guard,trace-cmp
LIBJPEG_TURBO_HAVE_VLD1Q_U8_X4 = 1
LIBJPEG_TURBO_HAVE_VLD1_S16_X3 = 1
LIBJPEG_TURBO_HAVE_VLD1_U16_X2 = 1
LIBJPEG_TURBO_NEON_INTRINSICS = 1
LIBJPEG_TURBO_SIMD_FLAGS = -march=armv8-a
LIBS = 
LIB_PREFIX = lib
LIB_SUFFIX = a
LLVM_OBJDUMP = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/llvm-objdump
LLVM_PROFDATA = /usr/bin/llvm-profdata
LSX_FLAGS = -mlsx
MAKENSISU_FLAGS = -nocd
MMX_FLAGS = -mmmx
MOZCONFIG = /root/fdroid/build/srclib/MozFennec/mozconfig
MOZILLA_VERSION = 162.0
MOZJS_MAJOR_VERSION = 162
MOZJS_MINOR_VERSION = 0
MOZJS_PATCH_VERSION = 0
MOZ_AAUDIO = 1
MOZ_ADJUST_SDK_KEY = no-adjust-sdk-key
MOZ_ANDROID_CONTENT_SERVICE_COUNT = 40
MOZ_ANDROID_EXCLUDE_FONTS = 1
MOZ_ANDROID_HLS_SUPPORT = 1
MOZ_ANDROID_MIN_SDK_VERSION = 26
MOZ_APPSERVICES_IN_TREE = 1
MOZ_APP_BASENAME = Fennec
MOZ_APP_DISPLAYNAME = Fennec
MOZ_APP_ID = {aa3c5121-dab2-40e2-81ca-7ea25febc110}
MOZ_APP_MAXVERSION = 162.*
MOZ_APP_NAME = fennec
MOZ_APP_REMOTINGNAME = fennec
MOZ_APP_UA_NAME = Firefox
MOZ_APP_VENDOR = Mozilla
MOZ_APP_VERSION = 162.0
MOZ_APP_VERSION_DISPLAY = 162.0
MOZ_AUTH_EXTENSION = 1
MOZ_BACKGROUNDTASKS = 1
MOZ_BING_API_CLIENTID = no-bing-api-clientid
MOZ_BING_API_KEY = no-bing-api-key
MOZ_BRANDING_DIRECTORY = mobile/android/branding/unofficial
MOZ_BUILD_APP = mobile/android
MOZ_BUILD_NSPR = 1
MOZ_CARGO_CC = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang
MOZ_CARGO_CC_ENV_SUFFIX = aarch64_linux_android
MOZ_CARGO_CFLAGS_BASE = --target=aarch64-linux-android26
MOZ_CARGO_CFLAGS_FILTER = %
MOZ_CARGO_CLIPPY_WRAPPER = /root/fdroid/build/srclib/MozFennec/build/cargo-clippy-wrapper
MOZ_CARGO_CXX = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang++
MOZ_CARGO_CXXFLAGS_BASE = -std=gnu++20 --target=aarch64-linux-android26
MOZ_CARGO_CXXFLAGS_FILTER = %
MOZ_CARGO_DEFAULT_PROFILE_ARGS = --release
MOZ_CARGO_DEFAULT_PROFILE_DIR = release
MOZ_CARGO_FROZEN_ARGS = --frozen
MOZ_CARGO_HOST_CC = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang
MOZ_CARGO_HOST_CC_ENV_SUFFIX = x86_64_unknown_linux_gnu
MOZ_CARGO_HOST_CFLAGS_FILTER = %
MOZ_CARGO_HOST_CXX = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang++
MOZ_CARGO_HOST_CXXFLAGS_BASE = -std=gnu++20
MOZ_CARGO_HOST_CXXFLAGS_FILTER = %
MOZ_CARGO_HOST_LD = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang
MOZ_CARGO_HOST_LDFLAGS = -fuse-ld=lld
MOZ_CARGO_HOST_LD_CXX = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang++ -std=gnu++20
MOZ_CARGO_HOST_LINKER = /root/fdroid/build/srclib/MozFennec/build/cargo-host-linker
MOZ_CARGO_HOST_LINKER_ENV_VAR = CARGO_TARGET_X86_64_UNKNOWN_LINUX_GNU_LINKER
MOZ_CARGO_HOST_TARGET_ARGS = --target=x86_64-unknown-linux-gnu
MOZ_CARGO_LD = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang --target=aarch64-linux-android26
MOZ_CARGO_LDFLAGS_FILTER_OUT = -fsanitize=cfi% -framework Cocoa -lobjc AudioToolbox ExceptionHandling -fprofile-% -Wl,--build-id=uuid
MOZ_CARGO_LD_CXX = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang++ -std=gnu++20 --target=aarch64-linux-android26
MOZ_CARGO_LINKER = /root/fdroid/build/srclib/MozFennec/build/cargo-linker
MOZ_CARGO_LINKER_ENV_VAR = CARGO_TARGET_AARCH64_LINUX_ANDROID_LINKER
MOZ_CARGO_PROFILE_PREFIX = release
MOZ_CARGO_TARGET_ARGS = --target=aarch64-linux-android
MOZ_CHILD_PROCESS_APPNAME = FennecCP
MOZ_CHILD_PROCESS_NAME = libplugin-container.so
MOZ_CHROME_LOCALE_ENTRIES = @BINPATH@/chrome/
MOZ_CLANG_PATH = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang++
MOZ_CONFIGURE_OPTIONS = --enable-application=mobile/android --target=aarch64-linux-android --enable-update-channel=release --disable-tests --with-android-ndk=/root/fdroid/sdk/ndk/30.0.16248370 CC=/root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang CXX=/root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang++ --with-wasi-sysroot=/root/fdroid/build/srclib/wasi-sdk/build/sysroot/install/share/wasi-sysroot --disable-crashreporter --enable-appservices-in-tree --with-android-sdk=/root/fdroid/sdk --with-java-bin-path=/usr/lib/jvm/java-25-openjdk-amd64/bin --with-gradle=/root/fdroid/bin/gradle STRIP=/root/fdroid/build/srclib/llvm/build/stage1/clang/bin/llvm-strip
MOZ_CRASHREPORTER_URL = https://crash-reports.mozilla.com
MOZ_CREATE_LEGACY_PROFILE = 1
MOZ_DATA_REPORTING = 1
MOZ_DAV1D_ASM = 1
MOZ_DEBUG_ASFLAGS = -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments
MOZ_DEBUG_DEFINES = NDEBUG TRIMMED
MOZ_DEBUG_FLAGS = -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments
MOZ_DEBUG_SYMBOLS = 1
MOZ_DEVTOOLS = server
MOZ_DISTRIBUTION_ID = org.mozilla
MOZ_ENABLE_CAIRO_FT = 1
MOZ_FIX_LINK_PATHS = -Wl,-rpath-link,/root/fdroid/build/srclib/MozFennec/obj/dist/bin
MOZ_FOLD_LIBS = 1
MOZ_FRAMEPTR_FLAGS = -fomit-frame-pointer -funwind-tables
MOZ_GECKOVIEW_HISTORY = 1
MOZ_GECKO_PROFILER_PARSE_ELF = 1
MOZ_GLEAN_ANDROID = 1
MOZ_GOOGLE_SAFEBROWSING_API_KEY = no-google-safebrowsing-api-key
MOZ_HARDENING_CFLAGS = -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1
MOZ_HARDENING_LDFLAGS = -fstack-protector-strong -fstack-clash-protection
MOZ_ICU4X = 1
MOZ_ICU_VERSION = 78
MOZ_JS_OPTIMIZE_FLAGS = -O3
MOZ_JXL = 1
MOZ_L10N_CHROME_ROOTS = mobile/android/locales mobile/android/branding/unofficial/locales
MOZ_LANGPACK_EID_HOST = firefox.mozilla.org
MOZ_LEANPLUM_SDK_CLIENTID = no-leanplum-sdk-clientid
MOZ_LEANPLUM_SDK_KEY = no-leanplum-sdk-key
MOZ_LIBCLANG_PATH = /root/fdroid/build/srclib/llvm/build/stage1/clang/lib
MOZ_MEMORY = 1
MOZ_MOZILLA_API_KEY = no-mozilla-api-key
MOZ_NO_DEBUG_RTL = 1
MOZ_NO_SMART_CARDS = 1
MOZ_OPENSL = 1
MOZ_OPTIMIZE = 1
MOZ_OPTIMIZE_FLAGS = -O2
MOZ_OXIDIZED_BREAKPAD = 1
MOZ_PACKAGER_FORMAT = omni
MOZ_PACKAGER_MINIFY = 1
MOZ_PACKAGER_MINIFY_PDFJS = 1
MOZ_PDF_PRINTING = 1
MOZ_PKG_ALLOWED_DUPES = /root/fdroid/build/srclib/MozFennec/mobile/android/installer/allowed-dupes.mn
MOZ_PKG_APPNAME = fennec
MOZ_PKG_BINPATH = bin
MOZ_PKG_DIR_DEFAULT = geckoview
MOZ_PKG_FATAL_WARNINGS = 1
MOZ_PKG_FORMAT = APK
MOZ_PKG_MANIFEST = /root/fdroid/build/srclib/MozFennec/mobile/android/installer/package-manifest.in
MOZ_PKG_PLATFORM = android-aarch64
MOZ_PKG_REMOVALS = /root/fdroid/build/srclib/MozFennec/mobile/android/installer/removed-files.in
MOZ_PKG_RESPATH = bin
MOZ_PKG_VERSION = 162.0
MOZ_POCKET_API_KEY = no-pocket-api-key
MOZ_PREF_EXTENSIONS = 1
MOZ_PROFILER_MEMORY = 1
MOZ_PROGRAM_LDFLAGS = -pie
MOZ_REQUIRE_SIGNING = 1
MOZ_RUSTC_BOOTSTRAP_DEFAULT = mozglue_static,qcms
MOZ_RUSTFLAGS_CODEGEN = -C codegen-units=1
MOZ_RUSTFLAGS_TARGET_COMMON = -Cembed-bitcode=yes
MOZ_RUST_DEFAULT_FLAGS = -C debuginfo=2 -C strip=none --cap-lints warn
MOZ_SAMPLE_TYPE_FLOAT32 = 1
MOZ_SCTP = 1
MOZ_SELECTABLE_PROFILES = 1
MOZ_SERVICES_HEALTHREPORT = 1
MOZ_SRTP = 1
MOZ_SYSTEM_POLICIES = 1
MOZ_TREE_FREETYPE = 1
MOZ_TREE_PIXMAN = 1
MOZ_TRIVIAL_AUTO_VAR_INIT = -ftrivial-auto-var-init=pattern
MOZ_UI_LOCALE = en-US
MOZ_UNIVERSALCHARDET = 1
MOZ_UPDATE_CHANNEL = release
MOZ_USE_NSS_FOR_MAR = 1
MOZ_USE_PTHREADS = 1
MOZ_USING_WASM_SANDBOXING = 1
MOZ_VERIFY_MAR_SIGNATURE = 1
MOZ_VORBIS = 1
MOZ_WASI_EMULATED_CLOCK = 1
MOZ_WASM_SANDBOXING_EXPAT = 1
MOZ_WASM_SANDBOXING_GRAPHITE = 1
MOZ_WASM_SANDBOXING_HUNSPELL = 1
MOZ_WASM_SANDBOXING_OGG = 1
MOZ_WASM_SANDBOXING_SOUNDTOUCH = 1
MOZ_WASM_SANDBOXING_WOFF2 = 1
MOZ_WEBRTC = 1
MOZ_WEBRTC_HAVE_ETHTOOL_SPEED_HI = 1
MOZ_WEBRTC_SIGNALING = 1
MOZ_WEBSPEECH = 1
MOZ_WIDGET_TOOLKIT = android
MOZ_ZIPWRITER = 1
NEON_I8MM_FLAGS = -march=armv8.2-a+i8mm
NIMBUS_FML = /root/fdroid/build/srclib/MozFennec/obj/dist/host/bin/nimbus-fml
NM = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/llvm-nm
NODEJS = /usr/bin/node
NO_PKG_FILES = core bsdecho js js-config jscpucfg viewer TestGtkEmbed elf-dynstr-gc mangle* maptsv* mfc* msdump* msmap* nm2tsv* res/samples res/throbber shlibsign* certutil* pk12util* BadCertAndPinningServer* DelegatedCredentialsServer* EncryptedClientHelloServer* FaultyServer* OCSPStaplingServer* SanctionsTestServer* GenerateOCSPResponse* chrome/chrome.rdf chrome/app-chrome.manifest chrome/overlayinfo components/compreg.dat components/xpti.dat content_unit_tests necko_unit_tests *.dSYM
NSPR_CFLAGS = -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr
NSPR_INCLUDE_DIR = /root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr
NSPR_LIBS = -L/root/fdroid/build/srclib/MozFennec/obj/dist/lib -lnspr4 -lplc4 -lplds4
NSPR_LIB_DIR = /root/fdroid/build/srclib/MozFennec/obj/dist/lib
NSS_CFLAGS = -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss
OBJCOPY = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/llvm-objcopy
OBJ_SUFFIX = o
OMNIJAR_NAME = assets/omni.ja
OS_ARCH = Linux
OS_CFLAGS = --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC
OS_COMPILE_CFLAGS = -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h
OS_COMPILE_CMFLAGS = -x objective-c -fobjc-exceptions
OS_COMPILE_CMMFLAGS = -x objective-c++ -fobjc-exceptions
OS_COMPILE_CXXFLAGS = -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h
OS_CXXFLAGS = --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC
OS_LDFLAGS = --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -Wl,--icf=safe -Wl,--build-id=sha1 -Wl,-z,noexecstack -Wl,-z,text -Wl,-z,relro -Wl,-z,now -Wl,-z,nocopyreloc -fuse-ld=lld -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android/26
OS_TARGET = Android
PACKAGE_MANIFEST_DEFINES = -DMOZ_APP_NAME=fennec -DPREF_DIR=defaults/pref -DJAREXT= -DMOZ_CHILD_PROCESS_NAME=libplugin-container.so -DANDROID_CPU_ARCH=arm64-v8a -DBINPATH=bin -DMOZ_ANDROID_EXCLUDE_FONTS=1 -DMOZ_PREF_EXTENSIONS=1 -DMOZ_APPSERVICES_IN_TREE=1
PACKAGE_TOOLKIT_DEFINES = -DDLL_PREFIX=lib -DDLL_SUFFIX=.so -DBIN_SUFFIX= -DDIR_MACOS= -DDIR_RESOURCES= -DMOZ_FOLD_LIBS=1
PATH = /root/.cargo/bin/:/root/fdroid/bin/:/root/fdroid/gradle/gradle-9.9.1/bin/:/root/fdroid/sdk/cmdline-tools/latest/bin/:/root/fdroid/sdk/platform-tools/:/usr/local/sbin/:/usr/local/bin/:/usr/sbin/:/usr/bin/:/sbin/:/bin/
PKG_LANGPACK_PATH = android-aarch64/xpi/
PKG_STRIP = 1
PREPROCESS_OPTION = -E -o 
PROFILE_GEN_CFLAGS = -fprofile-generate
PROFILE_GEN_LDFLAGS = -fprofile-generate
PROFILE_USE_CFLAGS = -fprofile-use=/root/fdroid/build/srclib/MozFennec/obj/instrumented/merged.profdata -Wno-error=backend-plugin
PROFILE_USE_LDFLAGS = -Wl,-mllvm,-enable-ext-tsp-block-placement=1
PYTHON3 = /root/.mozbuild/srcdirs/MozFennec-4709b01c29d7/_virtualenvs/build/bin/python
READELF = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/llvm-readelf
RELEASE_OR_BETA = 1
RELRHACK = 1
RELRHACK_LDFLAGS = -B /root/fdroid/build/srclib/MozFennec/obj/build/unix/elfhack -Wl,--real-linker,/root/fdroid/build/srclib/llvm/build/stage1/clang/bin/ld.lld
RELRHACK_LINKER = ld.lld
RUSTC = /root/.rustup/toolchains/1.95.0-x86_64-unknown-linux-gnu/bin/rustc
RUSTC_COMMIT = 59807616e1fa2540724bfbac14d7976d7e4a3860
RUSTC_VERSION = 1.95.0
RUSTDOC = /usr/bin/rustdoc
RUSTFMT = /usr/bin/rustfmt
RUST_HOST_TARGET = x86_64-unknown-linux-gnu
RUST_LTO_ELIGIBLE = 1
RUST_TARGET = aarch64-linux-android
SHELL = /usr/bin/sh
SKIA_INCLUDES = /gfx/skia /gfx/skia/skia
SSE2_FLAGS = -msse2
SSE4_2_FLAGS = -msse4.2
SSE_FLAGS = -msse
SSSE3_FLAGS = -mssse3
STLPORT_LIBS = -static-libstdc++
STL_FLAGS = -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers
STRIP = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/llvm-strip
SVE2_FLAGS = -march=armv9-a+sve2
TAR = /usr/bin/tar
TARGET_CPU = aarch64
TARGET_ENDIANNESS = little
TARGET_KERNEL = Linux
TARGET_OS = Android
TARGET_XPCOM_ABI = aarch64-gcc3
TEST_PKGS_TARZST = common awsy condprof cppunittest fuzztest jittest jsreftest mochitest perftests raptor reftest talos trainhop updater-dep web-platform xpcshell
TEST_PKG_STAGE_TARGETS = stage-config stage-mach stage-extensions stage-jstests stage-cppunittests test-packages-manifest
UNZIP = /usr/bin/unzip
USE_LIBZ_RS = 1
VCS_CHECKOUT_TYPE = git
VISIBILITY_FLAGS = -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h
WARNINGS_CFLAGS = -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wclass-varargs -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Winvalid-utf8 -Wstring-conversion -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Werror=implicit-function-declaration -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-unknown-warning-option -Wno-character-conversion
WARNINGS_CXXFLAGS = -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wimplicit-int-enum-cast -Woctal-prefix-extension -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wno-invalid-offsetof -Wclass-varargs -Wempty-init-stmt -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Wno-deprecated-anon-enum-enum-conversion -Wno-deprecated-enum-enum-conversion -Wdeprecated-literal-operator -Winvalid-utf8 -Wcomma -Wimplicit-fallthrough -Wstring-conversion -Wno-inline-new-delete -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-vla-cxx-extension -Wno-unknown-warning-option -Wno-character-conversion
WASM_CC = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang --target=wasm32-wasip1 --sysroot=/root/fdroid/build/srclib/wasi-sdk/build/sysroot/install/share/wasi-sysroot
WASM_CC_BASE_FLAGS = --target=wasm32-wasip1
WASM_CC_TYPE = clang
WASM_CC_VERSION = 22.1.8
WASM_CFLAGS = -fno-exceptions -fno-strict-aliasing
WASM_CXX = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang++ -std=gnu++20 --target=wasm32-wasip1 --sysroot=/root/fdroid/build/srclib/wasi-sdk/build/sysroot/install/share/wasi-sysroot
WASM_CXXFLAGS = -fno-exceptions -fno-strict-aliasing
WASM_CXX_BASE_FLAGS = -std=gnu++20 --target=wasm32-wasip1
WASM_CXX_LINK = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang++ -std=gnu++20 --target=wasm32-wasip1 --sysroot=/root/fdroid/build/srclib/wasi-sdk/build/sysroot/install/share/wasi-sysroot
WASM_OBJ_SUFFIX = wasm
WEBIDL_ROOT = /root/fdroid/build/srclib/MozFennec/obj/dom/bindings
WRAP_STL_INCLUDES = 1
WRAP_SYSTEM_INCLUDES = 1
XARGS = /usr/bin/xargs
XPCOM_ROOT = /root/fdroid/build/srclib/MozFennec/obj/xpcom/components
ZIPALIGN = /root/fdroid/sdk/build-tools/37.0.0/zipalign
_AS = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang
_CARGO = /usr/bin/cargo
_CC = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang
_CXX = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang++
_HOST_CC = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang
_HOST_CXX = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang++
_RUSTC = /usr/bin/rustc
_WASM_CC = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang
_WASM_CXX = /root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang++
bindir = /usr/local/bin
datadir = /usr/local/share
exec_prefix = /usr/local
host = x86_64-pc-linux-gnu
includedir = /usr/local/include
infodir = /usr/local/info
libdir = /usr/local/lib
libexec = /usr/local/libexec
localstatedir = /usr/local/var
mandir = /usr/local/man
oldincludedir = /usr/local/include
prefix = /usr/local
program_transform_name = s,x,x,
sbindir = /usr/local/sbin
sharedstatedir = /usr/local/com
sysconfdir = /usr/local/etc
target = aarch64-unknown-linux-android
top_srcdir = /root/fdroid/build/srclib/MozFennec
include $(topsrcdir)/config/baseconfig.mk
endif
