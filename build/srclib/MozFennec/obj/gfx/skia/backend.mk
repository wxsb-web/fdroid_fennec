# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1 -DMOZ_SKIA -DSKIA_IMPLEMENTATION=1 -DSK_PDF_USE_HARFBUZZ_SUBSET=1 -DSK_CAN_USE_DLOPEN=0
LOCAL_INCLUDES += -I$(srcdir)/skia
LOCAL_INCLUDES += -I$(topsrcdir)/gfx/harfbuzz/src
LOCAL_INCLUDES += -I$(topsrcdir)/gfx/cairo/cairo/src
CPPSRCS += $(srcdir)/skia/modules/skcms/skcms.cc
CPPSRCS += $(srcdir)/skia/modules/skcms/src/skcms_TransformBaseline.cc
CPPSRCS += $(srcdir)/skia/src/core/SkBitmapProcState.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkBitmapProcState_matrixProcs.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkBitmapProcState_opts.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkBitmapProcState_opts_lasx.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkBitmapProcState_opts_ssse3.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkBlitMask_opts.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkBlitMask_opts_ssse3.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkBlitRow_D32.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkBlitRow_opts.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkBlitRow_opts_lasx.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkBlitRow_opts_ml3.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkBlitter.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkBlitter_A8.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkBlitter_ARGB32.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkBlitter_Sprite.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkColorSpace.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkColorSpaceXformSteps.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkCpu.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkMatrix.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkMemset_opts.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkMemset_opts_avx.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkMemset_opts_erms.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkOpts.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkPath.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkPictureData.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkRTree.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkScan_AntiPath.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkScan_Antihair.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkSpriteBlitter_ARGB32.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkSwizzler_opts.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkSwizzler_opts_lasx.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkSwizzler_opts_ml3.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkSwizzler_opts_ssse3.cpp
CPPSRCS += $(srcdir)/skia/src/core/SkVertices.cpp
CPPSRCS += $(srcdir)/skia/src/effects/colorfilters/SkColorSpaceXformColorFilter.cpp
CPPSRCS += $(srcdir)/skia/src/pathops/SkPathOpsDebug.cpp
CPPSRCS += $(srcdir)/skia/src/pdf/SkPDFDevice.cpp
CPPSRCS += $(srcdir)/skia/src/pdf/SkPDFFont.cpp
CPPSRCS += $(srcdir)/skia/src/pdf/SkPDFType1Font.cpp
CPPSRCS += $(srcdir)/skia/src/ports/SkFontHost_FreeType_common.cpp
CPPSRCS += $(srcdir)/skia/src/ports/SkFontHost_cairo.cpp
CPPSRCS += $(srcdir)/skia/src/sksl/SkSLLexer.cpp
CPPSRCS += $(srcdir)/skia/src/utils/SkParse.cpp
CPPSRCS += $(srcdir)/skia/src/utils/SkParsePath.cpp

# We build files in 'unified' mode by including several files
# together into a single source file.  This cuts down on
# compilation times and debug information size.
UNIFIED_CPPSRCS := Unified_cpp_gfx_skia0.cpp Unified_cpp_gfx_skia1.cpp Unified_cpp_gfx_skia10.cpp Unified_cpp_gfx_skia11.cpp Unified_cpp_gfx_skia12.cpp Unified_cpp_gfx_skia13.cpp Unified_cpp_gfx_skia14.cpp Unified_cpp_gfx_skia15.cpp Unified_cpp_gfx_skia16.cpp Unified_cpp_gfx_skia17.cpp Unified_cpp_gfx_skia18.cpp Unified_cpp_gfx_skia19.cpp Unified_cpp_gfx_skia2.cpp Unified_cpp_gfx_skia20.cpp Unified_cpp_gfx_skia21.cpp Unified_cpp_gfx_skia22.cpp Unified_cpp_gfx_skia23.cpp Unified_cpp_gfx_skia24.cpp Unified_cpp_gfx_skia25.cpp Unified_cpp_gfx_skia26.cpp Unified_cpp_gfx_skia27.cpp Unified_cpp_gfx_skia3.cpp Unified_cpp_gfx_skia4.cpp Unified_cpp_gfx_skia5.cpp Unified_cpp_gfx_skia6.cpp Unified_cpp_gfx_skia7.cpp Unified_cpp_gfx_skia8.cpp Unified_cpp_gfx_skia9.cpp
CPPSRCS += $(UNIFIED_CPPSRCS)
skcms.cc_FLAGS += -O3
skcms_TransformBaseline.cc_FLAGS += -O3
SkBitmapProcState.cpp_FLAGS += -O3
SkBitmapProcState_matrixProcs.cpp_FLAGS += -O3
SkBitmapProcState_opts.cpp_FLAGS += -O3
SkBitmapProcState_opts_lasx.cpp_FLAGS += -O3
SkBitmapProcState_opts_ssse3.cpp_FLAGS += -O3
SkBlitMask_opts.cpp_FLAGS += -O3
SkBlitMask_opts_ssse3.cpp_FLAGS += -O3
SkBlitRow_D32.cpp_FLAGS += -O3
SkBlitRow_opts.cpp_FLAGS += -O3
SkBlitRow_opts_lasx.cpp_FLAGS += -O3
SkBlitRow_opts_ml3.cpp_FLAGS += -O3
SkBlitter.cpp_FLAGS += -O3
SkBlitter_A8.cpp_FLAGS += -O3
SkBlitter_ARGB32.cpp_FLAGS += -O3
SkBlitter_Sprite.cpp_FLAGS += -O3
SkMatrix.cpp_FLAGS += -O3
SkMemset_opts.cpp_FLAGS += -O3
SkMemset_opts_avx.cpp_FLAGS += -O3
SkMemset_opts_erms.cpp_FLAGS += -O3
SkOpts.cpp_FLAGS += -O3
SkSpriteBlitter_ARGB32.cpp_FLAGS += -O3
SkSwizzler_opts.cpp_FLAGS += -O3
SkSwizzler_opts_lasx.cpp_FLAGS += -O3
SkSwizzler_opts_ml3.cpp_FLAGS += -O3
SkSwizzler_opts_ssse3.cpp_FLAGS += -O3
COMPUTED_LDFLAGS += --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -Wl,--icf=safe -Wl,--build-id=sha1 -Wl,-z,noexecstack -Wl,-z,text -Wl,-z,relro -Wl,-z,now -Wl,-z,nocopyreloc -fuse-ld=lld -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android/26 -fstack-protector-strong -fstack-clash-protection -Wl,-rpath-link,/root/fdroid/build/srclib/MozFennec/obj/dist/bin
LIBRARY_NAME := gfx_skia
FORCE_STATIC_LIB := 1
REAL_LIBRARY := libgfx_skia.a
DEFINES += -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API
COMPUTED_CFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DMOZ_SKIA -DSKIA_IMPLEMENTATION=1 -DSK_PDF_USE_HARFBUZZ_SUBSET=1 -DSK_CAN_USE_DLOPEN=0 -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API -I/root/fdroid/build/srclib/MozFennec/gfx/skia -I/root/fdroid/build/srclib/MozFennec/obj/gfx/skia -I/root/fdroid/build/srclib/MozFennec/gfx/skia/skia -I/root/fdroid/build/srclib/MozFennec/gfx/harfbuzz/src -I/root/fdroid/build/srclib/MozFennec/gfx/cairo/cairo/src -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wclass-varargs -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Winvalid-utf8 -Wstring-conversion -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Werror=implicit-function-declaration -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CMFLAGS += -x objective-c -fobjc-exceptions
COMPUTED_CMMFLAGS += -x objective-c++ -fobjc-exceptions
COMPUTED_CXXFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DMOZ_SKIA -DSKIA_IMPLEMENTATION=1 -DSK_PDF_USE_HARFBUZZ_SUBSET=1 -DSK_CAN_USE_DLOPEN=0 -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API -I/root/fdroid/build/srclib/MozFennec/gfx/skia -I/root/fdroid/build/srclib/MozFennec/obj/gfx/skia -I/root/fdroid/build/srclib/MozFennec/gfx/skia/skia -I/root/fdroid/build/srclib/MozFennec/gfx/harfbuzz/src -I/root/fdroid/build/srclib/MozFennec/gfx/cairo/cairo/src -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wimplicit-int-enum-cast -Woctal-prefix-extension -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wno-invalid-offsetof -Wclass-varargs -Wempty-init-stmt -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Wno-deprecated-anon-enum-enum-conversion -Wno-deprecated-enum-enum-conversion -Wdeprecated-literal-operator -Winvalid-utf8 -Wcomma -Wimplicit-fallthrough -Wstring-conversion -Wno-inline-new-delete -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-vla-cxx-extension -Wno-unknown-warning-option -Wno-character-conversion -Wno-deprecated-declarations -Wno-overloaded-virtual -Wno-sign-compare -Wno-unreachable-code -Wno-unused-function -Wno-implicit-fallthrough -Wno-inconsistent-missing-override -Wno-macro-redefined -Wno-unused-private-field -I/root/fdroid/build/srclib/MozFennec/modules/freetype2/include -fno-strict-aliasing -ffp-contract=off
COMPUTED_CXX_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
COMPUTED_C_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
