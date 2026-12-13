# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1 -DHAVE_VLD1_S16_X3 -DHAVE_VLD1_U16_X2 -DHAVE_VLD1Q_U8_X4 -DNEON_INTRINSICS -DMOZ_WITH_SIMD=1
LOCAL_INCLUDES += -I$(topsrcdir)/media/libjpeg
LOCAL_INCLUDES += -I$(topsrcdir)/media/libjpeg/src
CSRCS += $(srcdir)/jcapistd-12.c
CSRCS += $(srcdir)/jcapistd-16.c
CSRCS += $(srcdir)/jcapistd-8.c
CSRCS += $(srcdir)/jccoefct-12.c
CSRCS += $(srcdir)/jccoefct-8.c
CSRCS += $(srcdir)/jccolor-12.c
CSRCS += $(srcdir)/jccolor-16.c
CSRCS += $(srcdir)/jccolor-8.c
CSRCS += $(srcdir)/jcdctmgr-12.c
CSRCS += $(srcdir)/jcdctmgr-8.c
CSRCS += $(srcdir)/jcdiffct-12.c
CSRCS += $(srcdir)/jcdiffct-16.c
CSRCS += $(srcdir)/jcdiffct-8.c
CSRCS += $(srcdir)/jclossls-12.c
CSRCS += $(srcdir)/jclossls-16.c
CSRCS += $(srcdir)/jclossls-8.c
CSRCS += $(srcdir)/jcmainct-12.c
CSRCS += $(srcdir)/jcmainct-16.c
CSRCS += $(srcdir)/jcmainct-8.c
CSRCS += $(srcdir)/jcprepct-12.c
CSRCS += $(srcdir)/jcprepct-16.c
CSRCS += $(srcdir)/jcprepct-8.c
CSRCS += $(srcdir)/jcsample-12.c
CSRCS += $(srcdir)/jcsample-16.c
CSRCS += $(srcdir)/jcsample-8.c
CSRCS += $(srcdir)/jdapistd-12.c
CSRCS += $(srcdir)/jdapistd-16.c
CSRCS += $(srcdir)/jdapistd-8.c
CSRCS += $(srcdir)/jdcoefct-12.c
CSRCS += $(srcdir)/jdcoefct-8.c
CSRCS += $(srcdir)/jdcolor-12.c
CSRCS += $(srcdir)/jdcolor-16.c
CSRCS += $(srcdir)/jdcolor-8.c
CSRCS += $(srcdir)/jddctmgr-12.c
CSRCS += $(srcdir)/jddctmgr-8.c
CSRCS += $(srcdir)/jddiffct-12.c
CSRCS += $(srcdir)/jddiffct-16.c
CSRCS += $(srcdir)/jddiffct-8.c
CSRCS += $(srcdir)/jdlossls-12.c
CSRCS += $(srcdir)/jdlossls-16.c
CSRCS += $(srcdir)/jdlossls-8.c
CSRCS += $(srcdir)/jdmainct-12.c
CSRCS += $(srcdir)/jdmainct-16.c
CSRCS += $(srcdir)/jdmainct-8.c
CSRCS += $(srcdir)/jdmerge-12.c
CSRCS += $(srcdir)/jdmerge-8.c
CSRCS += $(srcdir)/jdpostct-12.c
CSRCS += $(srcdir)/jdpostct-16.c
CSRCS += $(srcdir)/jdpostct-8.c
CSRCS += $(srcdir)/jdsample-12.c
CSRCS += $(srcdir)/jdsample-16.c
CSRCS += $(srcdir)/jdsample-8.c
CSRCS += $(srcdir)/jfdctfst-12.c
CSRCS += $(srcdir)/jfdctfst-8.c
CSRCS += $(srcdir)/jfdctint-12.c
CSRCS += $(srcdir)/jfdctint-8.c
CSRCS += $(srcdir)/jidctflt-12.c
CSRCS += $(srcdir)/jidctflt-8.c
CSRCS += $(srcdir)/jidctfst-12.c
CSRCS += $(srcdir)/jidctfst-8.c
CSRCS += $(srcdir)/jidctint-12.c
CSRCS += $(srcdir)/jidctint-8.c
CSRCS += $(srcdir)/jidctred-12.c
CSRCS += $(srcdir)/jidctred-8.c
CSRCS += $(srcdir)/jquant1-12.c
CSRCS += $(srcdir)/jquant1-8.c
CSRCS += $(srcdir)/jquant2-12.c
CSRCS += $(srcdir)/jquant2-8.c
CSRCS += $(srcdir)/jutils-12.c
CSRCS += $(srcdir)/jutils-16.c
CSRCS += $(srcdir)/jutils-8.c
COMPUTED_LDFLAGS += --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -Wl,--icf=safe -Wl,--build-id=sha1 -Wl,-z,noexecstack -Wl,-z,text -Wl,-z,relro -Wl,-z,now -Wl,-z,nocopyreloc -fuse-ld=lld -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android/26 -fstack-protector-strong -fstack-clash-protection -Wl,-rpath-link,/root/fdroid/build/srclib/MozFennec/obj/dist/bin
LIBRARY_NAME := media_libjpeg_src_wrapper
FORCE_STATIC_LIB := 1
REAL_LIBRARY := libmedia_libjpeg_src_wrapper.a
DEFINES += -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API
COMPUTED_CFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DHAVE_VLD1_S16_X3 -DHAVE_VLD1_U16_X2 -DHAVE_VLD1Q_U8_X4 -DNEON_INTRINSICS -DMOZ_WITH_SIMD=1 -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API -I/root/fdroid/build/srclib/MozFennec/media/libjpeg/src/wrapper -I/root/fdroid/build/srclib/MozFennec/obj/media/libjpeg/src/wrapper -I/root/fdroid/build/srclib/MozFennec/media/libjpeg -I/root/fdroid/build/srclib/MozFennec/media/libjpeg/src -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wclass-varargs -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Winvalid-utf8 -Wstring-conversion -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Werror=implicit-function-declaration -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CMFLAGS += -x objective-c -fobjc-exceptions
COMPUTED_CMMFLAGS += -x objective-c++ -fobjc-exceptions
COMPUTED_CXXFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DHAVE_VLD1_S16_X3 -DHAVE_VLD1_U16_X2 -DHAVE_VLD1Q_U8_X4 -DNEON_INTRINSICS -DMOZ_WITH_SIMD=1 -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API -I/root/fdroid/build/srclib/MozFennec/media/libjpeg/src/wrapper -I/root/fdroid/build/srclib/MozFennec/obj/media/libjpeg/src/wrapper -I/root/fdroid/build/srclib/MozFennec/media/libjpeg -I/root/fdroid/build/srclib/MozFennec/media/libjpeg/src -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wimplicit-int-enum-cast -Woctal-prefix-extension -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wno-invalid-offsetof -Wclass-varargs -Wempty-init-stmt -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Wno-deprecated-anon-enum-enum-conversion -Wno-deprecated-enum-enum-conversion -Wdeprecated-literal-operator -Winvalid-utf8 -Wcomma -Wimplicit-fallthrough -Wstring-conversion -Wno-inline-new-delete -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-vla-cxx-extension -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CXX_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
COMPUTED_C_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
