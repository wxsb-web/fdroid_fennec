# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1 -DFT2_BUILD_LIBRARY -DFT_CONFIG_OPTION_SYSTEM_ZLIB -DFT_CONFIG_OPTION_USE_PNG
LOCAL_INCLUDES += -I$(srcdir)/include
CSRCS += $(srcdir)/src/autofit/autofit.c
CSRCS += $(srcdir)/src/base/ftbase.c
CSRCS += $(srcdir)/src/base/ftbbox.c
CSRCS += $(srcdir)/src/base/ftbdf.c
CSRCS += $(srcdir)/src/base/ftbitmap.c
CSRCS += $(srcdir)/src/base/ftcid.c
CSRCS += $(srcdir)/src/base/ftdebug.c
CSRCS += $(srcdir)/src/base/ftfstype.c
CSRCS += $(srcdir)/src/base/ftgasp.c
CSRCS += $(srcdir)/src/base/ftglyph.c
CSRCS += $(srcdir)/src/base/ftgxval.c
CSRCS += $(srcdir)/src/base/ftinit.c
CSRCS += $(srcdir)/src/base/ftmm.c
CSRCS += $(srcdir)/src/base/ftotval.c
CSRCS += $(srcdir)/src/base/ftpatent.c
CSRCS += $(srcdir)/src/base/ftpfr.c
CSRCS += $(srcdir)/src/base/ftstroke.c
CSRCS += $(srcdir)/src/base/ftsynth.c
CSRCS += $(srcdir)/src/base/ftsystem.c
CSRCS += $(srcdir)/src/base/fttype1.c
CSRCS += $(srcdir)/src/base/ftwinfnt.c
CSRCS += $(srcdir)/src/bdf/bdf.c
CSRCS += $(srcdir)/src/bzip2/ftbzip2.c
CSRCS += $(srcdir)/src/cache/ftcache.c
CSRCS += $(srcdir)/src/cff/cff.c
CSRCS += $(srcdir)/src/cid/type1cid.c
CSRCS += $(srcdir)/src/gzip/ftgzip.c
CSRCS += $(srcdir)/src/hvf/hvf.c
CSRCS += $(srcdir)/src/lzw/ftlzw.c
CSRCS += $(srcdir)/src/pcf/pcf.c
CSRCS += $(srcdir)/src/pfr/pfr.c
CSRCS += $(srcdir)/src/psaux/psaux.c
CSRCS += $(srcdir)/src/pshinter/pshinter.c
CSRCS += $(srcdir)/src/psnames/psnames.c
CSRCS += $(srcdir)/src/raster/raster.c
CSRCS += $(srcdir)/src/sdf/sdf.c
CSRCS += $(srcdir)/src/sfnt/sfnt.c
CSRCS += $(srcdir)/src/smooth/smooth.c
CSRCS += $(srcdir)/src/svg/svg.c
CSRCS += $(srcdir)/src/truetype/truetype.c
CSRCS += $(srcdir)/src/type1/type1.c
CSRCS += $(srcdir)/src/type42/type42.c
CSRCS += $(srcdir)/src/winfonts/winfnt.c
COMPUTED_LDFLAGS += --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -Wl,--icf=safe -Wl,--build-id=sha1 -Wl,-z,noexecstack -Wl,-z,text -Wl,-z,relro -Wl,-z,now -Wl,-z,nocopyreloc -fuse-ld=lld -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android/26 -fstack-protector-strong -fstack-clash-protection -Wl,-rpath-link,/root/fdroid/build/srclib/MozFennec/obj/dist/bin
LIBRARY_NAME := modules_freetype2
FORCE_STATIC_LIB := 1
REAL_LIBRARY := libmodules_freetype2.a
COMPUTED_CFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DFT2_BUILD_LIBRARY -DFT_CONFIG_OPTION_SYSTEM_ZLIB -DFT_CONFIG_OPTION_USE_PNG -I/root/fdroid/build/srclib/MozFennec/modules/freetype2 -I/root/fdroid/build/srclib/MozFennec/obj/modules/freetype2 -I/root/fdroid/build/srclib/MozFennec/modules/freetype2/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wclass-varargs -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Winvalid-utf8 -Wstring-conversion -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Werror=implicit-function-declaration -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CMFLAGS += -x objective-c -fobjc-exceptions
COMPUTED_CMMFLAGS += -x objective-c++ -fobjc-exceptions
COMPUTED_CXXFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DFT2_BUILD_LIBRARY -DFT_CONFIG_OPTION_SYSTEM_ZLIB -DFT_CONFIG_OPTION_USE_PNG -I/root/fdroid/build/srclib/MozFennec/modules/freetype2 -I/root/fdroid/build/srclib/MozFennec/obj/modules/freetype2 -I/root/fdroid/build/srclib/MozFennec/modules/freetype2/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wimplicit-int-enum-cast -Woctal-prefix-extension -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wno-invalid-offsetof -Wclass-varargs -Wempty-init-stmt -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Wno-deprecated-anon-enum-enum-conversion -Wno-deprecated-enum-enum-conversion -Wdeprecated-literal-operator -Winvalid-utf8 -Wcomma -Wimplicit-fallthrough -Wstring-conversion -Wno-inline-new-delete -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-vla-cxx-extension -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CXX_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
COMPUTED_C_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
