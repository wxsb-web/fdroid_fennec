# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1
include $(topsrcdir)/config/AB_rCD.mk
PRE_COMPILE_TARGETS += $(MDDEPDIR)/megazord.rsp.stub
megazord.rsp: $(MDDEPDIR)/megazord.rsp.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/megazord.rsp.pp
$(MDDEPDIR)/megazord.rsp.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_archive_symbols.py $(DEPTH)/aarch64-linux-android/release-megazord/libmegazord.a $(topsrcdir)/toolkit/components/uniffi-bindgen-gecko-js/megazord.symbols backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate megazord.rsp,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_archive_symbols.py main megazord.rsp $(MDDEPDIR)/megazord.rsp.pp $(MDDEPDIR)/megazord.rsp.stub $(DEPTH)/aarch64-linux-android/release-megazord/libmegazord.a $(topsrcdir)/toolkit/components/uniffi-bindgen-gecko-js/megazord.symbols --format=elf)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/libmegazord.so.symbols.stub
libmegazord.so.symbols: $(MDDEPDIR)/libmegazord.so.symbols.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/libmegazord.so.symbols.pp
$(MDDEPDIR)/libmegazord.so.symbols.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py $(topsrcdir)/toolkit/components/uniffi-bindgen-gecko-js/megazord.symbols backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate libmegazord.so.symbols,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py generate_symbols_file libmegazord.so.symbols $(MDDEPDIR)/libmegazord.so.symbols.pp $(MDDEPDIR)/libmegazord.so.symbols.stub $(topsrcdir)/toolkit/components/uniffi-bindgen-gecko-js/megazord.symbols -DNDEBUG=1 -DTRIMMED=1)
	@$(TOUCH) $@

COMPUTED_LDFLAGS += --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -Wl,--icf=safe -Wl,--build-id=sha1 -Wl,-z,noexecstack -Wl,-z,text -Wl,-z,relro -Wl,-z,now -Wl,-z,nocopyreloc -fuse-ld=lld -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android/26 -fstack-protector-strong -fstack-clash-protection -Wl,@megazord.rsp -Wl,-rpath-link,/root/fdroid/build/srclib/MozFennec/obj/dist/bin
LIBRARY_NAME := megazord-so
FORCE_SHARED_LIB := 1
IMPORT_LIBRARY := $(DEPTH)/dist/bin/libmegazord.so
SHARED_LIBRARY := $(DEPTH)/dist/bin/libmegazord.so
DUMP_SYMS_TARGETS += $(DEPTH)/dist/bin/libmegazord.so
EXTRA_DSO_LDOPTS += -Wl,-h,libmegazord.so
EXTRA_DSO_LDOPTS += -Wl,--version-script,libmegazord.so.symbols
libmegazord.so_OBJS := -Wl,@/root/fdroid/build/srclib/MozFennec/obj/third_party/application-services/megazords/fenix-dylib/libmegazord_so.list
$(DEPTH)/dist/bin/libmegazord.so: libmegazord_so.list
$(DEPTH)/dist/bin/libmegazord.so: ../../../../security/nss/lib/mozpkix/mozpkix_mozpkix/pkixbuild.o \
    ../../../../security/nss/lib/mozpkix/mozpkix_mozpkix/pkixc.o \
    ../../../../security/nss/lib/mozpkix/mozpkix_mozpkix/pkixcert.o \
    ../../../../security/nss/lib/mozpkix/mozpkix_mozpkix/pkixcheck.o \
    ../../../../security/nss/lib/mozpkix/mozpkix_mozpkix/pkixder.o \
    ../../../../security/nss/lib/mozpkix/mozpkix_mozpkix/pkixnames.o \
    ../../../../security/nss/lib/mozpkix/mozpkix_mozpkix/pkixnss.o \
    ../../../../security/nss/lib/mozpkix/mozpkix_mozpkix/pkixocsp.o \
    ../../../../security/nss/lib/mozpkix/mozpkix_mozpkix/pkixresult.o \
    ../../../../security/nss/lib/mozpkix/mozpkix_mozpkix/pkixtime.o \
    ../../../../security/nss/lib/mozpkix/mozpkix_mozpkix/pkixverify.o
$(DEPTH)/dist/bin/libmegazord.so: libmegazord.so.symbols
$(DEPTH)/dist/bin/libmegazord.so: megazord.rsp
SHARED_LIBS += $(DEPTH)/dist/bin/libmozglue.so
SHARED_LIBS += $(DEPTH)/dist/bin/libnss3.so
SHARED_LIBS += $(DEPTH)/dist/bin/libfreebl3.so
SHARED_LIBS += $(DEPTH)/dist/bin/libsoftokn3.so
STATIC_LIBS += $(DEPTH)/build/pure_virtual/libpure_virtual.a
STATIC_LIBS += $(DEPTH)/aarch64-linux-android/release-megazord/libmegazord.a
OS_LIBS += -llog
OS_LIBS += -static-libstdc++
COMPUTED_CFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -I/root/fdroid/build/srclib/MozFennec/third_party/application-services/megazords/fenix-dylib -I/root/fdroid/build/srclib/MozFennec/obj/third_party/application-services/megazords/fenix-dylib -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wclass-varargs -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Winvalid-utf8 -Wstring-conversion -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Werror=implicit-function-declaration -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CMFLAGS += -x objective-c -fobjc-exceptions
COMPUTED_CMMFLAGS += -x objective-c++ -fobjc-exceptions
COMPUTED_CXXFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -I/root/fdroid/build/srclib/MozFennec/third_party/application-services/megazords/fenix-dylib -I/root/fdroid/build/srclib/MozFennec/obj/third_party/application-services/megazords/fenix-dylib -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wimplicit-int-enum-cast -Woctal-prefix-extension -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wno-invalid-offsetof -Wclass-varargs -Wempty-init-stmt -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Wno-deprecated-anon-enum-enum-conversion -Wno-deprecated-enum-enum-conversion -Wdeprecated-literal-operator -Winvalid-utf8 -Wcomma -Wimplicit-fallthrough -Wstring-conversion -Wno-inline-new-delete -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-vla-cxx-extension -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CXX_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
COMPUTED_C_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
