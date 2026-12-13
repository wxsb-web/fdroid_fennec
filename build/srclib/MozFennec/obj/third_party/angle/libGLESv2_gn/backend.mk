# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG -DTRIMMED=1 -DANGLE_CAPTURE_ENABLED=0 -DANGLE_DISABLE_POOL_ALLOC -DANGLE_ENABLE_CONTEXT_MUTEX=1 -UANGLE_ENABLE_DEBUG_ANNOTATIONS -DANGLE_ENABLE_KEYEDMUTEX -DANGLE_ENABLE_SHARE_CONTEXT_LOCK=1 -DANGLE_PLATFORM_EXPORT= -DANGLE_SKIP_DXGI_1_2_CHECK -DEGL_EGLEXT_PROTOTYPES -DEGL_EGL_PROTOTYPES=1 -DEGL_NO_X11 -DGL_GLES_PROTOTYPES=1 -DGL_GLEXT_PROTOTYPES -DLIBANGLE_IMPLEMENTATION -DLIBGLESV2_IMPLEMENTATION -DDYNAMIC_ANNOTATIONS_ENABLED=0 -DNVALGRIND -DANDROID -DANDROID_NDK_VERSION_ROLL=r27_1 -DANGLE_ENABLE_GLOBAL_MUTEX_LOAD_TIME_ALLOCATE=1 -DANGLE_ENABLE_OPENGL -DANGLE_USE_ANDROID_TLS_SLOT=1 '-DGL_API=__attribute__((visibility("default")))' '-DGL_APICALL=__attribute__((visibility("default")))' -DHAVE_SYS_UIO_H -D_GNU_SOURCE -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -D__STDC_CONSTANT_MACROS -D__STDC_FORMAT_MACROS -D__ARM_NEON__=1
LOCAL_INCLUDES += -I$(topobjdir)/ipc/ipdl/_ipdlheaders
LOCAL_INCLUDES += -I$(topsrcdir)/ipc/chromium/src
LOCAL_INCLUDES += -I$(topsrcdir)/third_party/angle/include
LOCAL_INCLUDES += -I$(topsrcdir)/third_party/angle/src
LOCAL_INCLUDES += -I$(topsrcdir)/third_party/angle/src/common/base
LOCAL_INCLUDES += -I$(topsrcdir)/third_party/angle/src/common/third_party/xxhash/src
LOCAL_INCLUDES += -I$(topsrcdir)/tools/profiler/public
LOCAL_INCLUDES += -I$(topsrcdir)/third_party/angle/src/third_party/khronos
CPPSRCS += $(topsrcdir)/third_party/angle/src/libGLESv2/entry_points_gles_1_0_autogen.cpp
CPPSRCS += $(topsrcdir)/third_party/angle/src/libGLESv2/entry_points_gles_2_0_autogen.cpp
CPPSRCS += $(topsrcdir)/third_party/angle/src/libGLESv2/entry_points_gles_3_0_autogen.cpp
CPPSRCS += $(topsrcdir)/third_party/angle/src/libGLESv2/entry_points_gles_3_1_autogen.cpp
CPPSRCS += $(topsrcdir)/third_party/angle/src/libGLESv2/entry_points_gles_3_2_autogen.cpp
CPPSRCS += $(topsrcdir)/third_party/angle/src/libGLESv2/entry_points_gles_ext_autogen.cpp

# We build files in 'unified' mode by including several files
# together into a single source file.  This cuts down on
# compilation times and debug information size.
UNIFIED_CPPSRCS := Unified_cpp_angle_libGLESv2_gn0.cpp
CPPSRCS += $(UNIFIED_CPPSRCS)
COMPUTED_LDFLAGS += --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -Wl,--icf=safe -Wl,--build-id=sha1 -Wl,-z,noexecstack -Wl,-z,text -Wl,-z,relro -Wl,-z,now -Wl,-z,nocopyreloc -fuse-ld=lld -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android/26 -fstack-protector-strong -fstack-clash-protection -Wl,-rpath-link,/root/fdroid/build/srclib/MozFennec/obj/dist/bin
LIBRARY_NAME := GLESv2_gn
FORCE_SHARED_LIB := 1
IMPORT_LIBRARY := $(DEPTH)/dist/bin/libGLESv2_angle.so
SHARED_LIBRARY := $(DEPTH)/dist/bin/libGLESv2_angle.so
DUMP_SYMS_TARGETS += $(DEPTH)/dist/bin/libGLESv2_angle.so
EXTRA_DSO_LDOPTS += -Wl,-h,libGLESv2_angle.so
libGLESv2_angle.so_OBJS := -Wl,@/root/fdroid/build/srclib/MozFennec/obj/third_party/angle/libGLESv2_gn/libGLESv2_angle_so.list
$(DEPTH)/dist/bin/libGLESv2_angle.so: libGLESv2_angle_so.list
$(DEPTH)/dist/bin/libGLESv2_angle.so: entry_points_gles_1_0_autogen.o \
    entry_points_gles_2_0_autogen.o \
    entry_points_gles_3_0_autogen.o \
    entry_points_gles_3_1_autogen.o \
    entry_points_gles_3_2_autogen.o \
    entry_points_gles_ext_autogen.o \
    Unified_cpp_angle_libGLESv2_gn0.o \
    ../angle_frame_capture_mock_gn/Unified_cpp_rame_capture_mock_gn0.o \
    ../libANGLE_no_vulkan_gn/Context.o \
    ../libANGLE_no_vulkan_gn/Context_gles_1_0.o \
    ../libANGLE_no_vulkan_gn/Device.o \
    ../libANGLE_no_vulkan_gn/Display.o \
    ../libANGLE_no_vulkan_gn/validationES2.o \
    ../libANGLE_no_vulkan_gn/validationESEXT.o \
    ../libANGLE_no_vulkan_gn/Unified_cpp_ibANGLE_no_vulkan_gn0.o \
    ../libANGLE_no_vulkan_gn/Unified_cpp_ibANGLE_no_vulkan_gn1.o \
    ../libANGLE_no_vulkan_gn/Unified_cpp_ibANGLE_no_vulkan_gn2.o \
    ../libANGLE_no_vulkan_gn/Unified_cpp_ibANGLE_no_vulkan_gn3.o \
    ../libANGLE_no_vulkan_gn/Unified_cpp_ibANGLE_no_vulkan_gn4.o \
    ../libANGLE_no_vulkan_gn/Unified_cpp_ibANGLE_no_vulkan_gn5.o \
    ../angle_version_info_gn/Unified_cpp_ngle_version_info_gn0.o \
    ../src/libANGLE/renderer/gl/angle_gl_backend_gn/Unified_cpp_angle_gl_backend_gn0.o \
    ../src/libANGLE/renderer/gl/angle_gl_backend_gn/Unified_cpp_angle_gl_backend_gn1.o \
    ../src/libANGLE/renderer/gl/angle_gl_backend_gn/Unified_cpp_angle_gl_backend_gn2.o \
    ../src/common/linux/angle_dma_buf_gn/Unified_cpp_angle_dma_buf_gn0.o
SHARED_LIBS += $(DEPTH)/dist/bin/libmozglue.so
STATIC_LIBS += $(DEPTH)/third_party/angle/angle_common_gn/libangle_common_gn.a
STATIC_LIBS += $(DEPTH)/third_party/angle/angle_common_shader_state_gn/libangle_common_shader_state_gn.a
STATIC_LIBS += $(DEPTH)/third_party/angle/angle_gpu_info_util_gn/libangle_gpu_info_util_gn.a
STATIC_LIBS += $(DEPTH)/third_party/angle/angle_image_util_gn/libangle_image_util_gn.a
STATIC_LIBS += $(DEPTH)/third_party/angle/third_party/zlib/google/compression_utils_portable_gn/libcompression_utils_portable_gn.a
STATIC_LIBS += $(DEPTH)/third_party/angle/translator_gn/libtranslator_gn.a
STATIC_LIBS += $(DEPTH)/third_party/angle/preprocessor_gn/libpreprocessor_gn.a
STATIC_LIBS += $(DEPTH)/build/pure_virtual/libpure_virtual.a
OS_LIBS += -llog
OS_LIBS += -lnativewindow
OS_LIBS += -ldl
OS_LIBS += -lm
OS_LIBS += -static-libstdc++
DEFINES += -DMOZ_HAS_MOZGLUE
COMPUTED_CFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG -DTRIMMED=1 -DANGLE_CAPTURE_ENABLED=0 -DANGLE_DISABLE_POOL_ALLOC -DANGLE_ENABLE_CONTEXT_MUTEX=1 -UANGLE_ENABLE_DEBUG_ANNOTATIONS -DANGLE_ENABLE_KEYEDMUTEX -DANGLE_ENABLE_SHARE_CONTEXT_LOCK=1 -DANGLE_PLATFORM_EXPORT= -DANGLE_SKIP_DXGI_1_2_CHECK -DEGL_EGLEXT_PROTOTYPES -DEGL_EGL_PROTOTYPES=1 -DEGL_NO_X11 -DGL_GLES_PROTOTYPES=1 -DGL_GLEXT_PROTOTYPES -DLIBANGLE_IMPLEMENTATION -DLIBGLESV2_IMPLEMENTATION -DDYNAMIC_ANNOTATIONS_ENABLED=0 -DNVALGRIND -DANDROID -DANDROID_NDK_VERSION_ROLL=r27_1 -DANGLE_ENABLE_GLOBAL_MUTEX_LOAD_TIME_ALLOCATE=1 -DANGLE_ENABLE_OPENGL -DANGLE_USE_ANDROID_TLS_SLOT=1 '-DGL_API=__attribute__((visibility("default")))' '-DGL_APICALL=__attribute__((visibility("default")))' -DHAVE_SYS_UIO_H -D_GNU_SOURCE -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -D__STDC_CONSTANT_MACROS -D__STDC_FORMAT_MACROS -D__ARM_NEON__=1 -DMOZ_HAS_MOZGLUE -I/root/fdroid/build/srclib/MozFennec/third_party/angle/libGLESv2_gn -I/root/fdroid/build/srclib/MozFennec/obj/third_party/angle/libGLESv2_gn -I/root/fdroid/build/srclib/MozFennec/obj/ipc/ipdl/_ipdlheaders -I/root/fdroid/build/srclib/MozFennec/ipc/chromium/src -I/root/fdroid/build/srclib/MozFennec/third_party/angle/include -I/root/fdroid/build/srclib/MozFennec/third_party/angle/src -I/root/fdroid/build/srclib/MozFennec/third_party/angle/src/common/base -I/root/fdroid/build/srclib/MozFennec/third_party/angle/src/common/third_party/xxhash/src -I/root/fdroid/build/srclib/MozFennec/tools/profiler/public -I/root/fdroid/build/srclib/MozFennec/third_party/angle/src/third_party/khronos -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wclass-varargs -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Winvalid-utf8 -Wstring-conversion -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Werror=implicit-function-declaration -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CMFLAGS += -x objective-c -fobjc-exceptions
COMPUTED_CMMFLAGS += -x objective-c++ -fobjc-exceptions
COMPUTED_CXXFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG -DTRIMMED=1 -DANGLE_CAPTURE_ENABLED=0 -DANGLE_DISABLE_POOL_ALLOC -DANGLE_ENABLE_CONTEXT_MUTEX=1 -UANGLE_ENABLE_DEBUG_ANNOTATIONS -DANGLE_ENABLE_KEYEDMUTEX -DANGLE_ENABLE_SHARE_CONTEXT_LOCK=1 -DANGLE_PLATFORM_EXPORT= -DANGLE_SKIP_DXGI_1_2_CHECK -DEGL_EGLEXT_PROTOTYPES -DEGL_EGL_PROTOTYPES=1 -DEGL_NO_X11 -DGL_GLES_PROTOTYPES=1 -DGL_GLEXT_PROTOTYPES -DLIBANGLE_IMPLEMENTATION -DLIBGLESV2_IMPLEMENTATION -DDYNAMIC_ANNOTATIONS_ENABLED=0 -DNVALGRIND -DANDROID -DANDROID_NDK_VERSION_ROLL=r27_1 -DANGLE_ENABLE_GLOBAL_MUTEX_LOAD_TIME_ALLOCATE=1 -DANGLE_ENABLE_OPENGL -DANGLE_USE_ANDROID_TLS_SLOT=1 '-DGL_API=__attribute__((visibility("default")))' '-DGL_APICALL=__attribute__((visibility("default")))' -DHAVE_SYS_UIO_H -D_GNU_SOURCE -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -D__STDC_CONSTANT_MACROS -D__STDC_FORMAT_MACROS -D__ARM_NEON__=1 -DMOZ_HAS_MOZGLUE -I/root/fdroid/build/srclib/MozFennec/third_party/angle/libGLESv2_gn -I/root/fdroid/build/srclib/MozFennec/obj/third_party/angle/libGLESv2_gn -I/root/fdroid/build/srclib/MozFennec/obj/ipc/ipdl/_ipdlheaders -I/root/fdroid/build/srclib/MozFennec/ipc/chromium/src -I/root/fdroid/build/srclib/MozFennec/third_party/angle/include -I/root/fdroid/build/srclib/MozFennec/third_party/angle/src -I/root/fdroid/build/srclib/MozFennec/third_party/angle/src/common/base -I/root/fdroid/build/srclib/MozFennec/third_party/angle/src/common/third_party/xxhash/src -I/root/fdroid/build/srclib/MozFennec/tools/profiler/public -I/root/fdroid/build/srclib/MozFennec/third_party/angle/src/third_party/khronos -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wimplicit-int-enum-cast -Woctal-prefix-extension -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wno-invalid-offsetof -Wclass-varargs -Wempty-init-stmt -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Wno-deprecated-anon-enum-enum-conversion -Wno-deprecated-enum-enum-conversion -Wdeprecated-literal-operator -Winvalid-utf8 -Wcomma -Wimplicit-fallthrough -Wstring-conversion -Wno-inline-new-delete -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-vla-cxx-extension -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CXX_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
COMPUTED_C_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
