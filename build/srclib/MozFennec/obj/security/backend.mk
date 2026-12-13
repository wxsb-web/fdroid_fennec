# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1
DIRS := lockstore mls
include $(topsrcdir)/config/AB_rCD.mk
PRE_COMPILE_TARGETS += $(MDDEPDIR)/libnss3.so.symbols.stub
libnss3.so.symbols: $(MDDEPDIR)/libnss3.so.symbols.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/libnss3.so.symbols.pp
$(MDDEPDIR)/libnss3.so.symbols.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py $(srcdir)/nss.symbols backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate libnss3.so.symbols,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py generate_symbols_file libnss3.so.symbols $(MDDEPDIR)/libnss3.so.symbols.pp $(MDDEPDIR)/libnss3.so.symbols.stub $(srcdir)/nss.symbols -DNDEBUG=1 -DTRIMMED=1)
	@$(TOUCH) $@

COMPUTED_LDFLAGS += --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -Wl,--icf=safe -Wl,--build-id=sha1 -Wl,-z,noexecstack -Wl,-z,text -Wl,-z,relro -Wl,-z,now -Wl,-z,nocopyreloc -fuse-ld=lld -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android/26 -fstack-protector-strong -fstack-clash-protection -Wl,-rpath-link,/root/fdroid/build/srclib/MozFennec/obj/dist/bin
LIBRARY_NAME := nss
FORCE_SHARED_LIB := 1
IMPORT_LIBRARY := $(DEPTH)/dist/bin/libnss3.so
SHARED_LIBRARY := $(DEPTH)/dist/bin/libnss3.so
DUMP_SYMS_TARGETS += $(DEPTH)/dist/bin/libnss3.so
EXTRA_DSO_LDOPTS += -Wl,-h,libnss3.so
EXTRA_DSO_LDOPTS += -Wl,--version-script,libnss3.so.symbols
libnss3.so_OBJS := -Wl,@/root/fdroid/build/srclib/MozFennec/obj/security/libnss3_so.list
$(DEPTH)/dist/bin/libnss3.so: libnss3_so.list
$(DEPTH)/dist/bin/libnss3.so: ../third_party/sqlite3/src/sqlite3.o \
    ../third_party/sqlite3/ext/fts5.o \
    ../third_party/sqlite3/ext/sqlite-vec.o \
    ../config/external/nspr/pr/linux.o \
    ../config/external/nspr/pr/praton.o \
    ../config/external/nspr/pr/Unified_c_external_nspr_pr0.o \
    ../config/external/nspr/pr/Unified_c_external_nspr_pr1.o \
    ../config/external/nspr/pr/Unified_c_external_nspr_pr2.o \
    nss/lib/certdb/certdb_certdb/alg1485.o \
    nss/lib/certdb/certdb_certdb/certdb.o \
    nss/lib/certdb/certdb_certdb/certv3.o \
    nss/lib/certdb/certdb_certdb/certxutl.o \
    nss/lib/certdb/certdb_certdb/crl.o \
    nss/lib/certdb/certdb_certdb/genname.o \
    nss/lib/certdb/certdb_certdb/polcyxtn.o \
    nss/lib/certdb/certdb_certdb/secname.o \
    nss/lib/certdb/certdb_certdb/stanpcertdb.o \
    nss/lib/certdb/certdb_certdb/xauthkid.o \
    nss/lib/certdb/certdb_certdb/xbsconst.o \
    nss/lib/certdb/certdb_certdb/xconst.o \
    nss/lib/certhigh/certhigh_certhi/certhigh.o \
    nss/lib/certhigh/certhigh_certhi/certhtml.o \
    nss/lib/certhigh/certhigh_certhi/certreq.o \
    nss/lib/certhigh/certhigh_certhi/certvfy.o \
    nss/lib/certhigh/certhigh_certhi/certvfypkix.o \
    nss/lib/certhigh/certhigh_certhi/crlv2.o \
    nss/lib/certhigh/certhigh_certhi/ocsp.o \
    nss/lib/certhigh/certhigh_certhi/ocspsig.o \
    nss/lib/certhigh/certhigh_certhi/xcrldist.o \
    nss/lib/cryptohi/cryptohi_cryptohi/dsautil.o \
    nss/lib/cryptohi/cryptohi_cryptohi/sechash.o \
    nss/lib/cryptohi/cryptohi_cryptohi/seckey.o \
    nss/lib/cryptohi/cryptohi_cryptohi/secsign.o \
    nss/lib/cryptohi/cryptohi_cryptohi/secvfy.o \
    nss/lib/nss/nss_nss_static/nssinit.o \
    nss/lib/nss/nss_nss_static/nssoptions.o \
    nss/lib/nss/nss_nss_static/nssver.o \
    nss/lib/nss/nss_nss_static/utilwrap.o \
    nss/lib/base/base_nssb/arena.o \
    nss/lib/base/base_nssb/error.o \
    nss/lib/base/base_nssb/errorval.o \
    nss/lib/base/base_nssb/hash.o \
    nss/lib/base/base_nssb/hashops.o \
    nss/lib/base/base_nssb/item.o \
    nss/lib/base/base_nssb/libc.o \
    nss/lib/base/base_nssb/list.o \
    nss/lib/base/base_nssb/tracker.o \
    nss/lib/base/base_nssb/utf8.o \
    nss/lib/dev/dev_nssdev/ckhelper.o \
    nss/lib/dev/dev_nssdev/devslot.o \
    nss/lib/dev/dev_nssdev/devtoken.o \
    nss/lib/dev/dev_nssdev/devutil.o \
    nss/lib/pki/pki_nsspki/certdecode.o \
    nss/lib/pki/pki_nsspki/certificate.o \
    nss/lib/pki/pki_nsspki/cryptocontext.o \
    nss/lib/pki/pki_nsspki/pki3hack.o \
    nss/lib/pki/pki_nsspki/pkibase.o \
    nss/lib/pki/pki_nsspki/pkistore.o \
    nss/lib/pki/pki_nsspki/tdcache.o \
    nss/lib/pki/pki_nsspki/trustdomain.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/dev3hack.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11akey.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11auth.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11cert.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11cxt.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11err.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11hpke.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11kea.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11list.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11load.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11mech.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11merge.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11nobj.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11obj.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11pars.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11pbe.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11pk12.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11pqg.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11sdr.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11skey.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11slot.o \
    nss/lib/pk11wrap/pk11wrap_pk11wrap/pk11util.o \
    nss/lib/util/util_nssutil/derdec.o \
    nss/lib/util/util_nssutil/derenc.o \
    nss/lib/util/util_nssutil/dersubr.o \
    nss/lib/util/util_nssutil/dertime.o \
    nss/lib/util/util_nssutil/errstrs.o \
    nss/lib/util/util_nssutil/nssb64d.o \
    nss/lib/util/util_nssutil/nssb64e.o \
    nss/lib/util/util_nssutil/nsshash.o \
    nss/lib/util/util_nssutil/nssrwlk.o \
    nss/lib/util/util_nssutil/oidstring.o \
    nss/lib/util/util_nssutil/pkcs11uri.o \
    nss/lib/util/util_nssutil/pkcs1sig.o \
    nss/lib/util/util_nssutil/portreg.o \
    nss/lib/util/util_nssutil/quickder.o \
    nss/lib/util/util_nssutil/secalgid.o \
    nss/lib/util/util_nssutil/secasn1d.o \
    nss/lib/util/util_nssutil/secasn1e.o \
    nss/lib/util/util_nssutil/secasn1u.o \
    nss/lib/util/util_nssutil/secdig.o \
    nss/lib/util/util_nssutil/secitem.o \
    nss/lib/util/util_nssutil/secload.o \
    nss/lib/util/util_nssutil/secoid.o \
    nss/lib/util/util_nssutil/secport.o \
    nss/lib/util/util_nssutil/sectime.o \
    nss/lib/util/util_nssutil/templates.o \
    nss/lib/util/util_nssutil/utf8.o \
    nss/lib/util/util_nssutil/utilmod.o \
    nss/lib/util/util_nssutil/utilpars.o \
    ../config/external/nspr/libc/base64.o \
    ../config/external/nspr/libc/plerror.o \
    ../config/external/nspr/libc/plgetopt.o \
    ../config/external/nspr/libc/strcase.o \
    ../config/external/nspr/libc/strcat.o \
    ../config/external/nspr/libc/strchr.o \
    ../config/external/nspr/libc/strcmp.o \
    ../config/external/nspr/libc/strcpy.o \
    ../config/external/nspr/libc/strdup.o \
    ../config/external/nspr/libc/strlen.o \
    ../config/external/nspr/libc/strpbrk.o \
    ../config/external/nspr/libc/strstr.o \
    ../config/external/nspr/libc/strtok.o \
    ../config/external/nspr/ds/plarena.o \
    ../config/external/nspr/ds/plhash.o \
    nss/lib/pkcs12/pkcs12_pkcs12/p12d.o \
    nss/lib/pkcs12/pkcs12_pkcs12/p12e.o \
    nss/lib/pkcs12/pkcs12_pkcs12/p12local.o \
    nss/lib/pkcs12/pkcs12_pkcs12/p12plcy.o \
    nss/lib/pkcs12/pkcs12_pkcs12/p12tmpl.o \
    nss/lib/pkcs7/pkcs7_pkcs7/certread.o \
    nss/lib/pkcs7/pkcs7_pkcs7/p7common.o \
    nss/lib/pkcs7/pkcs7_pkcs7/p7create.o \
    nss/lib/pkcs7/pkcs7_pkcs7/p7decode.o \
    nss/lib/pkcs7/pkcs7_pkcs7/p7encode.o \
    nss/lib/pkcs7/pkcs7_pkcs7/p7local.o \
    nss/lib/pkcs7/pkcs7_pkcs7/secmime.o \
    nss/lib/smime/smime_smime/cmsarray.o \
    nss/lib/smime/smime_smime/cmsasn1.o \
    nss/lib/smime/smime_smime/cmsattr.o \
    nss/lib/smime/smime_smime/cmsauthenvdata.o \
    nss/lib/smime/smime_smime/cmscinfo.o \
    nss/lib/smime/smime_smime/cmscipher.o \
    nss/lib/smime/smime_smime/cmsdecode.o \
    nss/lib/smime/smime_smime/cmsdigdata.o \
    nss/lib/smime/smime_smime/cmsdigest.o \
    nss/lib/smime/smime_smime/cmsencdata.o \
    nss/lib/smime/smime_smime/cmsencode.o \
    nss/lib/smime/smime_smime/cmsenvdata.o \
    nss/lib/smime/smime_smime/cmsmessage.o \
    nss/lib/smime/smime_smime/cmspubkey.o \
    nss/lib/smime/smime_smime/cmsrecinfo.o \
    nss/lib/smime/smime_smime/cmsreclist.o \
    nss/lib/smime/smime_smime/cmssigdata.o \
    nss/lib/smime/smime_smime/cmssiginfo.o \
    nss/lib/smime/smime_smime/cmsudf.o \
    nss/lib/smime/smime_smime/cmsutil.o \
    nss/lib/smime/smime_smime/smimeutil.o \
    nss/lib/smime/smime_smime/smimever.o \
    nss/lib/ssl/ssl_ssl/authcert.o \
    nss/lib/ssl/ssl_ssl/cmpcert.o \
    nss/lib/ssl/ssl_ssl/dtls13con.o \
    nss/lib/ssl/ssl_ssl/dtlscon.o \
    nss/lib/ssl/ssl_ssl/prelib.o \
    nss/lib/ssl/ssl_ssl/selfencrypt.o \
    nss/lib/ssl/ssl_ssl/ssl3con.o \
    nss/lib/ssl/ssl_ssl/ssl3ecc.o \
    nss/lib/ssl/ssl_ssl/ssl3ext.o \
    nss/lib/ssl/ssl_ssl/ssl3exthandle.o \
    nss/lib/ssl/ssl_ssl/ssl3gthr.o \
    nss/lib/ssl/ssl_ssl/sslauth.o \
    nss/lib/ssl/ssl_ssl/sslbloom.o \
    nss/lib/ssl/ssl_ssl/sslcert.o \
    nss/lib/ssl/ssl_ssl/sslcon.o \
    nss/lib/ssl/ssl_ssl/ssldef.o \
    nss/lib/ssl/ssl_ssl/sslencode.o \
    nss/lib/ssl/ssl_ssl/sslenum.o \
    nss/lib/ssl/ssl_ssl/sslerr.o \
    nss/lib/ssl/ssl_ssl/sslerrstrs.o \
    nss/lib/ssl/ssl_ssl/sslgrp.o \
    nss/lib/ssl/ssl_ssl/sslinfo.o \
    nss/lib/ssl/ssl_ssl/sslinit.o \
    nss/lib/ssl/ssl_ssl/sslmutex.o \
    nss/lib/ssl/ssl_ssl/sslnonce.o \
    nss/lib/ssl/ssl_ssl/sslprimitive.o \
    nss/lib/ssl/ssl_ssl/sslreveal.o \
    nss/lib/ssl/ssl_ssl/sslsecur.o \
    nss/lib/ssl/ssl_ssl/sslsnce.o \
    nss/lib/ssl/ssl_ssl/sslsock.o \
    nss/lib/ssl/ssl_ssl/sslspec.o \
    nss/lib/ssl/ssl_ssl/ssltrace.o \
    nss/lib/ssl/ssl_ssl/sslver.o \
    nss/lib/ssl/ssl_ssl/tls13con.o \
    nss/lib/ssl/ssl_ssl/tls13ech.o \
    nss/lib/ssl/ssl_ssl/tls13echv.o \
    nss/lib/ssl/ssl_ssl/tls13exthandle.o \
    nss/lib/ssl/ssl_ssl/tls13hashstate.o \
    nss/lib/ssl/ssl_ssl/tls13hkdf.o \
    nss/lib/ssl/ssl_ssl/tls13psk.o \
    nss/lib/ssl/ssl_ssl/tls13replay.o \
    nss/lib/ssl/ssl_ssl/tls13signature.o \
    nss/lib/ssl/ssl_ssl/tls13subcerts.o \
    nss/lib/ssl/ssl_ssl/unix_err.o \
    nss/lib/ssl/ssl_ssl/mozpkixwrappers.o
$(DEPTH)/dist/bin/libnss3.so: libnss3.so.symbols
SHARED_LIBS += $(DEPTH)/dist/bin/libmozglue.so
STATIC_LIBS += nss/lib/mozpkix/mozpkix_mozpkix_ssl/libmozpkix_ssl.a
STATIC_LIBS += $(DEPTH)/build/pure_virtual/libpure_virtual.a
OS_LIBS += -ldl
OS_LIBS += -lm
OS_LIBS += -llog
OS_LIBS += -Wl,--as-needed
OS_LIBS += -static-libstdc++
DEFINES += -DMOZ_HAS_MOZGLUE
COMPUTED_CFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DMOZ_HAS_MOZGLUE -I/root/fdroid/build/srclib/MozFennec/security -I/root/fdroid/build/srclib/MozFennec/obj/security -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wclass-varargs -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Winvalid-utf8 -Wstring-conversion -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Werror=implicit-function-declaration -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CMFLAGS += -x objective-c -fobjc-exceptions
COMPUTED_CMMFLAGS += -x objective-c++ -fobjc-exceptions
COMPUTED_CXXFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DMOZ_HAS_MOZGLUE -I/root/fdroid/build/srclib/MozFennec/security -I/root/fdroid/build/srclib/MozFennec/obj/security -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wimplicit-int-enum-cast -Woctal-prefix-extension -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wno-invalid-offsetof -Wclass-varargs -Wempty-init-stmt -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Wno-deprecated-anon-enum-enum-conversion -Wno-deprecated-enum-enum-conversion -Wdeprecated-literal-operator -Winvalid-utf8 -Wcomma -Wimplicit-fallthrough -Wstring-conversion -Wno-inline-new-delete -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-vla-cxx-extension -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CXX_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
COMPUTED_C_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
