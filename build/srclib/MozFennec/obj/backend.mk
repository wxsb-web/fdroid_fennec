# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1 -Dtop_srcdir=/root/fdroid/build/srclib/MozFennec
DIRS := build config python testing third_party/python third_party/application-services taskcluster js/src config/external/fdlibm config/external/nspr config/external/zlib js memory mfbt mozglue config/external/icu config/external/ffi tools config/external security toolkit/library/rust security/rlbox config/external/abseil-cpp config/external/freetype2 intl modules/libpref netwerk xpcom extensions/auth ipc hal js/loader js/xpconnect modules/libjar storage media/libyuv extensions/permissions media/webrtc dom/media/webrtc/transport testing/gtest uriloader caps parser gfx image dom widget editor layout docshell xpfe/appshell extensions/universalchardet accessible tools/code-coverage tools/performance tools/power tools/profiler extensions/spellcheck security/certverifier security/manager toolkit extensions/pref devtools toolkit/library services startupcache other-licenses/snappy remote testing/firefox-ui testing/marionette toolkit/components/telemetry/tests/marionette media/gmp-clearkey/0.1 mobile/android/branding/unofficial mobile/android
include $(topsrcdir)/config/AB_rCD.mk
EXPORT_TARGETS += $(MDDEPDIR)/mozilla-config.h.stub
mozilla-config.h: $(MDDEPDIR)/mozilla-config.h.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/mozilla-config.h.pp
$(MDDEPDIR)/mozilla-config.h.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/process_define_files.py $(srcdir)/mozilla-config.h.in
	$(REPORT_BUILD)
	$(call py_action,file_generate mozilla-config.h,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/process_define_files.py process_define_file mozilla-config.h $(MDDEPDIR)/mozilla-config.h.pp $(MDDEPDIR)/mozilla-config.h.stub $(srcdir)/mozilla-config.h.in)
	@$(TOUCH) $@

EXPORT_TARGETS += $(MDDEPDIR)/buildid.h.stub
buildid.h: $(MDDEPDIR)/buildid.h.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/buildid.h.pp
$(MDDEPDIR)/buildid.h.stub: /root/fdroid/build/srclib/MozFennec/build/variables.py buildid.txt
	$(REPORT_BUILD)
	$(call py_action,file_generate buildid.h,/root/fdroid/build/srclib/MozFennec/build/variables.py buildid_header buildid.h $(MDDEPDIR)/buildid.h.pp $(MDDEPDIR)/buildid.h.stub buildid.txt)
	@$(TOUCH) $@

MISC_TARGETS += $(MDDEPDIR)/buildid.txt.stub
buildid.txt: $(MDDEPDIR)/buildid.txt.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/buildid.txt.pp
$(MDDEPDIR)/buildid.txt.stub: /root/fdroid/build/srclib/MozFennec/build/variables.py
	$(REPORT_BUILD)
	$(call py_action,file_generate buildid.txt,/root/fdroid/build/srclib/MozFennec/build/variables.py buildid_file buildid.txt $(MDDEPDIR)/buildid.txt.pp $(MDDEPDIR)/buildid.txt.stub)
	@$(TOUCH) $@

EXPORT_TARGETS += $(MDDEPDIR)/source-repo.h.stub
source-repo.h: $(MDDEPDIR)/source-repo.h.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/source-repo.h.pp
$(MDDEPDIR)/source-repo.h.stub: /root/fdroid/build/srclib/MozFennec/build/variables.py source-repo.txt
	$(REPORT_BUILD)
	$(call py_action,file_generate source-repo.h,/root/fdroid/build/srclib/MozFennec/build/variables.py source_repo_header source-repo.h $(MDDEPDIR)/source-repo.h.pp $(MDDEPDIR)/source-repo.h.stub source-repo.txt)
	@$(TOUCH) $@

MISC_TARGETS += $(MDDEPDIR)/source-repo.txt.stub
source-repo.txt: $(MDDEPDIR)/source-repo.txt.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/source-repo.txt.pp
$(MDDEPDIR)/source-repo.txt.stub: /root/fdroid/build/srclib/MozFennec/build/variables.py
	$(REPORT_BUILD)
	$(call py_action,file_generate source-repo.txt,/root/fdroid/build/srclib/MozFennec/build/variables.py source_repo_file source-repo.txt $(MDDEPDIR)/source-repo.txt.pp $(MDDEPDIR)/source-repo.txt.stub)
	@$(TOUCH) $@

dist_include_FILES += buildid.h
dist_include_FILES += mozilla-config.h
dist_include_FILES += source-repo.h
dist_include_DEST := $(DEPTH)/dist/include/
dist_include_TARGET := export
INSTALL_TARGETS += dist_include
OBJDIR_PP_FILES_0 += $(srcdir)/.cargo/config.toml.in
OBJDIR_PP_FILES_0_PATH := $(DEPTH)/.cargo
OBJDIR_PP_FILES_0_TARGET := misc
PP_TARGETS += OBJDIR_PP_FILES_0
build/misc: build/$(MDDEPDIR)/application.ini.stub
build/application.ini: build/$(MDDEPDIR)/application.ini.stub ;
EXTRA_MDDEPEND_FILES += build/$(MDDEPDIR)/application.ini.pp
build/$(MDDEPDIR)/application.ini.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/preprocessor.py $(srcdir)/build/application.ini.in source-repo.h buildid.h backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate build/application.ini,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/preprocessor.py generate build/application.ini build/$(MDDEPDIR)/application.ini.pp build/$(MDDEPDIR)/application.ini.stub $(srcdir)/build/application.ini.in -DGRE_MILESTONE=162.0 -DMAR_CHANNEL_ID=None -DMOZ_APPUPDATE_HOST=aus5.mozilla.org -DMOZ_APP_BASENAME=Fennec '-DMOZ_APP_ID={aa3c5121-dab2-40e2-81ca-7ea25febc110}' -DMOZ_APP_REMOTINGNAME=fennec -DMOZ_APP_VENDOR=Mozilla -DMOZ_APP_VERSION=162.0 -DMOZ_CRASHREPORTER_URL=https://crash-reports.mozilla.com -DTOPOBJDIR=/root/fdroid/build/srclib/MozFennec/obj)
	@$(TOUCH) $@

build/export: build/$(MDDEPDIR)/application.ini.h.stub
build/application.ini.h: build/$(MDDEPDIR)/application.ini.h.stub ;
EXTRA_MDDEPEND_FILES += build/$(MDDEPDIR)/application.ini.h.pp
build/$(MDDEPDIR)/application.ini.h.stub: /root/fdroid/build/srclib/MozFennec/build/appini_header.py build/application.ini
	$(REPORT_BUILD)
	$(call py_action,file_generate build/application.ini.h,/root/fdroid/build/srclib/MozFennec/build/appini_header.py main build/application.ini.h build/$(MDDEPDIR)/application.ini.h.pp build/$(MDDEPDIR)/application.ini.h.stub build/application.ini)
	@$(TOUCH) $@

build/rust/mozbuild/export: build/rust/mozbuild/$(MDDEPDIR)/buildconfig.rs.stub
build/rust/mozbuild/buildconfig.rs: build/rust/mozbuild/$(MDDEPDIR)/buildconfig.rs.stub ;
EXTRA_MDDEPEND_FILES += build/rust/mozbuild/$(MDDEPDIR)/buildconfig.rs.pp
build/rust/mozbuild/$(MDDEPDIR)/buildconfig.rs.stub: /root/fdroid/build/srclib/MozFennec/build/rust/mozbuild/generate_buildconfig.py
	$(REPORT_BUILD)
	$(call py_action,file_generate build/rust/mozbuild/buildconfig.rs,/root/fdroid/build/srclib/MozFennec/build/rust/mozbuild/generate_buildconfig.py generate build/rust/mozbuild/buildconfig.rs build/rust/mozbuild/$(MDDEPDIR)/buildconfig.rs.pp build/rust/mozbuild/$(MDDEPDIR)/buildconfig.rs.stub)
	@$(TOUCH) $@

config/export: config/$(MDDEPDIR)/stl.sentinel.stub
config/stl.sentinel: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/new: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/algorithm: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/atomic: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/cassert: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/climits: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/cmath: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/condition_variable: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/cstdarg: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/cstdio: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/cstdlib: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/cstring: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/cwchar: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/deque: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/filesystem: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/functional: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/ios: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/iosfwd: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/iostream: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/istream: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/iterator: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/limits: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/list: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/map: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/memory: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/mutex: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/ostream: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/regex: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/set: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/shared_mutex: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/stack: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/stdexcept: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/string: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/string_view: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/system_error: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/thread: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/tuple: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/type_traits: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/unordered_map: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/unordered_set: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/utility: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/vector: config/$(MDDEPDIR)/stl.sentinel.stub ;
dist/stl_wrappers/xutility: config/$(MDDEPDIR)/stl.sentinel.stub ;
EXTRA_MDDEPEND_FILES += config/$(MDDEPDIR)/stl.sentinel.pp
config/$(MDDEPDIR)/stl.sentinel.stub: /root/fdroid/build/srclib/MozFennec/config/make-stl-wrappers.py $(srcdir)/config/gcc-stl-wrapper.template.h backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate config/stl.sentinel,/root/fdroid/build/srclib/MozFennec/config/make-stl-wrappers.py gen_wrappers config/stl.sentinel config/$(MDDEPDIR)/stl.sentinel.pp config/$(MDDEPDIR)/stl.sentinel.stub $(srcdir)/config/gcc-stl-wrapper.template.h /root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers gcc new algorithm atomic cassert climits cmath condition_variable cstdarg cstdio cstdlib cstring cwchar deque filesystem functional ios iosfwd iostream istream iterator limits list map memory mutex ostream regex set shared_mutex stack stdexcept string string_view system_error thread tuple type_traits unordered_map unordered_set utility vector xutility)
	@$(TOUCH) $@

config/export: config/$(MDDEPDIR)/system-header.sentinel.stub
config/system-header.sentinel: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/new: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/algorithm: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/atomic: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cassert: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/climits: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cmath: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/condition_variable: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cstdarg: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cstdio: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cstdlib: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cstring: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cwchar: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/deque: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/filesystem: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/functional: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ios: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/iosfwd: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/iostream: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/istream: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/iterator: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/limits: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/list: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/map: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/memory: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mutex: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ostream: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/regex: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/set: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/shared_mutex: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stack: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stdexcept: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/string: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/string_view: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/system_error: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/thread: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/tuple: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/type_traits: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/unordered_map: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/unordered_set: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utility: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/vector: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/xutility: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/A4Stuff.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/activscp.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/AEDataModel.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/AEObjects.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/AEPackObject.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/AERegistry.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/AEUtils.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/afxcmn.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/afxcoll.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/afxcview.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/afxdisp.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/afxdtctl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/afxext.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/afxmt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/afxpriv.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/afxtempl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/afxwin.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Aliases.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/all.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/alloca.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/alloc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/alsa/asoundlib.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ansi_parms.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/a.out.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/app/Cursor.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Appearance.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/AppFileInfo.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/AppKit.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/AppleEvents.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Application.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/app/Message.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/app/MessageRunner.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/arpa/inet.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/arpa/nameser.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/array: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/asm/page.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/asm/sigcontext.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/asm/signal.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ASRegistry.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/assert.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/atk/atk.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/atlcom.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/atlconv.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/atlctl.cpp: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/atlctl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ATLCTL.H: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/atlhost.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/atlimpl.cpp: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/atlwin.cpp: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/atomic.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ATSTypes.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ATSUnicode.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Balloons.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/base64.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/base/pblock.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/base/PCR_Base.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/base/session.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/basetyps.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/be/app/Application.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Beep.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/be/kernel/image.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/be/kernel/OS.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/bfd.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Bitmap.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/bitset: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/blapi.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/blapit.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/bsd/libc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/bsd/syscall.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/bstring.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/builtin.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Button.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/byteswap.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cairo-atsui.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cairo-beos.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cairo-directfb.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cairo-ft.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cairo-glitz.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cairo-gobject.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cairo.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cairo-pdf.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cairo-ps.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cairo-qpainter.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cairo-qt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cairo-quartz.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cairo-tee.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cairo-win32.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cairo-xlib.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cairo-xlib-xrender.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/callconv.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Carbon/Carbon.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CarbonEvents.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Carbon.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/c_asm.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cctype: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cderr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cerrno: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/certdb.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cert.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/certt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CFBase.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CFBundle.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CFData.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CFDictionary.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cf.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CFNumber.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CFPlugIn.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CFPreferences.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CFString.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CFURL.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CGAffineTransform.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CheckBox.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ciferfam.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Clipboard.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cmmf.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cmmft.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cmplrs/stsupport.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cms.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cmsreclist.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cmst.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Cocoa/Cocoa.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CodeFragments.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/comdef.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/commctrl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/COMMCTRL.H: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/commdlg.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/compat.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/complex: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/condapi.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ConditionalMacros.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/conio.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/console.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ControlDefinitions.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Controls.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CoreFoundation/CoreFoundation.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CoreServices/CoreServices.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CPalmRec.cpp: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Cpalmrec.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CPCatgry.cpp: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CPDbBMgr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CPString.cpp: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/CPString.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/crtdbg.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/crt_externs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/crypt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cryptohi.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cryptoht.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cstddef: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ctime: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ctype.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/curl/curl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/curl/easy.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/curses.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cxxabi.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/DateTimeUtils.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/dbus/dbus.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ddeml.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Debug.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/dem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/descrip.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Devices.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/dfb_types.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/dfiff.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/dgiff.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Dialogs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/build.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/clock.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/conf.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/debug.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/direct.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/directfb_keyboard.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/directfb_strings.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/hash.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/interface.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/interface_implementation.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/list.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/log.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/memcpy.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/mem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/messages.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/modules.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/serial.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/signals.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/stream.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/system.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/thread.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/trace.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/tree.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/types.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/utf8.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/direct/util.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/dirent.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/DiskInit.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/dlfcn.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/dlgs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/dl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/docobj.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/dos/dosextens.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/dos.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Drag.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/DriverServices.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/DriverSynchronization.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/DropInPanel.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/dvidef.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ecl-exp.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/elf.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/endian.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Entry.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/err.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/errno.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Errors.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Events.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/exception: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/exdisp.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ExDisp.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/exe386.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/extras.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fcntl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/features.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fenv.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ffi.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fibdef.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/File.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/filehdr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/files.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/FindDirectory.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Finder.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/FinderRegistry.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/FixMath.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/float.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fnmatch.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Folders.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fontconfig/fcfreetype.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fontconfig/fontconfig.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Font.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Fonts.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fp.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fpieee.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/frame/log.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/frame/req.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/freetype/freetype.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/freetype/ftadvanc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/freetype/ftbitmap.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/freetype/ftcache.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/freetype/ftfntfmt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/freetype/ftglyph.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/freetype/ftlcdfil.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/freetype/ftoutln.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/freetype/ftsizes.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/freetype/ftsynth.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/freetype/ftxf86.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/freetype.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/freetype/t1tables.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/freetype/ttnameid.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/freetype/tttables.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fribidi/fribidi.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/FSp_fopen.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fstream: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fstream.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ft2build.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ftadvanc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ftbitmap.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ftcache.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ftfntfmt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ftglyph.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ftlcdfil.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ftoutln.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fts.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ftsizes.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ftsynth.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ftxf86.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/arena.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/build.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/call.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/conf.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/fusion.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/fusion_internal.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/hash.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/lock.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/object.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/property.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/protocol.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/reactor.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/ref.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/shmalloc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/shm/pool.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/shm/shm.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/shm/shm_internal.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/types.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/fusion/vector.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gconf/gconf-client.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Gdiplus.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gdk/gdkdirectfb.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gdk/gdk.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gdk/gdkkeysyms.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gdk/gdkprivate.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gdk/gdkwayland.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gdk-pixbuf/gdk-pixbuf.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Gestalt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/getopt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gio/gdesktopappinfo.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gio/gio.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gio/gunixinputstream.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/glibconfig.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/glib.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/glib-object.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/glib-unix.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/glob.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gmodule.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gnome.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gnu/libc-version.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/grp.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gssapi_generic.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gssapi/gssapi_generic.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gssapi/gssapi.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gssapi.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gst/app/gstappsink.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gst/app/gstappsrc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gst/gst.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gst/video/video.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gtk/gtk.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gtk/gtkunixprint.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/hasht.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/HIToolbox/HIToolbox.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/hlink.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ia64/sys/inline.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Icons.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/iconv.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ieeefp.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ifaddrs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/image.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/imagehlp.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/imm.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/initguid.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/initializer_list: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/InterfaceDefs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/InternetConfig.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/IntlResources.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ints.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/intshcut.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/inttypes.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/iodef.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/io.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/IOKit/IOKitLib.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/IOKit/IOMessage.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/IOKit/pwr_mgt/IOPMLib.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/iomanip: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/iostream.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/jar-ds.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/jarfile.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/jar.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/JavaControl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/JavaEmbedding/JavaControl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/JavaVM/jni.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/JManager.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/JNIEnvTests.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/jni.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/JVMManagerTests.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Kerberos/Kerberos.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/kernel/image.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/kernel/OS.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/key.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/keyhi.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/keyt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/keythi.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/kvm.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LAction.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/langinfo.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LApplication.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LArray.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LArrayIterator.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LAttachable.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LAttachment.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LaunchServices.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/lber.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LBroadcaster.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LButton.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/lcache.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LCaption.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LCheckBox.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LCicnButton.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LClipboard.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LCommander.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LComparator.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LControl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ldap.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ldaplog.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ldappr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ldap_ssl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LDataStream.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ldfcn.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LDialogBox.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ldif.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LDocApplication.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LDocument.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LDragAndDrop.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LDragTask.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LEditField.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LEditText.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LEventDispatcher.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LFile.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LFileStream.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LFileTypeList.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LFocusBox.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LGrafPortView.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LHandleStream.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/libavutil/mem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/libavutil/cpu.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/libc_r.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/libelf.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/libelf/libelf.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/libgen.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/libgnome/gnome-url.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/libgnome/libgnome.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/libgnomeui/gnome-icon-lookup.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/libgnomeui/gnome-icon-theme.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/libgnomeui/gnome-ui-init.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/libutil.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/limits.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/link.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/linux/kernel.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/linux/limits.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/linux/rtc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/linux/version.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/List.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Lists.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LListBox.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LListener.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LMenuBar.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LMenu.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LModelDirector.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LModelObject.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LModelProperty.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/loader.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/locale: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/locale.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LOffscreenView.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/logkeys.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/logstrng.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Looper.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LowMem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LPane.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LPeriodical.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LPicture.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LPlaceHolder.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LPrintout.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LProgressBar.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LPushButton.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LRadioGroup.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LRadioGroupView.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LRunArray.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LScroller.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LSharable.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LSingleDoc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LStaticText.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LStdControl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LStream.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LString.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LTabGroup.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LTabGroupView.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LTableArrayStorage.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LTableMonoGeometry.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LTableSingleSelector.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LTableView.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LTextEditView.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LTextTableView.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LUndoer.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LVariableArray.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LView.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/LWindow.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/m68881.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/MacErrors.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/MacHeadersCarbon.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/machine/ansi.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/machine/builtins.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/machine/clock.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/machine/endian.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/machine/frame.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/machine/inline.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/machine/limits.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/machine/signal.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/machine/trap.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mach/mach_host.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mach/mach_init.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mach/mach_interface.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mach/mach_port.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mach-o/dyld.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/MacLocales.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/MacMemory.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/MacTCP.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/MacTypes.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/MacWindows.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/malloc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/malloc_np.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mapicode.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mapidefs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mapiguid.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mapi.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mapitags.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mapiutil.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mapix.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Math64.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/math.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mbstring.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/memory.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/MenuBar.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Menu.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Menus.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Message.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Mime.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/MixedMode.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mlang.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mmsystem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/model.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Movies.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mpw/errno.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mshtmhst.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mshtml.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mswsock.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Multiprocessing.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/mutex.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Navigation.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ncompat.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ncurses.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/netCore.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/netdb.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/net/if.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/netinet/in.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/netinet/in_systm.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/netinet/tcp.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/newexe.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/new.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nl_types.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/NodeInfo.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nspr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssb64.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssb64t.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssbase.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssbaset.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssck.api: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssckbi.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssckepv.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssckft.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssckfwc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssckfw.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssckfwt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssckg.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssckmdt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssckt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nss.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssilckt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssilock.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nsslocks.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssrwlk.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssrwlkt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nssutil.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/nsswitch.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/objbase.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/objidl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Objsafe.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ocsp.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ocspt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ojiapitests.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ole2.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/oleidl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/OpenGL/OpenGL.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/OpenTptInternet.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/OpenTransport.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/OS.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/osreldate.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/OSUtils.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/p12.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/p12plcy.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/p12t.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Packages.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Palettes.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/PALM_CMN.H: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pango/pango-break.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pango/pangofc-decoder.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pango/pangofc-font.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pango/pangofc-fontmap.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pango/pango-fontmap.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pango/pango.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pango/pango-modules.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pango/pango-utils.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pango/pangoxft.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pascal.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Patches.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Path.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pcfs/pc_dir.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Pgenerr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/PGenErr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Ph.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pixman.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pk11func.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pk11pqg.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pk11priv.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pk11pub.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pk11sdr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pkcs11f.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pkcs11.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pkcs11n.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pkcs11p.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pkcs11t.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pkcs11u.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pkcs12.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pkcs12t.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pkcs7t.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/plarena.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/plarenas.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/plbase64.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/plerror.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/plgetopt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/plhash.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/plstr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/PLStringFuncs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/PMApplication.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pmddim.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/poll.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Polygon.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/portable.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/port.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/portreg.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Power.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/PP_ClassHeaders.cp: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/PP_Constants.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/PPCToolbox.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/PP_DebugHeaders.cp: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/PP_KeyCodes.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/PP_Macros.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/PP_Messages.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/PP_Prefix.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/PP_Resources.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/PP_Types.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pratom.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prbit.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prclist.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prcmon.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prcountr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prcpucfg.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prcvar.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prdtoa.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/preenc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prenv.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prerr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prerror.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prinet.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prinit.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prinrval.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Printing.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Print/PMPrintingDialogExtensions.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prio.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pripcsem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/private: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prlink.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prlock.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prlog.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prlong.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prmem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prmon.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prmwait.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prnetdb.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Processes.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/process.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prolock.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/proto/dos.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/proto/exec.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prpdce.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prprf.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prproces.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prrng.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prrwlock.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prshma.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prshm.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prsystem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prthread.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prtime.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prtpool.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prtrace.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prtypes.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/prvrsion.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/psap.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Pt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pthread.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pthread_np.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pulse/pulseaudio.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/pwd.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Python.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/QDOffscreen.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/queue: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Quickdraw.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/QuickDraw.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/QuickTimeComponents.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/quipu/attr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/regex.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Region.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/resolv.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Resources.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Retrace.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/rld_interface.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Roster.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/rpc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/rpcproxy.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/rpc/types.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sane/sane.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sane/sanei.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sane/saneopts.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sanitizer/asan_interface.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sanitizer/common_interface_defs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sanitizer/lsan_interface.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sanitizer/tsan_interface.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sched.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Scrap.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Screen.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Script.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ScrollBar.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secasn1.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secasn1t.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/seccomon.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secder.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secdert.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secdig.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secdigt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secerr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sec.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sechash.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secitem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secmime.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secmod.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secmodt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secoid.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secoidt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secpkcs5.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secpkcs7.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secport.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secrng.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/security.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/secutil.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/semaphore.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/servprov.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/setjmp.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/SFNTLayoutTypes.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/SFNTTypes.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sha1.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/share.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/shellapi.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/shlguid.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/shlobj.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/shsign.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sigcontext.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/signal.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/SimpleGameSound.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/SIOUX.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/size_t.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/smime.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/someincludefile.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/soundcard.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Sound.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/soundtouch/SoundTouchFactory.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/soundtouch/SoundTouch.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/spawn.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sqlite3.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sslerr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ssl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sslproto.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sslt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sstream: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/StandardFile.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/starlet.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stat.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/statreg.cpp: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/statreg.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stdarg.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stdbool.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stddef.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stdint.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stdio.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stdlib.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/storage/FindDirectory.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/StorageKit.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/StringCompare.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/string.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/strings.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/StringView.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stropts.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/strstrea.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/structs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stsdef.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/SupportDefs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/support/String.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/support/SupportDefs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/support/TLS.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/svrcore.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/symconst.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sym.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/synch.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/syncmgr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/atomic_op.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/bitypes.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/byteorder.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/syscall.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/cdefs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/cfgodm.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/elf.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/endian.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/epoll.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/errno.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/eventfd.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/fault.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/fcntl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/file.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/filio.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/frame.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/immu.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/inotify.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/inttypes.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/ioccom.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/ioctl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/ipc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/klog.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/ldr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/link.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/locking.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/syslog.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/lwp.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/machine.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/mman.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/mmu.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/mount.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/mpctl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/msg.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/param.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/pda.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/platform/ppc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/poll.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/ppc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/prctl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/priv.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/procfs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/pstat.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/ptrace.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/queue.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/quota.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/reboot.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/reg.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/regset.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/resource.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/sched.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/select.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/sem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/sendfile.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/shm.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/siginfo.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/signal.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/socket.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/sockio.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/sparc/frame.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/stack.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/statfs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/stat.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/statvfs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/syscall.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/sysctl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/sysinfo.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/sysmacros.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/sysmp.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/syssgi.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/systeminfo.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/system_properties.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/thr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/timeb.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/time.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/times.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/ttycom.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/types.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/ucontext.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/uio.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/un.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/unistd.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/user.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/utsname.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/vfs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/wait.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/t1tables.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/tables.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/TArray.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/TArrayIterator.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/task.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/tchar.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/TCHAR.H: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/termios.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/TextCommon.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/TextEdit.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/TextEncodingConverter.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/TextServices.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/TextUtils.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/TextView.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/th/PCR_Th.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/thread.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/threads.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ThreadManagerTests.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/time.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Timer.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/tlhelp32.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ToolUtils.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/tr1/functional: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/trace.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Traps.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ttnameid.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/tttables.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/typeinfo: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/types.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UAppleEventsMgr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UAttachments.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ucontext.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/uconv.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UCursor.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UDebugging.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UDesktop.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UDrawingState.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UDrawingUtils.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UEnvironment.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UEventMgr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UException.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UExtractFromAEDesc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UGWorld.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UKeyFilters.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ulocks.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ulserrno.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UMemoryMgr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UModalDialogs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UNavServicesDialogs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UnicodeBlockObjects.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UnicodeConverter.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UnicodeUtilities.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/unidef.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/unikbd.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/unistd.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/unix.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/unixio.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/unknwn.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/unwind.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UPrinting.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UQuickTime.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UReanimator.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/URegions.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/URegistrar.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UResourceMgr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/urlhist.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/urlmon.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UScrap.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UScreenPort.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UTCUtils.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UTETextAction.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UTEViewTextAction.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UTextEdit.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UTextTraits.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utilmodt.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utilpars.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utilparst.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utilrename.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utime.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/UWindows.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/values.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/varargs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/vcclr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/View.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Volume.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/wab.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/wait.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/wchar.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/wctype.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/winbase.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/win/compobj.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/windef.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Window.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/windows.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Windows.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/windowsx.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Wininet.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/winnls.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/winperf.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/winreg.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/Winreg.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/winsock2.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/winsock.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/winspool.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/winsvc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/winuser.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/winver.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/wmem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/workbench/startup.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/wtypes.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/wx/image.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/wx/listctrl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/wx/log.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/wx/toolbar.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/wx/wx.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/wx/xrc/xmlres.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/xlocale.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/zmouse.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/vorbis/codec.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/opus/opus.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/opus/opus_multistream.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ogg/ogg.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/vpx/svc_context.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/vpx/vp8.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/vpx/vp8cx.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/vpx/vp8dx.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/vpx/vpx_codec.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/vpx/vpx_decoder.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/vpx/vpx_encoder.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/vpx/vpx_frame_buffer.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/vpx/vpx_image.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/vpx_mem/vpx_mem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/aom/aom_image.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/aom/aomdx.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/aom/aomcx.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/aom/aom_codec.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/aom/aom_decoder.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/aom/aom_encoder.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/execinfo.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android_audio/AudioSystem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/audio_effects/effect_aec.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/audio_effects/effect_ns.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/AudioParameter.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/AudioSystem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/AudioTrack.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/avc_utils.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/binder/Binder.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/binder/BinderService.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/binder/IBinder.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/binder/IInterface.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/binder/IMemory.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/binder/IPCThreadState.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/binder/IPermissionController.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/binder/IServiceManager.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/binder/Parcel.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/binder/ProcessState.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/camera/Camera.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/camera/CameraParameters.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ColorConverter.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cutils/android_reboot.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cutils/atomic.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cutils/compiler.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cutils/log.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cutils/native_handle.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cutils/properties.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/cutils/sockets.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/foundation/ABase.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/foundation/ABitReader.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/foundation/ABuffer.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/foundation/ADebug.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/foundation/AHandler.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/foundation/AHandlerReflector.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/foundation/ALooper.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/foundation/AMessage.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/foundation/AString.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/foundation/base64.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/foundation/hexdump.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gui/BufferQueue.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gui/ConsumerBase.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gui/GraphicBufferAlloc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gui/IConsumerListener.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gui/IGraphicBufferAlloc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gui/IGraphicBufferProducer.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gui/ISurfaceComposerClient.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gui/ISurfaceComposer.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gui/ISurfaceTexture.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gui/SurfaceComposerClient.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gui/Surface.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/gui/SurfaceTextureClient.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/hardware/audio.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/hardware/gralloc.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/hardware/hardware.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/hardware/hwcomposer.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/hardware_legacy/power.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/hardware_legacy/uevent.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/hardware_legacy/vibrator.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/hardware/lights.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/hardware/power.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/HTTPBase.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/linux/android_alarm.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/linux/ashmem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/AudioEffect.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/AudioSystem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/ICrypto.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/IOMX.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/MediaProfiles.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/MediaRecorderBase.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/NdkImage.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/NdkImageReader.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/NdkMediaCodec.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/NdkMediaCrypto.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/NdkMediaDrm.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/NdkMediaError.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/openmax/OMX_Audio.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/AACWriter.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/AMRWriter.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/AudioSource.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/DataSource.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/foundation/ABase.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/foundation/ABitReader.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/foundation/ABuffer.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/foundation/ADebug.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/foundation/AHandler.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/foundation/AHandlerReflector.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/foundation/ALooper.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/foundation/AMessage.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/foundation/AString.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/foundation/base64.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/foundation/hexdump.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/MediaBufferGroup.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/MediaBuffer.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/MediaCodec.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/MediaCodecList.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/MediaCodecSource.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/MediaDefs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/MediaErrors.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/MediaExtractor.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/MediaSource.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/MediaWriter.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/MetaData.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/MPEG2TSWriter.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/MPEG4Writer.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/OMXClient.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/OMXCodec.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/openmax/OMX_Core.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/openmax/OMX_Index.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/openmax/OMX_IVCommon.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/openmax/OMX_Types.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/openmax/OMX_Video.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/media/stagefright/Utils.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/OMX_Component.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/OMX.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/AACWriter.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/AMRWriter.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/AudioSource.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/DataSource.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/foundation/ABase.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/foundation/ABitReader.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/foundation/ABuffer.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/foundation/ADebug.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/foundation/AHandler.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/foundation/AHandlerReflector.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/foundation/ALooper.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/foundation/AMessage.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/foundation/AString.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/foundation/base64.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/foundation/hexdump.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/MediaBufferGroup.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/MediaBuffer.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/MediaCodec.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/MediaDefs.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/MediaErrors.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/MediaExtractor.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/MediaSource.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/MediaWriter.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/MetaData.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/MPEG2TSWriter.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/MPEG4Writer.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/OMXClient.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/OMXCodec.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/openmax/OMX_Component.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/openmax/OMX_Core.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/openmax/OMX_Index.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/openmax/OMX_IVCommon.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/openmax/OMX_Types.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/openmax/OMX_Video.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/stagefright/Utils.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/suspend/autosuspend.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/system/audio.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/system/graphics.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/system/window.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sysutils/NetlinkEvent.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ui/ANativeObjectBase.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ui/egl/android_natives.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ui/Fence.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ui/FramebufferNativeWindow.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ui/GraphicBuffer.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ui/Rect.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/ui/Region.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/BitSet.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/CallStack.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/Errors.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/FileMap.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/KeyedVector.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/List.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/Log.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/Looper.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/PropertyMap.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/RefBase.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/String16.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/String8.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/TextOutput.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/threads.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/Timers.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/Trace.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/TypeHelpers.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/Unicode.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/Vector.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/utils/VectorImpl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/vr/gvr/capi/include/gvr_controller.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/vr/gvr/capi/include/gvr.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/event.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/sys/auxv.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/binder_status.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/window.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/input_transfer_token_jni.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/sensor.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/hardware_buffer_jni.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/file_descriptor_jni.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/looper.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/storage_manager.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/choreographer.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/bitmap.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/surface_texture_jni.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/display_luts.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/surface_control_input_receiver.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/hardware_buffer.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/versioning.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/native_activity.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/NeuralNetworksTypes.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/sharedmem.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/log_macros.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/binder_ibinder.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/crash_detail.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/font.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/thermal.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/input.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/font_matcher.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/obb.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/asset_manager.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/api-level.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/trace.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/native_window_jni.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/surface_control.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/hdr_metadata.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/legacy_termios_inlines.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/log.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/binder_parcel.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/sharedmem_jni.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/binder_parcel_jni.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/surface_control_jni.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/rect.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/fdsan.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/system_health.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/hardware_buffer_aidl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/legacy_unistd_inlines.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/permission_manager.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/NeuralNetworks.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/dlext.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/imagedecoder.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/binder_ibinder_jni.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/native_service.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/asset_manager_jni.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/set_abort_message.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/ndk-version.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/data_space.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/persistable_bundle.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/legacy_threads_inlines.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/native_window_aidl.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/system_fonts.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/native_window.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/sync.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/configuration.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/surface_texture.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/keycodes.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/multinetwork.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
dist/system_wrappers/android/performance_hint.h: config/$(MDDEPDIR)/system-header.sentinel.stub ;
EXTRA_MDDEPEND_FILES += config/$(MDDEPDIR)/system-header.sentinel.pp
config/$(MDDEPDIR)/system-header.sentinel.stub: /root/fdroid/build/srclib/MozFennec/config/make-system-wrappers.py backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate config/system-header.sentinel,/root/fdroid/build/srclib/MozFennec/config/make-system-wrappers.py gen_wrappers config/system-header.sentinel config/$(MDDEPDIR)/system-header.sentinel.pp config/$(MDDEPDIR)/system-header.sentinel.stub /root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers new algorithm atomic cassert climits cmath condition_variable cstdarg cstdio cstdlib cstring cwchar deque filesystem functional ios iosfwd iostream istream iterator limits list map memory mutex ostream regex set shared_mutex stack stdexcept string string_view system_error thread tuple type_traits unordered_map unordered_set utility vector xutility A4Stuff.h activscp.h AEDataModel.h AEObjects.h AEPackObject.h AERegistry.h AEUtils.h afxcmn.h afxcoll.h afxcview.h afxdisp.h afxdtctl.h afxext.h afxmt.h afxpriv.h afxtempl.h afxwin.h Aliases.h all.h alloca.h alloc.h alsa/asoundlib.h ansi_parms.h a.out.h app/Cursor.h Appearance.h AppFileInfo.h AppKit.h AppleEvents.h Application.h app/Message.h app/MessageRunner.h arpa/inet.h arpa/nameser.h array asm/page.h asm/sigcontext.h asm/signal.h ASRegistry.h assert.h atk/atk.h atlcom.h atlconv.h atlctl.cpp atlctl.h ATLCTL.H atlhost.h atlimpl.cpp atlwin.cpp atomic.h ATSTypes.h ATSUnicode.h Balloons.h base64.h base/pblock.h base/PCR_Base.h base/session.h basetyps.h be/app/Application.h Beep.h be/kernel/image.h be/kernel/OS.h bfd.h Bitmap.h bitset blapi.h blapit.h bsd/libc.h bsd/syscall.h bstring.h builtin.h Button.h byteswap.h cairo-atsui.h cairo-beos.h cairo-directfb.h cairo-ft.h cairo-glitz.h cairo-gobject.h cairo.h cairo-pdf.h cairo-ps.h cairo-qpainter.h cairo-qt.h cairo-quartz.h cairo-tee.h cairo-win32.h cairo-xlib.h cairo-xlib-xrender.h callconv.h Carbon/Carbon.h CarbonEvents.h Carbon.h c_asm.h cctype cderr.h cerrno certdb.h cert.h certt.h CFBase.h CFBundle.h CFData.h CFDictionary.h cf.h CFNumber.h CFPlugIn.h CFPreferences.h CFString.h CFURL.h CGAffineTransform.h CheckBox.h ciferfam.h Clipboard.h cmmf.h cmmft.h cmplrs/stsupport.h cms.h cmsreclist.h cmst.h Cocoa/Cocoa.h CodeFragments.h comdef.h commctrl.h COMMCTRL.H commdlg.h compat.h complex condapi.h ConditionalMacros.h conio.h console.h ControlDefinitions.h Controls.h CoreFoundation/CoreFoundation.h CoreServices/CoreServices.h CPalmRec.cpp Cpalmrec.h CPCatgry.cpp CPDbBMgr.h CPString.cpp CPString.h crtdbg.h crt_externs.h crypt.h cryptohi.h cryptoht.h cstddef ctime ctype.h curl/curl.h curl/easy.h curses.h cxxabi.h DateTimeUtils.h dbus/dbus.h ddeml.h Debug.h dem.h descrip.h Devices.h dfb_types.h dfiff.h dgiff.h Dialogs.h direct/build.h direct/clock.h direct/conf.h direct/debug.h direct/direct.h directfb_keyboard.h directfb_strings.h direct.h direct/hash.h direct/interface.h direct/interface_implementation.h direct/list.h direct/log.h direct/memcpy.h direct/mem.h direct/messages.h direct/modules.h direct/serial.h direct/signals.h direct/stream.h direct/system.h direct/thread.h direct/trace.h direct/tree.h direct/types.h direct/utf8.h direct/util.h dirent.h DiskInit.h dlfcn.h dlgs.h dl.h docobj.h dos/dosextens.h dos.h Drag.h DriverServices.h DriverSynchronization.h DropInPanel.h dvidef.h ecl-exp.h elf.h endian.h Entry.h err.h errno.h Errors.h Events.h exception exdisp.h ExDisp.h exe386.h extras.h fcntl.h features.h fenv.h ffi.h fibdef.h File.h filehdr.h files.h FindDirectory.h Finder.h FinderRegistry.h FixMath.h float.h fnmatch.h Folders.h fontconfig/fcfreetype.h fontconfig/fontconfig.h Font.h Fonts.h fp.h fpieee.h frame/log.h frame/req.h freetype/freetype.h freetype/ftadvanc.h freetype/ftbitmap.h freetype/ftcache.h freetype/ftfntfmt.h freetype/ftglyph.h freetype/ftlcdfil.h freetype/ftoutln.h freetype/ftsizes.h freetype/ftsynth.h freetype/ftxf86.h freetype.h freetype/t1tables.h freetype/ttnameid.h freetype/tttables.h fribidi/fribidi.h FSp_fopen.h fstream fstream.h ft2build.h ftadvanc.h ftbitmap.h ftcache.h ftfntfmt.h ftglyph.h ftlcdfil.h ftoutln.h fts.h ftsizes.h ftsynth.h ftxf86.h fusion/arena.h fusion/build.h fusion/call.h fusion/conf.h fusion/fusion.h fusion/fusion_internal.h fusion/hash.h fusion/lock.h fusion/object.h fusion/property.h fusion/protocol.h fusion/reactor.h fusion/ref.h fusion/shmalloc.h fusion/shm/pool.h fusion/shm/shm.h fusion/shm/shm_internal.h fusion/types.h fusion/vector.h gconf/gconf-client.h Gdiplus.h gdk/gdkdirectfb.h gdk/gdk.h gdk/gdkkeysyms.h gdk/gdkprivate.h gdk/gdkwayland.h gdk-pixbuf/gdk-pixbuf.h Gestalt.h getopt.h gio/gdesktopappinfo.h gio/gio.h gio/gunixinputstream.h glibconfig.h glib.h glib-object.h glib-unix.h glob.h gmodule.h gnome.h gnu/libc-version.h grp.h gssapi_generic.h gssapi/gssapi_generic.h gssapi/gssapi.h gssapi.h gst/app/gstappsink.h gst/app/gstappsrc.h gst/gst.h gst/video/video.h gtk/gtk.h gtk/gtkunixprint.h hasht.h HIToolbox/HIToolbox.h hlink.h ia64/sys/inline.h Icons.h iconv.h ieeefp.h ifaddrs.h image.h imagehlp.h imm.h initguid.h initializer_list InterfaceDefs.h InternetConfig.h IntlResources.h ints.h intshcut.h inttypes.h iodef.h io.h IOKit/IOKitLib.h IOKit/IOMessage.h IOKit/pwr_mgt/IOPMLib.h iomanip iostream.h jar-ds.h jarfile.h jar.h JavaControl.h JavaEmbedding/JavaControl.h JavaVM/jni.h JManager.h JNIEnvTests.h jni.h JVMManagerTests.h Kerberos/Kerberos.h kernel/image.h kernel/OS.h key.h keyhi.h keyt.h keythi.h kvm.h LAction.h langinfo.h LApplication.h LArray.h LArrayIterator.h LAttachable.h LAttachment.h LaunchServices.h lber.h LBroadcaster.h LButton.h lcache.h LCaption.h LCheckBox.h LCicnButton.h LClipboard.h LCommander.h LComparator.h LControl.h ldap.h ldaplog.h ldappr.h ldap_ssl.h LDataStream.h ldfcn.h LDialogBox.h ldif.h LDocApplication.h LDocument.h LDragAndDrop.h LDragTask.h LEditField.h LEditText.h LEventDispatcher.h LFile.h LFileStream.h LFileTypeList.h LFocusBox.h LGrafPortView.h LHandleStream.h libavutil/mem.h libavutil/cpu.h libc_r.h libelf.h libelf/libelf.h libgen.h libgnome/gnome-url.h libgnome/libgnome.h libgnomeui/gnome-icon-lookup.h libgnomeui/gnome-icon-theme.h libgnomeui/gnome-ui-init.h libutil.h limits.h link.h linux/kernel.h linux/limits.h linux/rtc.h linux/version.h List.h Lists.h LListBox.h LListener.h LMenuBar.h LMenu.h LModelDirector.h LModelObject.h LModelProperty.h loader.h locale locale.h LOffscreenView.h logkeys.h logstrng.h Looper.h LowMem.h LPane.h LPeriodical.h LPicture.h LPlaceHolder.h LPrintout.h LProgressBar.h LPushButton.h LRadioGroup.h LRadioGroupView.h LRunArray.h LScroller.h LSharable.h LSingleDoc.h LStaticText.h LStdControl.h LStream.h LString.h LTabGroup.h LTabGroupView.h LTableArrayStorage.h LTableMonoGeometry.h LTableSingleSelector.h LTableView.h LTextEditView.h LTextTableView.h LUndoer.h LVariableArray.h LView.h LWindow.h m68881.h MacErrors.h MacHeadersCarbon.h machine/ansi.h machine/builtins.h machine/clock.h machine/endian.h machine/frame.h machine/inline.h machine/limits.h machine/signal.h machine/trap.h mach/mach_host.h mach/mach_init.h mach/mach_interface.h mach/mach_port.h mach-o/dyld.h MacLocales.h MacMemory.h MacTCP.h MacTypes.h MacWindows.h malloc.h malloc_np.h mapicode.h mapidefs.h mapiguid.h mapi.h mapitags.h mapiutil.h mapix.h Math64.h math.h mbstring.h mem.h memory.h MenuBar.h Menu.h Menus.h Message.h Mime.h MixedMode.h mlang.h mmsystem.h model.h Movies.h mpw/errno.h mshtmhst.h mshtml.h mswsock.h Multiprocessing.h mutex.h Navigation.h ncompat.h ncurses.h netCore.h netdb.h net/if.h netinet/in.h netinet/in_systm.h netinet/tcp.h newexe.h new.h nl_types.h NodeInfo.h nspr.h nssb64.h nssb64t.h nssbase.h nssbaset.h nssck.api nssckbi.h nssckepv.h nssckft.h nssckfwc.h nssckfw.h nssckfwt.h nssckg.h nssckmdt.h nssckt.h nss.h nssilckt.h nssilock.h nsslocks.h nssrwlk.h nssrwlkt.h nssutil.h nsswitch.h objbase.h objidl.h Objsafe.h ocsp.h ocspt.h ojiapitests.h ole2.h oleidl.h OpenGL/OpenGL.h OpenTptInternet.h OpenTransport.h OS.h osreldate.h OSUtils.h p12.h p12plcy.h p12t.h Packages.h Palettes.h PALM_CMN.H pango/pango-break.h pango/pangofc-decoder.h pango/pangofc-font.h pango/pangofc-fontmap.h pango/pango-fontmap.h pango/pango.h pango/pango-modules.h pango/pango-utils.h pango/pangoxft.h pascal.h Patches.h Path.h pcfs/pc_dir.h Pgenerr.h PGenErr.h Ph.h pixman.h pk11func.h pk11pqg.h pk11priv.h pk11pub.h pk11sdr.h pkcs11f.h pkcs11.h pkcs11n.h pkcs11p.h pkcs11t.h pkcs11u.h pkcs12.h pkcs12t.h pkcs7t.h plarena.h plarenas.h plbase64.h plerror.h plgetopt.h plhash.h plstr.h PLStringFuncs.h PMApplication.h pmddim.h poll.h Polygon.h portable.h port.h portreg.h Power.h PP_ClassHeaders.cp PP_Constants.h PPCToolbox.h PP_DebugHeaders.cp PP_KeyCodes.h PP_Macros.h PP_Messages.h PP_Prefix.h PP_Resources.h PP_Types.h pratom.h prbit.h prclist.h prcmon.h prcountr.h prcpucfg.h prcvar.h prdtoa.h preenc.h prenv.h prerr.h prerror.h prinet.h prinit.h prinrval.h Printing.h Print/PMPrintingDialogExtensions.h prio.h pripcsem.h private prlink.h prlock.h prlog.h prlong.h prmem.h prmon.h prmwait.h prnetdb.h Processes.h process.h prolock.h proto/dos.h proto/exec.h prpdce.h prprf.h prproces.h prrng.h prrwlock.h prshma.h prshm.h prsystem.h prthread.h prtime.h prtpool.h prtrace.h prtypes.h prvrsion.h psap.h Pt.h pthread.h pthread_np.h pulse/pulseaudio.h pwd.h Python.h QDOffscreen.h queue Quickdraw.h QuickDraw.h QuickTimeComponents.h quipu/attr.h regex.h Region.h resolv.h Resources.h Retrace.h rld_interface.h Roster.h rpc.h rpcproxy.h rpc/types.h sane/sane.h sane/sanei.h sane/saneopts.h sanitizer/asan_interface.h sanitizer/common_interface_defs.h sanitizer/lsan_interface.h sanitizer/tsan_interface.h sched.h Scrap.h Screen.h Script.h ScrollBar.h secasn1.h secasn1t.h seccomon.h secder.h secdert.h secdig.h secdigt.h secerr.h sec.h sechash.h secitem.h secmime.h secmod.h secmodt.h secoid.h secoidt.h secpkcs5.h secpkcs7.h secport.h secrng.h security.h secutil.h semaphore.h servprov.h setjmp.h SFNTLayoutTypes.h SFNTTypes.h sha1.h share.h shellapi.h shlguid.h shlobj.h shsign.h sigcontext.h signal.h SimpleGameSound.h SIOUX.h size_t.h smime.h someincludefile.h soundcard.h Sound.h soundtouch/SoundTouchFactory.h soundtouch/SoundTouch.h spawn.h sqlite3.h sslerr.h ssl.h sslproto.h sslt.h sstream StandardFile.h starlet.h stat.h statreg.cpp statreg.h stdarg.h stdbool.h stddef.h stdint.h stdio.h stdlib.h storage/FindDirectory.h StorageKit.h StringCompare.h string.h strings.h StringView.h stropts.h strstrea.h structs.h stsdef.h SupportDefs.h support/String.h support/SupportDefs.h support/TLS.h svrcore.h symconst.h sym.h synch.h syncmgr.h sys/atomic_op.h sys/bitypes.h sys/byteorder.h syscall.h sys/cdefs.h sys/cfgodm.h sys/elf.h sys/endian.h sys/epoll.h sys/errno.h sys/eventfd.h sys/fault.h sys/fcntl.h sys/file.h sys/filio.h sys/frame.h sys/immu.h sys/inotify.h sys/inttypes.h sys/ioccom.h sys/ioctl.h sys/ipc.h sys/klog.h sys/ldr.h sys/link.h sys/locking.h syslog.h sys/lwp.h sys/machine.h sys/mman.h sys/mmu.h sys/mount.h sys/mpctl.h sys/msg.h sys/param.h sys/pda.h sys/platform/ppc.h sys/poll.h sys/ppc.h sys/prctl.h sys/priv.h sys/procfs.h sys/pstat.h sys/ptrace.h sys/queue.h sys/quota.h sys/reboot.h sys/reg.h sys/regset.h sys/resource.h sys/sched.h sys/select.h sys/sem.h sys/sendfile.h sys/shm.h sys/siginfo.h sys/signal.h sys/socket.h sys/sockio.h sys/sparc/frame.h sys/stack.h sys/statfs.h sys/stat.h sys/statvfs.h sys/syscall.h sys/sysctl.h sys/sysinfo.h sys/sysmacros.h sys/sysmp.h sys/syssgi.h sys/systeminfo.h sys/system_properties.h sys/thr.h sys/timeb.h sys/time.h sys/times.h sys/ttycom.h sys/types.h sys/ucontext.h sys/uio.h sys/un.h sys/unistd.h sys/user.h sys/utsname.h sys/vfs.h sys/wait.h t1tables.h tables.h TArray.h TArrayIterator.h task.h tchar.h TCHAR.H termios.h TextCommon.h TextEdit.h TextEncodingConverter.h TextServices.h TextUtils.h TextView.h th/PCR_Th.h thread.h threads.h ThreadManagerTests.h time.h Timer.h tlhelp32.h ToolUtils.h tr1/functional trace.h Traps.h ttnameid.h tttables.h typeinfo types.h UAppleEventsMgr.h UAttachments.h ucontext.h uconv.h UCursor.h UDebugging.h UDesktop.h UDrawingState.h UDrawingUtils.h UEnvironment.h UEventMgr.h UException.h UExtractFromAEDesc.h UGWorld.h UKeyFilters.h ulocks.h ulserrno.h UMemoryMgr.h UModalDialogs.h UNavServicesDialogs.h UnicodeBlockObjects.h UnicodeConverter.h UnicodeUtilities.h unidef.h unikbd.h unistd.h unix.h unixio.h unknwn.h unwind.h UPrinting.h UQuickTime.h UReanimator.h URegions.h URegistrar.h UResourceMgr.h urlhist.h urlmon.h UScrap.h UScreenPort.h UTCUtils.h UTETextAction.h UTEViewTextAction.h UTextEdit.h UTextTraits.h utilmodt.h utilpars.h utilparst.h utilrename.h utime.h UWindows.h values.h varargs.h vcclr.h View.h Volume.h wab.h wait.h wchar.h wctype.h winbase.h win/compobj.h windef.h Window.h windows.h Windows.h windowsx.h Wininet.h winnls.h winperf.h winreg.h Winreg.h winsock2.h winsock.h winspool.h winsvc.h winuser.h winver.h wmem.h workbench/startup.h wtypes.h wx/image.h wx/listctrl.h wx/log.h wx/toolbar.h wx/wx.h wx/xrc/xmlres.h xlocale.h zmouse.h vorbis/codec.h opus/opus.h opus/opus_multistream.h ogg/ogg.h vpx/svc_context.h vpx/vp8.h vpx/vp8cx.h vpx/vp8dx.h vpx/vpx_codec.h vpx/vpx_decoder.h vpx/vpx_encoder.h vpx/vpx_frame_buffer.h vpx/vpx_image.h vpx_mem/vpx_mem.h aom/aom_image.h aom/aomdx.h aom/aomcx.h aom/aom_codec.h aom/aom_decoder.h aom/aom_encoder.h execinfo.h android_audio/AudioSystem.h audio_effects/effect_aec.h audio_effects/effect_ns.h AudioParameter.h AudioSystem.h AudioTrack.h avc_utils.h binder/Binder.h binder/BinderService.h binder/IBinder.h binder/IInterface.h binder/IMemory.h binder/IPCThreadState.h binder/IPermissionController.h binder/IServiceManager.h binder/Parcel.h binder/ProcessState.h camera/Camera.h camera/CameraParameters.h ColorConverter.h cutils/android_reboot.h cutils/atomic.h cutils/compiler.h cutils/log.h cutils/native_handle.h cutils/properties.h cutils/sockets.h foundation/ABase.h foundation/ABitReader.h foundation/ABuffer.h foundation/ADebug.h foundation/AHandler.h foundation/AHandlerReflector.h foundation/ALooper.h foundation/AMessage.h foundation/AString.h foundation/base64.h foundation/hexdump.h gui/BufferQueue.h gui/ConsumerBase.h gui/GraphicBufferAlloc.h gui/IConsumerListener.h gui/IGraphicBufferAlloc.h gui/IGraphicBufferProducer.h gui/ISurfaceComposerClient.h gui/ISurfaceComposer.h gui/ISurfaceTexture.h gui/SurfaceComposerClient.h gui/Surface.h gui/SurfaceTextureClient.h hardware/audio.h hardware/gralloc.h hardware/hardware.h hardware/hwcomposer.h hardware_legacy/power.h hardware_legacy/uevent.h hardware_legacy/vibrator.h hardware/lights.h hardware/power.h HTTPBase.h linux/android_alarm.h linux/ashmem.h media/AudioEffect.h media/AudioSystem.h media/ICrypto.h media/IOMX.h media/MediaProfiles.h media/MediaRecorderBase.h media/NdkImage.h media/NdkImageReader.h media/NdkMediaCodec.h media/NdkMediaCrypto.h media/NdkMediaDrm.h media/NdkMediaError.h media/openmax/OMX_Audio.h media/stagefright/AACWriter.h media/stagefright/AMRWriter.h media/stagefright/AudioSource.h media/stagefright/DataSource.h media/stagefright/foundation/ABase.h media/stagefright/foundation/ABitReader.h media/stagefright/foundation/ABuffer.h media/stagefright/foundation/ADebug.h media/stagefright/foundation/AHandler.h media/stagefright/foundation/AHandlerReflector.h media/stagefright/foundation/ALooper.h media/stagefright/foundation/AMessage.h media/stagefright/foundation/AString.h media/stagefright/foundation/base64.h media/stagefright/foundation/hexdump.h media/stagefright/MediaBufferGroup.h media/stagefright/MediaBuffer.h media/stagefright/MediaCodec.h media/stagefright/MediaCodecList.h media/stagefright/MediaCodecSource.h media/stagefright/MediaDefs.h media/stagefright/MediaErrors.h media/stagefright/MediaExtractor.h media/stagefright/MediaSource.h media/stagefright/MediaWriter.h media/stagefright/MetaData.h media/stagefright/MPEG2TSWriter.h media/stagefright/MPEG4Writer.h media/stagefright/OMXClient.h media/stagefright/OMXCodec.h media/stagefright/openmax/OMX_Core.h media/stagefright/openmax/OMX_Index.h media/stagefright/openmax/OMX_IVCommon.h media/stagefright/openmax/OMX_Types.h media/stagefright/openmax/OMX_Video.h media/stagefright/Utils.h OMX_Component.h OMX.h stagefright/AACWriter.h stagefright/AMRWriter.h stagefright/AudioSource.h stagefright/DataSource.h stagefright/foundation/ABase.h stagefright/foundation/ABitReader.h stagefright/foundation/ABuffer.h stagefright/foundation/ADebug.h stagefright/foundation/AHandler.h stagefright/foundation/AHandlerReflector.h stagefright/foundation/ALooper.h stagefright/foundation/AMessage.h stagefright/foundation/AString.h stagefright/foundation/base64.h stagefright/foundation/hexdump.h stagefright/MediaBufferGroup.h stagefright/MediaBuffer.h stagefright/MediaCodec.h stagefright/MediaDefs.h stagefright/MediaErrors.h stagefright/MediaExtractor.h stagefright/MediaSource.h stagefright/MediaWriter.h stagefright/MetaData.h stagefright/MPEG2TSWriter.h stagefright/MPEG4Writer.h stagefright/OMXClient.h stagefright/OMXCodec.h stagefright/openmax/OMX_Component.h stagefright/openmax/OMX_Core.h stagefright/openmax/OMX_Index.h stagefright/openmax/OMX_IVCommon.h stagefright/openmax/OMX_Types.h stagefright/openmax/OMX_Video.h stagefright/Utils.h suspend/autosuspend.h system/audio.h system/graphics.h system/window.h sysutils/NetlinkEvent.h ui/ANativeObjectBase.h ui/egl/android_natives.h ui/Fence.h ui/FramebufferNativeWindow.h ui/GraphicBuffer.h ui/Rect.h ui/Region.h utils/BitSet.h utils/CallStack.h utils/Errors.h utils/FileMap.h utils/KeyedVector.h utils/List.h utils/Log.h utils/Looper.h utils/PropertyMap.h utils/RefBase.h utils/String16.h utils/String8.h utils/TextOutput.h utils/threads.h utils/Timers.h utils/Trace.h utils/TypeHelpers.h utils/Unicode.h utils/Vector.h utils/VectorImpl.h vr/gvr/capi/include/gvr_controller.h vr/gvr/capi/include/gvr.h sys/event.h sys/auxv.h android/binder_status.h android/window.h android/input_transfer_token_jni.h android/sensor.h android/hardware_buffer_jni.h android/file_descriptor_jni.h android/looper.h android/storage_manager.h android/choreographer.h android/bitmap.h android/surface_texture_jni.h android/display_luts.h android/surface_control_input_receiver.h android/hardware_buffer.h android/versioning.h android/native_activity.h android/NeuralNetworksTypes.h android/sharedmem.h android/log_macros.h android/binder_ibinder.h android/crash_detail.h android/font.h android/thermal.h android/input.h android/font_matcher.h android/obb.h android/asset_manager.h android/api-level.h android/trace.h android/native_window_jni.h android/surface_control.h android/hdr_metadata.h android/legacy_termios_inlines.h android/log.h android/binder_parcel.h android/sharedmem_jni.h android/binder_parcel_jni.h android/surface_control_jni.h android/rect.h android/fdsan.h android/system_health.h android/hardware_buffer_aidl.h android/legacy_unistd_inlines.h android/permission_manager.h android/NeuralNetworks.h android/dlext.h android/imagedecoder.h android/binder_ibinder_jni.h android/native_service.h android/asset_manager_jni.h android/set_abort_message.h android/ndk-version.h android/data_space.h android/persistable_bundle.h android/legacy_threads_inlines.h android/native_window_aidl.h android/system_fonts.h android/native_window.h android/sync.h android/configuration.h android/surface_texture.h android/keycodes.h android/multinetwork.h android/performance_hint.h)
	@$(TOUCH) $@

config/misc: config/$(MDDEPDIR)/cbindgen-metadata.json.stub
config/cbindgen-metadata.json: config/$(MDDEPDIR)/cbindgen-metadata.json.stub ;
EXTRA_MDDEPEND_FILES += config/$(MDDEPDIR)/cbindgen-metadata.json.pp
config/$(MDDEPDIR)/cbindgen-metadata.json.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py .cargo/config.toml
	$(REPORT_BUILD)
	$(call py_action,file_generate config/cbindgen-metadata.json,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate_metadata config/cbindgen-metadata.json config/$(MDDEPDIR)/cbindgen-metadata.json.pp config/$(MDDEPDIR)/cbindgen-metadata.json.stub .cargo/config.toml)
	@$(TOUCH) $@

js/src/export: js/src/$(MDDEPDIR)/js-confdefs.h.stub
js/src/js-confdefs.h: js/src/$(MDDEPDIR)/js-confdefs.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/$(MDDEPDIR)/js-confdefs.h.pp
js/src/$(MDDEPDIR)/js-confdefs.h.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/process_define_files.py $(srcdir)/js/src/js-confdefs.h.in
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/js-confdefs.h,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/process_define_files.py process_define_file js/src/js-confdefs.h js/src/$(MDDEPDIR)/js-confdefs.h.pp js/src/$(MDDEPDIR)/js-confdefs.h.stub $(srcdir)/js/src/js-confdefs.h.in)
	@$(TOUCH) $@

js/src/export: js/src/$(MDDEPDIR)/js-config.h.stub
js/src/js-config.h: js/src/$(MDDEPDIR)/js-config.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/$(MDDEPDIR)/js-config.h.pp
js/src/$(MDDEPDIR)/js-config.h.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/process_define_files.py $(srcdir)/js/src/js-config.h.in
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/js-config.h,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/process_define_files.py process_define_file js/src/js-config.h js/src/$(MDDEPDIR)/js-config.h.pp js/src/$(MDDEPDIR)/js-config.h.stub $(srcdir)/js/src/js-config.h.in)
	@$(TOUCH) $@

js/src/export: js/public/$(MDDEPDIR)/PrefsGenerated.h.stub
js/public/PrefsGenerated.h: js/public/$(MDDEPDIR)/PrefsGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += js/public/$(MDDEPDIR)/PrefsGenerated.h.pp
js/public/$(MDDEPDIR)/PrefsGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/GeneratePrefs.py $(srcdir)/modules/libpref/init/StaticPrefList.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate js/public/PrefsGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/GeneratePrefs.py generate_prefs_header js/public/PrefsGenerated.h js/public/$(MDDEPDIR)/PrefsGenerated.h.pp js/public/$(MDDEPDIR)/PrefsGenerated.h.stub $(srcdir)/modules/libpref/init/StaticPrefList.yaml)
	@$(TOUCH) $@

js/src/builtin/export: js/src/$(MDDEPDIR)/selfhosted.out.h.stub
js/src/selfhosted.out.h: js/src/$(MDDEPDIR)/selfhosted.out.h.stub ;
js/src/selfhosted.js: js/src/$(MDDEPDIR)/selfhosted.out.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/$(MDDEPDIR)/selfhosted.out.h.pp
js/src/$(MDDEPDIR)/selfhosted.out.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/builtin/embedjs.py $(srcdir)/js/public/friend/ErrorNumbers.msg mozglue/baseprofiler/public/ProfilingCategoryList.h $(srcdir)/js/src/builtin/TypedArrayConstants.h $(srcdir)/js/src/builtin/SelfHostingDefines.h $(srcdir)/js/src/builtin/Utilities.js $(srcdir)/js/src/builtin/Array.js $(srcdir)/js/src/builtin/AsyncDisposableStack.js $(srcdir)/js/src/builtin/AsyncIteration.js $(srcdir)/js/src/builtin/DisposableStack.js $(srcdir)/js/src/builtin/Error.js $(srcdir)/js/src/builtin/Generator.js $(srcdir)/js/src/builtin/Iterator.js $(srcdir)/js/src/builtin/Map.js $(srcdir)/js/src/builtin/Number.js $(srcdir)/js/src/builtin/Object.js $(srcdir)/js/src/builtin/Promise.js $(srcdir)/js/src/builtin/Reflect.js $(srcdir)/js/src/builtin/RegExp.js $(srcdir)/js/src/builtin/RegExpGlobalReplaceOpt.h.js $(srcdir)/js/src/builtin/RegExpLocalReplaceOpt.h.js $(srcdir)/js/src/builtin/String.js $(srcdir)/js/src/builtin/Set.js $(srcdir)/js/src/builtin/TypedArray.js $(srcdir)/js/src/builtin/WeakMap.js $(srcdir)/js/src/builtin/WeakSet.js $(srcdir)/js/src/builtin/intl/Segmenter.js
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/selfhosted.out.h,/root/fdroid/build/srclib/MozFennec/js/src/builtin/embedjs.py generate_selfhosted js/src/selfhosted.out.h js/src/$(MDDEPDIR)/selfhosted.out.h.pp js/src/$(MDDEPDIR)/selfhosted.out.h.stub $(srcdir)/js/public/friend/ErrorNumbers.msg mozglue/baseprofiler/public/ProfilingCategoryList.h $(srcdir)/js/src/builtin/TypedArrayConstants.h $(srcdir)/js/src/builtin/SelfHostingDefines.h $(srcdir)/js/src/builtin/Utilities.js $(srcdir)/js/src/builtin/Array.js $(srcdir)/js/src/builtin/AsyncDisposableStack.js $(srcdir)/js/src/builtin/AsyncIteration.js $(srcdir)/js/src/builtin/DisposableStack.js $(srcdir)/js/src/builtin/Error.js $(srcdir)/js/src/builtin/Generator.js $(srcdir)/js/src/builtin/Iterator.js $(srcdir)/js/src/builtin/Map.js $(srcdir)/js/src/builtin/Number.js $(srcdir)/js/src/builtin/Object.js $(srcdir)/js/src/builtin/Promise.js $(srcdir)/js/src/builtin/Reflect.js $(srcdir)/js/src/builtin/RegExp.js $(srcdir)/js/src/builtin/RegExpGlobalReplaceOpt.h.js $(srcdir)/js/src/builtin/RegExpLocalReplaceOpt.h.js $(srcdir)/js/src/builtin/String.js $(srcdir)/js/src/builtin/Set.js $(srcdir)/js/src/builtin/TypedArray.js $(srcdir)/js/src/builtin/WeakMap.js $(srcdir)/js/src/builtin/WeakSet.js $(srcdir)/js/src/builtin/intl/Segmenter.js)
	@$(TOUCH) $@

js/src/frontend/export: js/src/frontend/$(MDDEPDIR)/ReservedWordsGenerated.h.stub
js/src/frontend/ReservedWordsGenerated.h: js/src/frontend/$(MDDEPDIR)/ReservedWordsGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/frontend/$(MDDEPDIR)/ReservedWordsGenerated.h.pp
js/src/frontend/$(MDDEPDIR)/ReservedWordsGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/frontend/GenerateReservedWords.py $(srcdir)/js/src/frontend/ReservedWords.h
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/frontend/ReservedWordsGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/frontend/GenerateReservedWords.py main js/src/frontend/ReservedWordsGenerated.h js/src/frontend/$(MDDEPDIR)/ReservedWordsGenerated.h.pp js/src/frontend/$(MDDEPDIR)/ReservedWordsGenerated.h.stub $(srcdir)/js/src/frontend/ReservedWords.h)
	@$(TOUCH) $@

js/src/gc/export: js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.h.stub
js/src/gc/StatsPhasesGenerated.h: js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.h.pp
js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/gc/GenerateStatsPhases.py
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/gc/StatsPhasesGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/gc/GenerateStatsPhases.py generateHeader js/src/gc/StatsPhasesGenerated.h js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.h.pp js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.h.stub)
	@$(TOUCH) $@

js/src/gc/export: js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.inc.stub
js/src/gc/StatsPhasesGenerated.inc: js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.inc.stub ;
EXTRA_MDDEPEND_FILES += js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.inc.pp
js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.inc.stub: /root/fdroid/build/srclib/MozFennec/js/src/gc/GenerateStatsPhases.py
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/gc/StatsPhasesGenerated.inc,/root/fdroid/build/srclib/MozFennec/js/src/gc/GenerateStatsPhases.py generateCpp js/src/gc/StatsPhasesGenerated.inc js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.inc.pp js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.inc.stub)
	@$(TOUCH) $@

js/src/jit/export: js/src/jit/$(MDDEPDIR)/ABIFunctionTypeGenerated.h.stub
js/src/jit/ABIFunctionTypeGenerated.h: js/src/jit/$(MDDEPDIR)/ABIFunctionTypeGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/jit/$(MDDEPDIR)/ABIFunctionTypeGenerated.h.pp
js/src/jit/$(MDDEPDIR)/ABIFunctionTypeGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateABIFunctionType.py $(srcdir)/js/src/jit/ABIFunctionType.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/jit/ABIFunctionTypeGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateABIFunctionType.py main js/src/jit/ABIFunctionTypeGenerated.h js/src/jit/$(MDDEPDIR)/ABIFunctionTypeGenerated.h.pp js/src/jit/$(MDDEPDIR)/ABIFunctionTypeGenerated.h.stub $(srcdir)/js/src/jit/ABIFunctionType.yaml)
	@$(TOUCH) $@

js/src/jit/export: js/src/jit/$(MDDEPDIR)/MIROpsGenerated.h.stub
js/src/jit/MIROpsGenerated.h: js/src/jit/$(MDDEPDIR)/MIROpsGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/jit/$(MDDEPDIR)/MIROpsGenerated.h.pp
js/src/jit/$(MDDEPDIR)/MIROpsGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateMIRFiles.py $(srcdir)/js/src/jit/MIROps.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/jit/MIROpsGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateMIRFiles.py generate_mir_header js/src/jit/MIROpsGenerated.h js/src/jit/$(MDDEPDIR)/MIROpsGenerated.h.pp js/src/jit/$(MDDEPDIR)/MIROpsGenerated.h.stub $(srcdir)/js/src/jit/MIROps.yaml)
	@$(TOUCH) $@

js/src/jit/export: js/src/jit/$(MDDEPDIR)/LIROpsGenerated.h.stub
js/src/jit/LIROpsGenerated.h: js/src/jit/$(MDDEPDIR)/LIROpsGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/jit/$(MDDEPDIR)/LIROpsGenerated.h.pp
js/src/jit/$(MDDEPDIR)/LIROpsGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateLIRFiles.py $(srcdir)/js/src/jit/LIROps.yaml $(srcdir)/js/src/jit/MIROps.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/jit/LIROpsGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateLIRFiles.py generate_lir_header js/src/jit/LIROpsGenerated.h js/src/jit/$(MDDEPDIR)/LIROpsGenerated.h.pp js/src/jit/$(MDDEPDIR)/LIROpsGenerated.h.stub $(srcdir)/js/src/jit/LIROps.yaml $(srcdir)/js/src/jit/MIROps.yaml)
	@$(TOUCH) $@

js/src/jit/export: js/src/jit/$(MDDEPDIR)/CacheIROpsGenerated.h.stub
js/src/jit/CacheIROpsGenerated.h: js/src/jit/$(MDDEPDIR)/CacheIROpsGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/jit/$(MDDEPDIR)/CacheIROpsGenerated.h.pp
js/src/jit/$(MDDEPDIR)/CacheIROpsGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateCacheIRFiles.py $(srcdir)/js/src/jit/CacheIROps.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/jit/CacheIROpsGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateCacheIRFiles.py generate_cacheirops_header js/src/jit/CacheIROpsGenerated.h js/src/jit/$(MDDEPDIR)/CacheIROpsGenerated.h.pp js/src/jit/$(MDDEPDIR)/CacheIROpsGenerated.h.stub $(srcdir)/js/src/jit/CacheIROps.yaml)
	@$(TOUCH) $@

js/src/jit/export: js/src/jit/$(MDDEPDIR)/AtomicOperationsGenerated.h.stub
js/src/jit/AtomicOperationsGenerated.h: js/src/jit/$(MDDEPDIR)/AtomicOperationsGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/jit/$(MDDEPDIR)/AtomicOperationsGenerated.h.pp
js/src/jit/$(MDDEPDIR)/AtomicOperationsGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateAtomicOperations.py
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/jit/AtomicOperationsGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateAtomicOperations.py generate_atomics_header js/src/jit/AtomicOperationsGenerated.h js/src/jit/$(MDDEPDIR)/AtomicOperationsGenerated.h.pp js/src/jit/$(MDDEPDIR)/AtomicOperationsGenerated.h.stub)
	@$(TOUCH) $@

js/src/wasm/export: js/src/wasm/$(MDDEPDIR)/WasmBuiltinModuleGenerated.h.stub
js/src/wasm/WasmBuiltinModuleGenerated.h: js/src/wasm/$(MDDEPDIR)/WasmBuiltinModuleGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/wasm/$(MDDEPDIR)/WasmBuiltinModuleGenerated.h.pp
js/src/wasm/$(MDDEPDIR)/WasmBuiltinModuleGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/wasm/GenerateBuiltinModules.py $(srcdir)/js/src/wasm/WasmBuiltinModule.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/wasm/WasmBuiltinModuleGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/wasm/GenerateBuiltinModules.py main js/src/wasm/WasmBuiltinModuleGenerated.h js/src/wasm/$(MDDEPDIR)/WasmBuiltinModuleGenerated.h.pp js/src/wasm/$(MDDEPDIR)/WasmBuiltinModuleGenerated.h.stub $(srcdir)/js/src/wasm/WasmBuiltinModule.yaml)
	@$(TOUCH) $@

js/src/builtin/normalizer_glue/export: js/src/builtin/normalizer_glue/$(MDDEPDIR)/normalizer_glue.h.stub
js/src/builtin/normalizer_glue/normalizer_glue.h: js/src/builtin/normalizer_glue/$(MDDEPDIR)/normalizer_glue.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/builtin/normalizer_glue/$(MDDEPDIR)/normalizer_glue.h.pp
js/src/builtin/normalizer_glue/$(MDDEPDIR)/normalizer_glue.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/js/src/builtin/normalizer_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/builtin/normalizer_glue/normalizer_glue.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate js/src/builtin/normalizer_glue/normalizer_glue.h js/src/builtin/normalizer_glue/$(MDDEPDIR)/normalizer_glue.h.pp js/src/builtin/normalizer_glue/$(MDDEPDIR)/normalizer_glue.h.stub config/cbindgen-metadata.json $(srcdir)/js/src/builtin/normalizer_glue)
	@$(TOUCH) $@

js/src/builtin/intl/collator_glue/export: js/src/builtin/intl/collator_glue/$(MDDEPDIR)/collator_glue.h.stub
js/src/builtin/intl/collator_glue/collator_glue.h: js/src/builtin/intl/collator_glue/$(MDDEPDIR)/collator_glue.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/builtin/intl/collator_glue/$(MDDEPDIR)/collator_glue.h.pp
js/src/builtin/intl/collator_glue/$(MDDEPDIR)/collator_glue.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/js/src/builtin/intl/collator_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/builtin/intl/collator_glue/collator_glue.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate js/src/builtin/intl/collator_glue/collator_glue.h js/src/builtin/intl/collator_glue/$(MDDEPDIR)/collator_glue.h.pp js/src/builtin/intl/collator_glue/$(MDDEPDIR)/collator_glue.h.stub config/cbindgen-metadata.json $(srcdir)/js/src/builtin/intl/collator_glue)
	@$(TOUCH) $@

js/src/builtin/intl/locale_glue/export: js/src/builtin/intl/glue/$(MDDEPDIR)/Locale.h.stub
js/src/builtin/intl/glue/Locale.h: js/src/builtin/intl/glue/$(MDDEPDIR)/Locale.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/builtin/intl/glue/$(MDDEPDIR)/Locale.h.pp
js/src/builtin/intl/glue/$(MDDEPDIR)/Locale.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/js/src/builtin/intl/locale_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/builtin/intl/glue/Locale.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate js/src/builtin/intl/glue/Locale.h js/src/builtin/intl/glue/$(MDDEPDIR)/Locale.h.pp js/src/builtin/intl/glue/$(MDDEPDIR)/Locale.h.stub config/cbindgen-metadata.json $(srcdir)/js/src/builtin/intl/locale_glue)
	@$(TOUCH) $@

js/src/irregexp/properties_glue/export: js/src/irregexp/properties_glue/$(MDDEPDIR)/properties_glue.h.stub
js/src/irregexp/properties_glue/properties_glue.h: js/src/irregexp/properties_glue/$(MDDEPDIR)/properties_glue.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/irregexp/properties_glue/$(MDDEPDIR)/properties_glue.h.pp
js/src/irregexp/properties_glue/$(MDDEPDIR)/properties_glue.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/js/src/irregexp/properties_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/irregexp/properties_glue/properties_glue.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate js/src/irregexp/properties_glue/properties_glue.h js/src/irregexp/properties_glue/$(MDDEPDIR)/properties_glue.h.pp js/src/irregexp/properties_glue/$(MDDEPDIR)/properties_glue.h.stub config/cbindgen-metadata.json $(srcdir)/js/src/irregexp/properties_glue)
	@$(TOUCH) $@

mozglue/baseprofiler/export: mozglue/baseprofiler/public/$(MDDEPDIR)/ProfilingCategoryList.h.stub
mozglue/baseprofiler/public/ProfilingCategoryList.h: mozglue/baseprofiler/public/$(MDDEPDIR)/ProfilingCategoryList.h.stub ;
EXTRA_MDDEPEND_FILES += mozglue/baseprofiler/public/$(MDDEPDIR)/ProfilingCategoryList.h.pp
mozglue/baseprofiler/public/$(MDDEPDIR)/ProfilingCategoryList.h.stub: /root/fdroid/build/srclib/MozFennec/mozglue/baseprofiler/build/generate_profiling_categories.py $(srcdir)/mozglue/baseprofiler/build/profiling_categories.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate mozglue/baseprofiler/public/ProfilingCategoryList.h,/root/fdroid/build/srclib/MozFennec/mozglue/baseprofiler/build/generate_profiling_categories.py generate_macro_header mozglue/baseprofiler/public/ProfilingCategoryList.h mozglue/baseprofiler/public/$(MDDEPDIR)/ProfilingCategoryList.h.pp mozglue/baseprofiler/public/$(MDDEPDIR)/ProfilingCategoryList.h.stub $(srcdir)/mozglue/baseprofiler/build/profiling_categories.yaml)
	@$(TOUCH) $@

config/external/ffi/export: js/src/ctypes/libffi/$(MDDEPDIR)/fficonfig.h.stub
js/src/ctypes/libffi/fficonfig.h: js/src/ctypes/libffi/$(MDDEPDIR)/fficonfig.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/ctypes/libffi/$(MDDEPDIR)/fficonfig.h.pp
js/src/ctypes/libffi/$(MDDEPDIR)/fficonfig.h.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/process_define_files.py $(srcdir)/js/src/ctypes/libffi/fficonfig.h.in
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/ctypes/libffi/fficonfig.h,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/process_define_files.py process_define_file js/src/ctypes/libffi/fficonfig.h js/src/ctypes/libffi/$(MDDEPDIR)/fficonfig.h.pp js/src/ctypes/libffi/$(MDDEPDIR)/fficonfig.h.stub $(srcdir)/js/src/ctypes/libffi/fficonfig.h.in)
	@$(TOUCH) $@

config/external/ffi/export: js/src/ctypes/libffi/include/$(MDDEPDIR)/ffi.h.stub
js/src/ctypes/libffi/include/ffi.h: js/src/ctypes/libffi/include/$(MDDEPDIR)/ffi.h.stub ;
EXTRA_MDDEPEND_FILES += js/src/ctypes/libffi/include/$(MDDEPDIR)/ffi.h.pp
js/src/ctypes/libffi/include/$(MDDEPDIR)/ffi.h.stub: /root/fdroid/build/srclib/MozFennec/config/external/ffi/subst_header.py $(srcdir)/js/src/ctypes/libffi/include/ffi.h.in
	$(REPORT_BUILD)
	$(call py_action,file_generate js/src/ctypes/libffi/include/ffi.h,/root/fdroid/build/srclib/MozFennec/config/external/ffi/subst_header.py main js/src/ctypes/libffi/include/ffi.h js/src/ctypes/libffi/include/$(MDDEPDIR)/ffi.h.pp js/src/ctypes/libffi/include/$(MDDEPDIR)/ffi.h.stub $(srcdir)/js/src/ctypes/libffi/include/ffi.h.in)
	@$(TOUCH) $@

config/external/wasm2c_sandbox_compiler/export: config/external/wasm2c_sandbox_compiler/wabt/$(MDDEPDIR)/config.h.stub
config/external/wasm2c_sandbox_compiler/wabt/config.h: config/external/wasm2c_sandbox_compiler/wabt/$(MDDEPDIR)/config.h.stub ;
EXTRA_MDDEPEND_FILES += config/external/wasm2c_sandbox_compiler/wabt/$(MDDEPDIR)/config.h.pp
config/external/wasm2c_sandbox_compiler/wabt/$(MDDEPDIR)/config.h.stub: /root/fdroid/build/srclib/MozFennec/config/external/wasm2c_sandbox_compiler/preprocess_wasm2c_config.py $(srcdir)/third_party/wasm2c/src/config.h.in
	$(REPORT_BUILD)
	$(call py_action,file_generate config/external/wasm2c_sandbox_compiler/wabt/config.h,/root/fdroid/build/srclib/MozFennec/config/external/wasm2c_sandbox_compiler/preprocess_wasm2c_config.py generate_config config/external/wasm2c_sandbox_compiler/wabt/config.h config/external/wasm2c_sandbox_compiler/wabt/$(MDDEPDIR)/config.h.pp config/external/wasm2c_sandbox_compiler/wabt/$(MDDEPDIR)/config.h.stub $(srcdir)/third_party/wasm2c/src/config.h.in)
	@$(TOUCH) $@

media/mp4parse-rust/export: media/mp4parse-rust/$(MDDEPDIR)/mp4parse_ffi_generated.h.stub
media/mp4parse-rust/mp4parse_ffi_generated.h: media/mp4parse-rust/$(MDDEPDIR)/mp4parse_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += media/mp4parse-rust/$(MDDEPDIR)/mp4parse_ffi_generated.h.pp
media/mp4parse-rust/$(MDDEPDIR)/mp4parse_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/third_party/rust/mp4parse_capi
	$(REPORT_BUILD)
	$(call py_action,file_generate media/mp4parse-rust/mp4parse_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate media/mp4parse-rust/mp4parse_ffi_generated.h media/mp4parse-rust/$(MDDEPDIR)/mp4parse_ffi_generated.h.pp media/mp4parse-rust/$(MDDEPDIR)/mp4parse_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/third_party/rust/mp4parse_capi)
	@$(TOUCH) $@

security/lockstore/export: security/lockstore/$(MDDEPDIR)/lockstore_ffi_generated.h.stub
security/lockstore/lockstore_ffi_generated.h: security/lockstore/$(MDDEPDIR)/lockstore_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += security/lockstore/$(MDDEPDIR)/lockstore_ffi_generated.h.pp
security/lockstore/$(MDDEPDIR)/lockstore_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/security/lockstore/lockstore_ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate security/lockstore/lockstore_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate security/lockstore/lockstore_ffi_generated.h security/lockstore/$(MDDEPDIR)/lockstore_ffi_generated.h.pp security/lockstore/$(MDDEPDIR)/lockstore_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/security/lockstore/lockstore_ffi)
	@$(TOUCH) $@

security/mls/export: security/mls/$(MDDEPDIR)/mls_gk_ffi_generated.h.stub
security/mls/mls_gk_ffi_generated.h: security/mls/$(MDDEPDIR)/mls_gk_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += security/mls/$(MDDEPDIR)/mls_gk_ffi_generated.h.pp
security/mls/$(MDDEPDIR)/mls_gk_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/security/mls/mls_gk
	$(REPORT_BUILD)
	$(call py_action,file_generate security/mls/mls_gk_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate security/mls/mls_gk_ffi_generated.h security/mls/$(MDDEPDIR)/mls_gk_ffi_generated.h.pp security/mls/$(MDDEPDIR)/mls_gk_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/security/mls/mls_gk)
	@$(TOUCH) $@

intl/bidi/export: intl/bidi/$(MDDEPDIR)/unicode_bidi_ffi_generated.h.stub
intl/bidi/unicode_bidi_ffi_generated.h: intl/bidi/$(MDDEPDIR)/unicode_bidi_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += intl/bidi/$(MDDEPDIR)/unicode_bidi_ffi_generated.h.pp
intl/bidi/$(MDDEPDIR)/unicode_bidi_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/intl/bidi/rust/unicode-bidi-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate intl/bidi/unicode_bidi_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate intl/bidi/unicode_bidi_ffi_generated.h intl/bidi/$(MDDEPDIR)/unicode_bidi_ffi_generated.h.pp intl/bidi/$(MDDEPDIR)/unicode_bidi_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/intl/bidi/rust/unicode-bidi-ffi)
	@$(TOUCH) $@

intl/hyphenation/glue/export: intl/hyphenation/glue/$(MDDEPDIR)/mapped_hyph.h.stub
intl/hyphenation/glue/mapped_hyph.h: intl/hyphenation/glue/$(MDDEPDIR)/mapped_hyph.h.stub ;
EXTRA_MDDEPEND_FILES += intl/hyphenation/glue/$(MDDEPDIR)/mapped_hyph.h.pp
intl/hyphenation/glue/$(MDDEPDIR)/mapped_hyph.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/third_party/rust/mapped_hyph
	$(REPORT_BUILD)
	$(call py_action,file_generate intl/hyphenation/glue/mapped_hyph.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate intl/hyphenation/glue/mapped_hyph.h intl/hyphenation/glue/$(MDDEPDIR)/mapped_hyph.h.pp intl/hyphenation/glue/$(MDDEPDIR)/mapped_hyph.h.stub config/cbindgen-metadata.json $(srcdir)/third_party/rust/mapped_hyph)
	@$(TOUCH) $@

intl/l10n/export: intl/l10n/$(MDDEPDIR)/fluent_ffi_generated.h.stub
intl/l10n/fluent_ffi_generated.h: intl/l10n/$(MDDEPDIR)/fluent_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += intl/l10n/$(MDDEPDIR)/fluent_ffi_generated.h.pp
intl/l10n/$(MDDEPDIR)/fluent_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/intl/l10n/rust/fluent-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate intl/l10n/fluent_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate intl/l10n/fluent_ffi_generated.h intl/l10n/$(MDDEPDIR)/fluent_ffi_generated.h.pp intl/l10n/$(MDDEPDIR)/fluent_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/intl/l10n/rust/fluent-ffi)
	@$(TOUCH) $@

intl/l10n/export: intl/l10n/$(MDDEPDIR)/l10nregistry_ffi_generated.h.stub
intl/l10n/l10nregistry_ffi_generated.h: intl/l10n/$(MDDEPDIR)/l10nregistry_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += intl/l10n/$(MDDEPDIR)/l10nregistry_ffi_generated.h.pp
intl/l10n/$(MDDEPDIR)/l10nregistry_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/intl/l10n/rust/l10nregistry-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate intl/l10n/l10nregistry_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate intl/l10n/l10nregistry_ffi_generated.h intl/l10n/$(MDDEPDIR)/l10nregistry_ffi_generated.h.pp intl/l10n/$(MDDEPDIR)/l10nregistry_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/intl/l10n/rust/l10nregistry-ffi)
	@$(TOUCH) $@

intl/l10n/export: intl/l10n/$(MDDEPDIR)/localization_ffi_generated.h.stub
intl/l10n/localization_ffi_generated.h: intl/l10n/$(MDDEPDIR)/localization_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += intl/l10n/$(MDDEPDIR)/localization_ffi_generated.h.pp
intl/l10n/$(MDDEPDIR)/localization_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/intl/l10n/rust/localization-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate intl/l10n/localization_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate intl/l10n/localization_ffi_generated.h intl/l10n/$(MDDEPDIR)/localization_ffi_generated.h.pp intl/l10n/$(MDDEPDIR)/localization_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/intl/l10n/rust/localization-ffi)
	@$(TOUCH) $@

intl/locale/export: intl/locale/$(MDDEPDIR)/fluent_langneg_ffi_generated.h.stub
intl/locale/fluent_langneg_ffi_generated.h: intl/locale/$(MDDEPDIR)/fluent_langneg_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += intl/locale/$(MDDEPDIR)/fluent_langneg_ffi_generated.h.pp
intl/locale/$(MDDEPDIR)/fluent_langneg_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/intl/locale/rust/fluent-langneg-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate intl/locale/fluent_langneg_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate intl/locale/fluent_langneg_ffi_generated.h intl/locale/$(MDDEPDIR)/fluent_langneg_ffi_generated.h.pp intl/locale/$(MDDEPDIR)/fluent_langneg_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/intl/locale/rust/fluent-langneg-ffi)
	@$(TOUCH) $@

intl/locale/export: intl/locale/$(MDDEPDIR)/locale_service_glue_generated.h.stub
intl/locale/locale_service_glue_generated.h: intl/locale/$(MDDEPDIR)/locale_service_glue_generated.h.stub ;
EXTRA_MDDEPEND_FILES += intl/locale/$(MDDEPDIR)/locale_service_glue_generated.h.pp
intl/locale/$(MDDEPDIR)/locale_service_glue_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/intl/locale/rust/locale_service_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate intl/locale/locale_service_glue_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate intl/locale/locale_service_glue_generated.h intl/locale/$(MDDEPDIR)/locale_service_glue_generated.h.pp intl/locale/$(MDDEPDIR)/locale_service_glue_generated.h.stub config/cbindgen-metadata.json $(srcdir)/intl/locale/rust/locale_service_glue)
	@$(TOUCH) $@

intl/locale/export: intl/locale/$(MDDEPDIR)/oxilangtag_ffi_generated.h.stub
intl/locale/oxilangtag_ffi_generated.h: intl/locale/$(MDDEPDIR)/oxilangtag_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += intl/locale/$(MDDEPDIR)/oxilangtag_ffi_generated.h.pp
intl/locale/$(MDDEPDIR)/oxilangtag_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/intl/locale/rust/oxilangtag-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate intl/locale/oxilangtag_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate intl/locale/oxilangtag_ffi_generated.h intl/locale/$(MDDEPDIR)/oxilangtag_ffi_generated.h.pp intl/locale/$(MDDEPDIR)/oxilangtag_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/intl/locale/rust/oxilangtag-ffi)
	@$(TOUCH) $@

intl/locale/export: intl/locale/$(MDDEPDIR)/unic_langid_ffi_generated.h.stub
intl/locale/unic_langid_ffi_generated.h: intl/locale/$(MDDEPDIR)/unic_langid_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += intl/locale/$(MDDEPDIR)/unic_langid_ffi_generated.h.pp
intl/locale/$(MDDEPDIR)/unic_langid_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/intl/locale/rust/unic-langid-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate intl/locale/unic_langid_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate intl/locale/unic_langid_ffi_generated.h intl/locale/$(MDDEPDIR)/unic_langid_ffi_generated.h.pp intl/locale/$(MDDEPDIR)/unic_langid_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/intl/locale/rust/unic-langid-ffi)
	@$(TOUCH) $@

intl/unicharutil/util/export: intl/unicharutil/util/$(MDDEPDIR)/BaseChars.h.stub
intl/unicharutil/util/BaseChars.h: intl/unicharutil/util/$(MDDEPDIR)/BaseChars.h.stub ;
EXTRA_MDDEPEND_FILES += intl/unicharutil/util/$(MDDEPDIR)/BaseChars.h.pp
intl/unicharutil/util/$(MDDEPDIR)/BaseChars.h.stub: /root/fdroid/build/srclib/MozFennec/intl/unicharutil/util/base_chars.py $(srcdir)/intl/icu/source/data/translit/Latin_ASCII.txt
	$(REPORT_BUILD)
	$(call py_action,file_generate intl/unicharutil/util/BaseChars.h,/root/fdroid/build/srclib/MozFennec/intl/unicharutil/util/base_chars.py main intl/unicharutil/util/BaseChars.h intl/unicharutil/util/$(MDDEPDIR)/BaseChars.h.pp intl/unicharutil/util/$(MDDEPDIR)/BaseChars.h.stub $(srcdir)/intl/icu/source/data/translit/Latin_ASCII.txt)
	@$(TOUCH) $@

intl/unicharutil/util/export: intl/unicharutil/util/$(MDDEPDIR)/IsCombiningDiacritic.h.stub
intl/unicharutil/util/IsCombiningDiacritic.h: intl/unicharutil/util/$(MDDEPDIR)/IsCombiningDiacritic.h.stub ;
EXTRA_MDDEPEND_FILES += intl/unicharutil/util/$(MDDEPDIR)/IsCombiningDiacritic.h.pp
intl/unicharutil/util/$(MDDEPDIR)/IsCombiningDiacritic.h.stub: /root/fdroid/build/srclib/MozFennec/intl/unicharutil/util/is_combining_diacritic.py
	$(REPORT_BUILD)
	$(call py_action,file_generate intl/unicharutil/util/IsCombiningDiacritic.h,/root/fdroid/build/srclib/MozFennec/intl/unicharutil/util/is_combining_diacritic.py main intl/unicharutil/util/IsCombiningDiacritic.h intl/unicharutil/util/$(MDDEPDIR)/IsCombiningDiacritic.h.pp intl/unicharutil/util/$(MDDEPDIR)/IsCombiningDiacritic.h.stub)
	@$(TOUCH) $@

modules/libpref/export: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub
modules/libpref/init/StaticPrefListAll.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefsAll.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_accessibility.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_alerts.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_android.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_apz.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_beacon.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_bidi.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_browser.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_channelclassifier.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_clipboard.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_consoleservice.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_content.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_converter.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_datareporting.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_device.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_devtools.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_docshell.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_dom.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_editor.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_extensions.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_fission.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_font.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_full_screen_api.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_general.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_geo.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_gfx.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_gl.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_html5.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_idle_period.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_image.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_intl.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_javascript.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_layers.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_layout.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_logging.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_mathml.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_media.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_memory.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_middlemouse.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_midi.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_mousewheel.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_mozilla.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_network.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_nglayout.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_page_load.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_pdfjs.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_permissions.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_places.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_plain_text.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_preferences.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_print.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_privacy.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_prompts.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_security.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_signon.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_slider.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_storage.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_svg.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_telemetry.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_test.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_threads.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_timer.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_toolkit.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_ui.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_urlclassifier.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_view_source.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_webgl.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_widget.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefList_zoom.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_accessibility.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_alerts.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_android.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_apz.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_beacon.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_bidi.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_browser.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_channelclassifier.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_clipboard.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_consoleservice.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_content.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_converter.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_datareporting.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_device.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_devtools.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_docshell.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_dom.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_editor.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_extensions.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_fission.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_font.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_full_screen_api.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_general.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_geo.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_gfx.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_gl.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_html5.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_idle_period.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_image.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_intl.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_javascript.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_layers.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_layout.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_logging.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_mathml.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_media.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_memory.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_middlemouse.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_midi.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_mousewheel.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_mozilla.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_network.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_nglayout.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_page_load.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_pdfjs.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_permissions.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_places.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_plain_text.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_preferences.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_print.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_privacy.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_prompts.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_security.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_signon.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_slider.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_storage.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_svg.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_telemetry.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_test.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_threads.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_timer.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_toolkit.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_ui.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_urlclassifier.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_view_source.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_webgl.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_widget.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/StaticPrefs_zoom.h: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/init/StaticPrefsCGetters.cpp: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
modules/libpref/static_prefs.rs: modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
EXTRA_MDDEPEND_FILES += modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.pp
modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub: /root/fdroid/build/srclib/MozFennec/modules/libpref/init/generate_static_pref_list.py $(srcdir)/modules/libpref/init/StaticPrefList.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate modules/libpref/init/StaticPrefListAll.h,/root/fdroid/build/srclib/MozFennec/modules/libpref/init/generate_static_pref_list.py emit_code modules/libpref/init/StaticPrefListAll.h modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.pp modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub $(srcdir)/modules/libpref/init/StaticPrefList.yaml)
	@$(TOUCH) $@

netwerk/base/export: netwerk/base/$(MDDEPDIR)/ascii_pac_utils.inc.stub
netwerk/base/ascii_pac_utils.inc: netwerk/base/$(MDDEPDIR)/ascii_pac_utils.inc.stub ;
EXTRA_MDDEPEND_FILES += netwerk/base/$(MDDEPDIR)/ascii_pac_utils.inc.pp
netwerk/base/$(MDDEPDIR)/ascii_pac_utils.inc.stub: /root/fdroid/build/srclib/MozFennec/netwerk/base/makecppstring.py $(srcdir)/netwerk/base/ascii_pac_utils.js
	$(REPORT_BUILD)
	$(call py_action,file_generate netwerk/base/ascii_pac_utils.inc,/root/fdroid/build/srclib/MozFennec/netwerk/base/makecppstring.py main netwerk/base/ascii_pac_utils.inc netwerk/base/$(MDDEPDIR)/ascii_pac_utils.inc.pp netwerk/base/$(MDDEPDIR)/ascii_pac_utils.inc.stub $(srcdir)/netwerk/base/ascii_pac_utils.js)
	@$(TOUCH) $@

netwerk/base/mozurl/export: netwerk/base/mozurl/$(MDDEPDIR)/MozURL_ffi.h.stub
netwerk/base/mozurl/MozURL_ffi.h: netwerk/base/mozurl/$(MDDEPDIR)/MozURL_ffi.h.stub ;
EXTRA_MDDEPEND_FILES += netwerk/base/mozurl/$(MDDEPDIR)/MozURL_ffi.h.pp
netwerk/base/mozurl/$(MDDEPDIR)/MozURL_ffi.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/netwerk/base/mozurl
	$(REPORT_BUILD)
	$(call py_action,file_generate netwerk/base/mozurl/MozURL_ffi.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate netwerk/base/mozurl/MozURL_ffi.h netwerk/base/mozurl/$(MDDEPDIR)/MozURL_ffi.h.pp netwerk/base/mozurl/$(MDDEPDIR)/MozURL_ffi.h.stub config/cbindgen-metadata.json $(srcdir)/netwerk/base/mozurl)
	@$(TOUCH) $@

netwerk/base/rust-helper/export: netwerk/base/rust-helper/$(MDDEPDIR)/rust_helper.h.stub
netwerk/base/rust-helper/rust_helper.h: netwerk/base/rust-helper/$(MDDEPDIR)/rust_helper.h.stub ;
EXTRA_MDDEPEND_FILES += netwerk/base/rust-helper/$(MDDEPDIR)/rust_helper.h.pp
netwerk/base/rust-helper/$(MDDEPDIR)/rust_helper.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/netwerk/base/rust-helper
	$(REPORT_BUILD)
	$(call py_action,file_generate netwerk/base/rust-helper/rust_helper.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate netwerk/base/rust-helper/rust_helper.h netwerk/base/rust-helper/$(MDDEPDIR)/rust_helper.h.pp netwerk/base/rust-helper/$(MDDEPDIR)/rust_helper.h.stub config/cbindgen-metadata.json $(srcdir)/netwerk/base/rust-helper)
	@$(TOUCH) $@

netwerk/base/http-sfv/export: netwerk/base/http-sfv/$(MDDEPDIR)/http_sfv_ffi_generated.h.stub
netwerk/base/http-sfv/http_sfv_ffi_generated.h: netwerk/base/http-sfv/$(MDDEPDIR)/http_sfv_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += netwerk/base/http-sfv/$(MDDEPDIR)/http_sfv_ffi_generated.h.pp
netwerk/base/http-sfv/$(MDDEPDIR)/http_sfv_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/netwerk/base/http-sfv
	$(REPORT_BUILD)
	$(call py_action,file_generate netwerk/base/http-sfv/http_sfv_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate netwerk/base/http-sfv/http_sfv_ffi_generated.h netwerk/base/http-sfv/$(MDDEPDIR)/http_sfv_ffi_generated.h.pp netwerk/base/http-sfv/$(MDDEPDIR)/http_sfv_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/netwerk/base/http-sfv)
	@$(TOUCH) $@

netwerk/base/idna_glue/export: netwerk/base/idna_glue/$(MDDEPDIR)/idna_glue.h.stub
netwerk/base/idna_glue/idna_glue.h: netwerk/base/idna_glue/$(MDDEPDIR)/idna_glue.h.stub ;
EXTRA_MDDEPEND_FILES += netwerk/base/idna_glue/$(MDDEPDIR)/idna_glue.h.pp
netwerk/base/idna_glue/$(MDDEPDIR)/idna_glue.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/netwerk/base/idna_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate netwerk/base/idna_glue/idna_glue.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate netwerk/base/idna_glue/idna_glue.h netwerk/base/idna_glue/$(MDDEPDIR)/idna_glue.h.pp netwerk/base/idna_glue/$(MDDEPDIR)/idna_glue.h.stub config/cbindgen-metadata.json $(srcdir)/netwerk/base/idna_glue)
	@$(TOUCH) $@

netwerk/base/uritemplate_glue/export: netwerk/base/uritemplate_glue/$(MDDEPDIR)/uritemplate_glue.h.stub
netwerk/base/uritemplate_glue/uritemplate_glue.h: netwerk/base/uritemplate_glue/$(MDDEPDIR)/uritemplate_glue.h.stub ;
EXTRA_MDDEPEND_FILES += netwerk/base/uritemplate_glue/$(MDDEPDIR)/uritemplate_glue.h.pp
netwerk/base/uritemplate_glue/$(MDDEPDIR)/uritemplate_glue.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/netwerk/base/uritemplate_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate netwerk/base/uritemplate_glue/uritemplate_glue.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate netwerk/base/uritemplate_glue/uritemplate_glue.h netwerk/base/uritemplate_glue/$(MDDEPDIR)/uritemplate_glue.h.pp netwerk/base/uritemplate_glue/$(MDDEPDIR)/uritemplate_glue.h.stub config/cbindgen-metadata.json $(srcdir)/netwerk/base/uritemplate_glue)
	@$(TOUCH) $@

netwerk/base/urlpattern_glue/export: netwerk/base/urlpattern_glue/$(MDDEPDIR)/urlpattern_glue.h.stub
netwerk/base/urlpattern_glue/urlpattern_glue.h: netwerk/base/urlpattern_glue/$(MDDEPDIR)/urlpattern_glue.h.stub ;
EXTRA_MDDEPEND_FILES += netwerk/base/urlpattern_glue/$(MDDEPDIR)/urlpattern_glue.h.pp
netwerk/base/urlpattern_glue/$(MDDEPDIR)/urlpattern_glue.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/netwerk/base/urlpattern_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate netwerk/base/urlpattern_glue/urlpattern_glue.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate netwerk/base/urlpattern_glue/urlpattern_glue.h netwerk/base/urlpattern_glue/$(MDDEPDIR)/urlpattern_glue.h.pp netwerk/base/urlpattern_glue/$(MDDEPDIR)/urlpattern_glue.h.stub config/cbindgen-metadata.json $(srcdir)/netwerk/base/urlpattern_glue)
	@$(TOUCH) $@

netwerk/dns/export: netwerk/dns/$(MDDEPDIR)/etld_data.inc.stub
netwerk/dns/etld_data.inc: netwerk/dns/$(MDDEPDIR)/etld_data.inc.stub ;
EXTRA_MDDEPEND_FILES += netwerk/dns/$(MDDEPDIR)/etld_data.inc.pp
netwerk/dns/$(MDDEPDIR)/etld_data.inc.stub: /root/fdroid/build/srclib/MozFennec/netwerk/dns/prepare_tlds.py $(srcdir)/netwerk/dns/effective_tld_names.dat
	$(REPORT_BUILD)
	$(call py_action,file_generate netwerk/dns/etld_data.inc,/root/fdroid/build/srclib/MozFennec/netwerk/dns/prepare_tlds.py main netwerk/dns/etld_data.inc netwerk/dns/$(MDDEPDIR)/etld_data.inc.pp netwerk/dns/$(MDDEPDIR)/etld_data.inc.stub $(srcdir)/netwerk/dns/effective_tld_names.dat)
	@$(TOUCH) $@

netwerk/socket/neqo_glue/export: netwerk/socket/neqo_glue/$(MDDEPDIR)/neqo_glue_ffi_generated.h.stub
netwerk/socket/neqo_glue/neqo_glue_ffi_generated.h: netwerk/socket/neqo_glue/$(MDDEPDIR)/neqo_glue_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += netwerk/socket/neqo_glue/$(MDDEPDIR)/neqo_glue_ffi_generated.h.pp
netwerk/socket/neqo_glue/$(MDDEPDIR)/neqo_glue_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/netwerk/socket/neqo_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate netwerk/socket/neqo_glue/neqo_glue_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate netwerk/socket/neqo_glue/neqo_glue_ffi_generated.h netwerk/socket/neqo_glue/$(MDDEPDIR)/neqo_glue_ffi_generated.h.pp netwerk/socket/neqo_glue/$(MDDEPDIR)/neqo_glue_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/netwerk/socket/neqo_glue)
	@$(TOUCH) $@

netwerk/protocol/http/happy_eyeballs_glue/export: netwerk/protocol/http/happy_eyeballs_glue/$(MDDEPDIR)/happy_eyeballs_glue.h.stub
netwerk/protocol/http/happy_eyeballs_glue/happy_eyeballs_glue.h: netwerk/protocol/http/happy_eyeballs_glue/$(MDDEPDIR)/happy_eyeballs_glue.h.stub ;
EXTRA_MDDEPEND_FILES += netwerk/protocol/http/happy_eyeballs_glue/$(MDDEPDIR)/happy_eyeballs_glue.h.pp
netwerk/protocol/http/happy_eyeballs_glue/$(MDDEPDIR)/happy_eyeballs_glue.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/netwerk/protocol/http/happy_eyeballs_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate netwerk/protocol/http/happy_eyeballs_glue/happy_eyeballs_glue.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate netwerk/protocol/http/happy_eyeballs_glue/happy_eyeballs_glue.h netwerk/protocol/http/happy_eyeballs_glue/$(MDDEPDIR)/happy_eyeballs_glue.h.pp netwerk/protocol/http/happy_eyeballs_glue/$(MDDEPDIR)/happy_eyeballs_glue.h.stub config/cbindgen-metadata.json $(srcdir)/netwerk/protocol/http/happy_eyeballs_glue)
	@$(TOUCH) $@

xpcom/idl-parser/xpidl/export: xpcom/idl-parser/xpidl/$(MDDEPDIR)/xpidl.stub.stub
xpcom/idl-parser/xpidl/xpidl.stub: xpcom/idl-parser/xpidl/$(MDDEPDIR)/xpidl.stub.stub ;
EXTRA_MDDEPEND_FILES += xpcom/idl-parser/xpidl/$(MDDEPDIR)/xpidl.stub.pp
xpcom/idl-parser/xpidl/$(MDDEPDIR)/xpidl.stub.stub: /root/fdroid/build/srclib/MozFennec/xpcom/idl-parser/xpidl/header.py
	$(REPORT_BUILD)
	$(call py_action,file_generate xpcom/idl-parser/xpidl/xpidl.stub,/root/fdroid/build/srclib/MozFennec/xpcom/idl-parser/xpidl/header.py main xpcom/idl-parser/xpidl/xpidl.stub xpcom/idl-parser/xpidl/$(MDDEPDIR)/xpidl.stub.pp xpcom/idl-parser/xpidl/$(MDDEPDIR)/xpidl.stub.stub)
	@$(TOUCH) $@

xpcom/base/export: xpcom/base/$(MDDEPDIR)/ErrorList.h.stub
xpcom/base/ErrorList.h: xpcom/base/$(MDDEPDIR)/ErrorList.h.stub ;
EXTRA_MDDEPEND_FILES += xpcom/base/$(MDDEPDIR)/ErrorList.h.pp
xpcom/base/$(MDDEPDIR)/ErrorList.h.stub: /root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py
	$(REPORT_BUILD)
	$(call py_action,file_generate xpcom/base/ErrorList.h,/root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py error_list_h xpcom/base/ErrorList.h xpcom/base/$(MDDEPDIR)/ErrorList.h.pp xpcom/base/$(MDDEPDIR)/ErrorList.h.stub)
	@$(TOUCH) $@

xpcom/base/export: xpcom/base/$(MDDEPDIR)/ErrorNamesInternal.h.stub
xpcom/base/ErrorNamesInternal.h: xpcom/base/$(MDDEPDIR)/ErrorNamesInternal.h.stub ;
EXTRA_MDDEPEND_FILES += xpcom/base/$(MDDEPDIR)/ErrorNamesInternal.h.pp
xpcom/base/$(MDDEPDIR)/ErrorNamesInternal.h.stub: /root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py
	$(REPORT_BUILD)
	$(call py_action,file_generate xpcom/base/ErrorNamesInternal.h,/root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py error_names_internal_h xpcom/base/ErrorNamesInternal.h xpcom/base/$(MDDEPDIR)/ErrorNamesInternal.h.pp xpcom/base/$(MDDEPDIR)/ErrorNamesInternal.h.stub)
	@$(TOUCH) $@

xpcom/base/export: xpcom/base/$(MDDEPDIR)/error_list.rs.stub
xpcom/base/error_list.rs: xpcom/base/$(MDDEPDIR)/error_list.rs.stub ;
EXTRA_MDDEPEND_FILES += xpcom/base/$(MDDEPDIR)/error_list.rs.pp
xpcom/base/$(MDDEPDIR)/error_list.rs.stub: /root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py
	$(REPORT_BUILD)
	$(call py_action,file_generate xpcom/base/error_list.rs,/root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py error_list_rs xpcom/base/error_list.rs xpcom/base/$(MDDEPDIR)/error_list.rs.pp xpcom/base/$(MDDEPDIR)/error_list.rs.stub)
	@$(TOUCH) $@

xpcom/base/export: xpcom/base/$(MDDEPDIR)/extra_xpc_msg.h.stub
xpcom/base/extra_xpc_msg.h: xpcom/base/$(MDDEPDIR)/extra_xpc_msg.h.stub ;
EXTRA_MDDEPEND_FILES += xpcom/base/$(MDDEPDIR)/extra_xpc_msg.h.pp
xpcom/base/$(MDDEPDIR)/extra_xpc_msg.h.stub: /root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py
	$(REPORT_BUILD)
	$(call py_action,file_generate xpcom/base/extra_xpc_msg.h,/root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py extra_xpc_msg xpcom/base/extra_xpc_msg.h xpcom/base/$(MDDEPDIR)/extra_xpc_msg.h.pp xpcom/base/$(MDDEPDIR)/extra_xpc_msg.h.stub)
	@$(TOUCH) $@

xpcom/base/export: xpcom/base/$(MDDEPDIR)/gk_rust_utils_ffi_generated.h.stub
xpcom/base/gk_rust_utils_ffi_generated.h: xpcom/base/$(MDDEPDIR)/gk_rust_utils_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += xpcom/base/$(MDDEPDIR)/gk_rust_utils_ffi_generated.h.pp
xpcom/base/$(MDDEPDIR)/gk_rust_utils_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/xpcom/rust/gkrust_utils
	$(REPORT_BUILD)
	$(call py_action,file_generate xpcom/base/gk_rust_utils_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate xpcom/base/gk_rust_utils_ffi_generated.h xpcom/base/$(MDDEPDIR)/gk_rust_utils_ffi_generated.h.pp xpcom/base/$(MDDEPDIR)/gk_rust_utils_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/xpcom/rust/gkrust_utils)
	@$(TOUCH) $@

xpcom/ds/export: xpcom/ds/$(MDDEPDIR)/static_atoms.rs.stub
xpcom/ds/static_atoms.rs: xpcom/ds/$(MDDEPDIR)/static_atoms.rs.stub ;
EXTRA_MDDEPEND_FILES += xpcom/ds/$(MDDEPDIR)/static_atoms.rs.pp
xpcom/ds/$(MDDEPDIR)/static_atoms.rs.stub: /root/fdroid/build/srclib/MozFennec/xpcom/ds/StaticAtoms.py $(srcdir)/xpcom/ds/Atom.py $(srcdir)/xpcom/ds/HTMLAtoms.py
	$(REPORT_BUILD)
	$(call py_action,file_generate xpcom/ds/static_atoms.rs,/root/fdroid/build/srclib/MozFennec/xpcom/ds/StaticAtoms.py generate_static_atoms_rs xpcom/ds/static_atoms.rs xpcom/ds/$(MDDEPDIR)/static_atoms.rs.pp xpcom/ds/$(MDDEPDIR)/static_atoms.rs.stub $(srcdir)/xpcom/ds/Atom.py $(srcdir)/xpcom/ds/HTMLAtoms.py)
	@$(TOUCH) $@

xpcom/ds/export: xpcom/ds/$(MDDEPDIR)/StaticAtomList.h.stub
xpcom/ds/StaticAtomList.h: xpcom/ds/$(MDDEPDIR)/StaticAtomList.h.stub ;
EXTRA_MDDEPEND_FILES += xpcom/ds/$(MDDEPDIR)/StaticAtomList.h.pp
xpcom/ds/$(MDDEPDIR)/StaticAtomList.h.stub: /root/fdroid/build/srclib/MozFennec/xpcom/ds/StaticAtoms.py $(srcdir)/xpcom/ds/Atom.py $(srcdir)/xpcom/ds/HTMLAtoms.py
	$(REPORT_BUILD)
	$(call py_action,file_generate xpcom/ds/StaticAtomList.h,/root/fdroid/build/srclib/MozFennec/xpcom/ds/StaticAtoms.py generate_staticatomlist_h xpcom/ds/StaticAtomList.h xpcom/ds/$(MDDEPDIR)/StaticAtomList.h.pp xpcom/ds/$(MDDEPDIR)/StaticAtomList.h.stub $(srcdir)/xpcom/ds/Atom.py $(srcdir)/xpcom/ds/HTMLAtoms.py)
	@$(TOUCH) $@

xpcom/ds/export: xpcom/ds/$(MDDEPDIR)/StaticAtoms.h.stub
xpcom/ds/StaticAtoms.h: xpcom/ds/$(MDDEPDIR)/StaticAtoms.h.stub ;
EXTRA_MDDEPEND_FILES += xpcom/ds/$(MDDEPDIR)/StaticAtoms.h.pp
xpcom/ds/$(MDDEPDIR)/StaticAtoms.h.stub: /root/fdroid/build/srclib/MozFennec/xpcom/ds/StaticAtoms.py $(srcdir)/xpcom/ds/Atom.py $(srcdir)/xpcom/ds/HTMLAtoms.py
	$(REPORT_BUILD)
	$(call py_action,file_generate xpcom/ds/StaticAtoms.h,/root/fdroid/build/srclib/MozFennec/xpcom/ds/StaticAtoms.py generate_staticatoms_h xpcom/ds/StaticAtoms.h xpcom/ds/$(MDDEPDIR)/StaticAtoms.h.pp xpcom/ds/$(MDDEPDIR)/StaticAtoms.h.stub $(srcdir)/xpcom/ds/Atom.py $(srcdir)/xpcom/ds/HTMLAtoms.py)
	@$(TOUCH) $@

xpcom/components/export: xpcom/components/$(MDDEPDIR)/Components.h.stub
xpcom/components/Components.h: xpcom/components/$(MDDEPDIR)/Components.h.stub ;
xpcom/components/StaticComponentData.h: xpcom/components/$(MDDEPDIR)/Components.h.stub ;
xpcom/components/StaticComponents.cpp: xpcom/components/$(MDDEPDIR)/Components.h.stub ;
xpcom/components/services.json: xpcom/components/$(MDDEPDIR)/Components.h.stub ;
xpcom/components/components.rs: xpcom/components/$(MDDEPDIR)/Components.h.stub ;
EXTRA_MDDEPEND_FILES += xpcom/components/$(MDDEPDIR)/Components.h.pp
xpcom/components/$(MDDEPDIR)/Components.h.stub: /root/fdroid/build/srclib/MozFennec/xpcom/components/gen_static_components.py xpcom/components/manifest-lists.json $(srcdir)/xpcom/components/StaticComponents.cpp.in
	$(REPORT_BUILD)
	$(call py_action,file_generate xpcom/components/Components.h,/root/fdroid/build/srclib/MozFennec/xpcom/components/gen_static_components.py main xpcom/components/Components.h xpcom/components/$(MDDEPDIR)/Components.h.pp xpcom/components/$(MDDEPDIR)/Components.h.stub xpcom/components/manifest-lists.json $(srcdir)/xpcom/components/StaticComponents.cpp.in)
	@$(TOUCH) $@

xpcom/build/export: xpcom/build/$(MDDEPDIR)/GeckoProcessTypes.inc.stub
xpcom/build/GeckoProcessTypes.inc: xpcom/build/$(MDDEPDIR)/GeckoProcessTypes.inc.stub ;
EXTRA_MDDEPEND_FILES += xpcom/build/$(MDDEPDIR)/GeckoProcessTypes.inc.pp
xpcom/build/$(MDDEPDIR)/GeckoProcessTypes.inc.stub: /root/fdroid/build/srclib/MozFennec/xpcom/build/gen_process_types.py
	$(REPORT_BUILD)
	$(call py_action,file_generate xpcom/build/GeckoProcessTypes.inc,/root/fdroid/build/srclib/MozFennec/xpcom/build/gen_process_types.py main xpcom/build/GeckoProcessTypes.inc xpcom/build/$(MDDEPDIR)/GeckoProcessTypes.inc.pp xpcom/build/$(MDDEPDIR)/GeckoProcessTypes.inc.stub)
	@$(TOUCH) $@

third_party/angle/angle_commit_id_gn/export: third_party/angle/gen/$(MDDEPDIR)/angle_commit.h.stub
third_party/angle/gen/angle_commit.h: third_party/angle/gen/$(MDDEPDIR)/angle_commit.h.stub ;
EXTRA_MDDEPEND_FILES += third_party/angle/gen/$(MDDEPDIR)/angle_commit.h.pp
third_party/angle/gen/$(MDDEPDIR)/angle_commit.h.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/file_generate_wrapper.py backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate third_party/angle/gen/angle_commit.h,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/file_generate_wrapper.py action third_party/angle/gen/angle_commit.h third_party/angle/gen/$(MDDEPDIR)/angle_commit.h.pp third_party/angle/gen/$(MDDEPDIR)/angle_commit.h.stub /third_party/angle/src/commit_id.py /third_party/angle/ gen gen/angle_commit.h gen/angle_commit.h.d)
	@$(TOUCH) $@

third_party/angle/angle_program_version_id_gn/misc: third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.rsp.stub
third_party/angle/gen/ANGLEShaderProgramVersion.h.rsp: third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.rsp.stub ;
EXTRA_MDDEPEND_FILES += third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.rsp.pp
third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.rsp.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/write_path_list.py $(srcdir)/third_party/angle/angle_program_version_id_gn/ANGLEShaderProgramVersion.h-dbf8532b741d4e36.rsp.in
	$(REPORT_BUILD)
	$(call py_action,file_generate third_party/angle/gen/ANGLEShaderProgramVersion.h.rsp,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/write_path_list.py write_paths third_party/angle/gen/ANGLEShaderProgramVersion.h.rsp third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.rsp.pp third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.rsp.stub $(srcdir)/third_party/angle/angle_program_version_id_gn/ANGLEShaderProgramVersion.h-dbf8532b741d4e36.rsp.in)
	@$(TOUCH) $@

third_party/angle/angle_program_version_id_gn/export: third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.stub
third_party/angle/gen/ANGLEShaderProgramVersion.h: third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.stub ;
EXTRA_MDDEPEND_FILES += third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.pp
third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/file_generate_wrapper.py third_party/angle/gen/ANGLEShaderProgramVersion.h.rsp $(srcdir)/third_party/angle/src/common/base/anglebase/trace_event/trace_categories.h $(srcdir)/third_party/angle/src/common/BinaryStream.h $(srcdir)/third_party/angle/src/common/CircularBuffer.h $(srcdir)/third_party/angle/src/common/Color.h $(srcdir)/third_party/angle/src/common/Color.inc $(srcdir)/third_party/angle/src/common/CompiledShaderState.h $(srcdir)/third_party/angle/src/common/FastVector.h $(srcdir)/third_party/angle/src/common/FixedQueue.h $(srcdir)/third_party/angle/src/common/FixedVector.h $(srcdir)/third_party/angle/src/common/MemoryBuffer.h $(srcdir)/third_party/angle/src/common/Optional.h $(srcdir)/third_party/angle/src/common/PackedEGLEnums_autogen.h $(srcdir)/third_party/angle/src/common/PackedEnums.h $(srcdir)/third_party/angle/src/common/PackedGLEnums_autogen.h $(srcdir)/third_party/angle/src/common/PackedCLEnums_autogen.h $(srcdir)/third_party/angle/src/common/PoolAlloc.h $(srcdir)/third_party/angle/src/common/SimpleMutex.h $(srcdir)/third_party/angle/src/common/SynchronizedValue.h $(srcdir)/third_party/angle/src/common/WorkerThread.h $(srcdir)/third_party/angle/src/common/aligned_memory.h $(srcdir)/third_party/angle/src/common/android_util.h $(srcdir)/third_party/angle/src/common/angleutils.h $(srcdir)/third_party/angle/src/common/apple_platform_utils.h $(srcdir)/third_party/angle/src/common/backtrace_utils.h $(srcdir)/third_party/angle/src/common/com_utils.h $(srcdir)/third_party/angle/src/common/base/anglebase/base_export.h $(srcdir)/third_party/angle/src/common/base/anglebase/containers/mru_cache.h $(srcdir)/third_party/angle/src/common/base/anglebase/logging.h $(srcdir)/third_party/angle/src/common/base/anglebase/macros.h $(srcdir)/third_party/angle/src/common/base/anglebase/no_destructor.h $(srcdir)/third_party/angle/src/common/base/anglebase/numerics/checked_math.h $(srcdir)/third_party/angle/src/common/base/anglebase/numerics/checked_math_impl.h $(srcdir)/third_party/angle/src/common/base/anglebase/numerics/clamped_math.h $(srcdir)/third_party/angle/src/common/base/anglebase/numerics/clamped_math_impl.h $(srcdir)/third_party/angle/src/common/base/anglebase/numerics/math_constants.h $(srcdir)/third_party/angle/src/common/base/anglebase/numerics/ranges.h $(srcdir)/third_party/angle/src/common/base/anglebase/numerics/safe_conversions.h $(srcdir)/third_party/angle/src/common/base/anglebase/numerics/safe_conversions_arm_impl.h $(srcdir)/third_party/angle/src/common/base/anglebase/numerics/safe_conversions_impl.h $(srcdir)/third_party/angle/src/common/base/anglebase/numerics/safe_math.h $(srcdir)/third_party/angle/src/common/base/anglebase/numerics/safe_math_arm_impl.h $(srcdir)/third_party/angle/src/common/base/anglebase/numerics/safe_math_clang_gcc_impl.h $(srcdir)/third_party/angle/src/common/base/anglebase/numerics/safe_math_shared_impl.h $(srcdir)/third_party/angle/src/common/base/anglebase/sha1.h $(srcdir)/third_party/angle/src/common/base/anglebase/sys_byteorder.h $(srcdir)/third_party/angle/src/common/bitset_utils.h $(srcdir)/third_party/angle/src/common/debug.h $(srcdir)/third_party/angle/src/common/entry_points_enum_autogen.h $(srcdir)/third_party/angle/src/common/event_tracer.h $(srcdir)/third_party/angle/src/common/hash_containers.h $(srcdir)/third_party/angle/src/common/hash_utils.h $(srcdir)/third_party/angle/src/common/log_utils.h $(srcdir)/third_party/angle/src/common/mathutil.h $(srcdir)/third_party/angle/src/common/matrix_utils.h $(srcdir)/third_party/angle/src/common/partition_alloc/noop/raw_ptr.h $(srcdir)/third_party/angle/src/common/partition_alloc/noop/raw_ptr_exclusion.h $(srcdir)/third_party/angle/src/common/partition_alloc/noop/raw_ref.h $(srcdir)/third_party/angle/src/common/partition_alloc/raw_ptr.h $(srcdir)/third_party/angle/src/common/partition_alloc/raw_ptr_exclusion.h $(srcdir)/third_party/angle/src/common/partition_alloc/raw_ref.h $(srcdir)/third_party/angle/src/common/platform.h $(srcdir)/third_party/angle/src/common/platform_helpers.h $(srcdir)/third_party/angle/src/common/span.h $(srcdir)/third_party/angle/src/common/span_util.h $(srcdir)/third_party/angle/src/common/string_utils.h $(srcdir)/third_party/angle/src/common/system_utils.h $(srcdir)/third_party/angle/src/common/tls.h $(srcdir)/third_party/angle/src/common/uniform_type_info_autogen.h $(srcdir)/third_party/angle/src/common/unsafe_buffers.h $(srcdir)/third_party/angle/src/common/utilities.h $(srcdir)/third_party/angle/src/common/vector_utils.h $(srcdir)/third_party/angle/src/libANGLE/CLBitField.h $(srcdir)/third_party/angle/src/common/Float16ToFloat32.cpp $(srcdir)/third_party/angle/src/common/MemoryBuffer.cpp $(srcdir)/third_party/angle/src/common/PackedEGLEnums_autogen.cpp $(srcdir)/third_party/angle/src/common/PackedEnums.cpp $(srcdir)/third_party/angle/src/common/PackedGLEnums_autogen.cpp $(srcdir)/third_party/angle/src/common/PoolAlloc.cpp $(srcdir)/third_party/angle/src/common/SimpleMutex.cpp $(srcdir)/third_party/angle/src/common/WorkerThread.cpp $(srcdir)/third_party/angle/src/common/aligned_memory.cpp $(srcdir)/third_party/angle/src/common/android_util.cpp $(srcdir)/third_party/angle/src/common/angleutils.cpp $(srcdir)/third_party/angle/src/common/base/anglebase/sha1.cc $(srcdir)/third_party/angle/src/common/base/anglebase/trace_event/trace_categories.cc $(srcdir)/third_party/angle/src/common/debug.cpp $(srcdir)/third_party/angle/src/common/entry_points_enum_autogen.cpp $(srcdir)/third_party/angle/src/common/event_tracer.cpp $(srcdir)/third_party/angle/src/common/mathutil.cpp $(srcdir)/third_party/angle/src/common/matrix_utils.cpp $(srcdir)/third_party/angle/src/common/platform_helpers.cpp $(srcdir)/third_party/angle/src/common/string_utils.cpp $(srcdir)/third_party/angle/src/common/system_utils.cpp $(srcdir)/third_party/angle/src/common/tls.cpp $(srcdir)/third_party/angle/src/common/uniform_type_info_autogen.cpp $(srcdir)/third_party/angle/src/common/utilities.cpp $(srcdir)/third_party/angle/src/common/backtrace_utils_noop.cpp $(srcdir)/third_party/angle/src/common/system_utils_linux.cpp $(srcdir)/third_party/angle/src/common/system_utils_posix.cpp $(srcdir)/third_party/angle/src/libANGLE/AttributeMap.h $(srcdir)/third_party/angle/src/libANGLE/BlobCache.h $(srcdir)/third_party/angle/src/libANGLE/Buffer.h $(srcdir)/third_party/angle/src/libANGLE/Caps.h $(srcdir)/third_party/angle/src/libANGLE/CLBitField.h $(srcdir)/third_party/angle/src/libANGLE/CLCaps.h $(srcdir)/third_party/angle/src/libANGLE/CLRefPointer.h $(srcdir)/third_party/angle/src/libANGLE/Compiler.h $(srcdir)/third_party/angle/src/libANGLE/Config.h $(srcdir)/third_party/angle/src/libANGLE/Constants.h $(srcdir)/third_party/angle/src/libANGLE/Context.h $(srcdir)/third_party/angle/src/libANGLE/Context.inl.h $(srcdir)/third_party/angle/src/libANGLE/Context_gles_1_0_autogen.h $(srcdir)/third_party/angle/src/libANGLE/Context_gles_2_0_autogen.h $(srcdir)/third_party/angle/src/libANGLE/Context_gles_3_0_autogen.h $(srcdir)/third_party/angle/src/libANGLE/Context_gles_3_1_autogen.h $(srcdir)/third_party/angle/src/libANGLE/Context_gles_3_2_autogen.h $(srcdir)/third_party/angle/src/libANGLE/Context_gles_ext_autogen.h $(srcdir)/third_party/angle/src/libANGLE/Debug.h $(srcdir)/third_party/angle/src/libANGLE/Device.h $(srcdir)/third_party/angle/src/libANGLE/Display.h $(srcdir)/third_party/angle/src/libANGLE/EGLSync.h $(srcdir)/third_party/angle/src/libANGLE/Error.h $(srcdir)/third_party/angle/src/libANGLE/Error.inc $(srcdir)/third_party/angle/src/libANGLE/ErrorStrings.h $(srcdir)/third_party/angle/src/libANGLE/Fence.h $(srcdir)/third_party/angle/src/libANGLE/Framebuffer.h $(srcdir)/third_party/angle/src/libANGLE/FramebufferAttachment.h $(srcdir)/third_party/angle/src/libANGLE/GLES1Renderer.h $(srcdir)/third_party/angle/src/libANGLE/GLES1Shaders.inc $(srcdir)/third_party/angle/src/libANGLE/GLES1State.h $(srcdir)/third_party/angle/src/libANGLE/GlobalMutex.h $(srcdir)/third_party/angle/src/libANGLE/HandleAllocator.h $(srcdir)/third_party/angle/src/libANGLE/Image.h $(srcdir)/third_party/angle/src/libANGLE/ImageIndex.h $(srcdir)/third_party/angle/src/libANGLE/IndexRangeCache.h $(srcdir)/third_party/angle/src/libANGLE/InfoLog.h $(srcdir)/third_party/angle/src/libANGLE/LoggingAnnotator.h $(srcdir)/third_party/angle/src/libANGLE/MemoryObject.h $(srcdir)/third_party/angle/src/libANGLE/MemoryProgramCache.h $(srcdir)/third_party/angle/src/libANGLE/MemoryShaderCache.h $(srcdir)/third_party/angle/src/libANGLE/ObjectMap.h $(srcdir)/third_party/angle/src/libANGLE/Observer.h $(srcdir)/third_party/angle/src/libANGLE/PixelLocalStorage.h $(srcdir)/third_party/angle/src/libANGLE/Program.h $(srcdir)/third_party/angle/src/libANGLE/ProgramExecutable.h $(srcdir)/third_party/angle/src/libANGLE/ProgramLinkedResources.h $(srcdir)/third_party/angle/src/libANGLE/ProgramPipeline.h $(srcdir)/third_party/angle/src/libANGLE/Query.h $(srcdir)/third_party/angle/src/libANGLE/RefCountObject.h $(srcdir)/third_party/angle/src/libANGLE/Renderbuffer.h $(srcdir)/third_party/angle/src/libANGLE/ResourceManager.h $(srcdir)/third_party/angle/src/libANGLE/ResourceMap.h $(srcdir)/third_party/angle/src/libANGLE/Sampler.h $(srcdir)/third_party/angle/src/libANGLE/Semaphore.h $(srcdir)/third_party/angle/src/libANGLE/Shader.h $(srcdir)/third_party/angle/src/libANGLE/ShareGroup.h $(srcdir)/third_party/angle/src/libANGLE/ContextMutex.h $(srcdir)/third_party/angle/src/libANGLE/SizedMRUCache.h $(srcdir)/third_party/angle/src/libANGLE/State.h $(srcdir)/third_party/angle/src/libANGLE/Stream.h $(srcdir)/third_party/angle/src/libANGLE/Surface.h $(srcdir)/third_party/angle/src/libANGLE/Texture.h $(srcdir)/third_party/angle/src/libANGLE/Thread.h $(srcdir)/third_party/angle/src/libANGLE/TransformFeedback.h $(srcdir)/third_party/angle/src/libANGLE/Uniform.h $(srcdir)/third_party/angle/src/libANGLE/VaryingPacking.h $(srcdir)/third_party/angle/src/libANGLE/Version.h $(srcdir)/third_party/angle/src/libANGLE/VertexArray.h $(srcdir)/third_party/angle/src/libANGLE/VertexAttribute.h $(srcdir)/third_party/angle/src/libANGLE/VertexAttribute.inc $(srcdir)/third_party/angle/src/libANGLE/angletypes.h $(srcdir)/third_party/angle/src/libANGLE/angletypes.inc $(srcdir)/third_party/angle/src/libANGLE/cl_types.h $(srcdir)/third_party/angle/src/libANGLE/context_private_call.inl.h $(srcdir)/third_party/angle/src/libANGLE/context_private_call_autogen.h $(srcdir)/third_party/angle/src/libANGLE/entry_points_utils.h $(srcdir)/third_party/angle/src/libANGLE/features.h $(srcdir)/third_party/angle/src/libANGLE/formatutils.h $(srcdir)/third_party/angle/src/libANGLE/gles_extensions_autogen.h $(srcdir)/third_party/angle/src/libANGLE/histogram_macros.h $(srcdir)/third_party/angle/src/libANGLE/queryconversions.h $(srcdir)/third_party/angle/src/libANGLE/queryutils.h $(srcdir)/third_party/angle/src/libANGLE/trace.h $(srcdir)/third_party/angle/src/libANGLE/renderer/BufferImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/CompilerImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/ContextImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/driver_utils.h $(srcdir)/third_party/angle/src/libANGLE/renderer/DeviceImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/DisplayImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/EGLImplFactory.h $(srcdir)/third_party/angle/src/libANGLE/renderer/EGLReusableSync.h $(srcdir)/third_party/angle/src/libANGLE/renderer/EGLSyncImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/FenceNVImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/FormatID_autogen.h $(srcdir)/third_party/angle/src/libANGLE/renderer/Format.h $(srcdir)/third_party/angle/src/libANGLE/renderer/FramebufferAttachmentObjectImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/FramebufferImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/GLImplFactory.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/functionsgl_enums.h $(srcdir)/third_party/angle/src/libANGLE/renderer/ImageImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/MemoryObjectImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/ProgramImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/ProgramExecutableImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/ProgramPipelineImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/QueryImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/RenderbufferImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/RenderTargetCache.h $(srcdir)/third_party/angle/src/libANGLE/renderer/SamplerImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/SemaphoreImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/ShaderImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/ShareGroupImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/StreamProducerImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/SurfaceImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/SyncImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/TextureImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/TransformFeedbackImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/VertexArrayImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/vulkan/DisplayVk_api.h $(srcdir)/third_party/angle/src/libANGLE/renderer/copyvertex.h $(srcdir)/third_party/angle/src/libANGLE/renderer/copyvertex.inc.h $(srcdir)/third_party/angle/src/libANGLE/renderer/load_functions_table.h $(srcdir)/third_party/angle/src/libANGLE/renderer/renderer_utils.h $(srcdir)/third_party/angle/src/libANGLE/renderer/serial_utils.h $(srcdir)/third_party/angle/src/libANGLE/validationEGL.h $(srcdir)/third_party/angle/src/libANGLE/validationEGL_autogen.h $(srcdir)/third_party/angle/src/libANGLE/validationES.h $(srcdir)/third_party/angle/src/libANGLE/validationES1.h $(srcdir)/third_party/angle/src/libANGLE/validationES1_autogen.h $(srcdir)/third_party/angle/src/libANGLE/validationES2.h $(srcdir)/third_party/angle/src/libANGLE/validationES2_autogen.h $(srcdir)/third_party/angle/src/libANGLE/validationES3.h $(srcdir)/third_party/angle/src/libANGLE/validationES31.h $(srcdir)/third_party/angle/src/libANGLE/validationES31_autogen.h $(srcdir)/third_party/angle/src/libANGLE/validationES32.h $(srcdir)/third_party/angle/src/libANGLE/validationES32_autogen.h $(srcdir)/third_party/angle/src/libANGLE/validationES3_autogen.h $(srcdir)/third_party/angle/src/libANGLE/validationESEXT.h $(srcdir)/third_party/angle/src/libANGLE/validationESEXT_autogen.h $(srcdir)/third_party/angle/src/libANGLE/CLPlatform.h $(srcdir)/third_party/angle/src/libANGLE/renderer/CLPlatformImpl.h $(srcdir)/third_party/angle/src/libANGLE/CLObject.h $(srcdir)/third_party/angle/src/libANGLE/renderer/CLContextImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/CLDeviceImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/CLExtensions.h $(srcdir)/third_party/angle/src/libANGLE/renderer/CLCommandQueueImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/CLEventImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/CLMemoryImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/CLProgramImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/CLSamplerImpl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/CLKernelImpl.h $(srcdir)/third_party/angle/src/libANGLE/AttributeMap.cpp $(srcdir)/third_party/angle/src/libANGLE/BlobCache.cpp $(srcdir)/third_party/angle/src/libANGLE/Buffer.cpp $(srcdir)/third_party/angle/src/libANGLE/Caps.cpp $(srcdir)/third_party/angle/src/libANGLE/Compiler.cpp $(srcdir)/third_party/angle/src/libANGLE/Config.cpp $(srcdir)/third_party/angle/src/libANGLE/Context.cpp $(srcdir)/third_party/angle/src/libANGLE/ContextMutex.cpp $(srcdir)/third_party/angle/src/libANGLE/Context_gles_1_0.cpp $(srcdir)/third_party/angle/src/libANGLE/Debug.cpp $(srcdir)/third_party/angle/src/libANGLE/Device.cpp $(srcdir)/third_party/angle/src/libANGLE/Display.cpp $(srcdir)/third_party/angle/src/libANGLE/EGLSync.cpp $(srcdir)/third_party/angle/src/libANGLE/Error.cpp $(srcdir)/third_party/angle/src/libANGLE/Fence.cpp $(srcdir)/third_party/angle/src/libANGLE/Framebuffer.cpp $(srcdir)/third_party/angle/src/libANGLE/FramebufferAttachment.cpp $(srcdir)/third_party/angle/src/libANGLE/GLES1Renderer.cpp $(srcdir)/third_party/angle/src/libANGLE/GLES1State.cpp $(srcdir)/third_party/angle/src/libANGLE/GlobalMutex.cpp $(srcdir)/third_party/angle/src/libANGLE/HandleAllocator.cpp $(srcdir)/third_party/angle/src/libANGLE/Image.cpp $(srcdir)/third_party/angle/src/libANGLE/ImageIndex.cpp $(srcdir)/third_party/angle/src/libANGLE/IndexRangeCache.cpp $(srcdir)/third_party/angle/src/libANGLE/LoggingAnnotator.cpp $(srcdir)/third_party/angle/src/libANGLE/MemoryObject.cpp $(srcdir)/third_party/angle/src/libANGLE/MemoryProgramCache.cpp $(srcdir)/third_party/angle/src/libANGLE/MemoryShaderCache.cpp $(srcdir)/third_party/angle/src/libANGLE/Observer.cpp $(srcdir)/third_party/angle/src/libANGLE/PixelLocalStorage.cpp $(srcdir)/third_party/angle/src/libANGLE/Platform.cpp $(srcdir)/third_party/angle/src/libANGLE/Program.cpp $(srcdir)/third_party/angle/src/libANGLE/ProgramExecutable.cpp $(srcdir)/third_party/angle/src/libANGLE/ProgramLinkedResources.cpp $(srcdir)/third_party/angle/src/libANGLE/ProgramPipeline.cpp $(srcdir)/third_party/angle/src/libANGLE/Query.cpp $(srcdir)/third_party/angle/src/libANGLE/Renderbuffer.cpp $(srcdir)/third_party/angle/src/libANGLE/ResourceManager.cpp $(srcdir)/third_party/angle/src/libANGLE/Sampler.cpp $(srcdir)/third_party/angle/src/libANGLE/Semaphore.cpp $(srcdir)/third_party/angle/src/libANGLE/Shader.cpp $(srcdir)/third_party/angle/src/libANGLE/ShareGroup.cpp $(srcdir)/third_party/angle/src/libANGLE/State.cpp $(srcdir)/third_party/angle/src/libANGLE/Stream.cpp $(srcdir)/third_party/angle/src/libANGLE/Surface.cpp $(srcdir)/third_party/angle/src/libANGLE/Texture.cpp $(srcdir)/third_party/angle/src/libANGLE/Thread.cpp $(srcdir)/third_party/angle/src/libANGLE/TransformFeedback.cpp $(srcdir)/third_party/angle/src/libANGLE/Uniform.cpp $(srcdir)/third_party/angle/src/libANGLE/VaryingPacking.cpp $(srcdir)/third_party/angle/src/libANGLE/VertexArray.cpp $(srcdir)/third_party/angle/src/libANGLE/VertexAttribute.cpp $(srcdir)/third_party/angle/src/libANGLE/angletypes.cpp $(srcdir)/third_party/angle/src/libANGLE/es3_copy_conversion_table_autogen.cpp $(srcdir)/third_party/angle/src/libANGLE/format_map_autogen.cpp $(srcdir)/third_party/angle/src/libANGLE/formatutils.cpp $(srcdir)/third_party/angle/src/libANGLE/gles_extensions_autogen.cpp $(srcdir)/third_party/angle/src/libANGLE/queryconversions.cpp $(srcdir)/third_party/angle/src/libANGLE/queryutils.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/BufferImpl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/ContextImpl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/DeviceImpl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/DisplayImpl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/EGLReusableSync.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/EGLSyncImpl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/Format_table_autogen.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/FramebufferImpl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/ImageImpl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/ProgramImpl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/ProgramPipelineImpl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/QueryImpl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/RenderbufferImpl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/ShaderImpl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/SurfaceImpl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/TextureImpl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/TransformFeedbackImpl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/VertexArrayImpl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/driver_utils.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/load_functions_table_autogen.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/renderer_utils.cpp $(srcdir)/third_party/angle/src/libANGLE/validationEGL.cpp $(srcdir)/third_party/angle/src/libANGLE/validationES.cpp $(srcdir)/third_party/angle/src/libANGLE/validationES1.cpp $(srcdir)/third_party/angle/src/libANGLE/validationES2.cpp $(srcdir)/third_party/angle/src/libANGLE/validationES3.cpp $(srcdir)/third_party/angle/src/libANGLE/validationES31.cpp $(srcdir)/third_party/angle/src/libANGLE/validationES32.cpp $(srcdir)/third_party/angle/src/libANGLE/validationESEXT.cpp $(srcdir)/third_party/angle/src/common/frame_capture_binary_data.h $(srcdir)/third_party/angle/src/common/frame_capture_shared.h $(srcdir)/third_party/angle/src/common/frame_capture_utils.h $(srcdir)/third_party/angle/src/common/frame_capture_utils_autogen.h $(srcdir)/third_party/angle/src/common/gl_enum_utils.h $(srcdir)/third_party/angle/src/common/gl_enum_utils_autogen.h $(srcdir)/third_party/angle/src/libANGLE/capture/FrameCapture.h $(srcdir)/third_party/angle/src/libANGLE/capture/capture_cl_autogen.h $(srcdir)/third_party/angle/src/libANGLE/capture/capture_egl_autogen.h $(srcdir)/third_party/angle/src/libANGLE/capture/capture_gles_1_0_autogen.h $(srcdir)/third_party/angle/src/libANGLE/capture/capture_gles_2_0_autogen.h $(srcdir)/third_party/angle/src/libANGLE/capture/capture_gles_3_0_autogen.h $(srcdir)/third_party/angle/src/libANGLE/capture/capture_gles_3_1_autogen.h $(srcdir)/third_party/angle/src/libANGLE/capture/capture_gles_3_2_autogen.h $(srcdir)/third_party/angle/src/libANGLE/capture/capture_gles_ext_autogen.h $(srcdir)/third_party/angle/src/libANGLE/capture/serialize.h $(srcdir)/third_party/angle/include/angle_gl.h $(srcdir)/third_party/angle/include/export.h $(srcdir)/third_party/angle/include/EGL/egl.h $(srcdir)/third_party/angle/include/EGL/eglext.h $(srcdir)/third_party/angle/include/EGL/eglext_angle.h $(srcdir)/third_party/angle/include/EGL/eglplatform.h $(srcdir)/third_party/angle/include/GLES/gl.h $(srcdir)/third_party/angle/include/GLES/glplatform.h $(srcdir)/third_party/angle/include/GLES/glext.h $(srcdir)/third_party/angle/include/GLES2/gl2.h $(srcdir)/third_party/angle/include/GLES2/gl2ext.h $(srcdir)/third_party/angle/include/GLES2/gl2ext_angle.h $(srcdir)/third_party/angle/include/GLES2/gl2platform.h $(srcdir)/third_party/angle/include/GLES3/gl3.h $(srcdir)/third_party/angle/include/GLES3/gl3platform.h $(srcdir)/third_party/angle/include/GLES3/gl31.h $(srcdir)/third_party/angle/include/GLES3/gl32.h $(srcdir)/third_party/angle/include/GLX/glxext.h $(srcdir)/third_party/angle/include/KHR/khrplatform.h $(srcdir)/third_party/angle/include/WGL/wgl.h $(srcdir)/third_party/angle/include/platform/Feature.h $(srcdir)/third_party/angle/include/platform/autogen/FeaturesD3D_autogen.h $(srcdir)/third_party/angle/include/platform/autogen/FeaturesGL_autogen.h $(srcdir)/third_party/angle/include/platform/autogen/FeaturesMtl_autogen.h $(srcdir)/third_party/angle/include/platform/autogen/FeaturesVk_autogen.h $(srcdir)/third_party/angle/include/platform/autogen/FeaturesWgpu_autogen.h $(srcdir)/third_party/angle/include/platform/autogen/FrontendFeatures_autogen.h $(srcdir)/third_party/angle/include/platform/PlatformMethods.h $(srcdir)/third_party/angle/include/vulkan/vulkan_fuchsia_ext.h $(srcdir)/third_party/angle/include/GLSLANG/ShaderLang.h $(srcdir)/third_party/angle/include/GLSLANG/ShaderVars.h $(srcdir)/third_party/angle/src/compiler/translator/blocklayout.h $(srcdir)/third_party/angle/src/compiler/translator/hlsl/blocklayoutHLSL.h $(srcdir)/third_party/angle/include/EGL/egl.h $(srcdir)/third_party/angle/include/EGL/eglext.h $(srcdir)/third_party/angle/include/EGL/eglplatform.h $(srcdir)/third_party/angle/include/GLES2/gl2.h $(srcdir)/third_party/angle/include/GLES2/gl2ext.h $(srcdir)/third_party/angle/include/GLES2/gl2platform.h $(srcdir)/third_party/angle/include/GLES3/gl3.h $(srcdir)/third_party/angle/include/GLES3/gl31.h $(srcdir)/third_party/angle/include/GLES3/gl32.h $(srcdir)/third_party/angle/include/GLES3/gl3platform.h $(srcdir)/third_party/angle/include/KHR/khrplatform.h $(srcdir)/third_party/angle/include/angle_gl.h $(srcdir)/third_party/angle/src/compiler/translator/AsNode.h $(srcdir)/third_party/angle/src/compiler/translator/BaseTypes.cpp $(srcdir)/third_party/angle/src/compiler/translator/BaseTypes.h $(srcdir)/third_party/angle/src/compiler/translator/BuiltInFunctionEmulator.cpp $(srcdir)/third_party/angle/src/compiler/translator/BuiltInFunctionEmulator.h $(srcdir)/third_party/angle/src/compiler/translator/CallDAG.cpp $(srcdir)/third_party/angle/src/compiler/translator/CallDAG.h $(srcdir)/third_party/angle/src/compiler/translator/CodeGen.cpp $(srcdir)/third_party/angle/src/compiler/translator/CollectVariables.cpp $(srcdir)/third_party/angle/src/compiler/translator/CollectVariables.h $(srcdir)/third_party/angle/src/compiler/translator/Common.h $(srcdir)/third_party/angle/src/compiler/translator/Compiler.cpp $(srcdir)/third_party/angle/src/compiler/translator/Compiler.h $(srcdir)/third_party/angle/src/compiler/translator/ConstantUnion.cpp $(srcdir)/third_party/angle/src/compiler/translator/ConstantUnion.h $(srcdir)/third_party/angle/src/compiler/translator/Declarator.cpp $(srcdir)/third_party/angle/src/compiler/translator/Declarator.h $(srcdir)/third_party/angle/src/compiler/translator/Diagnostics.cpp $(srcdir)/third_party/angle/src/compiler/translator/Diagnostics.h $(srcdir)/third_party/angle/src/compiler/translator/DirectiveHandler.cpp $(srcdir)/third_party/angle/src/compiler/translator/DirectiveHandler.h $(srcdir)/third_party/angle/src/compiler/translator/ExtensionBehavior.cpp $(srcdir)/third_party/angle/src/compiler/translator/ExtensionBehavior.h $(srcdir)/third_party/angle/src/compiler/translator/FlagStd140Structs.cpp $(srcdir)/third_party/angle/src/compiler/translator/FlagStd140Structs.h $(srcdir)/third_party/angle/src/compiler/translator/FunctionLookup.cpp $(srcdir)/third_party/angle/src/compiler/translator/FunctionLookup.h $(srcdir)/third_party/angle/src/compiler/translator/HashNames.cpp $(srcdir)/third_party/angle/src/compiler/translator/HashNames.h $(srcdir)/third_party/angle/src/compiler/translator/ImmutableString.h $(srcdir)/third_party/angle/src/compiler/translator/ImmutableStringBuilder.cpp $(srcdir)/third_party/angle/src/compiler/translator/ImmutableStringBuilder.h $(srcdir)/third_party/angle/src/compiler/translator/InfoSink.cpp $(srcdir)/third_party/angle/src/compiler/translator/InfoSink.h $(srcdir)/third_party/angle/src/compiler/translator/Initialize.cpp $(srcdir)/third_party/angle/src/compiler/translator/Initialize.h $(srcdir)/third_party/angle/src/compiler/translator/InitializeGlobals.h $(srcdir)/third_party/angle/src/compiler/translator/IntermNode.cpp $(srcdir)/third_party/angle/src/compiler/translator/IntermNode.h $(srcdir)/third_party/angle/src/compiler/translator/IntermRebuild.cpp $(srcdir)/third_party/angle/src/compiler/translator/IntermRebuild.h $(srcdir)/third_party/angle/src/compiler/translator/IsASTDepthBelowLimit.cpp $(srcdir)/third_party/angle/src/compiler/translator/IsASTDepthBelowLimit.h $(srcdir)/third_party/angle/src/compiler/translator/Name.cpp $(srcdir)/third_party/angle/src/compiler/translator/Name.h $(srcdir)/third_party/angle/src/compiler/translator/NodeType.h $(srcdir)/third_party/angle/src/compiler/translator/Operator.cpp $(srcdir)/third_party/angle/src/compiler/translator/Operator_autogen.h $(srcdir)/third_party/angle/src/compiler/translator/OutputTree.cpp $(srcdir)/third_party/angle/src/compiler/translator/OutputTree.h $(srcdir)/third_party/angle/src/compiler/translator/ParseContext.cpp $(srcdir)/third_party/angle/src/compiler/translator/ParseContext.h $(srcdir)/third_party/angle/src/compiler/translator/PoolAlloc.cpp $(srcdir)/third_party/angle/src/compiler/translator/PoolAlloc.h $(srcdir)/third_party/angle/src/compiler/translator/Pragma.h $(srcdir)/third_party/angle/src/compiler/translator/QualifierTypes.cpp $(srcdir)/third_party/angle/src/compiler/translator/QualifierTypes.h $(srcdir)/third_party/angle/src/compiler/translator/Severity.h $(srcdir)/third_party/angle/src/compiler/translator/ShaderLang.cpp $(srcdir)/third_party/angle/src/compiler/translator/ShaderVars.cpp $(srcdir)/third_party/angle/src/compiler/translator/SizeClipCullDistance.cpp $(srcdir)/third_party/angle/src/compiler/translator/SizeClipCullDistance.h $(srcdir)/third_party/angle/src/compiler/translator/StaticType.h $(srcdir)/third_party/angle/src/compiler/translator/Symbol.cpp $(srcdir)/third_party/angle/src/compiler/translator/Symbol.h $(srcdir)/third_party/angle/src/compiler/translator/SymbolTable.cpp $(srcdir)/third_party/angle/src/compiler/translator/SymbolTable.h $(srcdir)/third_party/angle/src/compiler/translator/SymbolTable_autogen.h $(srcdir)/third_party/angle/src/compiler/translator/SymbolUniqueId.cpp $(srcdir)/third_party/angle/src/compiler/translator/SymbolUniqueId.h $(srcdir)/third_party/angle/src/compiler/translator/Types.cpp $(srcdir)/third_party/angle/src/compiler/translator/Types.h $(srcdir)/third_party/angle/src/compiler/translator/ValidateAST.cpp $(srcdir)/third_party/angle/src/compiler/translator/ValidateAST.h $(srcdir)/third_party/angle/src/compiler/translator/ValidateGlobalInitializer.cpp $(srcdir)/third_party/angle/src/compiler/translator/ValidateGlobalInitializer.h $(srcdir)/third_party/angle/src/compiler/translator/ValidateVaryingLocations.cpp $(srcdir)/third_party/angle/src/compiler/translator/ValidateVaryingLocations.h $(srcdir)/third_party/angle/src/compiler/translator/VariablePacker.cpp $(srcdir)/third_party/angle/src/compiler/translator/VariablePacker.h $(srcdir)/third_party/angle/src/compiler/translator/blocklayout.cpp $(srcdir)/third_party/angle/src/compiler/translator/glsl/TranslatorESSL.h $(srcdir)/third_party/angle/src/compiler/translator/glsl/TranslatorGLSL.h $(srcdir)/third_party/angle/src/compiler/translator/glsl/VersionGLSL.h $(srcdir)/third_party/angle/src/compiler/translator/glslang.h $(srcdir)/third_party/angle/src/compiler/translator/glslang_lex_autogen.cpp $(srcdir)/third_party/angle/src/compiler/translator/glslang_tab_autogen.cpp $(srcdir)/third_party/angle/src/compiler/translator/glslang_tab_autogen.h $(srcdir)/third_party/angle/src/compiler/translator/hlsl/TranslatorHLSL.h $(srcdir)/third_party/angle/src/compiler/translator/ir/src/builder.h $(srcdir)/third_party/angle/src/compiler/translator/ir/src/compile.h $(srcdir)/third_party/angle/src/compiler/translator/ir/src/output/ir_to_legacy.h $(srcdir)/third_party/angle/src/compiler/translator/ir/src/output/legacy.h $(srcdir)/third_party/angle/src/compiler/translator/ir/src/pool_alloc.h $(srcdir)/third_party/angle/src/compiler/translator/length_limits.h $(srcdir)/third_party/angle/src/compiler/translator/msl/DriverUniformMetal.h $(srcdir)/third_party/angle/src/compiler/translator/msl/TranslatorMSL.h $(srcdir)/third_party/angle/src/compiler/translator/null/TranslatorNULL.h $(srcdir)/third_party/angle/src/compiler/translator/spirv/TranslatorSPIRV.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/AddDefaultReturnStatements.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/AddDefaultReturnStatements.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/ClampFragDepth.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/ClampFragDepth.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/ClampIndirectIndices.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/ClampIndirectIndices.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/ClampPointSize.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/ClampPointSize.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/DeclareAndInitBuiltinsForInstancedMultiview.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/DeclareAndInitBuiltinsForInstancedMultiview.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/DeclarePerVertexBlocks.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/DeclarePerVertexBlocks.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/DeferGlobalInitializers.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/DeferGlobalInitializers.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/EmulateGLFragColorBroadcast.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/EmulateGLFragColorBroadcast.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/EmulateMultiDrawShaderBuiltins.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/EmulateMultiDrawShaderBuiltins.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/EnsureLoopForwardProgress.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/EnsureLoopForwardProgress.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/ExpandFragmentOutputsToVec4.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/ExpandFragmentOutputsToVec4.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/FoldConstantSwitch.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/FoldConstantSwitch.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/FoldExpressions.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/FoldExpressions.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/GatherDefaultUniforms.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/GatherDefaultUniforms.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/InitializeVariables.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/InitializeVariables.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/MonomorphizeUnsupportedFunctions.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/MonomorphizeUnsupportedFunctions.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/PreTransformTextureCubeGradDerivatives.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/PreTransformTextureCubeGradDerivatives.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/PruneEmptyCases.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/PruneEmptyCases.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/PruneNoOps.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/PruneNoOps.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RecordConstantPrecision.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RecordConstantPrecision.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/ReduceInterfaceBlocks.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/ReduceInterfaceBlocks.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RemoveArrayLengthMethod.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RemoveArrayLengthMethod.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RemoveAtomicCounterBuiltins.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RemoveAtomicCounterBuiltins.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RemoveDynamicIndexing.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RemoveDynamicIndexing.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RemoveInactiveInterfaceVariables.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RemoveInactiveInterfaceVariables.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RemoveInvariantDeclaration.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RemoveInvariantDeclaration.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RemoveUnreferencedVariables.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RemoveUnreferencedVariables.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RemoveUnusedFramebufferFetch.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RemoveUnusedFramebufferFetch.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RewriteArrayOfArrayOfOpaqueUniforms.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RewriteArrayOfArrayOfOpaqueUniforms.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RewriteAtomicCounters.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RewriteAtomicCounters.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RewriteDfdy.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RewriteDfdy.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RewritePixelLocalStorage.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RewritePixelLocalStorage.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RewriteStructSamplers.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RewriteStructSamplers.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RewriteTexelFetchOffset.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/RewriteTexelFetchOffset.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/ScalarizeVecAndMatConstructorArgs.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/ScalarizeVecAndMatConstructorArgs.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/SeparateDeclarations.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/SeparateDeclarations.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/SimplifyLoopConditions.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/SimplifyLoopConditions.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/SplitSequenceOperator.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/SplitSequenceOperator.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/UseGeneratedNamesForAnonymousStructs.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/UseGeneratedNamesForAnonymousStructs.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/glsl/RewriteRepeatedAssignToSwizzled.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/glsl/UseInterfaceBlockFields.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/glsl/WrapStructConstructors.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/glsl/apple/AddAndTrueToLoopCondition.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/glsl/apple/RewriteRowMajorMatrices.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/glsl/apple/UnfoldShortCircuitAST.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/BuiltIn.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/BuiltIn_autogen.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/DriverUniform.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_util/DriverUniform.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/FindFunction.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_util/FindFunction.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/FindMain.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_util/FindMain.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/FindPreciseNodes.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_util/FindPreciseNodes.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/FindSymbolNode.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_util/FindSymbolNode.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/IntermNodePatternMatcher.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_util/IntermNodePatternMatcher.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/IntermNode_util.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_util/IntermNode_util.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/IntermTraverse.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_util/IntermTraverse.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/NodeSearch.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/ReplaceArrayOfMatrixVarying.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_util/ReplaceArrayOfMatrixVarying.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/ReplaceClipCullDistanceVariable.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_util/ReplaceClipCullDistanceVariable.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/ReplaceShadowingVariables.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_util/ReplaceShadowingVariables.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/ReplaceVariable.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_util/ReplaceVariable.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/RewriteSampleMaskVariable.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_util/RewriteSampleMaskVariable.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/RunAtTheBeginningOfShader.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_util/RunAtTheBeginningOfShader.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/RunAtTheEndOfShader.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_util/RunAtTheEndOfShader.h $(srcdir)/third_party/angle/src/compiler/translator/tree_util/Visit.h $(srcdir)/third_party/angle/src/compiler/translator/util.cpp $(srcdir)/third_party/angle/src/compiler/translator/util.h $(srcdir)/third_party/angle/src/compiler/translator/wgsl/TranslatorWGSL.h $(srcdir)/third_party/angle/src/compiler/translator/glsl/OutputGLSLBase.cpp $(srcdir)/third_party/angle/src/compiler/translator/glsl/OutputGLSLBase.h $(srcdir)/third_party/angle/src/compiler/translator/glsl/OutputGLSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/glsl/OutputGLSL.h $(srcdir)/third_party/angle/src/compiler/translator/glsl/OutputESSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/glsl/OutputESSL.h $(srcdir)/third_party/angle/src/compiler/translator/glsl/TranslatorESSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/glsl/BuiltInFunctionEmulatorGLSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/glsl/BuiltInFunctionEmulatorGLSL.h $(srcdir)/third_party/angle/src/compiler/translator/glsl/ExtensionGLSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/glsl/ExtensionGLSL.h $(srcdir)/third_party/angle/src/compiler/translator/glsl/TranslatorGLSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/glsl/VersionGLSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/glsl/RewriteRepeatedAssignToSwizzled.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/glsl/UseInterfaceBlockFields.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/glsl/WrapStructConstructors.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/glsl/apple/AddAndTrueToLoopCondition.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/glsl/apple/RewriteRowMajorMatrices.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/glsl/apple/UnfoldShortCircuitAST.cpp $(srcdir)/third_party/angle/src/compiler/translator/hlsl/ASTMetadataHLSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/hlsl/ASTMetadataHLSL.h $(srcdir)/third_party/angle/src/compiler/translator/hlsl/BuiltInFunctionEmulatorHLSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/hlsl/BuiltInFunctionEmulatorHLSL.h $(srcdir)/third_party/angle/src/compiler/translator/hlsl/ImageFunctionHLSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/hlsl/ImageFunctionHLSL.h $(srcdir)/third_party/angle/src/compiler/translator/hlsl/OutputHLSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/hlsl/OutputHLSL.h $(srcdir)/third_party/angle/src/compiler/translator/hlsl/ResourcesHLSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/hlsl/ResourcesHLSL.h $(srcdir)/third_party/angle/src/compiler/translator/hlsl/StructureHLSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/hlsl/StructureHLSL.h $(srcdir)/third_party/angle/src/compiler/translator/hlsl/TextureFunctionHLSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/hlsl/TextureFunctionHLSL.h $(srcdir)/third_party/angle/src/compiler/translator/hlsl/TranslatorHLSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/hlsl/UtilsHLSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/hlsl/UtilsHLSL.h $(srcdir)/third_party/angle/src/compiler/translator/hlsl/blocklayoutHLSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/hlsl/emulated_builtin_functions_hlsl_autogen.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/ArrayReturnValueToOutParameter.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/ArrayReturnValueToOutParameter.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/BreakVariableAliasingInInnerLoops.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/BreakVariableAliasingInInnerLoops.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/ExpandIntegerPowExpressions.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/ExpandIntegerPowExpressions.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/RecordUniformBlocksWithLargeArrayMember.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/RecordUniformBlocksWithLargeArrayMember.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/RemoveSwitchFallThrough.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/RemoveSwitchFallThrough.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/RewriteElseBlocks.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/RewriteElseBlocks.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/RewriteUnaryMinusOperatorInt.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/RewriteUnaryMinusOperatorInt.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/SeparateArrayConstructorStatements.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/SeparateArrayConstructorStatements.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/SeparateArrayInitialization.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/SeparateArrayInitialization.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/SeparateExpressionsReturningArrays.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/SeparateExpressionsReturningArrays.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/UnfoldShortCircuitToIf.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/UnfoldShortCircuitToIf.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/WrapSwitchStatementsInBlocks.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/hlsl/WrapSwitchStatementsInBlocks.h $(srcdir)/third_party/angle/src/compiler/translator/spirv/BuildSPIRV.cpp $(srcdir)/third_party/angle/src/compiler/translator/spirv/BuildSPIRV.h $(srcdir)/third_party/angle/src/compiler/translator/spirv/BuiltinsWorkaround.cpp $(srcdir)/third_party/angle/src/compiler/translator/spirv/BuiltinsWorkaround.h $(srcdir)/third_party/angle/src/compiler/translator/spirv/OutputSPIRV.cpp $(srcdir)/third_party/angle/src/compiler/translator/spirv/OutputSPIRV.h $(srcdir)/third_party/angle/src/compiler/translator/spirv/TranslatorSPIRV.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/ClampGLLayer.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/ClampGLLayer.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/EmulateAdvancedBlendEquations.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/EmulateAdvancedBlendEquations.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/EmulateFragColorData.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/EmulateFragColorData.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/EmulateFramebufferFetch.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/EmulateFramebufferFetch.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/EmulateYUVBuiltIns.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/EmulateYUVBuiltIns.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/ReswizzleYUVOps.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/ReswizzleYUVOps.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/RewriteInterpolateAtOffset.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/RewriteInterpolateAtOffset.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/RewriteR32fImages.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/RewriteR32fImages.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/RewriteSamplerExternalTexelFetch.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/spirv/RewriteSamplerExternalTexelFetch.h $(srcdir)/third_party/angle/src/compiler/translator/ImmutableString_autogen.cpp $(srcdir)/third_party/angle/src/compiler/translator/SymbolTable_autogen.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/AstHelpers.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/AstHelpers.h $(srcdir)/third_party/angle/src/compiler/translator/msl/ConstantNames.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/DebugSink.h $(srcdir)/third_party/angle/src/compiler/translator/msl/DiscoverDependentFunctions.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/DiscoverDependentFunctions.h $(srcdir)/third_party/angle/src/compiler/translator/msl/DiscoverEnclosingFunctionTraverser.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/DiscoverEnclosingFunctionTraverser.h $(srcdir)/third_party/angle/src/compiler/translator/msl/DriverUniformMetal.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/EmitMetal.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/EmitMetal.h $(srcdir)/third_party/angle/src/compiler/translator/msl/IdGen.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/IdGen.h $(srcdir)/third_party/angle/src/compiler/translator/msl/Layout.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/Layout.h $(srcdir)/third_party/angle/src/compiler/translator/msl/MapFunctionsToDefinitions.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/MapFunctionsToDefinitions.h $(srcdir)/third_party/angle/src/compiler/translator/msl/MapSymbols.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/MapSymbols.h $(srcdir)/third_party/angle/src/compiler/translator/msl/ModifyStruct.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/ModifyStruct.h $(srcdir)/third_party/angle/src/compiler/translator/msl/Pipeline.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/Pipeline.h $(srcdir)/third_party/angle/src/compiler/translator/msl/ProgramPrelude.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/ProgramPrelude.h $(srcdir)/third_party/angle/src/compiler/translator/msl/Reference.h $(srcdir)/third_party/angle/src/compiler/translator/msl/RewritePipelines.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/RewritePipelines.h $(srcdir)/third_party/angle/src/compiler/translator/msl/SkippingTraverser.h $(srcdir)/third_party/angle/src/compiler/translator/msl/SymbolEnv.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/SymbolEnv.h $(srcdir)/third_party/angle/src/compiler/translator/msl/ToposortStructs.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/ToposortStructs.h $(srcdir)/third_party/angle/src/compiler/translator/msl/TranslatorMSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/UtilsMSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/msl/UtilsMSL.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/AddExplicitTypeCasts.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/AddExplicitTypeCasts.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/ConvertUnsupportedConstructorsToFunctionCalls.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/ConvertUnsupportedConstructorsToFunctionCalls.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/FixTypeConstructors.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/FixTypeConstructors.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/GuardFragDepthWrite.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/GuardFragDepthWrite.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/HoistConstants.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/HoistConstants.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/IntroduceVertexIndexID.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/IntroduceVertexIndexID.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/RescopeGlobalVariables.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/RescopeGlobalVariables.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/RewriteCaseDeclarations.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/RewriteCaseDeclarations.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/RewriteInterpolants.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/RewriteInterpolants.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/RewriteOutArgs.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/RewriteOutArgs.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/RewriteUnaddressableReferences.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/RewriteUnaddressableReferences.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/SeparateCompoundExpressions.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/SeparateCompoundExpressions.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/TransposeRowMajorMatrices.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/TransposeRowMajorMatrices.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/WrapMain.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/msl/WrapMain.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/wgsl/EmulateMutableFunctionParams.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/wgsl/EmulateMutableFunctionParams.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/wgsl/PullExpressionsIntoFunctions.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/wgsl/PullExpressionsIntoFunctions.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/wgsl/RewriteMixedTypeMathExprs.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/wgsl/RewriteMixedTypeMathExprs.h $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/wgsl/RewriteMultielementSwizzleAssignment.cpp $(srcdir)/third_party/angle/src/compiler/translator/tree_ops/wgsl/RewriteMultielementSwizzleAssignment.h $(srcdir)/third_party/angle/src/compiler/translator/wgsl/OutputUniformBlocks.cpp $(srcdir)/third_party/angle/src/compiler/translator/wgsl/OutputUniformBlocks.h $(srcdir)/third_party/angle/src/compiler/translator/wgsl/RewritePipelineVariables.cpp $(srcdir)/third_party/angle/src/compiler/translator/wgsl/RewritePipelineVariables.h $(srcdir)/third_party/angle/src/compiler/translator/wgsl/TranslatorWGSL.cpp $(srcdir)/third_party/angle/src/compiler/translator/wgsl/Utils.cpp $(srcdir)/third_party/angle/src/compiler/translator/wgsl/Utils.h $(srcdir)/third_party/angle/src/compiler/translator/wgsl/WGSLProgramPrelude.cpp $(srcdir)/third_party/angle/src/compiler/translator/wgsl/WGSLProgramPrelude.h $(srcdir)/third_party/angle/src/compiler/preprocessor/DiagnosticsBase.cpp $(srcdir)/third_party/angle/src/compiler/preprocessor/DiagnosticsBase.h $(srcdir)/third_party/angle/src/compiler/preprocessor/DirectiveHandlerBase.cpp $(srcdir)/third_party/angle/src/compiler/preprocessor/DirectiveHandlerBase.h $(srcdir)/third_party/angle/src/compiler/preprocessor/DirectiveParser.cpp $(srcdir)/third_party/angle/src/compiler/preprocessor/DirectiveParser.h $(srcdir)/third_party/angle/src/compiler/preprocessor/ExpressionParser.h $(srcdir)/third_party/angle/src/compiler/preprocessor/Input.cpp $(srcdir)/third_party/angle/src/compiler/preprocessor/Input.h $(srcdir)/third_party/angle/src/compiler/preprocessor/Lexer.cpp $(srcdir)/third_party/angle/src/compiler/preprocessor/Lexer.h $(srcdir)/third_party/angle/src/compiler/preprocessor/Macro.cpp $(srcdir)/third_party/angle/src/compiler/preprocessor/Macro.h $(srcdir)/third_party/angle/src/compiler/preprocessor/MacroExpander.cpp $(srcdir)/third_party/angle/src/compiler/preprocessor/MacroExpander.h $(srcdir)/third_party/angle/src/compiler/preprocessor/Preprocessor.cpp $(srcdir)/third_party/angle/src/compiler/preprocessor/Preprocessor.h $(srcdir)/third_party/angle/src/compiler/preprocessor/SourceLocation.h $(srcdir)/third_party/angle/src/compiler/preprocessor/Token.cpp $(srcdir)/third_party/angle/src/compiler/preprocessor/Token.h $(srcdir)/third_party/angle/src/compiler/preprocessor/Tokenizer.h $(srcdir)/third_party/angle/src/compiler/preprocessor/numeric_lex.h $(srcdir)/third_party/angle/src/compiler/preprocessor/preprocessor_lex_autogen.cpp $(srcdir)/third_party/angle/src/compiler/preprocessor/preprocessor_tab_autogen.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/BlitGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/BlitGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/BufferGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/BufferGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/ClearMultiviewGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/ClearMultiviewGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/CompilerGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/CompilerGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/ContextGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/ContextGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/DispatchTableGL_autogen.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/DispatchTableGL_autogen.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/DisplayGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/DisplayGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/FenceNVGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/FenceNVGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/FramebufferGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/FramebufferGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/FunctionsGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/FunctionsGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/ImageGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/ImageGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/MemoryObjectGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/MemoryObjectGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/ProgramExecutableGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/ProgramExecutableGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/ProgramGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/ProgramGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/ProgramPipelineGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/ProgramPipelineGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/QueryGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/QueryGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/RenderbufferGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/RenderbufferGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/RendererGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/RendererGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/SamplerGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/SamplerGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/SemaphoreGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/SemaphoreGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/ShaderGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/ShaderGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/StateManagerGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/StateManagerGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/SurfaceGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/SurfaceGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/SyncGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/SyncGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/TextureGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/TextureGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/TransformFeedbackGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/TransformFeedbackGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/VertexArrayGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/VertexArrayGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/formatutilsgl.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/formatutilsgl.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/functionsgl_enums.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/functionsgl_typedefs.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/renderergl_utils.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/renderergl_utils.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/ContextEGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/ContextEGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/DeviceEGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/DeviceEGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/DisplayEGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/DisplayEGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/DmaBufImageSiblingEGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/DmaBufImageSiblingEGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/ExternalImageSiblingEGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/FunctionsEGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/FunctionsEGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/FunctionsEGLDL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/FunctionsEGLDL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/ImageEGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/ImageEGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/PbufferSurfaceEGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/PbufferSurfaceEGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/RendererEGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/RendererEGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/SurfaceEGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/SurfaceEGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/SyncEGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/SyncEGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/WindowSurfaceEGL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/WindowSurfaceEGL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/egl_utils.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/egl_utils.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/functionsegl_typedefs.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/android/DisplayAndroid.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/android/DisplayAndroid.h $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/android/NativeBufferImageSiblingAndroid.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/gl/egl/android/NativeBufferImageSiblingAndroid.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/BufferD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/BufferD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/CompilerD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/CompilerD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/ContextD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/DisplayD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/DisplayD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/DynamicHLSL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/DynamicHLSL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/DynamicImage2DHLSL.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/DynamicImage2DHLSL.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/EGLImageD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/EGLImageD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/FramebufferD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/FramebufferD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/HLSLCompiler.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/HLSLCompiler.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/ImageD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/ImageD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/IndexBuffer.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/IndexBuffer.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/IndexDataManager.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/IndexDataManager.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/NativeWindowD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/NativeWindowD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/ProgramD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/ProgramD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/ProgramExecutableD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/ProgramExecutableD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/RenderTargetD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/RenderTargetD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/RenderbufferD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/RenderbufferD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/RendererD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/RendererD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/SamplerD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/ShaderD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/ShaderD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/ShaderExecutableD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/ShaderExecutableD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/SurfaceD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/SurfaceD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/SwapChainD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/SwapChainD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/TextureD3D.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/TextureD3D.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/TextureStorage.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/VertexBuffer.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/VertexBuffer.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/VertexDataManager.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/VertexDataManager.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/driver_utils_d3d.cpp $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/driver_utils_d3d.h $(srcdir)/third_party/angle/src/libANGLE/renderer/d3d/formatutilsD3D.h backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate third_party/angle/gen/ANGLEShaderProgramVersion.h,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/file_generate_wrapper.py action third_party/angle/gen/ANGLEShaderProgramVersion.h third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.pp third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.stub /third_party/angle/src/program_serialize_data_version.py /third_party/angle/ gen/ANGLEShaderProgramVersion.h gen/ANGLEShaderProgramVersion.h.rsp)
	@$(TOUCH) $@

gfx/webrender_bindings/export: gfx/webrender_bindings/$(MDDEPDIR)/webrender_ffi_generated.h.stub
gfx/webrender_bindings/webrender_ffi_generated.h: gfx/webrender_bindings/$(MDDEPDIR)/webrender_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += gfx/webrender_bindings/$(MDDEPDIR)/webrender_ffi_generated.h.pp
gfx/webrender_bindings/$(MDDEPDIR)/webrender_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/gfx/webrender_bindings $(srcdir)/gfx/wr/webrender $(srcdir)/gfx/wr/webrender_api
	$(REPORT_BUILD)
	$(call py_action,file_generate gfx/webrender_bindings/webrender_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate gfx/webrender_bindings/webrender_ffi_generated.h gfx/webrender_bindings/$(MDDEPDIR)/webrender_ffi_generated.h.pp gfx/webrender_bindings/$(MDDEPDIR)/webrender_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/gfx/webrender_bindings $(srcdir)/gfx/wr/webrender $(srcdir)/gfx/wr/webrender_api)
	@$(TOUCH) $@

gfx/wgpu_bindings/export: gfx/wgpu_bindings/$(MDDEPDIR)/wgpu_ffi_generated.h.stub
gfx/wgpu_bindings/wgpu_ffi_generated.h: gfx/wgpu_bindings/$(MDDEPDIR)/wgpu_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += gfx/wgpu_bindings/$(MDDEPDIR)/wgpu_ffi_generated.h.pp
gfx/wgpu_bindings/$(MDDEPDIR)/wgpu_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/gfx/wgpu_bindings $(srcdir)/third_party/rust/wgpu-core-remote $(srcdir)/third_party/rust/wgpu-core-remote-types $(srcdir)/third_party/rust/wgpu-types
	$(REPORT_BUILD)
	$(call py_action,file_generate gfx/wgpu_bindings/wgpu_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate gfx/wgpu_bindings/wgpu_ffi_generated.h gfx/wgpu_bindings/$(MDDEPDIR)/wgpu_ffi_generated.h.pp gfx/wgpu_bindings/$(MDDEPDIR)/wgpu_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/gfx/wgpu_bindings $(srcdir)/third_party/rust/wgpu-core-remote $(srcdir)/third_party/rust/wgpu-core-remote-types $(srcdir)/third_party/rust/wgpu-types)
	@$(TOUCH) $@

image/rust/jxl/export: image/rust/jxl/$(MDDEPDIR)/jxl_decoder_ffi.h.stub
image/rust/jxl/jxl_decoder_ffi.h: image/rust/jxl/$(MDDEPDIR)/jxl_decoder_ffi.h.stub ;
EXTRA_MDDEPEND_FILES += image/rust/jxl/$(MDDEPDIR)/jxl_decoder_ffi.h.pp
image/rust/jxl/$(MDDEPDIR)/jxl_decoder_ffi.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/image/rust/jxl
	$(REPORT_BUILD)
	$(call py_action,file_generate image/rust/jxl/jxl_decoder_ffi.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate image/rust/jxl/jxl_decoder_ffi.h image/rust/jxl/$(MDDEPDIR)/jxl_decoder_ffi.h.pp image/rust/jxl/$(MDDEPDIR)/jxl_decoder_ffi.h.stub config/cbindgen-metadata.json $(srcdir)/image/rust/jxl)
	@$(TOUCH) $@

dom/base/export: dom/base/$(MDDEPDIR)/GeneratedElementDocumentState.h.stub
dom/base/GeneratedElementDocumentState.h: dom/base/$(MDDEPDIR)/GeneratedElementDocumentState.h.stub ;
EXTRA_MDDEPEND_FILES += dom/base/$(MDDEPDIR)/GeneratedElementDocumentState.h.pp
dom/base/$(MDDEPDIR)/GeneratedElementDocumentState.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/dom/base/rust
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/base/GeneratedElementDocumentState.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate dom/base/GeneratedElementDocumentState.h dom/base/$(MDDEPDIR)/GeneratedElementDocumentState.h.pp dom/base/$(MDDEPDIR)/GeneratedElementDocumentState.h.stub config/cbindgen-metadata.json $(srcdir)/dom/base/rust)
	@$(TOUCH) $@

dom/base/export: dom/base/$(MDDEPDIR)/speculationrules_ffi_generated.h.stub
dom/base/speculationrules_ffi_generated.h: dom/base/$(MDDEPDIR)/speculationrules_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += dom/base/$(MDDEPDIR)/speculationrules_ffi_generated.h.pp
dom/base/$(MDDEPDIR)/speculationrules_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/dom/base/speculationrules
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/base/speculationrules_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate dom/base/speculationrules_ffi_generated.h dom/base/$(MDDEPDIR)/speculationrules_ffi_generated.h.pp dom/base/$(MDDEPDIR)/speculationrules_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/dom/base/speculationrules)
	@$(TOUCH) $@

dom/base/export: dom/base/$(MDDEPDIR)/fragmentdirectives_ffi_generated.h.stub
dom/base/fragmentdirectives_ffi_generated.h: dom/base/$(MDDEPDIR)/fragmentdirectives_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += dom/base/$(MDDEPDIR)/fragmentdirectives_ffi_generated.h.pp
dom/base/$(MDDEPDIR)/fragmentdirectives_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/dom/base/fragmentdirectives
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/base/fragmentdirectives_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate dom/base/fragmentdirectives_ffi_generated.h dom/base/$(MDDEPDIR)/fragmentdirectives_ffi_generated.h.pp dom/base/$(MDDEPDIR)/fragmentdirectives_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/dom/base/fragmentdirectives)
	@$(TOUCH) $@

dom/base/export: dom/base/$(MDDEPDIR)/UseCounterList.h.stub
dom/base/UseCounterList.h: dom/base/$(MDDEPDIR)/UseCounterList.h.stub ;
EXTRA_MDDEPEND_FILES += dom/base/$(MDDEPDIR)/UseCounterList.h.pp
dom/base/$(MDDEPDIR)/UseCounterList.h.stub: /root/fdroid/build/srclib/MozFennec/dom/base/gen-usecounters.py $(srcdir)/dom/base/UseCounters.conf
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/base/UseCounterList.h,/root/fdroid/build/srclib/MozFennec/dom/base/gen-usecounters.py use_counter_list dom/base/UseCounterList.h dom/base/$(MDDEPDIR)/UseCounterList.h.pp dom/base/$(MDDEPDIR)/UseCounterList.h.stub $(srcdir)/dom/base/UseCounters.conf)
	@$(TOUCH) $@

dom/base/export: dom/base/$(MDDEPDIR)/UseCounterWorkerList.h.stub
dom/base/UseCounterWorkerList.h: dom/base/$(MDDEPDIR)/UseCounterWorkerList.h.stub ;
EXTRA_MDDEPEND_FILES += dom/base/$(MDDEPDIR)/UseCounterWorkerList.h.pp
dom/base/$(MDDEPDIR)/UseCounterWorkerList.h.stub: /root/fdroid/build/srclib/MozFennec/dom/base/gen-usecounters.py $(srcdir)/dom/base/UseCountersWorker.conf
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/base/UseCounterWorkerList.h,/root/fdroid/build/srclib/MozFennec/dom/base/gen-usecounters.py use_counter_list dom/base/UseCounterWorkerList.h dom/base/$(MDDEPDIR)/UseCounterWorkerList.h.pp dom/base/$(MDDEPDIR)/UseCounterWorkerList.h.stub $(srcdir)/dom/base/UseCountersWorker.conf)
	@$(TOUCH) $@

dom/bindings/export: dom/bindings/$(MDDEPDIR)/CSSStyleProperties.webidl.stub
dom/bindings/CSSStyleProperties.webidl: dom/bindings/$(MDDEPDIR)/CSSStyleProperties.webidl.stub ;
EXTRA_MDDEPEND_FILES += dom/bindings/$(MDDEPDIR)/CSSStyleProperties.webidl.pp
dom/bindings/$(MDDEPDIR)/CSSStyleProperties.webidl.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/bindings/CSSStyleProperties.webidl,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_style_properties_webidl dom/bindings/CSSStyleProperties.webidl dom/bindings/$(MDDEPDIR)/CSSStyleProperties.webidl.pp dom/bindings/$(MDDEPDIR)/CSSStyleProperties.webidl.stub)
	@$(TOUCH) $@

dom/bindings/export: dom/bindings/$(MDDEPDIR)/CSSPageDescriptors.webidl.stub
dom/bindings/CSSPageDescriptors.webidl: dom/bindings/$(MDDEPDIR)/CSSPageDescriptors.webidl.stub ;
EXTRA_MDDEPEND_FILES += dom/bindings/$(MDDEPDIR)/CSSPageDescriptors.webidl.pp
dom/bindings/$(MDDEPDIR)/CSSPageDescriptors.webidl.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/bindings/CSSPageDescriptors.webidl,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_page_descriptors_webidl dom/bindings/CSSPageDescriptors.webidl dom/bindings/$(MDDEPDIR)/CSSPageDescriptors.webidl.pp dom/bindings/$(MDDEPDIR)/CSSPageDescriptors.webidl.stub)
	@$(TOUCH) $@

dom/bindings/export: dom/bindings/$(MDDEPDIR)/CSSPositionTryDescriptors.webidl.stub
dom/bindings/CSSPositionTryDescriptors.webidl: dom/bindings/$(MDDEPDIR)/CSSPositionTryDescriptors.webidl.stub ;
EXTRA_MDDEPEND_FILES += dom/bindings/$(MDDEPDIR)/CSSPositionTryDescriptors.webidl.pp
dom/bindings/$(MDDEPDIR)/CSSPositionTryDescriptors.webidl.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/bindings/CSSPositionTryDescriptors.webidl,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_position_try_descriptors_webidl dom/bindings/CSSPositionTryDescriptors.webidl dom/bindings/$(MDDEPDIR)/CSSPositionTryDescriptors.webidl.pp dom/bindings/$(MDDEPDIR)/CSSPositionTryDescriptors.webidl.stub)
	@$(TOUCH) $@

dom/bindings/export: dom/bindings/$(MDDEPDIR)/CSSFontFaceDescriptors.webidl.stub
dom/bindings/CSSFontFaceDescriptors.webidl: dom/bindings/$(MDDEPDIR)/CSSFontFaceDescriptors.webidl.stub ;
EXTRA_MDDEPEND_FILES += dom/bindings/$(MDDEPDIR)/CSSFontFaceDescriptors.webidl.pp
dom/bindings/$(MDDEPDIR)/CSSFontFaceDescriptors.webidl.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/bindings/CSSFontFaceDescriptors.webidl,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_font_face_descriptors_webidl dom/bindings/CSSFontFaceDescriptors.webidl dom/bindings/$(MDDEPDIR)/CSSFontFaceDescriptors.webidl.pp dom/bindings/$(MDDEPDIR)/CSSFontFaceDescriptors.webidl.stub)
	@$(TOUCH) $@

dom/bindings/export: dom/bindings/$(MDDEPDIR)/CSSCounterStyleRule.webidl.stub
dom/bindings/CSSCounterStyleRule.webidl: dom/bindings/$(MDDEPDIR)/CSSCounterStyleRule.webidl.stub ;
EXTRA_MDDEPEND_FILES += dom/bindings/$(MDDEPDIR)/CSSCounterStyleRule.webidl.pp
dom/bindings/$(MDDEPDIR)/CSSCounterStyleRule.webidl.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/bindings/CSSCounterStyleRule.webidl,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_counter_style_rule_webidl dom/bindings/CSSCounterStyleRule.webidl dom/bindings/$(MDDEPDIR)/CSSCounterStyleRule.webidl.pp dom/bindings/$(MDDEPDIR)/CSSCounterStyleRule.webidl.stub)
	@$(TOUCH) $@

dom/fs/parent/export: dom/fs/parent/$(MDDEPDIR)/data_encoding_ffi_generated.h.stub
dom/fs/parent/data_encoding_ffi_generated.h: dom/fs/parent/$(MDDEPDIR)/data_encoding_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += dom/fs/parent/$(MDDEPDIR)/data_encoding_ffi_generated.h.pp
dom/fs/parent/$(MDDEPDIR)/data_encoding_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/dom/fs/parent/rust/data-encoding-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/fs/parent/data_encoding_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate dom/fs/parent/data_encoding_ffi_generated.h dom/fs/parent/$(MDDEPDIR)/data_encoding_ffi_generated.h.pp dom/fs/parent/$(MDDEPDIR)/data_encoding_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/dom/fs/parent/rust/data-encoding-ffi)
	@$(TOUCH) $@

dom/fs/parent/export: dom/fs/parent/$(MDDEPDIR)/mime_guess_ffi_generated.h.stub
dom/fs/parent/mime_guess_ffi_generated.h: dom/fs/parent/$(MDDEPDIR)/mime_guess_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += dom/fs/parent/$(MDDEPDIR)/mime_guess_ffi_generated.h.pp
dom/fs/parent/$(MDDEPDIR)/mime_guess_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/dom/fs/parent/rust/mime-guess-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/fs/parent/mime_guess_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate dom/fs/parent/mime_guess_ffi_generated.h dom/fs/parent/$(MDDEPDIR)/mime_guess_ffi_generated.h.pp dom/fs/parent/$(MDDEPDIR)/mime_guess_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/dom/fs/parent/rust/mime-guess-ffi)
	@$(TOUCH) $@

dom/media/export: dom/media/$(MDDEPDIR)/audioipc2_client_ffi_generated.h.stub
dom/media/audioipc2_client_ffi_generated.h: dom/media/$(MDDEPDIR)/audioipc2_client_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += dom/media/$(MDDEPDIR)/audioipc2_client_ffi_generated.h.pp
dom/media/$(MDDEPDIR)/audioipc2_client_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/third_party/rust/audioipc2-client
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/media/audioipc2_client_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate dom/media/audioipc2_client_ffi_generated.h dom/media/$(MDDEPDIR)/audioipc2_client_ffi_generated.h.pp dom/media/$(MDDEPDIR)/audioipc2_client_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/third_party/rust/audioipc2-client)
	@$(TOUCH) $@

dom/media/export: dom/media/$(MDDEPDIR)/audioipc2_server_ffi_generated.h.stub
dom/media/audioipc2_server_ffi_generated.h: dom/media/$(MDDEPDIR)/audioipc2_server_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += dom/media/$(MDDEPDIR)/audioipc2_server_ffi_generated.h.pp
dom/media/$(MDDEPDIR)/audioipc2_server_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/third_party/rust/audioipc2-server
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/media/audioipc2_server_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate dom/media/audioipc2_server_ffi_generated.h dom/media/$(MDDEPDIR)/audioipc2_server_ffi_generated.h.pp dom/media/$(MDDEPDIR)/audioipc2_server_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/third_party/rust/audioipc2-server)
	@$(TOUCH) $@

dom/media/webrtc/sdp/export: dom/media/webrtc/sdp/$(MDDEPDIR)/RsdparsaSdpInc.h.stub
dom/media/webrtc/sdp/RsdparsaSdpInc.h: dom/media/webrtc/sdp/$(MDDEPDIR)/RsdparsaSdpInc.h.stub ;
EXTRA_MDDEPEND_FILES += dom/media/webrtc/sdp/$(MDDEPDIR)/RsdparsaSdpInc.h.pp
dom/media/webrtc/sdp/$(MDDEPDIR)/RsdparsaSdpInc.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/dom/media/webrtc/sdp/rsdparsa_capi
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/media/webrtc/sdp/RsdparsaSdpInc.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate dom/media/webrtc/sdp/RsdparsaSdpInc.h dom/media/webrtc/sdp/$(MDDEPDIR)/RsdparsaSdpInc.h.pp dom/media/webrtc/sdp/$(MDDEPDIR)/RsdparsaSdpInc.h.stub config/cbindgen-metadata.json $(srcdir)/dom/media/webrtc/sdp/rsdparsa_capi)
	@$(TOUCH) $@

third_party/libwebrtc/experiments/registered_field_trials_header_gn/export: third_party/libwebrtc/gen/experiments/$(MDDEPDIR)/registered_field_trials.h.stub
third_party/libwebrtc/gen/experiments/registered_field_trials.h: third_party/libwebrtc/gen/experiments/$(MDDEPDIR)/registered_field_trials.h.stub ;
EXTRA_MDDEPEND_FILES += third_party/libwebrtc/gen/experiments/$(MDDEPDIR)/registered_field_trials.h.pp
third_party/libwebrtc/gen/experiments/$(MDDEPDIR)/registered_field_trials.h.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/file_generate_wrapper.py backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate third_party/libwebrtc/gen/experiments/registered_field_trials.h,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/file_generate_wrapper.py action third_party/libwebrtc/gen/experiments/registered_field_trials.h third_party/libwebrtc/gen/experiments/$(MDDEPDIR)/registered_field_trials.h.pp third_party/libwebrtc/gen/experiments/$(MDDEPDIR)/registered_field_trials.h.stub /third_party/libwebrtc/experiments/field_trials.py /third_party/libwebrtc/ header --output gen/experiments/registered_field_trials.h)
	@$(TOUCH) $@

dom/push/export: dom/push/$(MDDEPDIR)/dom_push_rust_generated.h.stub
dom/push/dom_push_rust_generated.h: dom/push/$(MDDEPDIR)/dom_push_rust_generated.h.stub ;
EXTRA_MDDEPEND_FILES += dom/push/$(MDDEPDIR)/dom_push_rust_generated.h.pp
dom/push/$(MDDEPDIR)/dom_push_rust_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/dom/push/rust
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/push/dom_push_rust_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate dom/push/dom_push_rust_generated.h dom/push/$(MDDEPDIR)/dom_push_rust_generated.h.pp dom/push/$(MDDEPDIR)/dom_push_rust_generated.h.stub config/cbindgen-metadata.json $(srcdir)/dom/push/rust)
	@$(TOUCH) $@

dom/origin-trials/export: dom/origin-trials/$(MDDEPDIR)/origin_trials_ffi_generated.h.stub
dom/origin-trials/origin_trials_ffi_generated.h: dom/origin-trials/$(MDDEPDIR)/origin_trials_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += dom/origin-trials/$(MDDEPDIR)/origin_trials_ffi_generated.h.pp
dom/origin-trials/$(MDDEPDIR)/origin_trials_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/dom/origin-trials/ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/origin-trials/origin_trials_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate dom/origin-trials/origin_trials_ffi_generated.h dom/origin-trials/$(MDDEPDIR)/origin_trials_ffi_generated.h.pp dom/origin-trials/$(MDDEPDIR)/origin_trials_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/dom/origin-trials/ffi)
	@$(TOUCH) $@

dom/origin-trials/export: dom/origin-trials/$(MDDEPDIR)/keys.inc.stub
dom/origin-trials/keys.inc: dom/origin-trials/$(MDDEPDIR)/keys.inc.stub ;
EXTRA_MDDEPEND_FILES += dom/origin-trials/$(MDDEPDIR)/keys.inc.pp
dom/origin-trials/$(MDDEPDIR)/keys.inc.stub: /root/fdroid/build/srclib/MozFennec/dom/origin-trials/gen-keys.py $(srcdir)/dom/origin-trials/test.pub $(srcdir)/dom/origin-trials/prod.pub
	$(REPORT_BUILD)
	$(call py_action,file_generate dom/origin-trials/keys.inc,/root/fdroid/build/srclib/MozFennec/dom/origin-trials/gen-keys.py generate dom/origin-trials/keys.inc dom/origin-trials/$(MDDEPDIR)/keys.inc.pp dom/origin-trials/$(MDDEPDIR)/keys.inc.stub $(srcdir)/dom/origin-trials/test.pub $(srcdir)/dom/origin-trials/prod.pub)
	@$(TOUCH) $@

widget/android/export: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub
widget/android/generated_geckoview_files: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/AndroidGamepadManagerNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/AndroidVsyncNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/Base64UtilsNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ClientAuthCertificateManagerNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ClipboardNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/CodecProxyNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/CompositorSurfaceManagerNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ContentInputStreamNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/EnterpriseRootsNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/EventCallbackNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/EventDispatcherNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoAppShellNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoAudioInfoNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoBatteryManagerNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoBundleNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoDragAndDropNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoEditableChildNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoHLSDemuxerWrapperNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoHLSResourceWrapperNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoHLSSampleNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoInputStreamNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoJavaSamplerNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoNetworkManagerNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoProcessManagerNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoProcessTypeNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoResultNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoRuntimeNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoSensorNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoServiceChildProcessNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoServiceGpuProcessNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoSessionNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoSurfaceNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoSurfaceTextureNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoSystemStateListenerNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoThreadNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoVideoInfoNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoViewInputStreamNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoViewScrollCaptureCallbackNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoVRManagerNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoWebExecutorNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/HardwareCodecCapabilityUtilsNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ImageDecoderNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ImageNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/MediaDrmProxyNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/MozLogNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/PanZoomControllerNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SampleBufferNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SampleNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ScreenManagerHelperNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ServiceAllocatorNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SessionAccessibilityNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SessionKeyInfoNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SessionTextInputNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SpeechSynthesisServiceNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SurfaceAllocatorNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SurfaceControlManagerNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SurfaceTextureListenerNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebAuthnTokenManagerNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebAuthnUtilsNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebMessageNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebNotificationActionNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebNotificationNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebRequestErrorNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebRequestNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebResponseNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/XPCOMEventTargetNatives.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/AndroidGamepadManagerWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/AndroidVsyncWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/Base64UtilsWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ClientAuthCertificateManagerWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ClipboardWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/CodecProxyWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/CompositorSurfaceManagerWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ContentInputStreamWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/EnterpriseRootsWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/EventCallbackWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/EventDispatcherWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoAppShellWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoAudioInfoWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoBatteryManagerWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoBundleWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoDragAndDropWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoEditableChildWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoHLSDemuxerWrapperWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoHLSResourceWrapperWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoHLSSampleWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoInputStreamWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoJavaSamplerWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoNetworkManagerWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoProcessManagerWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoProcessTypeWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoResultWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoRuntimeWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoSensorWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoServiceChildProcessWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoServiceGpuProcessWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoSessionWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoSurfaceTextureWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoSurfaceWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoSystemStateListenerWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoThreadWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoVideoInfoWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoViewInputStreamWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoViewScrollCaptureCallbackWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoVRManagerWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoWebExecutorWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/HardwareCodecCapabilityUtilsWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ImageDecoderWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ImageWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/MediaDrmProxyWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/MozLogWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/PanZoomControllerWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SampleBufferWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SampleWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ScreenManagerHelperWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ServiceAllocatorWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SessionAccessibilityWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SessionKeyInfoWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SessionTextInputWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SpeechSynthesisServiceWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SurfaceAllocatorWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SurfaceControlManagerWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SurfaceTextureListenerWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebAuthnTokenManagerWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebAuthnUtilsWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebMessageWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebNotificationActionWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebNotificationWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebRequestErrorWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebRequestWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebResponseWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/XPCOMEventTargetWrappers.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/AndroidGamepadManagerWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/AndroidVsyncWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/Base64UtilsWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ClientAuthCertificateManagerWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ClipboardWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/CodecProxyWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/CompositorSurfaceManagerWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ContentInputStreamWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/EnterpriseRootsWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/EventCallbackWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/EventDispatcherWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoAppShellWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoAudioInfoWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoBatteryManagerWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoBundleWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoDragAndDropWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoEditableChildWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoHLSDemuxerWrapperWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoHLSResourceWrapperWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoHLSSampleWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoInputStreamWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoJavaSamplerWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoNetworkManagerWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoProcessManagerWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoProcessTypeWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoResultWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoRuntimeWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoSensorWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoServiceChildProcessWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoServiceGpuProcessWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoSessionWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoSurfaceTextureWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoSurfaceWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoSystemStateListenerWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoThreadWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoVideoInfoWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoViewInputStreamWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoViewScrollCaptureCallbackWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoVRManagerWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/GeckoWebExecutorWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/HardwareCodecCapabilityUtilsWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ImageDecoderWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ImageWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/MediaDrmProxyWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/MozLogWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/PanZoomControllerWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SampleBufferWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SampleWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ScreenManagerHelperWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/ServiceAllocatorWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SessionAccessibilityWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SessionKeyInfoWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SessionTextInputWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SpeechSynthesisServiceWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SurfaceAllocatorWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SurfaceControlManagerWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/SurfaceTextureListenerWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebAuthnTokenManagerWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebAuthnUtilsWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebMessageWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebNotificationActionWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebNotificationWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebRequestErrorWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebRequestWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/WebResponseWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/GeneratedJNI/XPCOMEventTargetWrappers.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/AccessibilityEvent.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/AndroidBuild.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/AndroidDragEvent.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/AndroidGraphics.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/AndroidInputType.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/AndroidProcess.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/AndroidRect.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/InetAddress.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/JavaBuiltins.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/JavaExceptions.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/KeyEvent.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/MediaCodec.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/MessageQueue.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/MotionEvent.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/SurfaceTexture.cpp: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/AccessibilityEvent.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/AndroidBuild.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/AndroidDragEvent.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/AndroidGraphics.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/AndroidInputType.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/AndroidProcess.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/AndroidRect.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/InetAddress.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/JavaBuiltins.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/JavaExceptions.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/KeyEvent.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/MediaCodec.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/MessageQueue.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/MotionEvent.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
widget/android/bindings/SurfaceTexture.h: widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
EXTRA_MDDEPEND_FILES += widget/android/$(MDDEPDIR)/generated_geckoview_files.pp
widget/android/$(MDDEPDIR)/generated_geckoview_files.stub: /root/fdroid/build/srclib/MozFennec/mobile/android/gradle.py $(srcdir)/widget/android/bindings/AccessibilityEvent-classes.txt $(srcdir)/widget/android/bindings/AndroidBuild-classes.txt $(srcdir)/widget/android/bindings/AndroidDragEvent-classes.txt $(srcdir)/widget/android/bindings/AndroidGraphics-classes.txt $(srcdir)/widget/android/bindings/AndroidInputType-classes.txt $(srcdir)/widget/android/bindings/AndroidProcess-classes.txt $(srcdir)/widget/android/bindings/AndroidRect-classes.txt $(srcdir)/widget/android/bindings/InetAddress-classes.txt $(srcdir)/widget/android/bindings/JavaBuiltins-classes.txt $(srcdir)/widget/android/bindings/JavaExceptions-classes.txt $(srcdir)/widget/android/bindings/KeyEvent-classes.txt $(srcdir)/widget/android/bindings/MediaCodec-classes.txt $(srcdir)/widget/android/bindings/MessageQueue-classes.txt $(srcdir)/widget/android/bindings/MotionEvent-classes.txt $(srcdir)/widget/android/bindings/SurfaceTexture-classes.txt FORCE
	$(REPORT_BUILD)
	$(call py_action,file_generate widget/android/generated_geckoview_files,/root/fdroid/build/srclib/MozFennec/mobile/android/gradle.py main widget/android/generated_geckoview_files widget/android/$(MDDEPDIR)/generated_geckoview_files.pp widget/android/$(MDDEPDIR)/generated_geckoview_files.stub $(srcdir)/widget/android/bindings/AccessibilityEvent-classes.txt $(srcdir)/widget/android/bindings/AndroidBuild-classes.txt $(srcdir)/widget/android/bindings/AndroidDragEvent-classes.txt $(srcdir)/widget/android/bindings/AndroidGraphics-classes.txt $(srcdir)/widget/android/bindings/AndroidInputType-classes.txt $(srcdir)/widget/android/bindings/AndroidProcess-classes.txt $(srcdir)/widget/android/bindings/AndroidRect-classes.txt $(srcdir)/widget/android/bindings/InetAddress-classes.txt $(srcdir)/widget/android/bindings/JavaBuiltins-classes.txt $(srcdir)/widget/android/bindings/JavaExceptions-classes.txt $(srcdir)/widget/android/bindings/KeyEvent-classes.txt $(srcdir)/widget/android/bindings/MediaCodec-classes.txt $(srcdir)/widget/android/bindings/MessageQueue-classes.txt $(srcdir)/widget/android/bindings/MotionEvent-classes.txt $(srcdir)/widget/android/bindings/SurfaceTexture-classes.txt)
	@$(TOUCH) $@

layout/style/export: layout/style/$(MDDEPDIR)/NonCustomCSSPropertyId.h.stub
layout/style/NonCustomCSSPropertyId.h: layout/style/$(MDDEPDIR)/NonCustomCSSPropertyId.h.stub ;
EXTRA_MDDEPEND_FILES += layout/style/$(MDDEPDIR)/NonCustomCSSPropertyId.h.pp
layout/style/$(MDDEPDIR)/NonCustomCSSPropertyId.h.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py $(srcdir)/layout/style/NonCustomCSSPropertyId.h.in
	$(REPORT_BUILD)
	$(call py_action,file_generate layout/style/NonCustomCSSPropertyId.h,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_non_custom_css_property_id layout/style/NonCustomCSSPropertyId.h layout/style/$(MDDEPDIR)/NonCustomCSSPropertyId.h.pp layout/style/$(MDDEPDIR)/NonCustomCSSPropertyId.h.stub $(srcdir)/layout/style/NonCustomCSSPropertyId.h.in)
	@$(TOUCH) $@

layout/style/export: layout/style/$(MDDEPDIR)/ServoCSSPropList.h.stub
layout/style/ServoCSSPropList.h: layout/style/$(MDDEPDIR)/ServoCSSPropList.h.stub ;
EXTRA_MDDEPEND_FILES += layout/style/$(MDDEPDIR)/ServoCSSPropList.h.pp
layout/style/$(MDDEPDIR)/ServoCSSPropList.h.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate layout/style/ServoCSSPropList.h,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_css_prop_list_header layout/style/ServoCSSPropList.h layout/style/$(MDDEPDIR)/ServoCSSPropList.h.pp layout/style/$(MDDEPDIR)/ServoCSSPropList.h.stub)
	@$(TOUCH) $@

layout/style/export: layout/style/$(MDDEPDIR)/PseudoStyleTypeList.h.stub
layout/style/PseudoStyleTypeList.h: layout/style/$(MDDEPDIR)/PseudoStyleTypeList.h.stub ;
EXTRA_MDDEPEND_FILES += layout/style/$(MDDEPDIR)/PseudoStyleTypeList.h.pp
layout/style/$(MDDEPDIR)/PseudoStyleTypeList.h.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GeneratePseudoStyleTypeList.py
	$(REPORT_BUILD)
	$(call py_action,file_generate layout/style/PseudoStyleTypeList.h,/root/fdroid/build/srclib/MozFennec/layout/style/GeneratePseudoStyleTypeList.py generate layout/style/PseudoStyleTypeList.h layout/style/$(MDDEPDIR)/PseudoStyleTypeList.h.pp layout/style/$(MDDEPDIR)/PseudoStyleTypeList.h.stub)
	@$(TOUCH) $@

layout/style/export: layout/style/$(MDDEPDIR)/CompositorAnimatableProperties.h.stub
layout/style/CompositorAnimatableProperties.h: layout/style/$(MDDEPDIR)/CompositorAnimatableProperties.h.stub ;
EXTRA_MDDEPEND_FILES += layout/style/$(MDDEPDIR)/CompositorAnimatableProperties.h.pp
layout/style/$(MDDEPDIR)/CompositorAnimatableProperties.h.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate layout/style/CompositorAnimatableProperties.h,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_compositor_animatable_properties layout/style/CompositorAnimatableProperties.h layout/style/$(MDDEPDIR)/CompositorAnimatableProperties.h.pp layout/style/$(MDDEPDIR)/CompositorAnimatableProperties.h.stub)
	@$(TOUCH) $@

layout/style/export: layout/style/$(MDDEPDIR)/CountedUnknownProperties.h.stub
layout/style/CountedUnknownProperties.h: layout/style/$(MDDEPDIR)/CountedUnknownProperties.h.stub ;
EXTRA_MDDEPEND_FILES += layout/style/$(MDDEPDIR)/CountedUnknownProperties.h.pp
layout/style/$(MDDEPDIR)/CountedUnknownProperties.h.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py $(srcdir)/servo/components/style/properties/counted_unknown_properties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate layout/style/CountedUnknownProperties.h,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_counted_unknown_properties layout/style/CountedUnknownProperties.h layout/style/$(MDDEPDIR)/CountedUnknownProperties.h.pp layout/style/$(MDDEPDIR)/CountedUnknownProperties.h.stub $(srcdir)/servo/components/style/properties/counted_unknown_properties.py)
	@$(TOUCH) $@

layout/style/export: layout/style/$(MDDEPDIR)/nsComputedDOMStyleGenerated.inc.stub
layout/style/nsComputedDOMStyleGenerated.inc: layout/style/$(MDDEPDIR)/nsComputedDOMStyleGenerated.inc.stub ;
EXTRA_MDDEPEND_FILES += layout/style/$(MDDEPDIR)/nsComputedDOMStyleGenerated.inc.pp
layout/style/$(MDDEPDIR)/nsComputedDOMStyleGenerated.inc.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate layout/style/nsComputedDOMStyleGenerated.inc,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_computed_style layout/style/nsComputedDOMStyleGenerated.inc layout/style/$(MDDEPDIR)/nsComputedDOMStyleGenerated.inc.pp layout/style/$(MDDEPDIR)/nsComputedDOMStyleGenerated.inc.stub)
	@$(TOUCH) $@

layout/style/export: layout/style/$(MDDEPDIR)/nsCSSPropsGenerated.inc.stub
layout/style/nsCSSPropsGenerated.inc: layout/style/$(MDDEPDIR)/nsCSSPropsGenerated.inc.stub ;
EXTRA_MDDEPEND_FILES += layout/style/$(MDDEPDIR)/nsCSSPropsGenerated.inc.pp
layout/style/$(MDDEPDIR)/nsCSSPropsGenerated.inc.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate layout/style/nsCSSPropsGenerated.inc,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_ns_css_props layout/style/nsCSSPropsGenerated.inc layout/style/$(MDDEPDIR)/nsCSSPropsGenerated.inc.pp layout/style/$(MDDEPDIR)/nsCSSPropsGenerated.inc.stub)
	@$(TOUCH) $@

layout/style/export: layout/style/$(MDDEPDIR)/ServoStyleConsts.h.stub
layout/style/ServoStyleConsts.h: layout/style/$(MDDEPDIR)/ServoStyleConsts.h.stub ;
EXTRA_MDDEPEND_FILES += layout/style/$(MDDEPDIR)/ServoStyleConsts.h.pp
layout/style/$(MDDEPDIR)/ServoStyleConsts.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/servo/ports/geckolib $(srcdir)/servo/components/style
	$(REPORT_BUILD)
	$(call py_action,file_generate layout/style/ServoStyleConsts.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate layout/style/ServoStyleConsts.h layout/style/$(MDDEPDIR)/ServoStyleConsts.h.pp layout/style/$(MDDEPDIR)/ServoStyleConsts.h.stub config/cbindgen-metadata.json $(srcdir)/servo/ports/geckolib $(srcdir)/servo/components/style)
	@$(TOUCH) $@

layout/generic/export: layout/generic/$(MDDEPDIR)/FrameIdList.h.stub
layout/generic/FrameIdList.h: layout/generic/$(MDDEPDIR)/FrameIdList.h.stub ;
EXTRA_MDDEPEND_FILES += layout/generic/$(MDDEPDIR)/FrameIdList.h.pp
layout/generic/$(MDDEPDIR)/FrameIdList.h.stub: /root/fdroid/build/srclib/MozFennec/layout/generic/GenerateFrameLists.py $(srcdir)/layout/generic/FrameClasses.py
	$(REPORT_BUILD)
	$(call py_action,file_generate layout/generic/FrameIdList.h,/root/fdroid/build/srclib/MozFennec/layout/generic/GenerateFrameLists.py generate_frame_id_list_h layout/generic/FrameIdList.h layout/generic/$(MDDEPDIR)/FrameIdList.h.pp layout/generic/$(MDDEPDIR)/FrameIdList.h.stub $(srcdir)/layout/generic/FrameClasses.py)
	@$(TOUCH) $@

layout/generic/export: layout/generic/$(MDDEPDIR)/FrameTypeList.h.stub
layout/generic/FrameTypeList.h: layout/generic/$(MDDEPDIR)/FrameTypeList.h.stub ;
EXTRA_MDDEPEND_FILES += layout/generic/$(MDDEPDIR)/FrameTypeList.h.pp
layout/generic/$(MDDEPDIR)/FrameTypeList.h.stub: /root/fdroid/build/srclib/MozFennec/layout/generic/GenerateFrameLists.py $(srcdir)/layout/generic/FrameClasses.py
	$(REPORT_BUILD)
	$(call py_action,file_generate layout/generic/FrameTypeList.h,/root/fdroid/build/srclib/MozFennec/layout/generic/GenerateFrameLists.py generate_frame_type_list_h layout/generic/FrameTypeList.h layout/generic/$(MDDEPDIR)/FrameTypeList.h.pp layout/generic/$(MDDEPDIR)/FrameTypeList.h.stub $(srcdir)/layout/generic/FrameClasses.py)
	@$(TOUCH) $@

accessible/base/export: accessible/base/$(MDDEPDIR)/RelationType.h.stub
accessible/base/RelationType.h: accessible/base/$(MDDEPDIR)/RelationType.h.stub ;
EXTRA_MDDEPEND_FILES += accessible/base/$(MDDEPDIR)/RelationType.h.pp
accessible/base/$(MDDEPDIR)/RelationType.h.stub: /root/fdroid/build/srclib/MozFennec/accessible/base/RelationTypeGen.py $(srcdir)/accessible/interfaces/nsIAccessibleRelation.idl
	$(REPORT_BUILD)
	$(call py_action,file_generate accessible/base/RelationType.h,/root/fdroid/build/srclib/MozFennec/accessible/base/RelationTypeGen.py generate accessible/base/RelationType.h accessible/base/$(MDDEPDIR)/RelationType.h.pp accessible/base/$(MDDEPDIR)/RelationType.h.stub $(srcdir)/accessible/interfaces/nsIAccessibleRelation.idl)
	@$(TOUCH) $@

accessible/base/export: accessible/base/$(MDDEPDIR)/Role.h.stub
accessible/base/Role.h: accessible/base/$(MDDEPDIR)/Role.h.stub ;
EXTRA_MDDEPEND_FILES += accessible/base/$(MDDEPDIR)/Role.h.pp
accessible/base/$(MDDEPDIR)/Role.h.stub: /root/fdroid/build/srclib/MozFennec/accessible/base/RoleHGen.py $(srcdir)/accessible/interfaces/nsIAccessibleRole.idl
	$(REPORT_BUILD)
	$(call py_action,file_generate accessible/base/Role.h,/root/fdroid/build/srclib/MozFennec/accessible/base/RoleHGen.py generate accessible/base/Role.h accessible/base/$(MDDEPDIR)/Role.h.pp accessible/base/$(MDDEPDIR)/Role.h.stub $(srcdir)/accessible/interfaces/nsIAccessibleRole.idl)
	@$(TOUCH) $@

accessible/xpcom/export: accessible/xpcom/$(MDDEPDIR)/xpcAccEvents.h.stub
accessible/xpcom/xpcAccEvents.h: accessible/xpcom/$(MDDEPDIR)/xpcAccEvents.h.stub ;
accessible/xpcom/xpcAccEvents.cpp: accessible/xpcom/$(MDDEPDIR)/xpcAccEvents.h.stub ;
EXTRA_MDDEPEND_FILES += accessible/xpcom/$(MDDEPDIR)/xpcAccEvents.h.pp
accessible/xpcom/$(MDDEPDIR)/xpcAccEvents.h.stub: /root/fdroid/build/srclib/MozFennec/accessible/xpcom/AccEventGen.py $(srcdir)/accessible/xpcom/AccEvents.conf
	$(REPORT_BUILD)
	$(call py_action,file_generate accessible/xpcom/xpcAccEvents.h,/root/fdroid/build/srclib/MozFennec/accessible/xpcom/AccEventGen.py gen_files accessible/xpcom/xpcAccEvents.h accessible/xpcom/$(MDDEPDIR)/xpcAccEvents.h.pp accessible/xpcom/$(MDDEPDIR)/xpcAccEvents.h.stub $(srcdir)/accessible/xpcom/AccEvents.conf)
	@$(TOUCH) $@

tools/profiler/export: tools/profiler/rust-api/src/gecko_bindings/$(MDDEPDIR)/profiling_categories.rs.stub
tools/profiler/rust-api/src/gecko_bindings/profiling_categories.rs: tools/profiler/rust-api/src/gecko_bindings/$(MDDEPDIR)/profiling_categories.rs.stub ;
EXTRA_MDDEPEND_FILES += tools/profiler/rust-api/src/gecko_bindings/$(MDDEPDIR)/profiling_categories.rs.pp
tools/profiler/rust-api/src/gecko_bindings/$(MDDEPDIR)/profiling_categories.rs.stub: /root/fdroid/build/srclib/MozFennec/mozglue/baseprofiler/build/generate_profiling_categories.py $(srcdir)/mozglue/baseprofiler/build/profiling_categories.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate tools/profiler/rust-api/src/gecko_bindings/profiling_categories.rs,/root/fdroid/build/srclib/MozFennec/mozglue/baseprofiler/build/generate_profiling_categories.py generate_rust_enums tools/profiler/rust-api/src/gecko_bindings/profiling_categories.rs tools/profiler/rust-api/src/gecko_bindings/$(MDDEPDIR)/profiling_categories.rs.pp tools/profiler/rust-api/src/gecko_bindings/$(MDDEPDIR)/profiling_categories.rs.stub $(srcdir)/mozglue/baseprofiler/build/profiling_categories.yaml)
	@$(TOUCH) $@

tools/profiler/export: tools/profiler/$(MDDEPDIR)/profiler_ffi_generated.h.stub
tools/profiler/profiler_ffi_generated.h: tools/profiler/$(MDDEPDIR)/profiler_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += tools/profiler/$(MDDEPDIR)/profiler_ffi_generated.h.pp
tools/profiler/$(MDDEPDIR)/profiler_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/tools/profiler/rust-api
	$(REPORT_BUILD)
	$(call py_action,file_generate tools/profiler/profiler_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate tools/profiler/profiler_ffi_generated.h tools/profiler/$(MDDEPDIR)/profiler_ffi_generated.h.pp tools/profiler/$(MDDEPDIR)/profiler_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/tools/profiler/rust-api)
	@$(TOUCH) $@

security/certverifier/signature_cache/export: security/certverifier/signature_cache/$(MDDEPDIR)/signature_cache_ffi.h.stub
security/certverifier/signature_cache/signature_cache_ffi.h: security/certverifier/signature_cache/$(MDDEPDIR)/signature_cache_ffi.h.stub ;
EXTRA_MDDEPEND_FILES += security/certverifier/signature_cache/$(MDDEPDIR)/signature_cache_ffi.h.pp
security/certverifier/signature_cache/$(MDDEPDIR)/signature_cache_ffi.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/security/certverifier/signature_cache
	$(REPORT_BUILD)
	$(call py_action,file_generate security/certverifier/signature_cache/signature_cache_ffi.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate security/certverifier/signature_cache/signature_cache_ffi.h security/certverifier/signature_cache/$(MDDEPDIR)/signature_cache_ffi.h.pp security/certverifier/signature_cache/$(MDDEPDIR)/signature_cache_ffi.h.stub config/cbindgen-metadata.json $(srcdir)/security/certverifier/signature_cache)
	@$(TOUCH) $@

security/manager/ssl/export: security/manager/ssl/$(MDDEPDIR)/nsSTSPreloadListGenerated.inc.stub
security/manager/ssl/nsSTSPreloadListGenerated.inc: security/manager/ssl/$(MDDEPDIR)/nsSTSPreloadListGenerated.inc.stub ;
EXTRA_MDDEPEND_FILES += security/manager/ssl/$(MDDEPDIR)/nsSTSPreloadListGenerated.inc.pp
security/manager/ssl/$(MDDEPDIR)/nsSTSPreloadListGenerated.inc.stub: /root/fdroid/build/srclib/MozFennec/xpcom/ds/tools/make_dafsa.py $(srcdir)/security/manager/ssl/nsSTSPreloadList.inc
	$(REPORT_BUILD)
	$(call py_action,file_generate security/manager/ssl/nsSTSPreloadListGenerated.inc,/root/fdroid/build/srclib/MozFennec/xpcom/ds/tools/make_dafsa.py main security/manager/ssl/nsSTSPreloadListGenerated.inc security/manager/ssl/$(MDDEPDIR)/nsSTSPreloadListGenerated.inc.pp security/manager/ssl/$(MDDEPDIR)/nsSTSPreloadListGenerated.inc.stub $(srcdir)/security/manager/ssl/nsSTSPreloadList.inc)
	@$(TOUCH) $@

security/manager/ssl/export: security/manager/ssl/$(MDDEPDIR)/xpcshell.inc.stub
security/manager/ssl/xpcshell.inc: security/manager/ssl/$(MDDEPDIR)/xpcshell.inc.stub ;
EXTRA_MDDEPEND_FILES += security/manager/ssl/$(MDDEPDIR)/xpcshell.inc.pp
security/manager/ssl/$(MDDEPDIR)/xpcshell.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(srcdir)/security/manager/ssl/tests/unit/test_signed_apps/xpcshellTestRoot.pem $(srcdir)/security/manager/ssl/tests/unit/test_signed_apps/xpcshellTestRoot2.pem backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate security/manager/ssl/xpcshell.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate security/manager/ssl/xpcshell.inc security/manager/ssl/$(MDDEPDIR)/xpcshell.inc.pp security/manager/ssl/$(MDDEPDIR)/xpcshell.inc.stub $(srcdir)/security/manager/ssl/tests/unit/test_signed_apps/xpcshellTestRoot.pem $(srcdir)/security/manager/ssl/tests/unit/test_signed_apps/xpcshellTestRoot2.pem xpcshellRoots)
	@$(TOUCH) $@

security/manager/ssl/export: security/manager/ssl/$(MDDEPDIR)/addons-public.inc.stub
security/manager/ssl/addons-public.inc: security/manager/ssl/$(MDDEPDIR)/addons-public.inc.stub ;
EXTRA_MDDEPEND_FILES += security/manager/ssl/$(MDDEPDIR)/addons-public.inc.pp
security/manager/ssl/$(MDDEPDIR)/addons-public.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(srcdir)/security/manager/ssl/addons-public.pem backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate security/manager/ssl/addons-public.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate security/manager/ssl/addons-public.inc security/manager/ssl/$(MDDEPDIR)/addons-public.inc.pp security/manager/ssl/$(MDDEPDIR)/addons-public.inc.stub $(srcdir)/security/manager/ssl/addons-public.pem addonsPublicRoots)
	@$(TOUCH) $@

security/manager/ssl/export: security/manager/ssl/$(MDDEPDIR)/addons-public-intermediate.inc.stub
security/manager/ssl/addons-public-intermediate.inc: security/manager/ssl/$(MDDEPDIR)/addons-public-intermediate.inc.stub ;
EXTRA_MDDEPEND_FILES += security/manager/ssl/$(MDDEPDIR)/addons-public-intermediate.inc.pp
security/manager/ssl/$(MDDEPDIR)/addons-public-intermediate.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(srcdir)/security/manager/ssl/addons-public-intermediate.pem $(srcdir)/security/manager/ssl/addons-public-2018-intermediate.pem backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate security/manager/ssl/addons-public-intermediate.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate security/manager/ssl/addons-public-intermediate.inc security/manager/ssl/$(MDDEPDIR)/addons-public-intermediate.inc.pp security/manager/ssl/$(MDDEPDIR)/addons-public-intermediate.inc.stub $(srcdir)/security/manager/ssl/addons-public-intermediate.pem $(srcdir)/security/manager/ssl/addons-public-2018-intermediate.pem addonsPublicIntermediates)
	@$(TOUCH) $@

security/manager/ssl/export: security/manager/ssl/$(MDDEPDIR)/addons-stage.inc.stub
security/manager/ssl/addons-stage.inc: security/manager/ssl/$(MDDEPDIR)/addons-stage.inc.stub ;
EXTRA_MDDEPEND_FILES += security/manager/ssl/$(MDDEPDIR)/addons-stage.inc.pp
security/manager/ssl/$(MDDEPDIR)/addons-stage.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(srcdir)/security/manager/ssl/addons-stage.pem backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate security/manager/ssl/addons-stage.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate security/manager/ssl/addons-stage.inc security/manager/ssl/$(MDDEPDIR)/addons-stage.inc.pp security/manager/ssl/$(MDDEPDIR)/addons-stage.inc.stub $(srcdir)/security/manager/ssl/addons-stage.pem addonsStageRoots)
	@$(TOUCH) $@

security/manager/ssl/export: security/manager/ssl/$(MDDEPDIR)/addons-stage-intermediate.inc.stub
security/manager/ssl/addons-stage-intermediate.inc: security/manager/ssl/$(MDDEPDIR)/addons-stage-intermediate.inc.stub ;
EXTRA_MDDEPEND_FILES += security/manager/ssl/$(MDDEPDIR)/addons-stage-intermediate.inc.pp
security/manager/ssl/$(MDDEPDIR)/addons-stage-intermediate.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(srcdir)/security/manager/ssl/addons-stage-intermediate.pem backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate security/manager/ssl/addons-stage-intermediate.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate security/manager/ssl/addons-stage-intermediate.inc security/manager/ssl/$(MDDEPDIR)/addons-stage-intermediate.inc.pp security/manager/ssl/$(MDDEPDIR)/addons-stage-intermediate.inc.stub $(srcdir)/security/manager/ssl/addons-stage-intermediate.pem addonsStageIntermediates)
	@$(TOUCH) $@

security/manager/ssl/export: security/manager/ssl/$(MDDEPDIR)/content-signature-prod.inc.stub
security/manager/ssl/content-signature-prod.inc: security/manager/ssl/$(MDDEPDIR)/content-signature-prod.inc.stub ;
EXTRA_MDDEPEND_FILES += security/manager/ssl/$(MDDEPDIR)/content-signature-prod.inc.pp
security/manager/ssl/$(MDDEPDIR)/content-signature-prod.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(srcdir)/security/manager/ssl/content-signature-prod.pem backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate security/manager/ssl/content-signature-prod.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate security/manager/ssl/content-signature-prod.inc security/manager/ssl/$(MDDEPDIR)/content-signature-prod.inc.pp security/manager/ssl/$(MDDEPDIR)/content-signature-prod.inc.stub $(srcdir)/security/manager/ssl/content-signature-prod.pem contentSignatureProdRoots)
	@$(TOUCH) $@

security/manager/ssl/export: security/manager/ssl/$(MDDEPDIR)/content-signature-stage.inc.stub
security/manager/ssl/content-signature-stage.inc: security/manager/ssl/$(MDDEPDIR)/content-signature-stage.inc.stub ;
EXTRA_MDDEPEND_FILES += security/manager/ssl/$(MDDEPDIR)/content-signature-stage.inc.pp
security/manager/ssl/$(MDDEPDIR)/content-signature-stage.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(srcdir)/security/manager/ssl/content-signature-stage.pem backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate security/manager/ssl/content-signature-stage.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate security/manager/ssl/content-signature-stage.inc security/manager/ssl/$(MDDEPDIR)/content-signature-stage.inc.pp security/manager/ssl/$(MDDEPDIR)/content-signature-stage.inc.stub $(srcdir)/security/manager/ssl/content-signature-stage.pem contentSignatureStageRoots)
	@$(TOUCH) $@

security/manager/ssl/export: security/manager/ssl/$(MDDEPDIR)/content-signature-dev.inc.stub
security/manager/ssl/content-signature-dev.inc: security/manager/ssl/$(MDDEPDIR)/content-signature-dev.inc.stub ;
EXTRA_MDDEPEND_FILES += security/manager/ssl/$(MDDEPDIR)/content-signature-dev.inc.pp
security/manager/ssl/$(MDDEPDIR)/content-signature-dev.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(srcdir)/security/manager/ssl/content-signature-stage.pem backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate security/manager/ssl/content-signature-dev.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate security/manager/ssl/content-signature-dev.inc security/manager/ssl/$(MDDEPDIR)/content-signature-dev.inc.pp security/manager/ssl/$(MDDEPDIR)/content-signature-dev.inc.stub $(srcdir)/security/manager/ssl/content-signature-stage.pem contentSignatureDevRoots)
	@$(TOUCH) $@

security/manager/ssl/export: security/manager/ssl/$(MDDEPDIR)/content-signature-local.inc.stub
security/manager/ssl/content-signature-local.inc: security/manager/ssl/$(MDDEPDIR)/content-signature-local.inc.stub ;
EXTRA_MDDEPEND_FILES += security/manager/ssl/$(MDDEPDIR)/content-signature-local.inc.pp
security/manager/ssl/$(MDDEPDIR)/content-signature-local.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(srcdir)/security/manager/ssl/content-signature-local.pem backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate security/manager/ssl/content-signature-local.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate security/manager/ssl/content-signature-local.inc security/manager/ssl/$(MDDEPDIR)/content-signature-local.inc.pp security/manager/ssl/$(MDDEPDIR)/content-signature-local.inc.stub $(srcdir)/security/manager/ssl/content-signature-local.pem contentSignatureLocalRoots)
	@$(TOUCH) $@

security/manager/ssl/abridged_certs/export: security/manager/ssl/abridged_certs/$(MDDEPDIR)/mozilla_abridged_certs_generated.h.stub
security/manager/ssl/abridged_certs/mozilla_abridged_certs_generated.h: security/manager/ssl/abridged_certs/$(MDDEPDIR)/mozilla_abridged_certs_generated.h.stub ;
EXTRA_MDDEPEND_FILES += security/manager/ssl/abridged_certs/$(MDDEPDIR)/mozilla_abridged_certs_generated.h.pp
security/manager/ssl/abridged_certs/$(MDDEPDIR)/mozilla_abridged_certs_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/security/manager/ssl/abridged_certs
	$(REPORT_BUILD)
	$(call py_action,file_generate security/manager/ssl/abridged_certs/mozilla_abridged_certs_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate security/manager/ssl/abridged_certs/mozilla_abridged_certs_generated.h security/manager/ssl/abridged_certs/$(MDDEPDIR)/mozilla_abridged_certs_generated.h.pp security/manager/ssl/abridged_certs/$(MDDEPDIR)/mozilla_abridged_certs_generated.h.stub config/cbindgen-metadata.json $(srcdir)/security/manager/ssl/abridged_certs)
	@$(TOUCH) $@

security/manager/ssl/pdf_trust_anchors/export: security/manager/ssl/pdf_trust_anchors/$(MDDEPDIR)/pdf_trust_anchors_ffi_generated.h.stub
security/manager/ssl/pdf_trust_anchors/pdf_trust_anchors_ffi_generated.h: security/manager/ssl/pdf_trust_anchors/$(MDDEPDIR)/pdf_trust_anchors_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += security/manager/ssl/pdf_trust_anchors/$(MDDEPDIR)/pdf_trust_anchors_ffi_generated.h.pp
security/manager/ssl/pdf_trust_anchors/$(MDDEPDIR)/pdf_trust_anchors_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/security/manager/ssl/pdf_trust_anchors
	$(REPORT_BUILD)
	$(call py_action,file_generate security/manager/ssl/pdf_trust_anchors/pdf_trust_anchors_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate security/manager/ssl/pdf_trust_anchors/pdf_trust_anchors_ffi_generated.h security/manager/ssl/pdf_trust_anchors/$(MDDEPDIR)/pdf_trust_anchors_ffi_generated.h.pp security/manager/ssl/pdf_trust_anchors/$(MDDEPDIR)/pdf_trust_anchors_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/security/manager/ssl/pdf_trust_anchors)
	@$(TOUCH) $@

security/manager/ssl/qwac_trust_anchors/export: security/manager/ssl/qwac_trust_anchors/$(MDDEPDIR)/qwac_trust_anchors_ffi_generated.h.stub
security/manager/ssl/qwac_trust_anchors/qwac_trust_anchors_ffi_generated.h: security/manager/ssl/qwac_trust_anchors/$(MDDEPDIR)/qwac_trust_anchors_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += security/manager/ssl/qwac_trust_anchors/$(MDDEPDIR)/qwac_trust_anchors_ffi_generated.h.pp
security/manager/ssl/qwac_trust_anchors/$(MDDEPDIR)/qwac_trust_anchors_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/security/manager/ssl/qwac_trust_anchors
	$(REPORT_BUILD)
	$(call py_action,file_generate security/manager/ssl/qwac_trust_anchors/qwac_trust_anchors_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate security/manager/ssl/qwac_trust_anchors/qwac_trust_anchors_ffi_generated.h security/manager/ssl/qwac_trust_anchors/$(MDDEPDIR)/qwac_trust_anchors_ffi_generated.h.pp security/manager/ssl/qwac_trust_anchors/$(MDDEPDIR)/qwac_trust_anchors_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/security/manager/ssl/qwac_trust_anchors)
	@$(TOUCH) $@

toolkit/misc: toolkit/content/neterror/$(MDDEPDIR)/aboutNetErrorCodes.js.stub
toolkit/content/neterror/aboutNetErrorCodes.js: toolkit/content/neterror/$(MDDEPDIR)/aboutNetErrorCodes.js.stub ;
EXTRA_MDDEPEND_FILES += toolkit/content/neterror/$(MDDEPDIR)/aboutNetErrorCodes.js.pp
toolkit/content/neterror/$(MDDEPDIR)/aboutNetErrorCodes.js.stub: /root/fdroid/build/srclib/MozFennec/toolkit/content/neterror/gen_aboutneterror_codes.py $(srcdir)/toolkit/locales/en-US/toolkit/neterror/nsserrors.ftl
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/content/neterror/aboutNetErrorCodes.js,/root/fdroid/build/srclib/MozFennec/toolkit/content/neterror/gen_aboutneterror_codes.py main toolkit/content/neterror/aboutNetErrorCodes.js toolkit/content/neterror/$(MDDEPDIR)/aboutNetErrorCodes.js.pp toolkit/content/neterror/$(MDDEPDIR)/aboutNetErrorCodes.js.stub $(srcdir)/toolkit/locales/en-US/toolkit/neterror/nsserrors.ftl)
	@$(TOUCH) $@

toolkit/components/content-classifier/content_classifier_engine/export: toolkit/components/content-classifier/content_classifier_engine/$(MDDEPDIR)/content_classifier_ffi.h.stub
toolkit/components/content-classifier/content_classifier_engine/content_classifier_ffi.h: toolkit/components/content-classifier/content_classifier_engine/$(MDDEPDIR)/content_classifier_ffi.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/content-classifier/content_classifier_engine/$(MDDEPDIR)/content_classifier_ffi.h.pp
toolkit/components/content-classifier/content_classifier_engine/$(MDDEPDIR)/content_classifier_ffi.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/toolkit/components/content-classifier/content_classifier_engine
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/content-classifier/content_classifier_engine/content_classifier_ffi.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate toolkit/components/content-classifier/content_classifier_engine/content_classifier_ffi.h toolkit/components/content-classifier/content_classifier_engine/$(MDDEPDIR)/content_classifier_ffi.h.pp toolkit/components/content-classifier/content_classifier_engine/$(MDDEPDIR)/content_classifier_ffi.h.stub config/cbindgen-metadata.json $(srcdir)/toolkit/components/content-classifier/content_classifier_engine)
	@$(TOUCH) $@

toolkit/components/dap/export: toolkit/components/dap/$(MDDEPDIR)/dap_ffi_generated.h.stub
toolkit/components/dap/dap_ffi_generated.h: toolkit/components/dap/$(MDDEPDIR)/dap_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/dap/$(MDDEPDIR)/dap_ffi_generated.h.pp
toolkit/components/dap/$(MDDEPDIR)/dap_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/toolkit/components/dap/ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/dap/dap_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate toolkit/components/dap/dap_ffi_generated.h toolkit/components/dap/$(MDDEPDIR)/dap_ffi_generated.h.pp toolkit/components/dap/$(MDDEPDIR)/dap_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/toolkit/components/dap/ffi)
	@$(TOUCH) $@

toolkit/components/gecko-trace/export: toolkit/components/gecko-trace/$(MDDEPDIR)/GeckoTraceEvents.h.stub
toolkit/components/gecko-trace/GeckoTraceEvents.h: toolkit/components/gecko-trace/$(MDDEPDIR)/GeckoTraceEvents.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/gecko-trace/$(MDDEPDIR)/GeckoTraceEvents.h.pp
toolkit/components/gecko-trace/$(MDDEPDIR)/GeckoTraceEvents.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/gecko-trace/scripts/codegen.py
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/gecko-trace/GeckoTraceEvents.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/gecko-trace/scripts/codegen.py generate_cpp_events toolkit/components/gecko-trace/GeckoTraceEvents.h toolkit/components/gecko-trace/$(MDDEPDIR)/GeckoTraceEvents.h.pp toolkit/components/gecko-trace/$(MDDEPDIR)/GeckoTraceEvents.h.stub)
	@$(TOUCH) $@

toolkit/components/gecko-trace/export: toolkit/components/gecko-trace/src/generated/$(MDDEPDIR)/glean_adapter.rs.stub
toolkit/components/gecko-trace/src/generated/glean_adapter.rs: toolkit/components/gecko-trace/src/generated/$(MDDEPDIR)/glean_adapter.rs.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/gecko-trace/src/generated/$(MDDEPDIR)/glean_adapter.rs.pp
toolkit/components/gecko-trace/src/generated/$(MDDEPDIR)/glean_adapter.rs.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/gecko-trace/scripts/codegen.py
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/gecko-trace/src/generated/glean_adapter.rs,/root/fdroid/build/srclib/MozFennec/toolkit/components/gecko-trace/scripts/codegen.py generate_glean_adapter toolkit/components/gecko-trace/src/generated/glean_adapter.rs toolkit/components/gecko-trace/src/generated/$(MDDEPDIR)/glean_adapter.rs.pp toolkit/components/gecko-trace/src/generated/$(MDDEPDIR)/glean_adapter.rs.stub)
	@$(TOUCH) $@

toolkit/components/glean/export: toolkit/components/glean/$(MDDEPDIR)/fog_ffi_generated.h.stub
toolkit/components/glean/fog_ffi_generated.h: toolkit/components/glean/$(MDDEPDIR)/fog_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/glean/$(MDDEPDIR)/fog_ffi_generated.h.pp
toolkit/components/glean/$(MDDEPDIR)/fog_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/toolkit/components/glean
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/glean/fog_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate toolkit/components/glean/fog_ffi_generated.h toolkit/components/glean/$(MDDEPDIR)/fog_ffi_generated.h.pp toolkit/components/glean/$(MDDEPDIR)/fog_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/toolkit/components/glean)
	@$(TOUCH) $@

toolkit/components/glean/export: toolkit/components/glean/$(MDDEPDIR)/jog_ffi_generated.h.stub
toolkit/components/glean/jog_ffi_generated.h: toolkit/components/glean/$(MDDEPDIR)/jog_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/glean/$(MDDEPDIR)/jog_ffi_generated.h.pp
toolkit/components/glean/$(MDDEPDIR)/jog_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py config/cbindgen-metadata.json $(srcdir)/toolkit/components/glean/bindings/jog
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/glean/jog_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate toolkit/components/glean/jog_ffi_generated.h toolkit/components/glean/$(MDDEPDIR)/jog_ffi_generated.h.pp toolkit/components/glean/$(MDDEPDIR)/jog_ffi_generated.h.stub config/cbindgen-metadata.json $(srcdir)/toolkit/components/glean/bindings/jog)
	@$(TOUCH) $@

toolkit/components/glean/misc: toolkit/components/glean/$(MDDEPDIR)/metrics_yamls.cached.stub
toolkit/components/glean/metrics_yamls.cached: toolkit/components/glean/$(MDDEPDIR)/metrics_yamls.cached.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/glean/$(MDDEPDIR)/metrics_yamls.cached.pp
toolkit/components/glean/$(MDDEPDIR)/metrics_yamls.cached.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/cache_yaml.py $(srcdir)/accessible/metrics.yaml $(srcdir)/browser/actors/metrics.yaml $(srcdir)/browser/base/content/metrics.yaml $(srcdir)/browser/components/aiwindow/metrics.yaml $(srcdir)/browser/components/asrouter/metrics.yaml $(srcdir)/browser/components/attribution/metrics.yaml $(srcdir)/browser/components/backup/metrics.yaml $(srcdir)/browser/components/contextualidentity/metrics.yaml $(srcdir)/browser/components/controlcenter/metrics.yaml $(srcdir)/browser/components/customizableui/metrics.yaml $(srcdir)/browser/components/customkeys/metrics.yaml $(srcdir)/browser/components/downloads/metrics.yaml $(srcdir)/browser/components/extensions/metrics.yaml $(srcdir)/browser/components/firefoxview/metrics.yaml $(srcdir)/browser/components/genai/metrics.yaml $(srcdir)/browser/components/ipprotection/metrics.yaml $(srcdir)/browser/components/metrics.yaml $(srcdir)/browser/components/migration/metrics.yaml $(srcdir)/browser/components/miniwindow/metrics.yaml $(srcdir)/browser/components/newtab/metrics.yaml $(srcdir)/browser/components/places/metrics.yaml $(srcdir)/browser/components/preferences/metrics.yaml $(srcdir)/browser/components/privatebrowsing/metrics.yaml $(srcdir)/browser/components/profiles/metrics.yaml $(srcdir)/browser/components/protections/metrics.yaml $(srcdir)/browser/components/referrals/metrics.yaml $(srcdir)/browser/components/screenshots/metrics.yaml $(srcdir)/browser/components/search/metrics.yaml $(srcdir)/browser/components/sessionstore/metrics.yaml $(srcdir)/browser/components/sharing/metrics.yaml $(srcdir)/browser/components/shell/metrics.yaml $(srcdir)/browser/components/sidebar/metrics.yaml $(srcdir)/browser/components/tabbrowser/metrics.yaml $(srcdir)/browser/components/tabnotes/metrics.yaml $(srcdir)/browser/components/taskbartabs/metrics.yaml $(srcdir)/browser/components/textrecognition/metrics.yaml $(srcdir)/browser/components/urlbar/metrics.yaml $(srcdir)/browser/extensions/search-detection/metrics.yaml $(srcdir)/browser/modules/metrics.yaml $(srcdir)/devtools/client/accessibility/metrics.yaml $(srcdir)/devtools/client/framework/metrics.yaml $(srcdir)/devtools/client/inspector/metrics.yaml $(srcdir)/devtools/client/responsive/metrics.yaml $(srcdir)/devtools/client/shared/metrics.yaml $(srcdir)/devtools/client/webconsole/metrics.yaml $(srcdir)/devtools/shared/heapsnapshot/metrics.yaml $(srcdir)/docshell/base/metrics.yaml $(srcdir)/dom/base/use_counter_metrics.yaml $(srcdir)/dom/cache/metrics.yaml $(srcdir)/dom/canvas/metrics.yaml $(srcdir)/dom/geolocation/metrics.yaml $(srcdir)/dom/indexedDB/metrics.yaml $(srcdir)/dom/localstorage/metrics.yaml $(srcdir)/dom/media/eme/metrics.yaml $(srcdir)/dom/media/hls/metrics.yaml $(srcdir)/dom/media/metrics.yaml $(srcdir)/dom/media/mp4/metrics.yaml $(srcdir)/dom/media/platforms/wmf/metrics.yaml $(srcdir)/dom/media/webrtc/metrics.yaml $(srcdir)/dom/media/webspeech/metrics.yaml $(srcdir)/dom/metrics.yaml $(srcdir)/dom/notification/metrics.yaml $(srcdir)/dom/performance/metrics.yaml $(srcdir)/dom/push/metrics.yaml $(srcdir)/dom/quota/metrics.yaml $(srcdir)/dom/security/metrics.yaml $(srcdir)/dom/serviceworkers/metrics.yaml $(srcdir)/dom/webauthn/metrics.yaml $(srcdir)/dom/workers/metrics.yaml $(srcdir)/extensions/permissions/metrics.yaml $(srcdir)/gfx/metrics.yaml $(srcdir)/image/decoders/metrics.yaml $(srcdir)/intl/locale/metrics.yaml $(srcdir)/ipc/metrics.yaml $(srcdir)/js/src/metrics.yaml $(srcdir)/js/xpconnect/metrics.yaml $(srcdir)/layout/base/metrics.yaml $(srcdir)/mobile/shared/modules/geckoview/metrics.yaml $(srcdir)/modules/libjar/metrics.yaml $(srcdir)/modules/libpref/metrics.yaml $(srcdir)/netwerk/cache2/metrics.yaml $(srcdir)/netwerk/dns/metrics.yaml $(srcdir)/netwerk/metrics.yaml $(srcdir)/netwerk/protocol/http/metrics.yaml $(srcdir)/netwerk/protocol/websocket/metrics.yaml $(srcdir)/parser/htmlparser/metrics.yaml $(srcdir)/security/certverifier/metrics.yaml $(srcdir)/security/ct/metrics.yaml $(srcdir)/security/manager/ssl/metrics.yaml $(srcdir)/security/sandbox/metrics.yaml $(srcdir)/services/fxaccounts/metrics.yaml $(srcdir)/services/settings/metrics.yaml $(srcdir)/services/sync/modules/metrics.yaml $(srcdir)/startupcache/metrics.yaml $(srcdir)/storage/metrics.yaml $(srcdir)/toolkit/components/aboutprocesses/metrics.yaml $(srcdir)/toolkit/components/antitracking/bouncetrackingprotection/metrics.yaml $(srcdir)/toolkit/components/antitracking/metrics.yaml $(srcdir)/toolkit/components/backgroundhangmonitor/metrics.yaml $(srcdir)/toolkit/components/backgroundtasks/metrics.yaml $(srcdir)/toolkit/components/captchadetection/metrics.yaml $(srcdir)/toolkit/components/cleardata/metrics.yaml $(srcdir)/toolkit/components/contentanalysis/metrics.yaml $(srcdir)/toolkit/components/contentrelevancy/metrics.yaml $(srcdir)/toolkit/components/crashes/metrics.yaml $(srcdir)/toolkit/components/doh/metrics.yaml $(srcdir)/toolkit/components/downloads/metrics.yaml $(srcdir)/toolkit/components/enterprisepolicies/metrics.yaml $(srcdir)/toolkit/components/extensions/metrics.yaml $(srcdir)/toolkit/components/formautofill/metrics.yaml $(srcdir)/toolkit/components/gecko-trace/generated-metrics.yaml $(srcdir)/toolkit/components/glean/metrics.yaml $(srcdir)/toolkit/components/glean/tests/test_metrics.yaml $(srcdir)/toolkit/components/ipprotection/metrics.yaml $(srcdir)/toolkit/components/mediasniffer/metrics.yaml $(srcdir)/toolkit/components/messaging-system/metrics.yaml $(srcdir)/toolkit/components/ml/metrics.yaml $(srcdir)/toolkit/components/nimbus/metrics.yaml $(srcdir)/toolkit/components/normandy/metrics.yaml $(srcdir)/toolkit/components/pageextractor/metrics.yaml $(srcdir)/toolkit/components/passwordmgr/metrics.yaml $(srcdir)/toolkit/components/pdfjs/metrics.yaml $(srcdir)/toolkit/components/pictureinpicture/metrics.yaml $(srcdir)/toolkit/components/places/metrics.yaml $(srcdir)/toolkit/components/printing/metrics.yaml $(srcdir)/toolkit/components/processtools/metrics.yaml $(srcdir)/toolkit/components/reader/metrics.yaml $(srcdir)/toolkit/components/reportbrokensite/metrics.yaml $(srcdir)/toolkit/components/reputationservice/metrics.yaml $(srcdir)/toolkit/components/resistfingerprinting/metrics.yaml $(srcdir)/toolkit/components/satchel/megalist/metrics.yaml $(srcdir)/toolkit/components/satchel/metrics.yaml $(srcdir)/toolkit/components/search/metrics.yaml $(srcdir)/toolkit/components/startup/metrics.yaml $(srcdir)/toolkit/components/telemetry/metrics.yaml $(srcdir)/toolkit/components/telemetry/tests/test_metrics.yaml $(srcdir)/toolkit/components/thumbnails/metrics.yaml $(srcdir)/toolkit/components/translations/metrics.yaml $(srcdir)/toolkit/components/url-classifier/metrics.yaml $(srcdir)/toolkit/content/metrics.yaml $(srcdir)/toolkit/content/widgets/metrics.yaml $(srcdir)/toolkit/modules/gecko_metrics.yaml $(srcdir)/toolkit/modules/metrics.yaml $(srcdir)/toolkit/mozapps/defaultagent/metrics.yaml $(srcdir)/toolkit/mozapps/extensions/metrics.yaml $(srcdir)/toolkit/mozapps/pushnotificationhelper/metrics.yaml $(srcdir)/toolkit/mozapps/update/background_task_metrics.yaml $(srcdir)/toolkit/mozapps/update/metrics.yaml $(srcdir)/toolkit/mozapps/update/shared_metrics.yaml $(srcdir)/toolkit/profile/metrics.yaml $(srcdir)/toolkit/xre/metrics.yaml $(srcdir)/widget/cocoa/metrics.yaml $(srcdir)/widget/gtk/metrics.yaml $(srcdir)/widget/metrics.yaml $(srcdir)/widget/windows/metrics.yaml $(srcdir)/xpcom/metrics.yaml $(srcdir)/toolkit/components/glean/tags.yaml backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/glean/metrics_yamls.cached,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/cache_yaml.py main toolkit/components/glean/metrics_yamls.cached toolkit/components/glean/$(MDDEPDIR)/metrics_yamls.cached.pp toolkit/components/glean/$(MDDEPDIR)/metrics_yamls.cached.stub $(srcdir)/accessible/metrics.yaml $(srcdir)/browser/actors/metrics.yaml $(srcdir)/browser/base/content/metrics.yaml $(srcdir)/browser/components/aiwindow/metrics.yaml $(srcdir)/browser/components/asrouter/metrics.yaml $(srcdir)/browser/components/attribution/metrics.yaml $(srcdir)/browser/components/backup/metrics.yaml $(srcdir)/browser/components/contextualidentity/metrics.yaml $(srcdir)/browser/components/controlcenter/metrics.yaml $(srcdir)/browser/components/customizableui/metrics.yaml $(srcdir)/browser/components/customkeys/metrics.yaml $(srcdir)/browser/components/downloads/metrics.yaml $(srcdir)/browser/components/extensions/metrics.yaml $(srcdir)/browser/components/firefoxview/metrics.yaml $(srcdir)/browser/components/genai/metrics.yaml $(srcdir)/browser/components/ipprotection/metrics.yaml $(srcdir)/browser/components/metrics.yaml $(srcdir)/browser/components/migration/metrics.yaml $(srcdir)/browser/components/miniwindow/metrics.yaml $(srcdir)/browser/components/newtab/metrics.yaml $(srcdir)/browser/components/places/metrics.yaml $(srcdir)/browser/components/preferences/metrics.yaml $(srcdir)/browser/components/privatebrowsing/metrics.yaml $(srcdir)/browser/components/profiles/metrics.yaml $(srcdir)/browser/components/protections/metrics.yaml $(srcdir)/browser/components/referrals/metrics.yaml $(srcdir)/browser/components/screenshots/metrics.yaml $(srcdir)/browser/components/search/metrics.yaml $(srcdir)/browser/components/sessionstore/metrics.yaml $(srcdir)/browser/components/sharing/metrics.yaml $(srcdir)/browser/components/shell/metrics.yaml $(srcdir)/browser/components/sidebar/metrics.yaml $(srcdir)/browser/components/tabbrowser/metrics.yaml $(srcdir)/browser/components/tabnotes/metrics.yaml $(srcdir)/browser/components/taskbartabs/metrics.yaml $(srcdir)/browser/components/textrecognition/metrics.yaml $(srcdir)/browser/components/urlbar/metrics.yaml $(srcdir)/browser/extensions/search-detection/metrics.yaml $(srcdir)/browser/modules/metrics.yaml $(srcdir)/devtools/client/accessibility/metrics.yaml $(srcdir)/devtools/client/framework/metrics.yaml $(srcdir)/devtools/client/inspector/metrics.yaml $(srcdir)/devtools/client/responsive/metrics.yaml $(srcdir)/devtools/client/shared/metrics.yaml $(srcdir)/devtools/client/webconsole/metrics.yaml $(srcdir)/devtools/shared/heapsnapshot/metrics.yaml $(srcdir)/docshell/base/metrics.yaml $(srcdir)/dom/base/use_counter_metrics.yaml $(srcdir)/dom/cache/metrics.yaml $(srcdir)/dom/canvas/metrics.yaml $(srcdir)/dom/geolocation/metrics.yaml $(srcdir)/dom/indexedDB/metrics.yaml $(srcdir)/dom/localstorage/metrics.yaml $(srcdir)/dom/media/eme/metrics.yaml $(srcdir)/dom/media/hls/metrics.yaml $(srcdir)/dom/media/metrics.yaml $(srcdir)/dom/media/mp4/metrics.yaml $(srcdir)/dom/media/platforms/wmf/metrics.yaml $(srcdir)/dom/media/webrtc/metrics.yaml $(srcdir)/dom/media/webspeech/metrics.yaml $(srcdir)/dom/metrics.yaml $(srcdir)/dom/notification/metrics.yaml $(srcdir)/dom/performance/metrics.yaml $(srcdir)/dom/push/metrics.yaml $(srcdir)/dom/quota/metrics.yaml $(srcdir)/dom/security/metrics.yaml $(srcdir)/dom/serviceworkers/metrics.yaml $(srcdir)/dom/webauthn/metrics.yaml $(srcdir)/dom/workers/metrics.yaml $(srcdir)/extensions/permissions/metrics.yaml $(srcdir)/gfx/metrics.yaml $(srcdir)/image/decoders/metrics.yaml $(srcdir)/intl/locale/metrics.yaml $(srcdir)/ipc/metrics.yaml $(srcdir)/js/src/metrics.yaml $(srcdir)/js/xpconnect/metrics.yaml $(srcdir)/layout/base/metrics.yaml $(srcdir)/mobile/shared/modules/geckoview/metrics.yaml $(srcdir)/modules/libjar/metrics.yaml $(srcdir)/modules/libpref/metrics.yaml $(srcdir)/netwerk/cache2/metrics.yaml $(srcdir)/netwerk/dns/metrics.yaml $(srcdir)/netwerk/metrics.yaml $(srcdir)/netwerk/protocol/http/metrics.yaml $(srcdir)/netwerk/protocol/websocket/metrics.yaml $(srcdir)/parser/htmlparser/metrics.yaml $(srcdir)/security/certverifier/metrics.yaml $(srcdir)/security/ct/metrics.yaml $(srcdir)/security/manager/ssl/metrics.yaml $(srcdir)/security/sandbox/metrics.yaml $(srcdir)/services/fxaccounts/metrics.yaml $(srcdir)/services/settings/metrics.yaml $(srcdir)/services/sync/modules/metrics.yaml $(srcdir)/startupcache/metrics.yaml $(srcdir)/storage/metrics.yaml $(srcdir)/toolkit/components/aboutprocesses/metrics.yaml $(srcdir)/toolkit/components/antitracking/bouncetrackingprotection/metrics.yaml $(srcdir)/toolkit/components/antitracking/metrics.yaml $(srcdir)/toolkit/components/backgroundhangmonitor/metrics.yaml $(srcdir)/toolkit/components/backgroundtasks/metrics.yaml $(srcdir)/toolkit/components/captchadetection/metrics.yaml $(srcdir)/toolkit/components/cleardata/metrics.yaml $(srcdir)/toolkit/components/contentanalysis/metrics.yaml $(srcdir)/toolkit/components/contentrelevancy/metrics.yaml $(srcdir)/toolkit/components/crashes/metrics.yaml $(srcdir)/toolkit/components/doh/metrics.yaml $(srcdir)/toolkit/components/downloads/metrics.yaml $(srcdir)/toolkit/components/enterprisepolicies/metrics.yaml $(srcdir)/toolkit/components/extensions/metrics.yaml $(srcdir)/toolkit/components/formautofill/metrics.yaml $(srcdir)/toolkit/components/gecko-trace/generated-metrics.yaml $(srcdir)/toolkit/components/glean/metrics.yaml $(srcdir)/toolkit/components/glean/tests/test_metrics.yaml $(srcdir)/toolkit/components/ipprotection/metrics.yaml $(srcdir)/toolkit/components/mediasniffer/metrics.yaml $(srcdir)/toolkit/components/messaging-system/metrics.yaml $(srcdir)/toolkit/components/ml/metrics.yaml $(srcdir)/toolkit/components/nimbus/metrics.yaml $(srcdir)/toolkit/components/normandy/metrics.yaml $(srcdir)/toolkit/components/pageextractor/metrics.yaml $(srcdir)/toolkit/components/passwordmgr/metrics.yaml $(srcdir)/toolkit/components/pdfjs/metrics.yaml $(srcdir)/toolkit/components/pictureinpicture/metrics.yaml $(srcdir)/toolkit/components/places/metrics.yaml $(srcdir)/toolkit/components/printing/metrics.yaml $(srcdir)/toolkit/components/processtools/metrics.yaml $(srcdir)/toolkit/components/reader/metrics.yaml $(srcdir)/toolkit/components/reportbrokensite/metrics.yaml $(srcdir)/toolkit/components/reputationservice/metrics.yaml $(srcdir)/toolkit/components/resistfingerprinting/metrics.yaml $(srcdir)/toolkit/components/satchel/megalist/metrics.yaml $(srcdir)/toolkit/components/satchel/metrics.yaml $(srcdir)/toolkit/components/search/metrics.yaml $(srcdir)/toolkit/components/startup/metrics.yaml $(srcdir)/toolkit/components/telemetry/metrics.yaml $(srcdir)/toolkit/components/telemetry/tests/test_metrics.yaml $(srcdir)/toolkit/components/thumbnails/metrics.yaml $(srcdir)/toolkit/components/translations/metrics.yaml $(srcdir)/toolkit/components/url-classifier/metrics.yaml $(srcdir)/toolkit/content/metrics.yaml $(srcdir)/toolkit/content/widgets/metrics.yaml $(srcdir)/toolkit/modules/gecko_metrics.yaml $(srcdir)/toolkit/modules/metrics.yaml $(srcdir)/toolkit/mozapps/defaultagent/metrics.yaml $(srcdir)/toolkit/mozapps/extensions/metrics.yaml $(srcdir)/toolkit/mozapps/pushnotificationhelper/metrics.yaml $(srcdir)/toolkit/mozapps/update/background_task_metrics.yaml $(srcdir)/toolkit/mozapps/update/metrics.yaml $(srcdir)/toolkit/mozapps/update/shared_metrics.yaml $(srcdir)/toolkit/profile/metrics.yaml $(srcdir)/toolkit/xre/metrics.yaml $(srcdir)/widget/cocoa/metrics.yaml $(srcdir)/widget/gtk/metrics.yaml $(srcdir)/widget/metrics.yaml $(srcdir)/widget/windows/metrics.yaml $(srcdir)/xpcom/metrics.yaml $(srcdir)/toolkit/components/glean/tags.yaml 162.0)
	@$(TOUCH) $@

toolkit/components/glean/misc: toolkit/components/glean/$(MDDEPDIR)/pings_yamls.cached.stub
toolkit/components/glean/pings_yamls.cached: toolkit/components/glean/$(MDDEPDIR)/pings_yamls.cached.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/glean/$(MDDEPDIR)/pings_yamls.cached.pp
toolkit/components/glean/$(MDDEPDIR)/pings_yamls.cached.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/cache_yaml.py $(srcdir)/browser/components/asrouter/pings.yaml $(srcdir)/browser/components/backup/pings.yaml $(srcdir)/browser/components/newtab/pings.yaml $(srcdir)/browser/components/profiles/pings.yaml $(srcdir)/browser/components/referrals/pings.yaml $(srcdir)/browser/components/search/pings.yaml $(srcdir)/browser/components/urlbar/pings.yaml $(srcdir)/browser/modules/pings.yaml $(srcdir)/dom/pings.yaml $(srcdir)/netwerk/pings.yaml $(srcdir)/services/fxaccounts/pings.yaml $(srcdir)/services/sync/pings.yaml $(srcdir)/storage/pings.yaml $(srcdir)/toolkit/components/antitracking/bouncetrackingprotection/pings.yaml $(srcdir)/toolkit/components/backgroundhangmonitor/pings.yaml $(srcdir)/toolkit/components/backgroundtasks/pings.yaml $(srcdir)/toolkit/components/captchadetection/pings.yaml $(srcdir)/toolkit/components/gecko-trace/pings.yaml $(srcdir)/toolkit/components/glean/pings.yaml $(srcdir)/toolkit/components/glean/tests/test_pings.yaml $(srcdir)/toolkit/components/nimbus/pings.yaml $(srcdir)/toolkit/components/pageextractor/pings.yaml $(srcdir)/toolkit/components/reportbrokensite/pings.yaml $(srcdir)/toolkit/components/resistfingerprinting/pings.yaml $(srcdir)/toolkit/components/telemetry/pings.yaml $(srcdir)/toolkit/modules/pings.yaml $(srcdir)/toolkit/mozapps/defaultagent/pings.yaml $(srcdir)/toolkit/mozapps/extensions/pings.yaml $(srcdir)/toolkit/mozapps/update/pings.yaml $(srcdir)/toolkit/mozapps/update/shared_pings.yaml $(srcdir)/toolkit/profile/pings.yaml $(srcdir)/toolkit/components/glean/tags.yaml backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/glean/pings_yamls.cached,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/cache_yaml.py main toolkit/components/glean/pings_yamls.cached toolkit/components/glean/$(MDDEPDIR)/pings_yamls.cached.pp toolkit/components/glean/$(MDDEPDIR)/pings_yamls.cached.stub $(srcdir)/browser/components/asrouter/pings.yaml $(srcdir)/browser/components/backup/pings.yaml $(srcdir)/browser/components/newtab/pings.yaml $(srcdir)/browser/components/profiles/pings.yaml $(srcdir)/browser/components/referrals/pings.yaml $(srcdir)/browser/components/search/pings.yaml $(srcdir)/browser/components/urlbar/pings.yaml $(srcdir)/browser/modules/pings.yaml $(srcdir)/dom/pings.yaml $(srcdir)/netwerk/pings.yaml $(srcdir)/services/fxaccounts/pings.yaml $(srcdir)/services/sync/pings.yaml $(srcdir)/storage/pings.yaml $(srcdir)/toolkit/components/antitracking/bouncetrackingprotection/pings.yaml $(srcdir)/toolkit/components/backgroundhangmonitor/pings.yaml $(srcdir)/toolkit/components/backgroundtasks/pings.yaml $(srcdir)/toolkit/components/captchadetection/pings.yaml $(srcdir)/toolkit/components/gecko-trace/pings.yaml $(srcdir)/toolkit/components/glean/pings.yaml $(srcdir)/toolkit/components/glean/tests/test_pings.yaml $(srcdir)/toolkit/components/nimbus/pings.yaml $(srcdir)/toolkit/components/pageextractor/pings.yaml $(srcdir)/toolkit/components/reportbrokensite/pings.yaml $(srcdir)/toolkit/components/resistfingerprinting/pings.yaml $(srcdir)/toolkit/components/telemetry/pings.yaml $(srcdir)/toolkit/modules/pings.yaml $(srcdir)/toolkit/mozapps/defaultagent/pings.yaml $(srcdir)/toolkit/mozapps/extensions/pings.yaml $(srcdir)/toolkit/mozapps/update/pings.yaml $(srcdir)/toolkit/mozapps/update/shared_pings.yaml $(srcdir)/toolkit/profile/pings.yaml $(srcdir)/toolkit/components/glean/tags.yaml 162.0)
	@$(TOUCH) $@

toolkit/components/glean/export: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub
toolkit/components/glean/GleanMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/AboutprocessesMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/AccessibleMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/AiwindowMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/AntitrackingBouncetrackingprotectionMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/AntitrackingMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/AsrouterMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/AttributionMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/BackgroundhangmonitorMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/BackgroundtasksMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/BackupMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/BrowserActorsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/BrowserComponentsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/BrowserContentMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/BrowserExtensionsSearchDetectionMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/BrowserModulesMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/CaptchadetectionMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/CleardataMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ContentanalysisMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ContentrelevancyMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ContextualidentityMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ControlcenterMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/CrashesMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/CustomizableuiMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/CustomkeysMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DevtoolsClientAccessibilityMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DevtoolsClientFrameworkMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DevtoolsClientInspectorMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DevtoolsClientResponsiveMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DevtoolsClientSharedMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DevtoolsClientWebconsoleMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DevtoolsSharedHeapsnapshotMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DocshellMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DohMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomCacheMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomCanvasMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomGeolocationMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomIndexedDBMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomLocalstorageMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomMediaEmeMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomMediaHlsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomMediaMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomMediaMp4Metrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomMediaPlatformsWmfMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomMediaWebrtcMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomMediaWebspeechMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomNotificationMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomPerformanceMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomPushMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomQuotaMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomSecurityMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomServiceworkersMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomUseCounterMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomWebauthnMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DomWorkersMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/DownloadsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/EnterprisepoliciesMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ExtensionsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ExtensionsPermissionsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/FirefoxviewMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/FormautofillMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/GeckoTraceGeneratedMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/GeckoviewMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/GenaiMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/GfxMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/GleanTestsTestMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ImageDecodersMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/IntlLocaleMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/IpcMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/IpprotectionMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/JsSrcMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/JsXpconnectMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/LayoutMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/LibjarMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/LibprefMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/MediasnifferMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/MessagingSystemMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/MigrationMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/MiniwindowMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/MlMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/NetwerkCache2Metrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/NetwerkDnsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/NetwerkMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/NetwerkProtocolHttpMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/NetwerkProtocolWebsocketMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/NewtabMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/NimbusMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/NormandyMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/PageextractorMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ParserHtmlparserMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/PasswordmgrMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/PdfjsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/PictureinpictureMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/PlacesMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/PreferencesMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/PrintingMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/PrivatebrowsingMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ProcesstoolsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ProfilesMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ProtectionsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ReaderMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ReferralsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ReportbrokensiteMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ReputationserviceMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ResistfingerprintingMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/SatchelMegalistMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/SatchelMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ScreenshotsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/SearchMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/SecurityCertverifierMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/SecurityCtMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/SecurityManagerSslMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/SecuritySandboxMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ServicesFxaccountsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ServicesSettingsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ServicesSyncModulesMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/SessionstoreMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/SharingMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ShellMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/SidebarMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/StartupcacheMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/StartupMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/StorageMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/TabbrowserMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/TabnotesMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/TaskbartabsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/TelemetryMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/TelemetryTestsTestMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/TextrecognitionMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ThumbnailsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ToolkitContentMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ToolkitContentWidgetsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ToolkitModulesGeckoMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ToolkitModulesMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ToolkitMozappsDefaultagentMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ToolkitMozappsExtensionsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ToolkitMozappsPushnotificationhelperMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ToolkitMozappsUpdateBackgroundTaskMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ToolkitMozappsUpdateMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ToolkitMozappsUpdateSharedMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ToolkitProfileMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/ToolkitXreMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/TranslationsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/UrlbarMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/UrlClassifierMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/WidgetCocoaMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/WidgetGtkMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/WidgetMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/WidgetWindowsMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
toolkit/components/glean/XpcomMetrics.h: toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.pp
toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py toolkit/components/glean/metrics_yamls.cached backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/glean/GleanMetrics.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py main toolkit/components/glean/GleanMetrics.h toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.pp toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub toolkit/components/glean/metrics_yamls.cached 162.0)
	@$(TOUCH) $@

toolkit/components/glean/export: toolkit/components/glean/$(MDDEPDIR)/GleanJSMetricsLookup.cpp.stub
toolkit/components/glean/GleanJSMetricsLookup.cpp: toolkit/components/glean/$(MDDEPDIR)/GleanJSMetricsLookup.cpp.stub ;
toolkit/components/glean/GleanJSMetricsLookup.h: toolkit/components/glean/$(MDDEPDIR)/GleanJSMetricsLookup.cpp.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/glean/$(MDDEPDIR)/GleanJSMetricsLookup.cpp.pp
toolkit/components/glean/$(MDDEPDIR)/GleanJSMetricsLookup.cpp.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py toolkit/components/glean/metrics_yamls.cached backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/glean/GleanJSMetricsLookup.cpp,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py js_metrics toolkit/components/glean/GleanJSMetricsLookup.cpp toolkit/components/glean/$(MDDEPDIR)/GleanJSMetricsLookup.cpp.pp toolkit/components/glean/$(MDDEPDIR)/GleanJSMetricsLookup.cpp.stub toolkit/components/glean/metrics_yamls.cached 162.0 GleanJSMetricsLookup.h)
	@$(TOUCH) $@

toolkit/components/glean/export: toolkit/components/glean/api/src/$(MDDEPDIR)/metrics.rs.stub
toolkit/components/glean/api/src/metrics.rs: toolkit/components/glean/api/src/$(MDDEPDIR)/metrics.rs.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/glean/api/src/$(MDDEPDIR)/metrics.rs.pp
toolkit/components/glean/api/src/$(MDDEPDIR)/metrics.rs.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py toolkit/components/glean/metrics_yamls.cached backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/glean/api/src/metrics.rs,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py rust_metrics toolkit/components/glean/api/src/metrics.rs toolkit/components/glean/api/src/$(MDDEPDIR)/metrics.rs.pp toolkit/components/glean/api/src/$(MDDEPDIR)/metrics.rs.stub toolkit/components/glean/metrics_yamls.cached 162.0)
	@$(TOUCH) $@

toolkit/components/glean/export: toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.stub
toolkit/components/glean/GleanPings.h: toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.stub ;
toolkit/components/glean/GleanJSPingsLookup.h: toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.stub ;
toolkit/components/glean/GleanJSPingsLookup.cpp: toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.stub ;
toolkit/components/glean/api/src/pings.rs: toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.pp
toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py toolkit/components/glean/pings_yamls.cached backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/glean/GleanPings.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py pings toolkit/components/glean/GleanPings.h toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.pp toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.stub toolkit/components/glean/pings_yamls.cached 162.0 GleanJSPingsLookup.h GleanJSPingsLookup.cpp api/src/pings.rs)
	@$(TOUCH) $@

toolkit/components/glean/export: toolkit/components/glean/api/src/$(MDDEPDIR)/factory.rs.stub
toolkit/components/glean/api/src/factory.rs: toolkit/components/glean/api/src/$(MDDEPDIR)/factory.rs.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/glean/api/src/$(MDDEPDIR)/factory.rs.pp
toolkit/components/glean/api/src/$(MDDEPDIR)/factory.rs.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py toolkit/components/glean/metrics_yamls.cached toolkit/components/glean/pings_yamls.cached backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/glean/api/src/factory.rs,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py jog_factory toolkit/components/glean/api/src/factory.rs toolkit/components/glean/api/src/$(MDDEPDIR)/factory.rs.pp toolkit/components/glean/api/src/$(MDDEPDIR)/factory.rs.stub toolkit/components/glean/metrics_yamls.cached toolkit/components/glean/pings_yamls.cached 162.0)
	@$(TOUCH) $@

toolkit/components/promiseworker/worker/misc: toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.js.stub
toolkit/components/promiseworker/worker/PromiseWorker.js: toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.js.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.js.pp
toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.js.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/promiseworker/worker/GeneratePromiseWorkerScript.py $(srcdir)/toolkit/components/promiseworker/worker/PromiseWorker.template.worker.js
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/promiseworker/worker/PromiseWorker.js,/root/fdroid/build/srclib/MozFennec/toolkit/components/promiseworker/worker/GeneratePromiseWorkerScript.py generate_script toolkit/components/promiseworker/worker/PromiseWorker.js toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.js.pp toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.js.stub $(srcdir)/toolkit/components/promiseworker/worker/PromiseWorker.template.worker.js)
	@$(TOUCH) $@

toolkit/components/promiseworker/worker/misc: toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.mjs.stub
toolkit/components/promiseworker/worker/PromiseWorker.mjs: toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.mjs.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.mjs.pp
toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.mjs.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/promiseworker/worker/GeneratePromiseWorkerScript.py $(srcdir)/toolkit/components/promiseworker/worker/PromiseWorker.template.worker.js
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/promiseworker/worker/PromiseWorker.mjs,/root/fdroid/build/srclib/MozFennec/toolkit/components/promiseworker/worker/GeneratePromiseWorkerScript.py generate_module toolkit/components/promiseworker/worker/PromiseWorker.mjs toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.mjs.pp toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.mjs.stub $(srcdir)/toolkit/components/promiseworker/worker/PromiseWorker.template.worker.js)
	@$(TOUCH) $@

toolkit/components/resistfingerprinting/misc: toolkit/components/resistfingerprinting/$(MDDEPDIR)/RFPTargetConstants.sys.mjs.stub
toolkit/components/resistfingerprinting/RFPTargetConstants.sys.mjs: toolkit/components/resistfingerprinting/$(MDDEPDIR)/RFPTargetConstants.sys.mjs.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/resistfingerprinting/$(MDDEPDIR)/RFPTargetConstants.sys.mjs.pp
toolkit/components/resistfingerprinting/$(MDDEPDIR)/RFPTargetConstants.sys.mjs.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/resistfingerprinting/extract_rfp_targets.py $(srcdir)/toolkit/components/resistfingerprinting/RFPTargets.inc $(srcdir)/toolkit/components/resistfingerprinting/RFPTargetsDefaultBaseline.inc $(srcdir)/toolkit/components/resistfingerprinting/RFPTargetsDefault.inc
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/resistfingerprinting/RFPTargetConstants.sys.mjs,/root/fdroid/build/srclib/MozFennec/toolkit/components/resistfingerprinting/extract_rfp_targets.py main toolkit/components/resistfingerprinting/RFPTargetConstants.sys.mjs toolkit/components/resistfingerprinting/$(MDDEPDIR)/RFPTargetConstants.sys.mjs.pp toolkit/components/resistfingerprinting/$(MDDEPDIR)/RFPTargetConstants.sys.mjs.stub $(srcdir)/toolkit/components/resistfingerprinting/RFPTargets.inc $(srcdir)/toolkit/components/resistfingerprinting/RFPTargetsDefaultBaseline.inc $(srcdir)/toolkit/components/resistfingerprinting/RFPTargetsDefault.inc)
	@$(TOUCH) $@

toolkit/components/telemetry/export: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramData.inc.stub
toolkit/components/telemetry/TelemetryHistogramData.inc: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramData.inc.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramData.inc.pp
toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramData.inc.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_histogram_data.py $(srcdir)/toolkit/components/telemetry/Histograms.json
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/telemetry/TelemetryHistogramData.inc,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_histogram_data.py main toolkit/components/telemetry/TelemetryHistogramData.inc toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramData.inc.pp toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramData.inc.stub $(srcdir)/toolkit/components/telemetry/Histograms.json)
	@$(TOUCH) $@

toolkit/components/telemetry/export: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramEnums.h.stub
toolkit/components/telemetry/TelemetryHistogramEnums.h: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramEnums.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramEnums.h.pp
toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramEnums.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_histogram_enum.py $(srcdir)/toolkit/components/telemetry/Histograms.json
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/telemetry/TelemetryHistogramEnums.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_histogram_enum.py main toolkit/components/telemetry/TelemetryHistogramEnums.h toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramEnums.h.pp toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramEnums.h.stub $(srcdir)/toolkit/components/telemetry/Histograms.json)
	@$(TOUCH) $@

toolkit/components/telemetry/export: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramNameMap.h.stub
toolkit/components/telemetry/TelemetryHistogramNameMap.h: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramNameMap.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramNameMap.h.pp
toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramNameMap.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_histogram_phf.py $(srcdir)/toolkit/components/telemetry/Histograms.json
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/telemetry/TelemetryHistogramNameMap.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_histogram_phf.py main toolkit/components/telemetry/TelemetryHistogramNameMap.h toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramNameMap.h.pp toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramNameMap.h.stub $(srcdir)/toolkit/components/telemetry/Histograms.json)
	@$(TOUCH) $@

toolkit/components/telemetry/export: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarData.h.stub
toolkit/components/telemetry/TelemetryScalarData.h: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarData.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarData.h.pp
toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarData.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_scalar_data.py $(srcdir)/toolkit/components/telemetry/Scalars.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/telemetry/TelemetryScalarData.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_scalar_data.py main toolkit/components/telemetry/TelemetryScalarData.h toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarData.h.pp toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarData.h.stub $(srcdir)/toolkit/components/telemetry/Scalars.yaml)
	@$(TOUCH) $@

toolkit/components/telemetry/export: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarEnums.h.stub
toolkit/components/telemetry/TelemetryScalarEnums.h: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarEnums.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarEnums.h.pp
toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarEnums.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_scalar_enum.py $(srcdir)/toolkit/components/telemetry/Scalars.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/telemetry/TelemetryScalarEnums.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_scalar_enum.py main toolkit/components/telemetry/TelemetryScalarEnums.h toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarEnums.h.pp toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarEnums.h.stub $(srcdir)/toolkit/components/telemetry/Scalars.yaml)
	@$(TOUCH) $@

toolkit/components/telemetry/misc: toolkit/components/telemetry/$(MDDEPDIR)/ScalarArtifactDefinitions.json.stub
toolkit/components/telemetry/ScalarArtifactDefinitions.json: toolkit/components/telemetry/$(MDDEPDIR)/ScalarArtifactDefinitions.json.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/telemetry/$(MDDEPDIR)/ScalarArtifactDefinitions.json.pp
toolkit/components/telemetry/$(MDDEPDIR)/ScalarArtifactDefinitions.json.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_scalar_data.py $(srcdir)/toolkit/components/telemetry/Scalars.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/telemetry/ScalarArtifactDefinitions.json,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_scalar_data.py generate_JSON_definitions toolkit/components/telemetry/ScalarArtifactDefinitions.json toolkit/components/telemetry/$(MDDEPDIR)/ScalarArtifactDefinitions.json.pp toolkit/components/telemetry/$(MDDEPDIR)/ScalarArtifactDefinitions.json.stub $(srcdir)/toolkit/components/telemetry/Scalars.yaml)
	@$(TOUCH) $@

toolkit/components/telemetry/export: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventData.h.stub
toolkit/components/telemetry/TelemetryEventData.h: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventData.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventData.h.pp
toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventData.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_event_data.py $(srcdir)/toolkit/components/telemetry/Events.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/telemetry/TelemetryEventData.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_event_data.py main toolkit/components/telemetry/TelemetryEventData.h toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventData.h.pp toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventData.h.stub $(srcdir)/toolkit/components/telemetry/Events.yaml)
	@$(TOUCH) $@

toolkit/components/telemetry/export: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventEnums.h.stub
toolkit/components/telemetry/TelemetryEventEnums.h: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventEnums.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventEnums.h.pp
toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventEnums.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_event_enum.py $(srcdir)/toolkit/components/telemetry/Events.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/telemetry/TelemetryEventEnums.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_event_enum.py main toolkit/components/telemetry/TelemetryEventEnums.h toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventEnums.h.pp toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventEnums.h.stub $(srcdir)/toolkit/components/telemetry/Events.yaml)
	@$(TOUCH) $@

toolkit/components/telemetry/misc: toolkit/components/telemetry/$(MDDEPDIR)/EventArtifactDefinitions.json.stub
toolkit/components/telemetry/EventArtifactDefinitions.json: toolkit/components/telemetry/$(MDDEPDIR)/EventArtifactDefinitions.json.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/telemetry/$(MDDEPDIR)/EventArtifactDefinitions.json.pp
toolkit/components/telemetry/$(MDDEPDIR)/EventArtifactDefinitions.json.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_event_data.py $(srcdir)/toolkit/components/telemetry/Events.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/telemetry/EventArtifactDefinitions.json,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_event_data.py generate_JSON_definitions toolkit/components/telemetry/EventArtifactDefinitions.json toolkit/components/telemetry/$(MDDEPDIR)/EventArtifactDefinitions.json.pp toolkit/components/telemetry/$(MDDEPDIR)/EventArtifactDefinitions.json.stub $(srcdir)/toolkit/components/telemetry/Events.yaml)
	@$(TOUCH) $@

toolkit/components/telemetry/export: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessEnums.h.stub
toolkit/components/telemetry/TelemetryProcessEnums.h: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessEnums.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessEnums.h.pp
toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessEnums.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_process_enum.py $(srcdir)/toolkit/components/telemetry/Processes.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/telemetry/TelemetryProcessEnums.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_process_enum.py main toolkit/components/telemetry/TelemetryProcessEnums.h toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessEnums.h.pp toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessEnums.h.stub $(srcdir)/toolkit/components/telemetry/Processes.yaml)
	@$(TOUCH) $@

toolkit/components/telemetry/export: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessData.h.stub
toolkit/components/telemetry/TelemetryProcessData.h: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessData.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessData.h.pp
toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessData.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_process_data.py $(srcdir)/toolkit/components/telemetry/Processes.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/telemetry/TelemetryProcessData.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_process_data.py main toolkit/components/telemetry/TelemetryProcessData.h toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessData.h.pp toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessData.h.stub $(srcdir)/toolkit/components/telemetry/Processes.yaml)
	@$(TOUCH) $@

toolkit/components/telemetry/export: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionData.h.stub
toolkit/components/telemetry/TelemetryUserInteractionData.h: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionData.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionData.h.pp
toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionData.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_userinteraction_data.py $(srcdir)/toolkit/components/telemetry/UserInteractions.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/telemetry/TelemetryUserInteractionData.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_userinteraction_data.py main toolkit/components/telemetry/TelemetryUserInteractionData.h toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionData.h.pp toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionData.h.stub $(srcdir)/toolkit/components/telemetry/UserInteractions.yaml)
	@$(TOUCH) $@

toolkit/components/telemetry/export: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionNameMap.h.stub
toolkit/components/telemetry/TelemetryUserInteractionNameMap.h: toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionNameMap.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionNameMap.h.pp
toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionNameMap.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_userinteraction_phf.py $(srcdir)/toolkit/components/telemetry/UserInteractions.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/telemetry/TelemetryUserInteractionNameMap.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_userinteraction_phf.py main toolkit/components/telemetry/TelemetryUserInteractionNameMap.h toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionNameMap.h.pp toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionNameMap.h.stub $(srcdir)/toolkit/components/telemetry/UserInteractions.yaml)
	@$(TOUCH) $@

toolkit/components/nimbus/misc: toolkit/components/nimbus/$(MDDEPDIR)/FeatureManifest.sys.mjs.stub
toolkit/components/nimbus/FeatureManifest.sys.mjs: toolkit/components/nimbus/$(MDDEPDIR)/FeatureManifest.sys.mjs.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/nimbus/$(MDDEPDIR)/FeatureManifest.sys.mjs.pp
toolkit/components/nimbus/$(MDDEPDIR)/FeatureManifest.sys.mjs.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/nimbus/generate/generate_feature_manifest.py $(srcdir)/toolkit/components/nimbus/FeatureManifest.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/nimbus/FeatureManifest.sys.mjs,/root/fdroid/build/srclib/MozFennec/toolkit/components/nimbus/generate/generate_feature_manifest.py generate_feature_manifest toolkit/components/nimbus/FeatureManifest.sys.mjs toolkit/components/nimbus/$(MDDEPDIR)/FeatureManifest.sys.mjs.pp toolkit/components/nimbus/$(MDDEPDIR)/FeatureManifest.sys.mjs.stub $(srcdir)/toolkit/components/nimbus/FeatureManifest.yaml)
	@$(TOUCH) $@

toolkit/components/nimbus/export: toolkit/components/nimbus/lib/$(MDDEPDIR)/NimbusFeatureManifest.h.stub
toolkit/components/nimbus/lib/NimbusFeatureManifest.h: toolkit/components/nimbus/lib/$(MDDEPDIR)/NimbusFeatureManifest.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/components/nimbus/lib/$(MDDEPDIR)/NimbusFeatureManifest.h.pp
toolkit/components/nimbus/lib/$(MDDEPDIR)/NimbusFeatureManifest.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/nimbus/generate/generate_feature_manifest.py $(srcdir)/toolkit/components/nimbus/FeatureManifest.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/components/nimbus/lib/NimbusFeatureManifest.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/nimbus/generate/generate_feature_manifest.py generate_platform_feature_manifest toolkit/components/nimbus/lib/NimbusFeatureManifest.h toolkit/components/nimbus/lib/$(MDDEPDIR)/NimbusFeatureManifest.h.pp toolkit/components/nimbus/lib/$(MDDEPDIR)/NimbusFeatureManifest.h.stub $(srcdir)/toolkit/components/nimbus/FeatureManifest.yaml)
	@$(TOUCH) $@

toolkit/content/misc: toolkit/content/$(MDDEPDIR)/license.html.stub
toolkit/content/license.html: toolkit/content/$(MDDEPDIR)/license.html.stub ;
EXTRA_MDDEPEND_FILES += toolkit/content/$(MDDEPDIR)/license.html.pp
toolkit/content/$(MDDEPDIR)/license.html.stub: /root/fdroid/build/srclib/MozFennec/toolkit/content/gen_license_html.py $(srcdir)/toolkit/content/license.html.mako licenses.json
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/content/license.html,/root/fdroid/build/srclib/MozFennec/toolkit/content/gen_license_html.py main toolkit/content/license.html toolkit/content/$(MDDEPDIR)/license.html.pp toolkit/content/$(MDDEPDIR)/license.html.stub $(srcdir)/toolkit/content/license.html.mako licenses.json)
	@$(TOUCH) $@

toolkit/crashreporter/annotations/misc: toolkit/crashreporter/annotations/$(MDDEPDIR)/validated.yaml.stub
toolkit/crashreporter/annotations/validated.yaml: toolkit/crashreporter/annotations/$(MDDEPDIR)/validated.yaml.stub ;
EXTRA_MDDEPEND_FILES += toolkit/crashreporter/annotations/$(MDDEPDIR)/validated.yaml.pp
toolkit/crashreporter/annotations/$(MDDEPDIR)/validated.yaml.stub: /root/fdroid/build/srclib/MozFennec/toolkit/crashreporter/annotations/load.py
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/crashreporter/annotations/validated.yaml,/root/fdroid/build/srclib/MozFennec/toolkit/crashreporter/annotations/load.py main toolkit/crashreporter/annotations/validated.yaml toolkit/crashreporter/annotations/$(MDDEPDIR)/validated.yaml.pp toolkit/crashreporter/annotations/$(MDDEPDIR)/validated.yaml.stub)
	@$(TOUCH) $@

toolkit/crashreporter/annotations/export: toolkit/crashreporter/annotations/$(MDDEPDIR)/CrashAnnotations.h.stub
toolkit/crashreporter/annotations/CrashAnnotations.h: toolkit/crashreporter/annotations/$(MDDEPDIR)/CrashAnnotations.h.stub ;
EXTRA_MDDEPEND_FILES += toolkit/crashreporter/annotations/$(MDDEPDIR)/CrashAnnotations.h.pp
toolkit/crashreporter/annotations/$(MDDEPDIR)/CrashAnnotations.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/crashreporter/annotations/generate.py toolkit/crashreporter/annotations/validated.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/crashreporter/annotations/CrashAnnotations.h,/root/fdroid/build/srclib/MozFennec/toolkit/crashreporter/annotations/generate.py main toolkit/crashreporter/annotations/CrashAnnotations.h toolkit/crashreporter/annotations/$(MDDEPDIR)/CrashAnnotations.h.pp toolkit/crashreporter/annotations/$(MDDEPDIR)/CrashAnnotations.h.stub toolkit/crashreporter/annotations/validated.yaml)
	@$(TOUCH) $@

toolkit/locales/misc: toolkit/locales/$(MDDEPDIR)/multilocale.txt.stub
toolkit/locales/multilocale.txt: toolkit/locales/$(MDDEPDIR)/multilocale.txt.stub ;
EXTRA_MDDEPEND_FILES += toolkit/locales/$(MDDEPDIR)/multilocale.txt.pp
toolkit/locales/$(MDDEPDIR)/multilocale.txt.stub: /root/fdroid/build/srclib/MozFennec/toolkit/locales/gen_multilocale.py
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/locales/multilocale.txt,/root/fdroid/build/srclib/MozFennec/toolkit/locales/gen_multilocale.py main toolkit/locales/multilocale.txt toolkit/locales/$(MDDEPDIR)/multilocale.txt.pp toolkit/locales/$(MDDEPDIR)/multilocale.txt.stub)
	@$(TOUCH) $@

toolkit/locales/misc: toolkit/locales/$(MDDEPDIR)/default.locale.stub
toolkit/locales/default.locale: toolkit/locales/$(MDDEPDIR)/default.locale.stub ;
EXTRA_MDDEPEND_FILES += toolkit/locales/$(MDDEPDIR)/default.locale.pp
toolkit/locales/$(MDDEPDIR)/default.locale.stub: /root/fdroid/build/srclib/MozFennec/toolkit/locales/generate_default_locale.py $(if $(IS_LANGUAGE_REPACK),FORCE)
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/locales/default.locale,--locale=$(AB_CD) /root/fdroid/build/srclib/MozFennec/toolkit/locales/generate_default_locale.py main toolkit/locales/default.locale toolkit/locales/$(MDDEPDIR)/default.locale.pp toolkit/locales/$(MDDEPDIR)/default.locale.stub)
	@$(TOUCH) $@

toolkit/mozapps/extensions/misc: toolkit/mozapps/extensions/$(MDDEPDIR)/built_in_addons.json.stub
toolkit/mozapps/extensions/built_in_addons.json: toolkit/mozapps/extensions/$(MDDEPDIR)/built_in_addons.json.stub ;
EXTRA_MDDEPEND_FILES += toolkit/mozapps/extensions/$(MDDEPDIR)/built_in_addons.json.pp
toolkit/mozapps/extensions/$(MDDEPDIR)/built_in_addons.json.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/gen_built_in_addons.py FORCE
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/mozapps/extensions/built_in_addons.json,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/gen_built_in_addons.py main toolkit/mozapps/extensions/built_in_addons.json toolkit/mozapps/extensions/$(MDDEPDIR)/built_in_addons.json.pp toolkit/mozapps/extensions/$(MDDEPDIR)/built_in_addons.json.stub)
	@$(TOUCH) $@

devtools/server/actors/events/misc: devtools/server/actors/events/$(MDDEPDIR)/event-list.json.stub
devtools/server/actors/events/event-list.json: devtools/server/actors/events/$(MDDEPDIR)/event-list.json.stub ;
EXTRA_MDDEPEND_FILES += devtools/server/actors/events/$(MDDEPDIR)/event-list.json.pp
devtools/server/actors/events/$(MDDEPDIR)/event-list.json.stub: /root/fdroid/build/srclib/MozFennec/devtools/server/actors/events/GenerateEventListFromHeaders.py $(srcdir)/dom/events/EventNameList.inc
	$(REPORT_BUILD)
	$(call py_action,file_generate devtools/server/actors/events/event-list.json,/root/fdroid/build/srclib/MozFennec/devtools/server/actors/events/GenerateEventListFromHeaders.py main devtools/server/actors/events/event-list.json devtools/server/actors/events/$(MDDEPDIR)/event-list.json.pp devtools/server/actors/events/$(MDDEPDIR)/event-list.json.stub $(srcdir)/dom/events/EventNameList.inc)
	@$(TOUCH) $@

devtools/shared/webconsole/misc: devtools/shared/webconsole/$(MDDEPDIR)/reserved-js-words.js.stub
devtools/shared/webconsole/reserved-js-words.js: devtools/shared/webconsole/$(MDDEPDIR)/reserved-js-words.js.stub ;
EXTRA_MDDEPEND_FILES += devtools/shared/webconsole/$(MDDEPDIR)/reserved-js-words.js.pp
devtools/shared/webconsole/$(MDDEPDIR)/reserved-js-words.js.stub: /root/fdroid/build/srclib/MozFennec/devtools/shared/webconsole/GenerateReservedWordsJS.py $(srcdir)/js/src/frontend/ReservedWords.h
	$(REPORT_BUILD)
	$(call py_action,file_generate devtools/shared/webconsole/reserved-js-words.js,/root/fdroid/build/srclib/MozFennec/devtools/shared/webconsole/GenerateReservedWordsJS.py main devtools/shared/webconsole/reserved-js-words.js devtools/shared/webconsole/$(MDDEPDIR)/reserved-js-words.js.pp devtools/shared/webconsole/$(MDDEPDIR)/reserved-js-words.js.stub $(srcdir)/js/src/frontend/ReservedWords.h)
	@$(TOUCH) $@

toolkit/library/build/misc: toolkit/library/build/$(MDDEPDIR)/dependentlibs.list.stub
toolkit/library/build/dependentlibs.list: toolkit/library/build/$(MDDEPDIR)/dependentlibs.list.stub ;
toolkit/library/build/dependentlibs.list.gtest: toolkit/library/build/$(MDDEPDIR)/dependentlibs.list.stub ;
EXTRA_MDDEPEND_FILES += toolkit/library/build/$(MDDEPDIR)/dependentlibs.list.pp
toolkit/library/build/$(MDDEPDIR)/dependentlibs.list.stub: /root/fdroid/build/srclib/MozFennec/toolkit/library/build/dependentlibs.py dist/bin/libxul.so
	$(REPORT_BUILD)
	$(call py_action,file_generate toolkit/library/build/dependentlibs.list,/root/fdroid/build/srclib/MozFennec/toolkit/library/build/dependentlibs.py gen_list toolkit/library/build/dependentlibs.list toolkit/library/build/$(MDDEPDIR)/dependentlibs.list.pp toolkit/library/build/$(MDDEPDIR)/dependentlibs.list.stub dist/bin/libxul.so)
	@$(TOUCH) $@

services/settings/dumps/misc: services/settings/dumps/$(MDDEPDIR)/last_modified.json.stub
services/settings/dumps/last_modified.json: services/settings/dumps/$(MDDEPDIR)/last_modified.json.stub ;
EXTRA_MDDEPEND_FILES += services/settings/dumps/$(MDDEPDIR)/last_modified.json.pp
services/settings/dumps/$(MDDEPDIR)/last_modified.json.stub: /root/fdroid/build/srclib/MozFennec/services/settings/dumps/gen_last_modified.py
	$(REPORT_BUILD)
	$(call py_action,file_generate services/settings/dumps/last_modified.json,/root/fdroid/build/srclib/MozFennec/services/settings/dumps/gen_last_modified.py main services/settings/dumps/last_modified.json services/settings/dumps/$(MDDEPDIR)/last_modified.json.pp services/settings/dumps/$(MDDEPDIR)/last_modified.json.stub)
	@$(TOUCH) $@

mobile/android/pre-export: mobile/android/geckoview/src/main/$(MDDEPDIR)/AndroidManifest_overlay.xml.stub
mobile/android/geckoview/src/main/AndroidManifest_overlay.xml: mobile/android/geckoview/src/main/$(MDDEPDIR)/AndroidManifest_overlay.xml.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/main/$(MDDEPDIR)/AndroidManifest_overlay.xml.pp
mobile/android/geckoview/src/main/$(MDDEPDIR)/AndroidManifest_overlay.xml.stub: /root/fdroid/build/srclib/MozFennec/mobile/android/gen_from_jinja.py $(srcdir)/mobile/android/geckoview/src/main/AndroidManifest_overlay.jinja backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/main/AndroidManifest_overlay.xml,/root/fdroid/build/srclib/MozFennec/mobile/android/gen_from_jinja.py main mobile/android/geckoview/src/main/AndroidManifest_overlay.xml mobile/android/geckoview/src/main/$(MDDEPDIR)/AndroidManifest_overlay.xml.pp mobile/android/geckoview/src/main/$(MDDEPDIR)/AndroidManifest_overlay.xml.stub $(srcdir)/mobile/android/geckoview/src/main/AndroidManifest_overlay.jinja MOZ_ANDROID_CONTENT_SERVICE_COUNT=40)
	@$(TOUCH) $@

mobile/android/pre-export: mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/$(MDDEPDIR)/GeckoChildProcessServices.java.stub
mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/GeckoChildProcessServices.java: mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/$(MDDEPDIR)/GeckoChildProcessServices.java.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/$(MDDEPDIR)/GeckoChildProcessServices.java.pp
mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/$(MDDEPDIR)/GeckoChildProcessServices.java.stub: /root/fdroid/build/srclib/MozFennec/mobile/android/gen_from_jinja.py $(srcdir)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/GeckoChildProcessServices.jinja backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/GeckoChildProcessServices.java,/root/fdroid/build/srclib/MozFennec/mobile/android/gen_from_jinja.py main mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/GeckoChildProcessServices.java mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/$(MDDEPDIR)/GeckoChildProcessServices.java.pp mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/$(MDDEPDIR)/GeckoChildProcessServices.java.stub $(srcdir)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/GeckoChildProcessServices.jinja MOZ_ANDROID_CONTENT_SERVICE_COUNT=40)
	@$(TOUCH) $@

mobile/android/pre-export: mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/$(MDDEPDIR)/XPCOMError.java.stub
mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/XPCOMError.java: mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/$(MDDEPDIR)/XPCOMError.java.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/$(MDDEPDIR)/XPCOMError.java.pp
mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/$(MDDEPDIR)/XPCOMError.java.stub: /root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py $(srcdir)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/XPCOMError.jinja
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/XPCOMError.java,/root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py gen_jinja mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/XPCOMError.java mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/$(MDDEPDIR)/XPCOMError.java.pp mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/$(MDDEPDIR)/XPCOMError.java.stub $(srcdir)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/XPCOMError.jinja)
	@$(TOUCH) $@

mobile/android/pre-export: mobile/android/geckoview/src/main/java/org/mozilla/geckoview/$(MDDEPDIR)/CrashReport.java.stub
mobile/android/geckoview/src/main/java/org/mozilla/geckoview/CrashReport.java: mobile/android/geckoview/src/main/java/org/mozilla/geckoview/$(MDDEPDIR)/CrashReport.java.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/main/java/org/mozilla/geckoview/$(MDDEPDIR)/CrashReport.java.pp
mobile/android/geckoview/src/main/java/org/mozilla/geckoview/$(MDDEPDIR)/CrashReport.java.stub: /root/fdroid/build/srclib/MozFennec/toolkit/crashreporter/annotations/generate.py toolkit/crashreporter/annotations/validated.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/main/java/org/mozilla/geckoview/CrashReport.java,/root/fdroid/build/srclib/MozFennec/toolkit/crashreporter/annotations/generate.py main mobile/android/geckoview/src/main/java/org/mozilla/geckoview/CrashReport.java mobile/android/geckoview/src/main/java/org/mozilla/geckoview/$(MDDEPDIR)/CrashReport.java.pp mobile/android/geckoview/src/main/java/org/mozilla/geckoview/$(MDDEPDIR)/CrashReport.java.stub toolkit/crashreporter/annotations/validated.yaml)
	@$(TOUCH) $@

mobile/android/pre-export: mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/$(MDDEPDIR)/CrashReport.kt.stub
mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/CrashReport.kt: mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/$(MDDEPDIR)/CrashReport.kt.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/$(MDDEPDIR)/CrashReport.kt.pp
mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/$(MDDEPDIR)/CrashReport.kt.stub: /root/fdroid/build/srclib/MozFennec/toolkit/crashreporter/annotations/generate.py toolkit/crashreporter/annotations/validated.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/CrashReport.kt,/root/fdroid/build/srclib/MozFennec/toolkit/crashreporter/annotations/generate.py main mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/CrashReport.kt mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/$(MDDEPDIR)/CrashReport.kt.pp mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/$(MDDEPDIR)/CrashReport.kt.stub toolkit/crashreporter/annotations/validated.yaml)
	@$(TOUCH) $@

mobile/android/pre-export: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub
mobile/android/webcompat_addon_generated_files/run.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1081239-cmbchina.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1280834-bankofamerica.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1448747-FastClick_breakage.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1579159-m.tailieu.vn.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1610046-diverse.direct-fix_image_flickering.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1610344-directv.com.co-hide_browser_notice.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1718366-smugmug.com-fix_image_flickering.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1724868-news.yahoo.co.jp-1.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1724868-news.yahoo.co.jp.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1741234-patient.alphalabs.ca-unhide_continue_button.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1769762-tiktok.com_broken_comments.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1770962-coldwellbankerhomes.com-fix_stretched_property_images.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1774005-Sites_relying_on_window.InstallTrigger.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1779908-play.google.com-hide_extra_scrollbars.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1799968-www.samsung.com_scrolling_fix.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1815733-Office_365_Outlook_locations.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1815836-All_international_Nintendo_domains.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1818818-FastClick_breakage_legacy.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1830307-cnn.com-fix_blank_pages_when_printing.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1836872-docs.google.com-fix_inaccessible_menus.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1841730-www.korg.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1842437-YouTube_back_forward_fix.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1845299-Google_Slides-hide_extra_scrollbars.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1848849-theaa.com-fix_blank_print_preview.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1851182-search.yahoo.com-fix_select_text_alignment.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1854165-Sites_relying_on_there_being_no_window.InstallTrigger.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1860417-www.samsung.com_images_fix.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1873166-nsandi.com-hide_browser_notice.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1875540-allstate.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1886293-Future_PLC_websites-fix_trending_scrollbar.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1886566-quezoncity.gov.ph-fix_invisible_iframe.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1886616-www.six-group.com-unhide_selected_inputs.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1891016-usps.com-fix_terms_and_conditions_checkboxes.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1895051-www.zhihu.com-fix_unclickable_directory_buttons.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1896571-gracobaby.ca-unlock-scrolling.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1898915-locator.dhl.com-hide_browser_notice.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1898929-app.sessionlinkpro.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1898946-transcrib.io.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1898951-hexagame.io.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1898952-digits.t-mobile.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1898983-elibrary.ferc.gov.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1898996-oculus.com_and_meta.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1899053-www.free4talk.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1899054-icorrectproof.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1899059-bankmandiri.co.id.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1899063-onlinestep.pgc.edu-hide_browser_notice.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1899930-africanews.com-hide_browser_notice.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1902379-adl.edu.tw.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1902385-bithumb.com-hide_browser_notice.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1902388-clinic.platomedical.com-hide_browser_notice.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1902398-cloud-login.sigmacare.com-hide_browser_notice.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1902399-recochoku.jp.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1902405-soffice.11st.co.kr-hide_browser_notice.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1902406-sp.hi.co.kr.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1902407-www.sigadoc.mt.gov.br.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1902415-kaigetsu.staysee.jp.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1902416-acionafacil.com.br.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1902419-jamsune.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1902473-gmm.getmoremath.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1902520-www.keisan.nta.go.jp.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1903480-ace7.acecombat.jp.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1905069-one.geekie.com.br.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1910292-ssd.skhynix.com-fix_image_flickering.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1911243-tsu-results.rf.gd-fix-table-headers.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1911253-qq.com-unhide-checkboxes.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1912923-class.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1913668-workbench.researchallofus.org-hide-browser-notice.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1916920-tokbox.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1918604-g1.globo.com_Caca_Palavras-fix_clipped_buttons.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1918995-calculator.net-hide-copypaste-ui-for-buttons.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1919254-donorperfect.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1919263-www.nbcsports.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1922498-ilgeniodellapizza.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1924334-neopets.com-fix_content_width.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1925508-developer.apple.com-fallback_for_css_zoom.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1928605-votermaps.org-center-map-icons.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1928941-oasis.decart.ai.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1928945-vizzy.io.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1931538-buzzfeed.com-card_game_fix.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1934261-console.bloomberg.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1934534-thnet.gov.cn.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1934567-port8.fi-fix_scrolling.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1934908-www.cbsnews.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1936429-diadora.com-hide-extra-scrollbars.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1939248-rosasthai.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1940173-bambulab.com-fix_image_flickering.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1942292-beterbed.nl-hide_extra_scrollbars.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1943987-andisearch.com-fix-offscreen-elements.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1944312-chzzk.naver.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1944518-app.powerbi.com-hide_extra_scrollbars.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1944518-app.powerbi.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1944727-linkedin.com-fix-dark-overlay.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1945019-order.mealkeyway.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1945438-tiktok.com_extra_scrollbars-hide-extra-scrollbars.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1946409-www.lush.com-fix_cookie_banner.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1947105-pexels.com-nudge_thanks_popup_onscreen.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1947979-www.shazam.com-hide_extra_scrollbars.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1949466-lapalabradeldia.com-fix-vanishing-letters.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1950053-omegleapp.me-fix_scrollbars.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1950282-f1tv.formula1.com-1.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1950282-f1tv.formula1.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1951055-calcoastcu.org-hide_browser_notice.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1953077-Nintendo_movie_guidebook-fix_blank_movie_guidebook.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1954002-advancedmd.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1954144-td.com-fix_scrollbars.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1954921-dood.al.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1955932-coopvoce.it-fix_broken_radio_buttons.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1959598-signal-tech.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1963270-app.kosmi.io.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1966330-salling.dk-fix_mobile_filter_scrolling.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1966377-nvidia.com-fix_overflowing_layout.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1966585-hiskin.care-unhide_missing_content.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1970810-camper-van-week-end.fr.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1973976-iweather.gov.vn-fix_narrow_interface.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1975651-comic.k-manga.jp.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1977440-firesmoke.ca-fix_image_flickering.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1978572-store.renishaw.com-fix_range_sliders.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1980382-www.fidrec.com.sg-fix_radio_buttons.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1981995-mygeha.com-fix_location_section_layout.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1982295-hall.ssjj.cn-fix_layout.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1983538-incontrol.landrover.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1986438-gamma.app.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1992699-feishu.cn-hide_unsupported_banner.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1992699-feishu.cn.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1993452-www.lee.in-fix_product_image_hover_zoom.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1993453-www.dockers.in-fix_product_image_hover_zoom.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1993454-www.wrangler.in-fix_product_image_hover_zoom.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1994062-managetrips.jetblue.com-fix_only_one_page_printing.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1994704-avlguest.justice.nsw.gov.au.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1995452-polymarket.com-hide_extra_scrollbars.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1997292-homebrewery.naturalcrit.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1997575-perplexity.ai.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1998361-doctolib.de-hide_browser_notice.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1999490-demo.paw.wolffaud.io.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug1999770-configuraraparelhos.claro.com.br-unhide_phone_description.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2000558-www.jal.co.jp-fix_table_rendering.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2000906-teams.microsoft.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2003019-jw.org-fix_ruby_text_linebreaks.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2003826-tjoy.jp-fix_broken_zoom.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2005520-portal.adtpulse.com-hide_browser_notice.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2006036-fbo.fubon.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2008579-music.youtube.com-show_carousel_scrollbars.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2009187-deadpixeltest.org-fix_popup_position.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2009358-stgguaiba.com.br-fix_table_layout.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2009389-anyto.imyfone.com-fix_table_of_contents_height.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2011819-ogcrush.com-fix_slick_slide_height.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2011862-copilot.zenwork.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2011898-vanguard.com-fix_obscured_inputs.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2012708-myordbok.com-fix_layout.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2012760-snowplowmap.a2gov.org-fix_ticker_performance.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2012789-zoopla.co.uk.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2015406-tiktok.com-fix_reply_button.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2016030-prodamus.ru-fix_hidden_content.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2018892-museumofpragueai.com-hide_mic_icon.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2018892-museumofpragueai.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2020285-Eurocontrol_Network_Operations_Portal.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2021019-rudder.taleez.com-fix_overlapping_content.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2025249-infyspringboard.onwingspan.com-hide_browser_notice.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2029246-discord.com-fix_scrollbars.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2031646-www.interview.micro1.ai.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2034409-www.wanyiwan.top.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2038272-wowow.co.jp-fix_partly_offscreen_searchbar.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2040371-keywords.smarthr.jp-hide_browser_notice.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2041215-vitra.com.tr-fix_zero_width_product_images.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2044288-www.kuaishou.com-fix_missing_video_thumbnails.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2045674-quickconnect.to.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2046741-mylabmastering.pearson.com-hide_unsupported_modal.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2051291-customers.extend-hide_preloader.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2053077-jobs.abbott-restore_otp_inputs.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2057149-patreon.com.js: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
mobile/android/webcompat_addon_generated_files/injections/generated/bug2058162-the-image-editor.com-allow_body_scrollbar.css: mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.pp
mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub: /root/fdroid/build/srclib/MozFennec/browser/extensions/webcompat/codegen.py $(srcdir)/browser/extensions/webcompat/run.js $(srcdir)/browser/extensions/webcompat/data/interventions $(srcdir)/browser/extensions/webcompat/codegen.py backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/webcompat_addon_generated_files/run.js,/root/fdroid/build/srclib/MozFennec/browser/extensions/webcompat/codegen.py generate_run_js_and_files mobile/android/webcompat_addon_generated_files/run.js mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.pp mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub $(srcdir)/browser/extensions/webcompat/run.js $(srcdir)/browser/extensions/webcompat/data/interventions $(srcdir)/browser/extensions/webcompat/codegen.py bug1081239-cmbchina.com.js bug1280834-bankofamerica.com.js bug1448747-FastClick_breakage.js bug1579159-m.tailieu.vn.js bug1610046-diverse.direct-fix_image_flickering.css bug1610344-directv.com.co-hide_browser_notice.css bug1718366-smugmug.com-fix_image_flickering.css bug1724868-news.yahoo.co.jp-1.js bug1724868-news.yahoo.co.jp.js bug1741234-patient.alphalabs.ca-unhide_continue_button.css bug1769762-tiktok.com_broken_comments.js bug1770962-coldwellbankerhomes.com-fix_stretched_property_images.css bug1774005-Sites_relying_on_window.InstallTrigger.js bug1779908-play.google.com-hide_extra_scrollbars.css bug1799968-www.samsung.com_scrolling_fix.js bug1815733-Office_365_Outlook_locations.js bug1815836-All_international_Nintendo_domains.js bug1818818-FastClick_breakage_legacy.js bug1830307-cnn.com-fix_blank_pages_when_printing.css bug1836872-docs.google.com-fix_inaccessible_menus.css bug1841730-www.korg.com.js bug1842437-YouTube_back_forward_fix.js bug1845299-Google_Slides-hide_extra_scrollbars.css bug1848849-theaa.com-fix_blank_print_preview.css bug1851182-search.yahoo.com-fix_select_text_alignment.css bug1854165-Sites_relying_on_there_being_no_window.InstallTrigger.js bug1860417-www.samsung.com_images_fix.js bug1873166-nsandi.com-hide_browser_notice.css bug1875540-allstate.com.js bug1886293-Future_PLC_websites-fix_trending_scrollbar.css bug1886566-quezoncity.gov.ph-fix_invisible_iframe.css bug1886616-www.six-group.com-unhide_selected_inputs.css bug1891016-usps.com-fix_terms_and_conditions_checkboxes.css bug1895051-www.zhihu.com-fix_unclickable_directory_buttons.css bug1896571-gracobaby.ca-unlock-scrolling.css bug1898915-locator.dhl.com-hide_browser_notice.css bug1898929-app.sessionlinkpro.com.js bug1898946-transcrib.io.js bug1898951-hexagame.io.js bug1898952-digits.t-mobile.com.js bug1898983-elibrary.ferc.gov.js bug1898996-oculus.com_and_meta.com.js bug1899053-www.free4talk.com.js bug1899054-icorrectproof.com.js bug1899059-bankmandiri.co.id.js bug1899063-onlinestep.pgc.edu-hide_browser_notice.css bug1899930-africanews.com-hide_browser_notice.css bug1902379-adl.edu.tw.js bug1902385-bithumb.com-hide_browser_notice.css bug1902388-clinic.platomedical.com-hide_browser_notice.css bug1902398-cloud-login.sigmacare.com-hide_browser_notice.css bug1902399-recochoku.jp.js bug1902405-soffice.11st.co.kr-hide_browser_notice.css bug1902406-sp.hi.co.kr.js bug1902407-www.sigadoc.mt.gov.br.js bug1902415-kaigetsu.staysee.jp.js bug1902416-acionafacil.com.br.js bug1902419-jamsune.com.js bug1902473-gmm.getmoremath.com.js bug1902520-www.keisan.nta.go.jp.js bug1903480-ace7.acecombat.jp.js bug1905069-one.geekie.com.br.js bug1910292-ssd.skhynix.com-fix_image_flickering.css bug1911243-tsu-results.rf.gd-fix-table-headers.css bug1911253-qq.com-unhide-checkboxes.css bug1912923-class.com.js bug1913668-workbench.researchallofus.org-hide-browser-notice.css bug1916920-tokbox.com.js bug1918604-g1.globo.com_Caca_Palavras-fix_clipped_buttons.css bug1918995-calculator.net-hide-copypaste-ui-for-buttons.css bug1919254-donorperfect.com.js bug1919263-www.nbcsports.com.js bug1922498-ilgeniodellapizza.com.js bug1924334-neopets.com-fix_content_width.css bug1925508-developer.apple.com-fallback_for_css_zoom.css bug1928605-votermaps.org-center-map-icons.css bug1928941-oasis.decart.ai.js bug1928945-vizzy.io.js bug1931538-buzzfeed.com-card_game_fix.css bug1934261-console.bloomberg.com.js bug1934534-thnet.gov.cn.js bug1934567-port8.fi-fix_scrolling.css bug1934908-www.cbsnews.com.js bug1936429-diadora.com-hide-extra-scrollbars.css bug1939248-rosasthai.com.js bug1940173-bambulab.com-fix_image_flickering.css bug1942292-beterbed.nl-hide_extra_scrollbars.css bug1943987-andisearch.com-fix-offscreen-elements.css bug1944312-chzzk.naver.com.js bug1944518-app.powerbi.com-hide_extra_scrollbars.css bug1944518-app.powerbi.com.js bug1944727-linkedin.com-fix-dark-overlay.css bug1945019-order.mealkeyway.com.js bug1945438-tiktok.com_extra_scrollbars-hide-extra-scrollbars.css bug1946409-www.lush.com-fix_cookie_banner.css bug1947105-pexels.com-nudge_thanks_popup_onscreen.css bug1947979-www.shazam.com-hide_extra_scrollbars.css bug1949466-lapalabradeldia.com-fix-vanishing-letters.css bug1950053-omegleapp.me-fix_scrollbars.css bug1950282-f1tv.formula1.com-1.js bug1950282-f1tv.formula1.com.js bug1951055-calcoastcu.org-hide_browser_notice.css bug1953077-Nintendo_movie_guidebook-fix_blank_movie_guidebook.css bug1954002-advancedmd.com.js bug1954144-td.com-fix_scrollbars.css bug1954921-dood.al.js bug1955932-coopvoce.it-fix_broken_radio_buttons.css bug1959598-signal-tech.com.js bug1963270-app.kosmi.io.js bug1966330-salling.dk-fix_mobile_filter_scrolling.css bug1966377-nvidia.com-fix_overflowing_layout.css bug1966585-hiskin.care-unhide_missing_content.css bug1970810-camper-van-week-end.fr.js bug1973976-iweather.gov.vn-fix_narrow_interface.css bug1975651-comic.k-manga.jp.js bug1977440-firesmoke.ca-fix_image_flickering.css bug1978572-store.renishaw.com-fix_range_sliders.css bug1980382-www.fidrec.com.sg-fix_radio_buttons.css bug1981995-mygeha.com-fix_location_section_layout.css bug1982295-hall.ssjj.cn-fix_layout.css bug1983538-incontrol.landrover.com.js bug1986438-gamma.app.js bug1992699-feishu.cn-hide_unsupported_banner.css bug1992699-feishu.cn.js bug1993452-www.lee.in-fix_product_image_hover_zoom.css bug1993453-www.dockers.in-fix_product_image_hover_zoom.css bug1993454-www.wrangler.in-fix_product_image_hover_zoom.css bug1994062-managetrips.jetblue.com-fix_only_one_page_printing.css bug1994704-avlguest.justice.nsw.gov.au.js bug1995452-polymarket.com-hide_extra_scrollbars.css bug1997292-homebrewery.naturalcrit.com.js bug1997575-perplexity.ai.js bug1998361-doctolib.de-hide_browser_notice.css bug1999490-demo.paw.wolffaud.io.js bug1999770-configuraraparelhos.claro.com.br-unhide_phone_description.css bug2000558-www.jal.co.jp-fix_table_rendering.css bug2000906-teams.microsoft.com.js bug2003019-jw.org-fix_ruby_text_linebreaks.css bug2003826-tjoy.jp-fix_broken_zoom.css bug2005520-portal.adtpulse.com-hide_browser_notice.css bug2006036-fbo.fubon.com.js bug2008579-music.youtube.com-show_carousel_scrollbars.css bug2009187-deadpixeltest.org-fix_popup_position.css bug2009358-stgguaiba.com.br-fix_table_layout.css bug2009389-anyto.imyfone.com-fix_table_of_contents_height.css bug2011819-ogcrush.com-fix_slick_slide_height.css bug2011862-copilot.zenwork.com.js bug2011898-vanguard.com-fix_obscured_inputs.css bug2012708-myordbok.com-fix_layout.css bug2012760-snowplowmap.a2gov.org-fix_ticker_performance.css bug2012789-zoopla.co.uk.js bug2015406-tiktok.com-fix_reply_button.css bug2016030-prodamus.ru-fix_hidden_content.css bug2018892-museumofpragueai.com-hide_mic_icon.css bug2018892-museumofpragueai.com.js bug2020285-Eurocontrol_Network_Operations_Portal.js bug2021019-rudder.taleez.com-fix_overlapping_content.css bug2025249-infyspringboard.onwingspan.com-hide_browser_notice.css bug2029246-discord.com-fix_scrollbars.css bug2031646-www.interview.micro1.ai.js bug2034409-www.wanyiwan.top.js bug2038272-wowow.co.jp-fix_partly_offscreen_searchbar.css bug2040371-keywords.smarthr.jp-hide_browser_notice.css bug2041215-vitra.com.tr-fix_zero_width_product_images.css bug2044288-www.kuaishou.com-fix_missing_video_thumbnails.css bug2045674-quickconnect.to.js bug2046741-mylabmastering.pearson.com-hide_unsupported_modal.css bug2051291-customers.extend-hide_preloader.css bug2053077-jobs.abbott-restore_otp_inputs.css bug2057149-patreon.com.js bug2058162-the-image-editor.com-allow_body_scrollbar.css)
	@$(TOUCH) $@

mobile/android/geckoview/src/androidTest/assets/misc: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/browsing-data.xpi.stub
mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data.xpi: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/browsing-data.xpi.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/browsing-data.xpi.pp
mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/browsing-data.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data/background.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data.xpi mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/browsing-data.xpi.pp mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/browsing-data.xpi.stub $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data/background.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data/manifest.json)
	@$(TOUCH) $@

mobile/android/geckoview/src/androidTest/assets/misc: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove.xpi.stub
mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove.xpi: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove.xpi.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove.xpi.pp
mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove/background.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove.xpi mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove.xpi.pp mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove.xpi.stub $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove/background.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove/manifest.json)
	@$(TOUCH) $@

mobile/android/geckoview/src/androidTest/assets/misc: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove-2.xpi.stub
mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2.xpi: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove-2.xpi.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove-2.xpi.pp
mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove-2.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2 $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2/background.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2.xpi mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove-2.xpi.pp mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove-2.xpi.stub $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2 $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2/background.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2/manifest.json)
	@$(TOUCH) $@

mobile/android/geckoview/src/androidTest/assets/misc: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-1.xpi.stub
mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1.xpi: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-1.xpi.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-1.xpi.pp
mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-1.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1 $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1/borderify.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1.xpi mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-1.xpi.pp mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-1.xpi.stub $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1 $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1/borderify.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1/manifest.json)
	@$(TOUCH) $@

mobile/android/geckoview/src/androidTest/assets/misc: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-2.xpi.stub
mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2.xpi: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-2.xpi.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-2.xpi.pp
mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-2.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2 $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2/borderify.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2.xpi mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-2.xpi.pp mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-2.xpi.stub $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2 $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2/borderify.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2/manifest.json)
	@$(TOUCH) $@

mobile/android/geckoview/src/androidTest/assets/misc: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-1.xpi.stub
mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1.xpi: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-1.xpi.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-1.xpi.pp
mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-1.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1 $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1/background.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1/borderify.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1.xpi mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-1.xpi.pp mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-1.xpi.stub $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1 $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1/background.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1/borderify.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1/manifest.json)
	@$(TOUCH) $@

mobile/android/geckoview/src/androidTest/assets/misc: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-2.xpi.stub
mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2.xpi: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-2.xpi.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-2.xpi.pp
mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-2.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2 $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2/borderify.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2.xpi mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-2.xpi.pp mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-2.xpi.stub $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2 $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2/borderify.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2/manifest.json)
	@$(TOUCH) $@

mobile/android/geckoview/src/androidTest/assets/misc: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-1.xpi.stub
mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1.xpi: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-1.xpi.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-1.xpi.pp
mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-1.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1 $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1/borderify.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1.xpi mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-1.xpi.pp mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-1.xpi.stub $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1 $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1/borderify.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1/manifest.json)
	@$(TOUCH) $@

mobile/android/geckoview/src/androidTest/assets/misc: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-2.xpi.stub
mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2.xpi: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-2.xpi.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-2.xpi.pp
mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-2.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2 $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2/borderify.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2.xpi mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-2.xpi.pp mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-2.xpi.stub $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2 $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2/borderify.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2/manifest.json)
	@$(TOUCH) $@

mobile/android/geckoview/src/androidTest/assets/misc: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/page-history.xpi.stub
mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history.xpi: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/page-history.xpi.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/page-history.xpi.pp
mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/page-history.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history/page.html $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history.xpi mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/page-history.xpi.pp mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/page-history.xpi.stub $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history/page.html $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history/manifest.json)
	@$(TOUCH) $@

mobile/android/geckoview/src/androidTest/assets/misc: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-true.xpi.stub
mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true.xpi: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-true.xpi.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-true.xpi.pp
mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-true.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true/download.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true.xpi mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-true.xpi.pp mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-true.xpi.stub $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true/download.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true/manifest.json)
	@$(TOUCH) $@

mobile/android/geckoview/src/androidTest/assets/misc: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-false.xpi.stub
mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false.xpi: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-false.xpi.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-false.xpi.pp
mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-false.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false/download.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false.xpi mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-false.xpi.pp mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-false.xpi.stub $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false/download.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false/manifest.json)
	@$(TOUCH) $@

mobile/android/geckoview/src/androidTest/assets/misc: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-onChanged.xpi.stub
mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged.xpi: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-onChanged.xpi.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-onChanged.xpi.pp
mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-onChanged.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged/download.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged.xpi mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-onChanged.xpi.pp mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-onChanged.xpi.stub $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged/download.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged/manifest.json)
	@$(TOUCH) $@

mobile/android/geckoview/src/androidTest/assets/misc: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/permission-request.xpi.stub
mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request.xpi: mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/permission-request.xpi.stub ;
EXTRA_MDDEPEND_FILES += mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/permission-request.xpi.pp
mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/permission-request.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request/clickToRequestPermission.html $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request/request-permission.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request.xpi mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/permission-request.xpi.pp mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/permission-request.xpi.stub $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request/clickToRequestPermission.html $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request/request-permission.js $(srcdir)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request/manifest.json)
	@$(TOUCH) $@

