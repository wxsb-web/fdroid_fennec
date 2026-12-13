# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1 -DHAVE_AV_CONFIG_H
DIRS := aarch64
LOCAL_INCLUDES += -I$(topsrcdir)/media/ffvpx
include $(topsrcdir)/config/AB_rCD.mk
PRE_COMPILE_TARGETS += $(MDDEPDIR)/libmozavutil.so.symbols.stub
libmozavutil.so.symbols: $(MDDEPDIR)/libmozavutil.so.symbols.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/libmozavutil.so.symbols.pp
$(MDDEPDIR)/libmozavutil.so.symbols.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py $(srcdir)/avutil.symbols backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate libmozavutil.so.symbols,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py generate_symbols_file libmozavutil.so.symbols $(MDDEPDIR)/libmozavutil.so.symbols.pp $(MDDEPDIR)/libmozavutil.so.symbols.stub $(srcdir)/avutil.symbols -DNDEBUG=1 -DTRIMMED=1 -DHAVE_AV_CONFIG_H)
	@$(TOUCH) $@

CSRCS += $(srcdir)/adler32.c
CSRCS += $(srcdir)/avsscanf.c
CSRCS += $(srcdir)/avstring.c
CSRCS += $(srcdir)/base64.c
CSRCS += $(srcdir)/bprint.c
CSRCS += $(srcdir)/buffer.c
CSRCS += $(srcdir)/channel_layout.c
CSRCS += $(srcdir)/container_fifo.c
CSRCS += $(srcdir)/cpu.c
CSRCS += $(srcdir)/crc.c
CSRCS += $(srcdir)/dict.c
CSRCS += $(srcdir)/display.c
CSRCS += $(srcdir)/error.c
CSRCS += $(srcdir)/eval.c
CSRCS += $(srcdir)/fifo.c
CSRCS += $(srcdir)/file_open.c
CSRCS += $(srcdir)/film_grain_params.c
CSRCS += $(srcdir)/fixed_dsp.c
CSRCS += $(srcdir)/float_dsp.c
CSRCS += $(srcdir)/float_scalarproduct.c
CSRCS += $(srcdir)/frame.c
CSRCS += $(srcdir)/hdr_dynamic_metadata.c
CSRCS += $(srcdir)/hdr_dynamic_vivid_metadata.c
CSRCS += $(srcdir)/hwcontext.c
CSRCS += $(srcdir)/hwcontext_mediacodec.c
CSRCS += $(srcdir)/imgutils.c
CSRCS += $(srcdir)/integer.c
CSRCS += $(srcdir)/intmath.c
CSRCS += $(srcdir)/lls.c
CSRCS += $(srcdir)/log.c
CSRCS += $(srcdir)/log2_tab.c
CSRCS += $(srcdir)/mastering_display_metadata.c
CSRCS += $(srcdir)/mathematics.c
CSRCS += $(srcdir)/mem.c
CSRCS += $(srcdir)/opt.c
CSRCS += $(srcdir)/parseutils.c
CSRCS += $(srcdir)/pixdesc.c
CSRCS += $(srcdir)/pixelutils.c
CSRCS += $(srcdir)/rational.c
CSRCS += $(srcdir)/refstruct.c
CSRCS += $(srcdir)/reverse.c
CSRCS += $(srcdir)/samplefmt.c
CSRCS += $(srcdir)/side_data.c
CSRCS += $(srcdir)/slicethread.c
CSRCS += $(srcdir)/threadmessage.c
CSRCS += $(srcdir)/time.c
CSRCS += $(srcdir)/timecode.c
CSRCS += $(srcdir)/timecode_internal.c
CSRCS += $(srcdir)/tx.c
CSRCS += $(srcdir)/tx_double.c
CSRCS += $(srcdir)/tx_float.c
CSRCS += $(srcdir)/tx_int32.c
CSRCS += $(srcdir)/utils.c
CSRCS += $(srcdir)/video_enc_params.c
COMPUTED_LDFLAGS += --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -Wl,--icf=safe -Wl,--build-id=sha1 -Wl,-z,noexecstack -Wl,-z,text -Wl,-z,relro -Wl,-z,now -Wl,-z,nocopyreloc -fuse-ld=lld -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android/26 -fstack-protector-strong -fstack-clash-protection -Wl,-rpath-link,/root/fdroid/build/srclib/MozFennec/obj/dist/bin
LIBRARY_NAME := mozavutil
FORCE_SHARED_LIB := 1
IMPORT_LIBRARY := $(DEPTH)/dist/bin/libmozavutil.so
SHARED_LIBRARY := $(DEPTH)/dist/bin/libmozavutil.so
DUMP_SYMS_TARGETS += $(DEPTH)/dist/bin/libmozavutil.so
EXTRA_DSO_LDOPTS += -Wl,-h,libmozavutil.so
EXTRA_DSO_LDOPTS += -Wl,--version-script,libmozavutil.so.symbols
LIB_IS_C_ONLY := 1
libmozavutil.so_OBJS := -Wl,@/root/fdroid/build/srclib/MozFennec/obj/media/ffvpx/libavutil/libmozavutil_so.list
$(DEPTH)/dist/bin/libmozavutil.so: libmozavutil_so.list
$(DEPTH)/dist/bin/libmozavutil.so: adler32.o \
    avsscanf.o \
    avstring.o \
    base64.o \
    bprint.o \
    buffer.o \
    channel_layout.o \
    container_fifo.o \
    cpu.o \
    crc.o \
    dict.o \
    display.o \
    error.o \
    eval.o \
    fifo.o \
    file_open.o \
    film_grain_params.o \
    fixed_dsp.o \
    float_dsp.o \
    float_scalarproduct.o \
    frame.o \
    hdr_dynamic_metadata.o \
    hdr_dynamic_vivid_metadata.o \
    hwcontext.o \
    hwcontext_mediacodec.o \
    imgutils.o \
    integer.o \
    intmath.o \
    lls.o \
    log.o \
    log2_tab.o \
    mastering_display_metadata.o \
    mathematics.o \
    mem.o \
    opt.o \
    parseutils.o \
    pixdesc.o \
    pixelutils.o \
    rational.o \
    refstruct.o \
    reverse.o \
    samplefmt.o \
    side_data.o \
    slicethread.o \
    threadmessage.o \
    time.o \
    timecode.o \
    timecode_internal.o \
    tx.o \
    tx_double.o \
    tx_float.o \
    tx_int32.o \
    utils.o \
    video_enc_params.o \
    aarch64/cpu.o \
    aarch64/float_dsp_init.o \
    aarch64/tx_float_init.o \
    aarch64/float_dsp_neon.o \
    aarch64/tx_float_neon.o
$(DEPTH)/dist/bin/libmozavutil.so: libmozavutil.so.symbols
SHARED_LIBS += $(DEPTH)/dist/bin/libgkcodecs.so
OS_LIBS += -llog
OS_LIBS += -lm
OS_LIBS += -landroid
COMPUTED_CFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DHAVE_AV_CONFIG_H -I/root/fdroid/build/srclib/MozFennec/media/ffvpx/libavutil -I/root/fdroid/build/srclib/MozFennec/obj/media/ffvpx/libavutil -I/root/fdroid/build/srclib/MozFennec/media/ffvpx -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wclass-varargs -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Winvalid-utf8 -Wstring-conversion -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Werror=implicit-function-declaration -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-unknown-warning-option -Wno-character-conversion -Wno-parentheses -Wno-pointer-sign -Wno-sign-compare -Wno-switch -Wno-type-limits -Wno-unused-function -Wno-deprecated-declarations -Wno-absolute-value -Wno-incompatible-pointer-types -Wno-string-conversion -Wno-visibility -include libavutil_visibility.h -fno-strict-aliasing -ffp-contract=off
COMPUTED_CMFLAGS += -x objective-c -fobjc-exceptions
COMPUTED_CMMFLAGS += -x objective-c++ -fobjc-exceptions
COMPUTED_CXXFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DHAVE_AV_CONFIG_H -I/root/fdroid/build/srclib/MozFennec/media/ffvpx/libavutil -I/root/fdroid/build/srclib/MozFennec/obj/media/ffvpx/libavutil -I/root/fdroid/build/srclib/MozFennec/media/ffvpx -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wimplicit-int-enum-cast -Woctal-prefix-extension -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wno-invalid-offsetof -Wclass-varargs -Wempty-init-stmt -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Wno-deprecated-anon-enum-enum-conversion -Wno-deprecated-enum-enum-conversion -Wdeprecated-literal-operator -Winvalid-utf8 -Wcomma -Wimplicit-fallthrough -Wstring-conversion -Wno-inline-new-delete -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-vla-cxx-extension -Wno-unknown-warning-option -Wno-character-conversion -Wsometimes-uninitialized -Wunreachable-code-return -Wunreachable-code -Wunused-const-variable -fno-strict-aliasing -ffp-contract=off
COMPUTED_CXX_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
COMPUTED_C_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
