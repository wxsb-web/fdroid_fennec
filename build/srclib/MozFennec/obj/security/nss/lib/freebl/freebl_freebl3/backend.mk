# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG -DTRIMMED=1 '-DSHLIB_SUFFIX="so"' '-DSHLIB_PREFIX="lib"' '-DSHLIB_VERSION="3"' '-DSOFTOKEN_SHLIB_VERSION="3"' -DRIJNDAEL_INCLUDE_TABLES -DMP_API_COMPATIBLE -DKRML_MUSTINLINE=inline -DHACL_CAN_COMPILE_VEC128 -DHAVE_INT128_SUPPORT -DHACL_CAN_COMPILE_UINT128 -DUSE_HW_AES -DUSE_HW_SHA1 -DUSE_HW_SHA2 -DNSS_FIPS_DISABLED -DNSS_NO_INIT_SUPPORT -DNSS_USE_64 -DSEED_ONLY_DEV_URANDOM -DUSE_UTIL_DIRECTLY -DNO_NSPR_10_SUPPORT -DSSL_DISABLE_DEPRECATED_CIPHER_SUITE_NAMES -DLINUX2_1 -DLINUX -Dlinux -D_DEFAULT_SOURCE -D_BSD_SOURCE -D_POSIX_SOURCE -DSDB_MEASURE_USE_TEMP_DIR -DHAVE_STRERROR -DXP_UNIX -D_REENTRANT -DNSS_DISABLE_DBM -DNSS_DISABLE_LIBPKIX -DNSS_DISABLE_DEPRECATED_SEED -DNSS_USE_PKCS5_PBKD2_PARAMS2_ONLY -DSOFTOKEN_USE_PKCS5_PBKD2_PARAMS2_ONLY
include $(topsrcdir)/config/AB_rCD.mk
PRE_COMPILE_TARGETS += $(MDDEPDIR)/out.freebl.def.stub
out.freebl.def: $(MDDEPDIR)/out.freebl.def.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/out.freebl.def.pp
$(MDDEPDIR)/out.freebl.def.stub: /root/fdroid/build/srclib/MozFennec/security/generate_mapfile.py $(srcdir)/freebl.def
	$(REPORT_BUILD)
	$(call py_action,file_generate out.freebl.def,/root/fdroid/build/srclib/MozFennec/security/generate_mapfile.py main out.freebl.def $(MDDEPDIR)/out.freebl.def.pp $(MDDEPDIR)/out.freebl.def.stub $(srcdir)/freebl.def)
	@$(TOUCH) $@

LOCAL_INCLUDES += -I$(srcdir)/mpi
LOCAL_INCLUDES += -I$(srcdir)/ecl
LOCAL_INCLUDES += -I$(srcdir)/verified
LOCAL_INCLUDES += -I$(srcdir)/verified/internal
LOCAL_INCLUDES += -I$(srcdir)/verified/karamel/include
LOCAL_INCLUDES += -I$(srcdir)/verified/karamel/krmllib/dist/minimal
LOCAL_INCLUDES += -I$(srcdir)/deprecated
LOCAL_INCLUDES += -I$(topobjdir)/dist/include/nspr
LOCAL_INCLUDES += -I$(topobjdir)/dist/include/private/nss
LOCAL_INCLUDES += -I$(topobjdir)/dist/include/nss
CSRCS += $(topsrcdir)/security/nss/coreconf/empty.c
CSRCS += $(srcdir)/aeskeywrap.c
CSRCS += $(srcdir)/alghmac.c
CSRCS += $(srcdir)/arcfive.c
CSRCS += $(srcdir)/arcfour.c
CSRCS += $(srcdir)/blake2b.c
CSRCS += $(srcdir)/blinit.c
CSRCS += $(srcdir)/camellia.c
CSRCS += $(srcdir)/chacha20poly1305.c
CSRCS += $(srcdir)/cmac.c
CSRCS += $(srcdir)/crypto_primitives.c
CSRCS += $(srcdir)/ctr.c
CSRCS += $(srcdir)/cts.c
CSRCS += $(srcdir)/deprecated/alg2268.c
CSRCS += $(srcdir)/des.c
CSRCS += $(srcdir)/desblapi.c
CSRCS += $(srcdir)/dh.c
CSRCS += $(srcdir)/drbg.c
CSRCS += $(srcdir)/dsa.c
CSRCS += $(srcdir)/ec.c
CSRCS += $(srcdir)/ecdecode.c
CSRCS += $(srcdir)/ecl/curve25519_64.c
CSRCS += $(srcdir)/ecl/ecp_25519.c
CSRCS += $(srcdir)/ecl/ecp_secp256r1.c
CSRCS += $(srcdir)/ecl/ecp_secp384r1.c
CSRCS += $(srcdir)/ecl/ecp_secp521r1.c
CSRCS += $(srcdir)/fipsfreebl.c
CSRCS += $(srcdir)/freeblver.c
CSRCS += $(srcdir)/hmacct.c
CSRCS += $(srcdir)/jpake.c
CSRCS += $(srcdir)/ldvector.c
CSRCS += $(srcdir)/md2.c
CSRCS += $(srcdir)/md5.c
CSRCS += $(srcdir)/mpi/mp_gf2m.c
CSRCS += $(srcdir)/mpi/mpcpucache.c
CSRCS += $(srcdir)/mpi/mpi.c
CSRCS += $(srcdir)/mpi/mplogic.c
CSRCS += $(srcdir)/mpi/mpmontg.c
CSRCS += $(srcdir)/mpi/mpprime.c
CSRCS += $(srcdir)/pqg.c
CSRCS += $(srcdir)/rawhash.c
CSRCS += $(srcdir)/rijndael.c
CSRCS += $(srcdir)/rsa.c
CSRCS += $(srcdir)/rsapkcs.c
CSRCS += $(srcdir)/secmpi.c
CSRCS += $(srcdir)/sha3.c
CSRCS += $(srcdir)/sha512.c
CSRCS += $(srcdir)/sha_fast.c
CSRCS += $(srcdir)/shake.c
CSRCS += $(srcdir)/shvfy.c
CSRCS += $(srcdir)/sysrand.c
CSRCS += $(srcdir)/tlsprfalg.c
CSRCS += $(srcdir)/verified/Hacl_Chacha20.c
CSRCS += $(srcdir)/verified/Hacl_Chacha20Poly1305_32.c
CSRCS += $(srcdir)/verified/Hacl_Curve25519_51.c
CSRCS += $(srcdir)/verified/Hacl_Ed25519.c
CSRCS += $(srcdir)/verified/Hacl_Hash_SHA3.c
CSRCS += $(srcdir)/verified/Hacl_P256.c
CSRCS += $(srcdir)/verified/Hacl_P384.c
CSRCS += $(srcdir)/verified/Hacl_P521.c
CSRCS += $(srcdir)/verified/Hacl_Poly1305_32.c
COMPUTED_LDFLAGS += --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -Wl,--icf=safe -Wl,--build-id=sha1 -Wl,-z,noexecstack -Wl,-z,text -Wl,-z,relro -Wl,-z,now -Wl,-z,nocopyreloc -fuse-ld=lld -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android/26 -fstack-protector-strong -fstack-clash-protection -Wl,-rpath-link,/root/fdroid/build/srclib/MozFennec/obj/dist/bin
LIBRARY_NAME := freebl3
FORCE_SHARED_LIB := 1
IMPORT_LIBRARY := $(DEPTH)/dist/bin/libfreebl3.so
SHARED_LIBRARY := $(DEPTH)/dist/bin/libfreebl3.so
DUMP_SYMS_TARGETS += $(DEPTH)/dist/bin/libfreebl3.so
EXTRA_DSO_LDOPTS += -Wl,-h,libfreebl3.so
EXTRA_DSO_LDOPTS += -Wl,--version-script,out.freebl.def
LIB_IS_C_ONLY := 1
libfreebl3.so_OBJS := -Wl,@/root/fdroid/build/srclib/MozFennec/obj/security/nss/lib/freebl/freebl_freebl3/libfreebl3_so.list
$(DEPTH)/dist/bin/libfreebl3.so: libfreebl3_so.list
$(DEPTH)/dist/bin/libfreebl3.so: empty.o \
    aeskeywrap.o \
    alghmac.o \
    arcfive.o \
    arcfour.o \
    blake2b.o \
    blinit.o \
    camellia.o \
    chacha20poly1305.o \
    cmac.o \
    crypto_primitives.o \
    ctr.o \
    cts.o \
    alg2268.o \
    des.o \
    desblapi.o \
    dh.o \
    drbg.o \
    dsa.o \
    ec.o \
    ecdecode.o \
    curve25519_64.o \
    ecp_25519.o \
    ecp_secp256r1.o \
    ecp_secp384r1.o \
    ecp_secp521r1.o \
    fipsfreebl.o \
    freeblver.o \
    hmacct.o \
    jpake.o \
    ldvector.o \
    md2.o \
    md5.o \
    mp_gf2m.o \
    mpcpucache.o \
    mpi.o \
    mplogic.o \
    mpmontg.o \
    mpprime.o \
    pqg.o \
    rawhash.o \
    rijndael.o \
    rsa.o \
    rsapkcs.o \
    secmpi.o \
    sha3.o \
    sha512.o \
    sha_fast.o \
    shake.o \
    shvfy.o \
    sysrand.o \
    tlsprfalg.o \
    Hacl_Chacha20.o \
    Hacl_Chacha20Poly1305_32.o \
    Hacl_Curve25519_51.o \
    Hacl_Ed25519.o \
    Hacl_Hash_SHA3.o \
    Hacl_P256.o \
    Hacl_P384.o \
    Hacl_P521.o \
    Hacl_Poly1305_32.o \
    ../aarch64-gcm-wrap_aarch64-gcm-wrap-nodepend_c_lib/aarch64-gcm-wrap.o \
    ../aarch64-gcm-wrap_aarch64-gcm-wrap-nodepend_c_lib/gcm-128-dec.o \
    ../aarch64-gcm-wrap_aarch64-gcm-wrap-nodepend_c_lib/gcm-128-enc.o \
    ../aarch64-gcm-wrap_aarch64-gcm-wrap-nodepend_c_lib/gcm-192-dec.o \
    ../aarch64-gcm-wrap_aarch64-gcm-wrap-nodepend_c_lib/gcm-192-enc.o \
    ../aarch64-gcm-wrap_aarch64-gcm-wrap-nodepend_c_lib/gcm-256-dec.o \
    ../aarch64-gcm-wrap_aarch64-gcm-wrap-nodepend_c_lib/gcm-256-enc.o \
    ../freebl_armv8_c_lib/aes-armv8.o \
    ../freebl_armv8_c_lib/sha1-armv8.o \
    ../freebl_armv8_c_lib/sha256-armv8.o \
    ../freebl_crux/combined_core.o \
    ../freebl_crux/libcrux_ct_ops.o \
    ../freebl_crux/libcrux_mldsa44_portable.o \
    ../freebl_crux/libcrux_mldsa65_portable.o \
    ../freebl_crux/libcrux_mldsa87_portable.o \
    ../freebl_crux/libcrux_mldsa_core.o \
    ../freebl_crux/libcrux_mldsa_portable.o \
    ../freebl_crux/libcrux_mlkem1024_portable.o \
    ../freebl_crux/libcrux_mlkem512_portable.o \
    ../freebl_crux/libcrux_mlkem768_portable.o \
    ../freebl_crux/libcrux_mlkem_core.o \
    ../freebl_crux/libcrux_mlkem_portable.o \
    ../freebl_crux/libcrux_sha3_portable.o \
    ../gcm_gcm-nodepend/gcm.o \
    ../ghash_ghash-aes-aarch64_c_lib/ghash-aarch64.o \
    ../freebl_hw-acc-crypto-avx/Hacl_Chacha20Poly1305_128.o \
    ../freebl_hw-acc-crypto-avx/Hacl_Chacha20_Vec128.o \
    ../freebl_hw-acc-crypto-avx/Hacl_Poly1305_128.o \
    ../freebl_pqcwrap/kyber.o \
    ../freebl_pqcwrap/ml_dsa.o
$(DEPTH)/dist/bin/libfreebl3.so: out.freebl.def
SHARED_LIBS += $(DEPTH)/dist/bin/libnss3.so
OS_LIBS += -llog
COMPUTED_CFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG -DTRIMMED=1 '-DSHLIB_SUFFIX="so"' '-DSHLIB_PREFIX="lib"' '-DSHLIB_VERSION="3"' '-DSOFTOKEN_SHLIB_VERSION="3"' -DRIJNDAEL_INCLUDE_TABLES -DMP_API_COMPATIBLE -DKRML_MUSTINLINE=inline -DHACL_CAN_COMPILE_VEC128 -DHAVE_INT128_SUPPORT -DHACL_CAN_COMPILE_UINT128 -DUSE_HW_AES -DUSE_HW_SHA1 -DUSE_HW_SHA2 -DNSS_FIPS_DISABLED -DNSS_NO_INIT_SUPPORT -DNSS_USE_64 -DSEED_ONLY_DEV_URANDOM -DUSE_UTIL_DIRECTLY -DNO_NSPR_10_SUPPORT -DSSL_DISABLE_DEPRECATED_CIPHER_SUITE_NAMES -DLINUX2_1 -DLINUX -Dlinux -D_DEFAULT_SOURCE -D_BSD_SOURCE -D_POSIX_SOURCE -DSDB_MEASURE_USE_TEMP_DIR -DHAVE_STRERROR -DXP_UNIX -D_REENTRANT -DNSS_DISABLE_DBM -DNSS_DISABLE_LIBPKIX -DNSS_DISABLE_DEPRECATED_SEED -DNSS_USE_PKCS5_PBKD2_PARAMS2_ONLY -DSOFTOKEN_USE_PKCS5_PBKD2_PARAMS2_ONLY -I/root/fdroid/build/srclib/MozFennec/security/nss/lib/freebl -I/root/fdroid/build/srclib/MozFennec/obj/security/nss/lib/freebl/freebl_freebl3 -I/root/fdroid/build/srclib/MozFennec/security/nss/lib/freebl/mpi -I/root/fdroid/build/srclib/MozFennec/security/nss/lib/freebl/ecl -I/root/fdroid/build/srclib/MozFennec/security/nss/lib/freebl/verified -I/root/fdroid/build/srclib/MozFennec/security/nss/lib/freebl/verified/internal -I/root/fdroid/build/srclib/MozFennec/security/nss/lib/freebl/verified/karamel/include -I/root/fdroid/build/srclib/MozFennec/security/nss/lib/freebl/verified/karamel/krmllib/dist/minimal -I/root/fdroid/build/srclib/MozFennec/security/nss/lib/freebl/deprecated -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/private/nss -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wclass-varargs -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Winvalid-utf8 -Wstring-conversion -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Werror=implicit-function-declaration -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CMFLAGS += -x objective-c -fobjc-exceptions
COMPUTED_CMMFLAGS += -x objective-c++ -fobjc-exceptions
COMPUTED_CXXFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG -DTRIMMED=1 '-DSHLIB_SUFFIX="so"' '-DSHLIB_PREFIX="lib"' '-DSHLIB_VERSION="3"' '-DSOFTOKEN_SHLIB_VERSION="3"' -DRIJNDAEL_INCLUDE_TABLES -DMP_API_COMPATIBLE -DKRML_MUSTINLINE=inline -DHACL_CAN_COMPILE_VEC128 -DHAVE_INT128_SUPPORT -DHACL_CAN_COMPILE_UINT128 -DUSE_HW_AES -DUSE_HW_SHA1 -DUSE_HW_SHA2 -DNSS_FIPS_DISABLED -DNSS_NO_INIT_SUPPORT -DNSS_USE_64 -DSEED_ONLY_DEV_URANDOM -DUSE_UTIL_DIRECTLY -DNO_NSPR_10_SUPPORT -DSSL_DISABLE_DEPRECATED_CIPHER_SUITE_NAMES -DLINUX2_1 -DLINUX -Dlinux -D_DEFAULT_SOURCE -D_BSD_SOURCE -D_POSIX_SOURCE -DSDB_MEASURE_USE_TEMP_DIR -DHAVE_STRERROR -DXP_UNIX -D_REENTRANT -DNSS_DISABLE_DBM -DNSS_DISABLE_LIBPKIX -DNSS_DISABLE_DEPRECATED_SEED -DNSS_USE_PKCS5_PBKD2_PARAMS2_ONLY -DSOFTOKEN_USE_PKCS5_PBKD2_PARAMS2_ONLY -I/root/fdroid/build/srclib/MozFennec/security/nss/lib/freebl -I/root/fdroid/build/srclib/MozFennec/obj/security/nss/lib/freebl/freebl_freebl3 -I/root/fdroid/build/srclib/MozFennec/security/nss/lib/freebl/mpi -I/root/fdroid/build/srclib/MozFennec/security/nss/lib/freebl/ecl -I/root/fdroid/build/srclib/MozFennec/security/nss/lib/freebl/verified -I/root/fdroid/build/srclib/MozFennec/security/nss/lib/freebl/verified/internal -I/root/fdroid/build/srclib/MozFennec/security/nss/lib/freebl/verified/karamel/include -I/root/fdroid/build/srclib/MozFennec/security/nss/lib/freebl/verified/karamel/krmllib/dist/minimal -I/root/fdroid/build/srclib/MozFennec/security/nss/lib/freebl/deprecated -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/private/nss -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wimplicit-int-enum-cast -Woctal-prefix-extension -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wno-invalid-offsetof -Wclass-varargs -Wempty-init-stmt -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Wno-deprecated-anon-enum-enum-conversion -Wno-deprecated-enum-enum-conversion -Wdeprecated-literal-operator -Winvalid-utf8 -Wcomma -Wimplicit-fallthrough -Wstring-conversion -Wno-inline-new-delete -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-vla-cxx-extension -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CXX_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
COMPUTED_C_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
