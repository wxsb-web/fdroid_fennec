# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1 -DHAVE_AV_CONFIG_H
DIRS := aarch64 bsf
LOCAL_INCLUDES += -I$(topsrcdir)/modules/fdlibm/inexact-math-override
LOCAL_INCLUDES += -I$(topsrcdir)/media/libopus/include
LOCAL_INCLUDES += -I$(topsrcdir)/media/libvorbis
LOCAL_INCLUDES += -I$(topsrcdir)/media/libvpx
LOCAL_INCLUDES += -I$(topsrcdir)/media/ffvpx
include $(topsrcdir)/config/AB_rCD.mk
PRE_COMPILE_TARGETS += $(MDDEPDIR)/libmozavcodec.so.symbols.stub
libmozavcodec.so.symbols: $(MDDEPDIR)/libmozavcodec.so.symbols.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/libmozavcodec.so.symbols.pp
$(MDDEPDIR)/libmozavcodec.so.symbols.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py $(srcdir)/avcodec.symbols backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate libmozavcodec.so.symbols,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py generate_symbols_file libmozavcodec.so.symbols $(MDDEPDIR)/libmozavcodec.so.symbols.pp $(MDDEPDIR)/libmozavcodec.so.symbols.stub $(srcdir)/avcodec.symbols -DNDEBUG=1 -DTRIMMED=1 -DHAVE_AV_CONFIG_H)
	@$(TOUCH) $@

CSRCS += $(srcdir)/adts_header.c
CSRCS += $(srcdir)/adts_parser.c
CSRCS += $(srcdir)/allcodecs.c
CSRCS += $(srcdir)/aom_film_grain.c
CSRCS += $(srcdir)/atsc_a53.c
CSRCS += $(srcdir)/audio_frame_queue.c
CSRCS += $(srcdir)/av1_parse.c
CSRCS += $(srcdir)/av1dec.c
CSRCS += $(srcdir)/avcodec.c
CSRCS += $(srcdir)/avdct.c
CSRCS += $(srcdir)/bitstream.c
CSRCS += $(srcdir)/bitstream_filters.c
CSRCS += $(srcdir)/bsf.c
CSRCS += $(srcdir)/cbs.c
CSRCS += $(srcdir)/cbs_av1.c
CSRCS += $(srcdir)/cbs_vp9.c
CSRCS += $(srcdir)/codec_desc.c
CSRCS += $(srcdir)/codec_par.c
CSRCS += $(srcdir)/dct32_fixed.c
CSRCS += $(srcdir)/dct32_float.c
CSRCS += $(srcdir)/decode.c
CSRCS += $(srcdir)/dynamic_hdr_vivid.c
CSRCS += $(srcdir)/encode.c
CSRCS += $(srcdir)/exif.c
CSRCS += $(srcdir)/faandct.c
CSRCS += $(srcdir)/faanidct.c
CSRCS += $(srcdir)/fdctdsp.c
CSRCS += $(srcdir)/fffjni.c
CSRCS += $(srcdir)/ffjni.c
CSRCS += $(srcdir)/flac.c
CSRCS += $(srcdir)/flacdata.c
CSRCS += $(srcdir)/flacdec.c
CSRCS += $(srcdir)/flacdsp.c
CSRCS += $(srcdir)/get_buffer.c
CSRCS += $(srcdir)/golomb.c
CSRCS += $(srcdir)/h264pred.c
CSRCS += $(srcdir)/idctdsp.c
CSRCS += $(srcdir)/imgconvert.c
CSRCS += $(srcdir)/itut35.c
CSRCS += $(srcdir)/jfdctfst.c
CSRCS += $(srcdir)/jfdctint.c
CSRCS += $(srcdir)/jrevdct.c
CSRCS += $(srcdir)/libaom.c
CSRCS += $(srcdir)/libaomenc.c
CSRCS += $(srcdir)/libdav1d.c
CSRCS += $(srcdir)/libopus.c
CSRCS += $(srcdir)/libopusdec.c
CSRCS += $(srcdir)/libopusenc.c
CSRCS += $(srcdir)/libvorbisdec.c
CSRCS += $(srcdir)/libvorbisenc.c
CSRCS += $(srcdir)/libvpxdec.c
CSRCS += $(srcdir)/libvpxenc.c
CSRCS += $(srcdir)/log2_tab.c
CSRCS += $(srcdir)/mathtables.c
CSRCS += $(srcdir)/mediacodec.c
CSRCS += $(srcdir)/mediacodec_surface.c
CSRCS += $(srcdir)/mediacodec_sw_buffer.c
CSRCS += $(srcdir)/mediacodec_wrapper.c
CSRCS += $(srcdir)/mediacodecdec.c
CSRCS += $(srcdir)/mediacodecdec_common.c
CSRCS += $(srcdir)/mediacodecenc.c
CSRCS += $(srcdir)/mpeg4audio.c
CSRCS += $(srcdir)/mpeg4audio_sample_rates.c
CSRCS += $(srcdir)/mpegaudio.c
CSRCS += $(srcdir)/mpegaudiodata.c
CSRCS += $(srcdir)/mpegaudiodec_common.c
CSRCS += $(srcdir)/mpegaudiodec_fixed.c
CSRCS += $(srcdir)/mpegaudiodecheader.c
CSRCS += $(srcdir)/mpegaudiodsp.c
CSRCS += $(srcdir)/mpegaudiodsp_data.c
CSRCS += $(srcdir)/mpegaudiodsp_fixed.c
CSRCS += $(srcdir)/mpegaudiodsp_float.c
CSRCS += $(srcdir)/mpegaudiotabs.c
CSRCS += $(srcdir)/options.c
CSRCS += $(srcdir)/packet.c
CSRCS += $(srcdir)/parser.c
CSRCS += $(srcdir)/parsers.c
CSRCS += $(srcdir)/pcm.c
CSRCS += $(srcdir)/profiles.c
CSRCS += $(srcdir)/pthread.c
CSRCS += $(srcdir)/pthread_frame.c
CSRCS += $(srcdir)/pthread_slice.c
CSRCS += $(srcdir)/qsv_api.c
CSRCS += $(srcdir)/raw.c
CSRCS += $(srcdir)/reverse.c
CSRCS += $(srcdir)/simple_idct.c
CSRCS += $(srcdir)/threadprogress.c
CSRCS += $(srcdir)/tiff_common.c
CSRCS += $(srcdir)/utils.c
CSRCS += $(srcdir)/version.c
CSRCS += $(srcdir)/videodsp.c
CSRCS += $(srcdir)/vlc.c
CSRCS += $(srcdir)/vorbis_data.c
CSRCS += $(srcdir)/vorbis_parser.c
CSRCS += $(srcdir)/vp8.c
CSRCS += $(srcdir)/vp8_parser.c
CSRCS += $(srcdir)/vp8data.c
CSRCS += $(srcdir)/vp8dsp.c
CSRCS += $(srcdir)/vp9.c
CSRCS += $(srcdir)/vp9_parser.c
CSRCS += $(srcdir)/vp9block.c
CSRCS += $(srcdir)/vp9data.c
CSRCS += $(srcdir)/vp9dsp.c
CSRCS += $(srcdir)/vp9dsp_10bpp.c
CSRCS += $(srcdir)/vp9dsp_12bpp.c
CSRCS += $(srcdir)/vp9dsp_8bpp.c
CSRCS += $(srcdir)/vp9lpf.c
CSRCS += $(srcdir)/vp9mvs.c
CSRCS += $(srcdir)/vp9prob.c
CSRCS += $(srcdir)/vp9recon.c
CSRCS += $(srcdir)/vpx_rac.c
CSRCS += $(srcdir)/xiph.c
COMPUTED_LDFLAGS += --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -Wl,--icf=safe -Wl,--build-id=sha1 -Wl,-z,noexecstack -Wl,-z,text -Wl,-z,relro -Wl,-z,now -Wl,-z,nocopyreloc -fuse-ld=lld -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android/26 -fstack-protector-strong -fstack-clash-protection -Wl,-rpath-link,/root/fdroid/build/srclib/MozFennec/obj/dist/bin
LIBRARY_NAME := mozavcodec
FORCE_SHARED_LIB := 1
IMPORT_LIBRARY := $(DEPTH)/dist/bin/libmozavcodec.so
SHARED_LIBRARY := $(DEPTH)/dist/bin/libmozavcodec.so
DUMP_SYMS_TARGETS += $(DEPTH)/dist/bin/libmozavcodec.so
EXTRA_DSO_LDOPTS += -Wl,-h,libmozavcodec.so
EXTRA_DSO_LDOPTS += -Wl,--version-script,libmozavcodec.so.symbols
libmozavcodec.so_OBJS := -Wl,@/root/fdroid/build/srclib/MozFennec/obj/media/ffvpx/libavcodec/libmozavcodec_so.list
$(DEPTH)/dist/bin/libmozavcodec.so: libmozavcodec_so.list
$(DEPTH)/dist/bin/libmozavcodec.so: adts_header.o \
    adts_parser.o \
    allcodecs.o \
    aom_film_grain.o \
    atsc_a53.o \
    audio_frame_queue.o \
    av1_parse.o \
    av1dec.o \
    avcodec.o \
    avdct.o \
    bitstream.o \
    bitstream_filters.o \
    bsf.o \
    cbs.o \
    cbs_av1.o \
    cbs_vp9.o \
    codec_desc.o \
    codec_par.o \
    dct32_fixed.o \
    dct32_float.o \
    decode.o \
    dynamic_hdr_vivid.o \
    encode.o \
    exif.o \
    faandct.o \
    faanidct.o \
    fdctdsp.o \
    fffjni.o \
    ffjni.o \
    flac.o \
    flacdata.o \
    flacdec.o \
    flacdsp.o \
    get_buffer.o \
    golomb.o \
    h264pred.o \
    idctdsp.o \
    imgconvert.o \
    itut35.o \
    jfdctfst.o \
    jfdctint.o \
    jrevdct.o \
    libaom.o \
    libaomenc.o \
    libdav1d.o \
    libopus.o \
    libopusdec.o \
    libopusenc.o \
    libvorbisdec.o \
    libvorbisenc.o \
    libvpxdec.o \
    libvpxenc.o \
    log2_tab.o \
    mathtables.o \
    mediacodec.o \
    mediacodec_surface.o \
    mediacodec_sw_buffer.o \
    mediacodec_wrapper.o \
    mediacodecdec.o \
    mediacodecdec_common.o \
    mediacodecenc.o \
    mpeg4audio.o \
    mpeg4audio_sample_rates.o \
    mpegaudio.o \
    mpegaudiodata.o \
    mpegaudiodec_common.o \
    mpegaudiodec_fixed.o \
    mpegaudiodecheader.o \
    mpegaudiodsp.o \
    mpegaudiodsp_data.o \
    mpegaudiodsp_fixed.o \
    mpegaudiodsp_float.o \
    mpegaudiotabs.o \
    options.o \
    packet.o \
    parser.o \
    parsers.o \
    pcm.o \
    profiles.o \
    pthread.o \
    pthread_frame.o \
    pthread_slice.o \
    qsv_api.o \
    raw.o \
    reverse.o \
    simple_idct.o \
    threadprogress.o \
    tiff_common.o \
    utils.o \
    version.o \
    videodsp.o \
    vlc.o \
    vorbis_data.o \
    vorbis_parser.o \
    vp8.o \
    vp8_parser.o \
    vp8data.o \
    vp8dsp.o \
    vp9.o \
    vp9_parser.o \
    vp9block.o \
    vp9data.o \
    vp9dsp.o \
    vp9dsp_10bpp.o \
    vp9dsp_12bpp.o \
    vp9dsp_8bpp.o \
    vp9lpf.o \
    vp9mvs.o \
    vp9prob.o \
    vp9recon.o \
    vpx_rac.o \
    xiph.o \
    aarch64/fdctdsp_init_aarch64.o \
    aarch64/h264chroma_init_aarch64.o \
    aarch64/h264dsp_init_aarch64.o \
    aarch64/h264pred_init.o \
    aarch64/hpeldsp_init_aarch64.o \
    aarch64/idctdsp_init_aarch64.o \
    aarch64/mpegaudiodsp_init.o \
    aarch64/videodsp_init.o \
    aarch64/vp8dsp_init_aarch64.o \
    aarch64/vp9dsp_init_10bpp_aarch64.o \
    aarch64/vp9dsp_init_12bpp_aarch64.o \
    aarch64/vp9dsp_init_aarch64.o \
    aarch64/fdctdsp_neon.o \
    aarch64/h264cmc_neon.o \
    aarch64/h264dsp_neon.o \
    aarch64/h264idct_neon.o \
    aarch64/h264pred_neon.o \
    aarch64/hpeldsp_neon.o \
    aarch64/idctdsp_neon.o \
    aarch64/mpegaudiodsp_neon.o \
    aarch64/neon.o \
    aarch64/simple_idct_neon.o \
    aarch64/videodsp.o \
    aarch64/vp8dsp_neon.o \
    aarch64/vp9itxfm_16bpp_neon.o \
    aarch64/vp9itxfm_neon.o \
    aarch64/vp9lpf_16bpp_neon.o \
    aarch64/vp9lpf_neon.o \
    aarch64/vp9mc_16bpp_neon.o \
    aarch64/vp9mc_aarch64.o \
    aarch64/vp9mc_neon.o \
    bsf/aac_adtstoasc.o \
    bsf/av1_frame_split.o \
    bsf/null.o \
    bsf/vp9_superframe_split.o \
    ../../libdav1d/cdf.o \
    ../../libdav1d/cpu.o \
    ../../libdav1d/ctx.o \
    ../../libdav1d/data.o \
    ../../libdav1d/decode.o \
    ../../libdav1d/dequant_tables.o \
    ../../libdav1d/getbits.o \
    ../../libdav1d/intra_edge.o \
    ../../libdav1d/itx_1d.o \
    ../../libdav1d/lf_mask.o \
    ../../libdav1d/lib.o \
    ../../libdav1d/log.o \
    ../../libdav1d/mem.o \
    ../../libdav1d/msac.o \
    ../../libdav1d/obu.o \
    ../../libdav1d/pal.o \
    ../../libdav1d/picture.o \
    ../../libdav1d/qm.o \
    ../../libdav1d/ref.o \
    ../../libdav1d/refmvs.o \
    ../../libdav1d/scan.o \
    ../../libdav1d/tables.o \
    ../../libdav1d/thread_task.o \
    ../../libdav1d/warpmv.o \
    ../../libdav1d/wedge.o \
    ../../libdav1d/16bd_cdef_apply_tmpl.o \
    ../../libdav1d/16bd_cdef_tmpl.o \
    ../../libdav1d/16bd_fg_apply_tmpl.o \
    ../../libdav1d/16bd_filmgrain_tmpl.o \
    ../../libdav1d/16bd_ipred_prepare_tmpl.o \
    ../../libdav1d/16bd_ipred_tmpl.o \
    ../../libdav1d/16bd_itx_tmpl.o \
    ../../libdav1d/16bd_lf_apply_tmpl.o \
    ../../libdav1d/16bd_loopfilter_tmpl.o \
    ../../libdav1d/16bd_looprestoration_tmpl.o \
    ../../libdav1d/16bd_lr_apply_tmpl.o \
    ../../libdav1d/16bd_mc_tmpl.o \
    ../../libdav1d/16bd_recon_tmpl.o \
    ../../libdav1d/8bd_cdef_apply_tmpl.o \
    ../../libdav1d/8bd_cdef_tmpl.o \
    ../../libdav1d/8bd_fg_apply_tmpl.o \
    ../../libdav1d/8bd_filmgrain_tmpl.o \
    ../../libdav1d/8bd_ipred_prepare_tmpl.o \
    ../../libdav1d/8bd_ipred_tmpl.o \
    ../../libdav1d/8bd_itx_tmpl.o \
    ../../libdav1d/8bd_lf_apply_tmpl.o \
    ../../libdav1d/8bd_loopfilter_tmpl.o \
    ../../libdav1d/8bd_looprestoration_tmpl.o \
    ../../libdav1d/8bd_lr_apply_tmpl.o \
    ../../libdav1d/8bd_mc_tmpl.o \
    ../../libdav1d/8bd_recon_tmpl.o \
    ../../libdav1d/asm/cpu.o \
    ../../libdav1d/asm/cdef.o \
    ../../libdav1d/asm/cdef16.o \
    ../../libdav1d/asm/cdef_tmpl.o \
    ../../libdav1d/asm/filmgrain.o \
    ../../libdav1d/asm/filmgrain16.o \
    ../../libdav1d/asm/ipred.o \
    ../../libdav1d/asm/ipred16.o \
    ../../libdav1d/asm/itx.o \
    ../../libdav1d/asm/itx16.o \
    ../../libdav1d/asm/loopfilter.o \
    ../../libdav1d/asm/loopfilter16.o \
    ../../libdav1d/asm/looprestoration.o \
    ../../libdav1d/asm/looprestoration16.o \
    ../../libdav1d/asm/looprestoration_common.o \
    ../../libdav1d/asm/looprestoration_tmpl.o \
    ../../libdav1d/asm/mc.o \
    ../../libdav1d/asm/mc16.o \
    ../../libdav1d/asm/mc_dotprod.o \
    ../../libdav1d/asm/msac.o \
    ../../libdav1d/asm/refmvs.o \
    ../../../modules/fdlibm/src/e_acos.o \
    ../../../modules/fdlibm/src/e_acosf.o \
    ../../../modules/fdlibm/src/e_acosh.o \
    ../../../modules/fdlibm/src/e_asin.o \
    ../../../modules/fdlibm/src/e_asinf.o \
    ../../../modules/fdlibm/src/e_atan2.o \
    ../../../modules/fdlibm/src/e_atanh.o \
    ../../../modules/fdlibm/src/e_cosh.o \
    ../../../modules/fdlibm/src/e_exp.o \
    ../../../modules/fdlibm/src/e_expf.o \
    ../../../modules/fdlibm/src/e_hypot.o \
    ../../../modules/fdlibm/src/e_hypotf.o \
    ../../../modules/fdlibm/src/e_log.o \
    ../../../modules/fdlibm/src/e_log10.o \
    ../../../modules/fdlibm/src/e_log10f.o \
    ../../../modules/fdlibm/src/e_log2.o \
    ../../../modules/fdlibm/src/e_logf.o \
    ../../../modules/fdlibm/src/e_pow.o \
    ../../../modules/fdlibm/src/e_powf.o \
    ../../../modules/fdlibm/src/e_sinh.o \
    ../../../modules/fdlibm/src/k_cos.o \
    ../../../modules/fdlibm/src/k_cosf.o \
    ../../../modules/fdlibm/src/k_exp.o \
    ../../../modules/fdlibm/src/k_expf.o \
    ../../../modules/fdlibm/src/k_rem_pio2.o \
    ../../../modules/fdlibm/src/k_sin.o \
    ../../../modules/fdlibm/src/k_sinf.o \
    ../../../modules/fdlibm/src/k_tan.o \
    ../../../modules/fdlibm/src/k_tanf.o \
    ../../../modules/fdlibm/src/s_asinh.o \
    ../../../modules/fdlibm/src/s_atan.o \
    ../../../modules/fdlibm/src/s_atanf.o \
    ../../../modules/fdlibm/src/s_cbrt.o \
    ../../../modules/fdlibm/src/s_cos.o \
    ../../../modules/fdlibm/src/s_cosf.o \
    ../../../modules/fdlibm/src/s_exp2.o \
    ../../../modules/fdlibm/src/s_exp2f.o \
    ../../../modules/fdlibm/src/s_expm1.o \
    ../../../modules/fdlibm/src/s_log1p.o \
    ../../../modules/fdlibm/src/s_sin.o \
    ../../../modules/fdlibm/src/s_sinf.o \
    ../../../modules/fdlibm/src/s_tan.o \
    ../../../modules/fdlibm/src/s_tanf.o \
    ../../../modules/fdlibm/src/s_tanh.o
$(DEPTH)/dist/bin/libmozavcodec.so: libmozavcodec.so.symbols
SHARED_LIBS += $(DEPTH)/dist/bin/libgkcodecs.so
SHARED_LIBS += $(DEPTH)/dist/bin/libmozavutil.so
STATIC_LIBS += $(DEPTH)/build/pure_virtual/libpure_virtual.a
OS_LIBS += -llog
OS_LIBS += -lm
OS_LIBS += -landroid
OS_LIBS += -lmediandk
OS_LIBS += -static-libstdc++
COMPUTED_CFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DHAVE_AV_CONFIG_H -I/root/fdroid/build/srclib/MozFennec/media/ffvpx/libavcodec -I/root/fdroid/build/srclib/MozFennec/obj/media/ffvpx/libavcodec -I/root/fdroid/build/srclib/MozFennec/modules/fdlibm/inexact-math-override -I/root/fdroid/build/srclib/MozFennec/media/libopus/include -I/root/fdroid/build/srclib/MozFennec/media/libvorbis -I/root/fdroid/build/srclib/MozFennec/media/libvpx -I/root/fdroid/build/srclib/MozFennec/media/ffvpx -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wclass-varargs -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Winvalid-utf8 -Wstring-conversion -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Werror=implicit-function-declaration -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-unknown-warning-option -Wno-character-conversion -Wno-parentheses -Wno-pointer-sign -Wno-sign-compare -Wno-switch -Wno-type-limits -Wno-unused-function -Wno-deprecated-declarations -Wno-absolute-value -Wno-incompatible-pointer-types -Wno-string-conversion -Wno-visibility -include libavutil_visibility.h -fno-strict-aliasing -ffp-contract=off
COMPUTED_CMFLAGS += -x objective-c -fobjc-exceptions
COMPUTED_CMMFLAGS += -x objective-c++ -fobjc-exceptions
COMPUTED_CXXFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DHAVE_AV_CONFIG_H -I/root/fdroid/build/srclib/MozFennec/media/ffvpx/libavcodec -I/root/fdroid/build/srclib/MozFennec/obj/media/ffvpx/libavcodec -I/root/fdroid/build/srclib/MozFennec/modules/fdlibm/inexact-math-override -I/root/fdroid/build/srclib/MozFennec/media/libopus/include -I/root/fdroid/build/srclib/MozFennec/media/libvorbis -I/root/fdroid/build/srclib/MozFennec/media/libvpx -I/root/fdroid/build/srclib/MozFennec/media/ffvpx -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wimplicit-int-enum-cast -Woctal-prefix-extension -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wno-invalid-offsetof -Wclass-varargs -Wempty-init-stmt -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Wno-deprecated-anon-enum-enum-conversion -Wno-deprecated-enum-enum-conversion -Wdeprecated-literal-operator -Winvalid-utf8 -Wcomma -Wimplicit-fallthrough -Wstring-conversion -Wno-inline-new-delete -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-vla-cxx-extension -Wno-unknown-warning-option -Wno-character-conversion -Wsometimes-uninitialized -Wunreachable-code-return -Wunreachable-code -Wunused-const-variable -fno-strict-aliasing -ffp-contract=off
COMPUTED_CXX_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
COMPUTED_C_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
