# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1 -DHAVE_VLD1_S16_X3 -DHAVE_VLD1_U16_X2 -DHAVE_VLD1Q_U8_X4 -DNEON_INTRINSICS -DMOZ_WITH_SIMD=1
DIRS := src/wrapper
LOCAL_INCLUDES += -I$(srcdir)
LOCAL_INCLUDES += -I$(srcdir)/src
LOCAL_INCLUDES += -I$(srcdir)/simd/arm
LOCAL_INCLUDES += -I$(srcdir)/simd/arm/aarch64
CSRCS += $(srcdir)/simd/arm/aarch64/jchuff-neon.c
CSRCS += $(srcdir)/simd/arm/aarch64/jsimd.c
CSRCS += $(srcdir)/simd/arm/jccolor-neon.c
CSRCS += $(srcdir)/simd/arm/jcgray-neon.c
CSRCS += $(srcdir)/simd/arm/jcphuff-neon.c
CSRCS += $(srcdir)/simd/arm/jcsample-neon.c
CSRCS += $(srcdir)/simd/arm/jdcolor-neon.c
CSRCS += $(srcdir)/simd/arm/jdmerge-neon.c
CSRCS += $(srcdir)/simd/arm/jdsample-neon.c
CSRCS += $(srcdir)/simd/arm/jfdctfst-neon.c
CSRCS += $(srcdir)/simd/arm/jfdctint-neon.c
CSRCS += $(srcdir)/simd/arm/jidctfst-neon.c
CSRCS += $(srcdir)/simd/arm/jidctint-neon.c
CSRCS += $(srcdir)/simd/arm/jidctred-neon.c
CSRCS += $(srcdir)/simd/arm/jquanti-neon.c
CSRCS += $(srcdir)/src/jcapimin.c
CSRCS += $(srcdir)/src/jchuff.c
CSRCS += $(srcdir)/src/jcicc.c
CSRCS += $(srcdir)/src/jcinit.c
CSRCS += $(srcdir)/src/jclhuff.c
CSRCS += $(srcdir)/src/jcmarker.c
CSRCS += $(srcdir)/src/jcmaster.c
CSRCS += $(srcdir)/src/jcomapi.c
CSRCS += $(srcdir)/src/jcparam.c
CSRCS += $(srcdir)/src/jcphuff.c
CSRCS += $(srcdir)/src/jctrans.c
CSRCS += $(srcdir)/src/jdapimin.c
CSRCS += $(srcdir)/src/jdatadst.c
CSRCS += $(srcdir)/src/jdatasrc.c
CSRCS += $(srcdir)/src/jdhuff.c
CSRCS += $(srcdir)/src/jdicc.c
CSRCS += $(srcdir)/src/jdinput.c
CSRCS += $(srcdir)/src/jdlhuff.c
CSRCS += $(srcdir)/src/jdmarker.c
CSRCS += $(srcdir)/src/jdmaster.c
CSRCS += $(srcdir)/src/jdphuff.c
CSRCS += $(srcdir)/src/jdtrans.c
CSRCS += $(srcdir)/src/jerror.c
CSRCS += $(srcdir)/src/jfdctflt.c
CSRCS += $(srcdir)/src/jmemmgr.c
CSRCS += $(srcdir)/src/jmemnobs.c
CSRCS += $(srcdir)/src/jpeg_nbits.c
jchuff-neon.c_FLAGS += -march=armv8-a
jccolor-neon.c_FLAGS += -march=armv8-a
jcgray-neon.c_FLAGS += -march=armv8-a
jcphuff-neon.c_FLAGS += -march=armv8-a
jcsample-neon.c_FLAGS += -march=armv8-a
jdcolor-neon.c_FLAGS += -march=armv8-a
jdmerge-neon.c_FLAGS += -march=armv8-a
jdsample-neon.c_FLAGS += -march=armv8-a
jfdctfst-neon.c_FLAGS += -march=armv8-a
jfdctint-neon.c_FLAGS += -march=armv8-a
jidctfst-neon.c_FLAGS += -march=armv8-a
jidctint-neon.c_FLAGS += -march=armv8-a
jidctred-neon.c_FLAGS += -march=armv8-a
jquanti-neon.c_FLAGS += -march=armv8-a
COMPUTED_LDFLAGS += --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -Wl,--icf=safe -Wl,--build-id=sha1 -Wl,-z,noexecstack -Wl,-z,text -Wl,-z,relro -Wl,-z,now -Wl,-z,nocopyreloc -fuse-ld=lld -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android/26 -fstack-protector-strong -fstack-clash-protection -Wl,-rpath-link,/root/fdroid/build/srclib/MozFennec/obj/dist/bin
LIBRARY_NAME := media_libjpeg
FORCE_STATIC_LIB := 1
REAL_LIBRARY := libmedia_libjpeg.a
DEFINES += -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API
COMPUTED_CFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DHAVE_VLD1_S16_X3 -DHAVE_VLD1_U16_X2 -DHAVE_VLD1Q_U8_X4 -DNEON_INTRINSICS -DMOZ_WITH_SIMD=1 -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API -I/root/fdroid/build/srclib/MozFennec/media/libjpeg -I/root/fdroid/build/srclib/MozFennec/obj/media/libjpeg -I/root/fdroid/build/srclib/MozFennec/media/libjpeg -I/root/fdroid/build/srclib/MozFennec/media/libjpeg/src -I/root/fdroid/build/srclib/MozFennec/media/libjpeg/simd/arm -I/root/fdroid/build/srclib/MozFennec/media/libjpeg/simd/arm/aarch64 -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wclass-varargs -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Winvalid-utf8 -Wstring-conversion -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Werror=implicit-function-declaration -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CMFLAGS += -x objective-c -fobjc-exceptions
COMPUTED_CMMFLAGS += -x objective-c++ -fobjc-exceptions
COMPUTED_CXXFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DHAVE_VLD1_S16_X3 -DHAVE_VLD1_U16_X2 -DHAVE_VLD1Q_U8_X4 -DNEON_INTRINSICS -DMOZ_WITH_SIMD=1 -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API -I/root/fdroid/build/srclib/MozFennec/media/libjpeg -I/root/fdroid/build/srclib/MozFennec/obj/media/libjpeg -I/root/fdroid/build/srclib/MozFennec/media/libjpeg -I/root/fdroid/build/srclib/MozFennec/media/libjpeg/src -I/root/fdroid/build/srclib/MozFennec/media/libjpeg/simd/arm -I/root/fdroid/build/srclib/MozFennec/media/libjpeg/simd/arm/aarch64 -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wimplicit-int-enum-cast -Woctal-prefix-extension -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wno-invalid-offsetof -Wclass-varargs -Wempty-init-stmt -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Wno-deprecated-anon-enum-enum-conversion -Wno-deprecated-enum-enum-conversion -Wdeprecated-literal-operator -Winvalid-utf8 -Wcomma -Wimplicit-fallthrough -Wstring-conversion -Wno-inline-new-delete -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-vla-cxx-extension -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CXX_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
COMPUTED_C_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
