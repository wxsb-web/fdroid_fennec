default:
TOPSRCDIR = /root/fdroid/build/srclib/MozFennec
TOPOBJDIR = /root/fdroid/build/srclib/MozFennec/obj
MDDEPDIR = .deps
TOUCH ?= touch
include $(TOPSRCDIR)/config/makefiles/functions.mk
include $(TOPSRCDIR)/config/AB_rCD.mk
AB_CD = en-US
PYTHON3 = /root/.mozbuild/srcdirs/MozFennec-4709b01c29d7/_virtualenvs/build/bin/python
MOZ_BUILD_APP = mobile/android
MOZ_WIDGET_TOOLKIT = android
INSTALL_MANIFESTS = dist/bin dist/bin/gmp-fake/1.0 dist/bin/gmp-fakeopenh264/1.0 dist/bin/localization dist/bin/moz-src/devtools/platform dist/bin/moz-src/docshell/base dist/bin/moz-src/dom/base dist/bin/moz-src/dom/console dist/bin/moz-src/dom/geolocation dist/bin/moz-src/dom/ipc dist/bin/moz-src/dom/manifest dist/bin/moz-src/dom/media dist/bin/moz-src/dom/media/eme/mediadrm dist/bin/moz-src/dom/media/webvtt dist/bin/moz-src/dom/notification dist/bin/moz-src/dom/push dist/bin/moz-src/dom/quota dist/bin/moz-src/dom/system dist/bin/moz-src/dom/webauthn dist/bin/moz-src/dom/xslt/xslt dist/bin/moz-src/extensions/permissions dist/bin/moz-src/intl/locale dist/bin/moz-src/js dist/bin/moz-src/mobile/android/modules/geckoview dist/bin/moz-src/mobile/shared/components/geckoview dist/bin/moz-src/mobile/shared/modules dist/bin/moz-src/netwerk/cookie dist/bin/moz-src/netwerk/url-classifier dist/bin/moz-src/security/manager/ssl dist/bin/moz-src/services/crypto dist/bin/moz-src/toolkit/actors dist/bin/moz-src/toolkit/components/antitracking dist/bin/moz-src/toolkit/components/antitracking/bouncetrackingprotection dist/bin/moz-src/toolkit/components/bitsdownload dist/bin/moz-src/toolkit/components/captchadetection dist/bin/moz-src/toolkit/components/captivedetect dist/bin/moz-src/toolkit/components/certviewer dist/bin/moz-src/toolkit/components/cleardata dist/bin/moz-src/toolkit/components/content-classifier dist/bin/moz-src/toolkit/components/contentanalysis dist/bin/moz-src/toolkit/components/contentprefs dist/bin/moz-src/toolkit/components/contentrelevancy dist/bin/moz-src/toolkit/components/contextualidentity dist/bin/moz-src/toolkit/components/doh dist/bin/moz-src/toolkit/components/forgetaboutsite dist/bin/moz-src/toolkit/components/ipprotection dist/bin/moz-src/toolkit/components/kvstore dist/bin/moz-src/toolkit/components/ml dist/bin/moz-src/toolkit/components/ml/actors dist/bin/moz-src/toolkit/components/pageextractor dist/bin/moz-src/toolkit/components/passwordmgr dist/bin/moz-src/toolkit/components/qrcode dist/bin/moz-src/toolkit/components/reader dist/bin/moz-src/toolkit/components/reflect dist/bin/moz-src/toolkit/components/remotebrowserutils dist/bin/moz-src/toolkit/components/search dist/bin/moz-src/toolkit/components/translations dist/bin/moz-src/toolkit/components/uniffi-bindgen-gecko-js/components dist/bin/moz-src/toolkit/components/uniffi-js dist/bin/moz-src/toolkit/components/url-classifier dist/bin/moz-src/toolkit/components/widgets dist/bin/moz-src/toolkit/modules dist/bin/moz-src/toolkit/profile
install-dist/bin: $(TOPOBJDIR)/build/application.ini $(TOPOBJDIR)/buildid.h $(TOPOBJDIR)/devtools/server/actors/events/event-list.json $(TOPOBJDIR)/devtools/shared/webconsole/reserved-js-words.js $(TOPOBJDIR)/services/settings/dumps/last_modified.json $(TOPOBJDIR)/source-repo.h $(TOPOBJDIR)/toolkit/components/nimbus/FeatureManifest.sys.mjs $(TOPOBJDIR)/toolkit/components/promiseworker/worker/PromiseWorker.js $(TOPOBJDIR)/toolkit/components/promiseworker/worker/PromiseWorker.mjs $(TOPOBJDIR)/toolkit/components/resistfingerprinting/RFPTargetConstants.sys.mjs $(TOPOBJDIR)/toolkit/components/telemetry/EventArtifactDefinitions.json $(TOPOBJDIR)/toolkit/components/telemetry/ScalarArtifactDefinitions.json $(TOPOBJDIR)/toolkit/content/license.html $(TOPOBJDIR)/toolkit/content/neterror/aboutNetErrorCodes.js $(TOPOBJDIR)/toolkit/library/build/dependentlibs.list $(TOPOBJDIR)/toolkit/locales/default.locale $(TOPOBJDIR)/toolkit/locales/multilocale.txt $(TOPOBJDIR)/toolkit/mozapps/extensions/built_in_addons.json
include $(TOPSRCDIR)/config/faster/rules.mk
default: $(TOPOBJDIR)/$(MDDEPDIR)/mozilla-config.h.stub
$(TOPOBJDIR)/mozilla-config.h: $(TOPOBJDIR)/$(MDDEPDIR)/mozilla-config.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/$(MDDEPDIR)/mozilla-config.h.pp
$(TOPOBJDIR)/$(MDDEPDIR)/mozilla-config.h.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/process_define_files.py $(TOPSRCDIR)/mozilla-config.h.in
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mozilla-config.h,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/process_define_files.py process_define_file $(TOPOBJDIR)/mozilla-config.h $(TOPOBJDIR)/$(MDDEPDIR)/mozilla-config.h.pp $(TOPOBJDIR)/$(MDDEPDIR)/mozilla-config.h.stub $(TOPSRCDIR)/mozilla-config.h.in)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/$(MDDEPDIR)/buildid.h.stub
$(TOPOBJDIR)/buildid.h: $(TOPOBJDIR)/$(MDDEPDIR)/buildid.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/$(MDDEPDIR)/buildid.h.pp
$(TOPOBJDIR)/$(MDDEPDIR)/buildid.h.stub: /root/fdroid/build/srclib/MozFennec/build/variables.py $(TOPOBJDIR)/buildid.txt
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/buildid.h,/root/fdroid/build/srclib/MozFennec/build/variables.py buildid_header $(TOPOBJDIR)/buildid.h $(TOPOBJDIR)/$(MDDEPDIR)/buildid.h.pp $(TOPOBJDIR)/$(MDDEPDIR)/buildid.h.stub $(TOPOBJDIR)/buildid.txt)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/$(MDDEPDIR)/buildid.txt.stub
$(TOPOBJDIR)/buildid.txt: $(TOPOBJDIR)/$(MDDEPDIR)/buildid.txt.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/$(MDDEPDIR)/buildid.txt.pp
$(TOPOBJDIR)/$(MDDEPDIR)/buildid.txt.stub: /root/fdroid/build/srclib/MozFennec/build/variables.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/buildid.txt,/root/fdroid/build/srclib/MozFennec/build/variables.py buildid_file $(TOPOBJDIR)/buildid.txt $(TOPOBJDIR)/$(MDDEPDIR)/buildid.txt.pp $(TOPOBJDIR)/$(MDDEPDIR)/buildid.txt.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/$(MDDEPDIR)/source-repo.h.stub
$(TOPOBJDIR)/source-repo.h: $(TOPOBJDIR)/$(MDDEPDIR)/source-repo.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/$(MDDEPDIR)/source-repo.h.pp
$(TOPOBJDIR)/$(MDDEPDIR)/source-repo.h.stub: /root/fdroid/build/srclib/MozFennec/build/variables.py $(TOPOBJDIR)/source-repo.txt
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/source-repo.h,/root/fdroid/build/srclib/MozFennec/build/variables.py source_repo_header $(TOPOBJDIR)/source-repo.h $(TOPOBJDIR)/$(MDDEPDIR)/source-repo.h.pp $(TOPOBJDIR)/$(MDDEPDIR)/source-repo.h.stub $(TOPOBJDIR)/source-repo.txt)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/$(MDDEPDIR)/source-repo.txt.stub
$(TOPOBJDIR)/source-repo.txt: $(TOPOBJDIR)/$(MDDEPDIR)/source-repo.txt.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/$(MDDEPDIR)/source-repo.txt.pp
$(TOPOBJDIR)/$(MDDEPDIR)/source-repo.txt.stub: /root/fdroid/build/srclib/MozFennec/build/variables.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/source-repo.txt,/root/fdroid/build/srclib/MozFennec/build/variables.py source_repo_file $(TOPOBJDIR)/source-repo.txt $(TOPOBJDIR)/$(MDDEPDIR)/source-repo.txt.pp $(TOPOBJDIR)/$(MDDEPDIR)/source-repo.txt.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/build/$(MDDEPDIR)/application.ini.stub
$(TOPOBJDIR)/build/application.ini: $(TOPOBJDIR)/build/$(MDDEPDIR)/application.ini.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/build/$(MDDEPDIR)/application.ini.pp
$(TOPOBJDIR)/build/$(MDDEPDIR)/application.ini.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/preprocessor.py $(TOPSRCDIR)/build/application.ini.in $(TOPOBJDIR)/source-repo.h $(TOPOBJDIR)/buildid.h
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/build/application.ini,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/preprocessor.py generate $(TOPOBJDIR)/build/application.ini $(TOPOBJDIR)/build/$(MDDEPDIR)/application.ini.pp $(TOPOBJDIR)/build/$(MDDEPDIR)/application.ini.stub $(TOPSRCDIR)/build/application.ini.in -DGRE_MILESTONE=162.0 -DMAR_CHANNEL_ID=None -DMOZ_APPUPDATE_HOST=aus5.mozilla.org -DMOZ_APP_BASENAME=Fennec '-DMOZ_APP_ID={aa3c5121-dab2-40e2-81ca-7ea25febc110}' -DMOZ_APP_REMOTINGNAME=fennec -DMOZ_APP_VENDOR=Mozilla -DMOZ_APP_VERSION=162.0 -DMOZ_CRASHREPORTER_URL=https://crash-reports.mozilla.com -DTOPOBJDIR=/root/fdroid/build/srclib/MozFennec/obj)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/build/$(MDDEPDIR)/application.ini.h.stub
$(TOPOBJDIR)/build/application.ini.h: $(TOPOBJDIR)/build/$(MDDEPDIR)/application.ini.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/build/$(MDDEPDIR)/application.ini.h.pp
$(TOPOBJDIR)/build/$(MDDEPDIR)/application.ini.h.stub: /root/fdroid/build/srclib/MozFennec/build/appini_header.py $(TOPOBJDIR)/build/application.ini
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/build/application.ini.h,/root/fdroid/build/srclib/MozFennec/build/appini_header.py main $(TOPOBJDIR)/build/application.ini.h $(TOPOBJDIR)/build/$(MDDEPDIR)/application.ini.h.pp $(TOPOBJDIR)/build/$(MDDEPDIR)/application.ini.h.stub $(TOPOBJDIR)/build/application.ini)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/build/unix/elfhack/inject/$(MDDEPDIR)/aarch64-android.c.stub
$(TOPOBJDIR)/build/unix/elfhack/inject/aarch64-android.c: $(TOPOBJDIR)/build/unix/elfhack/inject/$(MDDEPDIR)/aarch64-android.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/build/unix/elfhack/inject/$(MDDEPDIR)/aarch64-android.c.pp
$(TOPOBJDIR)/build/unix/elfhack/inject/$(MDDEPDIR)/aarch64-android.c.stub: /root/fdroid/build/srclib/MozFennec/build/unix/elfhack/inject/copy_source.py $(TOPSRCDIR)/build/unix/elfhack/inject.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/build/unix/elfhack/inject/aarch64-android.c,/root/fdroid/build/srclib/MozFennec/build/unix/elfhack/inject/copy_source.py copy $(TOPOBJDIR)/build/unix/elfhack/inject/aarch64-android.c $(TOPOBJDIR)/build/unix/elfhack/inject/$(MDDEPDIR)/aarch64-android.c.pp $(TOPOBJDIR)/build/unix/elfhack/inject/$(MDDEPDIR)/aarch64-android.c.stub $(TOPSRCDIR)/build/unix/elfhack/inject.c)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/build/rust/mozbuild/$(MDDEPDIR)/buildconfig.rs.stub
$(TOPOBJDIR)/build/rust/mozbuild/buildconfig.rs: $(TOPOBJDIR)/build/rust/mozbuild/$(MDDEPDIR)/buildconfig.rs.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/build/rust/mozbuild/$(MDDEPDIR)/buildconfig.rs.pp
$(TOPOBJDIR)/build/rust/mozbuild/$(MDDEPDIR)/buildconfig.rs.stub: /root/fdroid/build/srclib/MozFennec/build/rust/mozbuild/generate_buildconfig.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/build/rust/mozbuild/buildconfig.rs,/root/fdroid/build/srclib/MozFennec/build/rust/mozbuild/generate_buildconfig.py generate $(TOPOBJDIR)/build/rust/mozbuild/buildconfig.rs $(TOPOBJDIR)/build/rust/mozbuild/$(MDDEPDIR)/buildconfig.rs.pp $(TOPOBJDIR)/build/rust/mozbuild/$(MDDEPDIR)/buildconfig.rs.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub
$(TOPOBJDIR)/config/stl.sentinel: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/new: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/algorithm: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/atomic: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/cassert: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/climits: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/cmath: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/condition_variable: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/cstdarg: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/cstdio: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/cstdlib: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/cstring: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/cwchar: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/deque: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/filesystem: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/functional: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/ios: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/iosfwd: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/iostream: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/istream: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/iterator: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/limits: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/list: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/map: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/memory: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/mutex: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/ostream: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/regex: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/set: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/shared_mutex: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/stack: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/stdexcept: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/string: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/string_view: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/system_error: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/thread: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/tuple: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/type_traits: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/unordered_map: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/unordered_set: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/utility: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/vector: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
$(TOPOBJDIR)/dist/stl_wrappers/xutility: $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.pp
$(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub: /root/fdroid/build/srclib/MozFennec/config/make-stl-wrappers.py $(TOPSRCDIR)/config/gcc-stl-wrapper.template.h
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/config/stl.sentinel,/root/fdroid/build/srclib/MozFennec/config/make-stl-wrappers.py gen_wrappers $(TOPOBJDIR)/config/stl.sentinel $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.pp $(TOPOBJDIR)/config/$(MDDEPDIR)/stl.sentinel.stub $(TOPSRCDIR)/config/gcc-stl-wrapper.template.h /root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers gcc new algorithm atomic cassert climits cmath condition_variable cstdarg cstdio cstdlib cstring cwchar deque filesystem functional ios iosfwd iostream istream iterator limits list map memory mutex ostream regex set shared_mutex stack stdexcept string string_view system_error thread tuple type_traits unordered_map unordered_set utility vector xutility)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub
$(TOPOBJDIR)/config/system-header.sentinel: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/new: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/algorithm: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/atomic: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cassert: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/climits: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cmath: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/condition_variable: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cstdarg: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cstdio: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cstdlib: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cstring: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cwchar: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/deque: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/filesystem: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/functional: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ios: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/iosfwd: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/iostream: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/istream: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/iterator: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/limits: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/list: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/map: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/memory: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mutex: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ostream: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/regex: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/set: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/shared_mutex: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stack: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stdexcept: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/string: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/string_view: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/system_error: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/thread: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/tuple: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/type_traits: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/unordered_map: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/unordered_set: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utility: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/vector: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/xutility: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/A4Stuff.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/activscp.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/AEDataModel.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/AEObjects.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/AEPackObject.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/AERegistry.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/AEUtils.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/afxcmn.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/afxcoll.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/afxcview.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/afxdisp.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/afxdtctl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/afxext.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/afxmt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/afxpriv.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/afxtempl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/afxwin.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Aliases.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/all.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/alloca.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/alloc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/alsa/asoundlib.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ansi_parms.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/a.out.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/app/Cursor.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Appearance.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/AppFileInfo.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/AppKit.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/AppleEvents.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Application.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/app/Message.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/app/MessageRunner.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/arpa/inet.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/arpa/nameser.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/array: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/asm/page.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/asm/sigcontext.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/asm/signal.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ASRegistry.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/assert.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/atk/atk.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/atlcom.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/atlconv.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/atlctl.cpp: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/atlctl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ATLCTL.H: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/atlhost.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/atlimpl.cpp: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/atlwin.cpp: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/atomic.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ATSTypes.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ATSUnicode.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Balloons.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/base64.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/base/pblock.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/base/PCR_Base.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/base/session.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/basetyps.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/be/app/Application.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Beep.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/be/kernel/image.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/be/kernel/OS.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/bfd.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Bitmap.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/bitset: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/blapi.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/blapit.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/bsd/libc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/bsd/syscall.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/bstring.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/builtin.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Button.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/byteswap.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cairo-atsui.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cairo-beos.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cairo-directfb.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cairo-ft.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cairo-glitz.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cairo-gobject.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cairo.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cairo-pdf.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cairo-ps.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cairo-qpainter.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cairo-qt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cairo-quartz.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cairo-tee.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cairo-win32.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cairo-xlib.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cairo-xlib-xrender.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/callconv.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Carbon/Carbon.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CarbonEvents.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Carbon.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/c_asm.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cctype: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cderr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cerrno: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/certdb.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cert.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/certt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CFBase.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CFBundle.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CFData.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CFDictionary.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cf.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CFNumber.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CFPlugIn.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CFPreferences.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CFString.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CFURL.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CGAffineTransform.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CheckBox.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ciferfam.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Clipboard.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cmmf.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cmmft.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cmplrs/stsupport.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cms.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cmsreclist.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cmst.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Cocoa/Cocoa.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CodeFragments.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/comdef.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/commctrl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/COMMCTRL.H: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/commdlg.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/compat.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/complex: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/condapi.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ConditionalMacros.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/conio.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/console.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ControlDefinitions.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Controls.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CoreFoundation/CoreFoundation.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CoreServices/CoreServices.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CPalmRec.cpp: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Cpalmrec.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CPCatgry.cpp: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CPDbBMgr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CPString.cpp: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/CPString.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/crtdbg.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/crt_externs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/crypt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cryptohi.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cryptoht.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cstddef: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ctime: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ctype.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/curl/curl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/curl/easy.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/curses.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cxxabi.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/DateTimeUtils.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/dbus/dbus.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ddeml.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Debug.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/dem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/descrip.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Devices.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/dfb_types.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/dfiff.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/dgiff.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Dialogs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/build.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/clock.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/conf.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/debug.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/direct.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/directfb_keyboard.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/directfb_strings.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/hash.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/interface.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/interface_implementation.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/list.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/log.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/memcpy.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/mem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/messages.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/modules.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/serial.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/signals.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/stream.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/system.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/thread.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/trace.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/tree.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/types.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/utf8.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/direct/util.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/dirent.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/DiskInit.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/dlfcn.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/dlgs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/dl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/docobj.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/dos/dosextens.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/dos.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Drag.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/DriverServices.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/DriverSynchronization.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/DropInPanel.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/dvidef.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ecl-exp.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/elf.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/endian.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Entry.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/err.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/errno.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Errors.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Events.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/exception: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/exdisp.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ExDisp.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/exe386.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/extras.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fcntl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/features.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fenv.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ffi.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fibdef.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/File.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/filehdr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/files.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/FindDirectory.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Finder.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/FinderRegistry.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/FixMath.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/float.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fnmatch.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Folders.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fontconfig/fcfreetype.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fontconfig/fontconfig.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Font.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Fonts.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fp.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fpieee.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/frame/log.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/frame/req.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/freetype/freetype.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/freetype/ftadvanc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/freetype/ftbitmap.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/freetype/ftcache.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/freetype/ftfntfmt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/freetype/ftglyph.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/freetype/ftlcdfil.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/freetype/ftoutln.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/freetype/ftsizes.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/freetype/ftsynth.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/freetype/ftxf86.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/freetype.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/freetype/t1tables.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/freetype/ttnameid.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/freetype/tttables.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fribidi/fribidi.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/FSp_fopen.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fstream: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fstream.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ft2build.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ftadvanc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ftbitmap.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ftcache.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ftfntfmt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ftglyph.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ftlcdfil.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ftoutln.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fts.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ftsizes.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ftsynth.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ftxf86.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/arena.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/build.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/call.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/conf.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/fusion.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/fusion_internal.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/hash.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/lock.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/object.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/property.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/protocol.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/reactor.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/ref.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/shmalloc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/shm/pool.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/shm/shm.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/shm/shm_internal.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/types.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/fusion/vector.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gconf/gconf-client.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Gdiplus.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gdk/gdkdirectfb.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gdk/gdk.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gdk/gdkkeysyms.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gdk/gdkprivate.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gdk/gdkwayland.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gdk-pixbuf/gdk-pixbuf.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Gestalt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/getopt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gio/gdesktopappinfo.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gio/gio.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gio/gunixinputstream.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/glibconfig.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/glib.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/glib-object.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/glib-unix.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/glob.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gmodule.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gnome.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gnu/libc-version.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/grp.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gssapi_generic.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gssapi/gssapi_generic.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gssapi/gssapi.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gssapi.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gst/app/gstappsink.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gst/app/gstappsrc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gst/gst.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gst/video/video.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gtk/gtk.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gtk/gtkunixprint.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/hasht.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/HIToolbox/HIToolbox.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/hlink.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ia64/sys/inline.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Icons.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/iconv.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ieeefp.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ifaddrs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/image.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/imagehlp.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/imm.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/initguid.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/initializer_list: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/InterfaceDefs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/InternetConfig.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/IntlResources.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ints.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/intshcut.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/inttypes.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/iodef.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/io.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/IOKit/IOKitLib.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/IOKit/IOMessage.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/IOKit/pwr_mgt/IOPMLib.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/iomanip: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/iostream.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/jar-ds.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/jarfile.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/jar.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/JavaControl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/JavaEmbedding/JavaControl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/JavaVM/jni.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/JManager.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/JNIEnvTests.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/jni.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/JVMManagerTests.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Kerberos/Kerberos.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/kernel/image.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/kernel/OS.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/key.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/keyhi.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/keyt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/keythi.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/kvm.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LAction.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/langinfo.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LApplication.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LArray.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LArrayIterator.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LAttachable.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LAttachment.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LaunchServices.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/lber.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LBroadcaster.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LButton.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/lcache.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LCaption.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LCheckBox.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LCicnButton.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LClipboard.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LCommander.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LComparator.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LControl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ldap.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ldaplog.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ldappr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ldap_ssl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LDataStream.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ldfcn.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LDialogBox.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ldif.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LDocApplication.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LDocument.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LDragAndDrop.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LDragTask.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LEditField.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LEditText.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LEventDispatcher.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LFile.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LFileStream.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LFileTypeList.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LFocusBox.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LGrafPortView.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LHandleStream.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/libavutil/mem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/libavutil/cpu.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/libc_r.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/libelf.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/libelf/libelf.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/libgen.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/libgnome/gnome-url.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/libgnome/libgnome.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/libgnomeui/gnome-icon-lookup.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/libgnomeui/gnome-icon-theme.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/libgnomeui/gnome-ui-init.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/libutil.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/limits.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/link.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/linux/kernel.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/linux/limits.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/linux/rtc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/linux/version.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/List.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Lists.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LListBox.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LListener.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LMenuBar.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LMenu.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LModelDirector.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LModelObject.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LModelProperty.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/loader.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/locale: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/locale.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LOffscreenView.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/logkeys.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/logstrng.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Looper.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LowMem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LPane.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LPeriodical.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LPicture.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LPlaceHolder.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LPrintout.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LProgressBar.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LPushButton.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LRadioGroup.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LRadioGroupView.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LRunArray.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LScroller.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LSharable.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LSingleDoc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LStaticText.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LStdControl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LStream.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LString.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LTabGroup.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LTabGroupView.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LTableArrayStorage.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LTableMonoGeometry.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LTableSingleSelector.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LTableView.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LTextEditView.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LTextTableView.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LUndoer.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LVariableArray.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LView.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/LWindow.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/m68881.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/MacErrors.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/MacHeadersCarbon.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/machine/ansi.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/machine/builtins.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/machine/clock.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/machine/endian.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/machine/frame.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/machine/inline.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/machine/limits.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/machine/signal.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/machine/trap.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mach/mach_host.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mach/mach_init.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mach/mach_interface.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mach/mach_port.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mach-o/dyld.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/MacLocales.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/MacMemory.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/MacTCP.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/MacTypes.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/MacWindows.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/malloc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/malloc_np.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mapicode.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mapidefs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mapiguid.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mapi.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mapitags.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mapiutil.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mapix.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Math64.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/math.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mbstring.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/memory.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/MenuBar.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Menu.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Menus.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Message.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Mime.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/MixedMode.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mlang.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mmsystem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/model.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Movies.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mpw/errno.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mshtmhst.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mshtml.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mswsock.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Multiprocessing.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/mutex.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Navigation.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ncompat.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ncurses.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/netCore.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/netdb.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/net/if.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/netinet/in.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/netinet/in_systm.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/netinet/tcp.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/newexe.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/new.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nl_types.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/NodeInfo.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nspr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssb64.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssb64t.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssbase.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssbaset.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssck.api: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssckbi.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssckepv.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssckft.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssckfwc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssckfw.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssckfwt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssckg.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssckmdt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssckt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nss.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssilckt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssilock.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nsslocks.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssrwlk.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssrwlkt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nssutil.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/nsswitch.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/objbase.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/objidl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Objsafe.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ocsp.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ocspt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ojiapitests.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ole2.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/oleidl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/OpenGL/OpenGL.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/OpenTptInternet.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/OpenTransport.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/OS.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/osreldate.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/OSUtils.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/p12.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/p12plcy.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/p12t.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Packages.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Palettes.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/PALM_CMN.H: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pango/pango-break.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pango/pangofc-decoder.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pango/pangofc-font.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pango/pangofc-fontmap.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pango/pango-fontmap.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pango/pango.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pango/pango-modules.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pango/pango-utils.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pango/pangoxft.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pascal.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Patches.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Path.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pcfs/pc_dir.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Pgenerr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/PGenErr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Ph.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pixman.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pk11func.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pk11pqg.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pk11priv.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pk11pub.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pk11sdr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pkcs11f.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pkcs11.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pkcs11n.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pkcs11p.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pkcs11t.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pkcs11u.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pkcs12.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pkcs12t.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pkcs7t.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/plarena.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/plarenas.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/plbase64.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/plerror.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/plgetopt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/plhash.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/plstr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/PLStringFuncs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/PMApplication.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pmddim.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/poll.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Polygon.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/portable.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/port.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/portreg.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Power.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/PP_ClassHeaders.cp: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/PP_Constants.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/PPCToolbox.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/PP_DebugHeaders.cp: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/PP_KeyCodes.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/PP_Macros.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/PP_Messages.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/PP_Prefix.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/PP_Resources.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/PP_Types.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pratom.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prbit.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prclist.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prcmon.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prcountr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prcpucfg.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prcvar.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prdtoa.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/preenc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prenv.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prerr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prerror.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prinet.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prinit.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prinrval.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Printing.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Print/PMPrintingDialogExtensions.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prio.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pripcsem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/private: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prlink.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prlock.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prlog.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prlong.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prmem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prmon.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prmwait.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prnetdb.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Processes.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/process.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prolock.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/proto/dos.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/proto/exec.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prpdce.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prprf.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prproces.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prrng.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prrwlock.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prshma.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prshm.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prsystem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prthread.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prtime.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prtpool.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prtrace.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prtypes.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/prvrsion.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/psap.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Pt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pthread.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pthread_np.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pulse/pulseaudio.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/pwd.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Python.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/QDOffscreen.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/queue: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Quickdraw.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/QuickDraw.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/QuickTimeComponents.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/quipu/attr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/regex.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Region.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/resolv.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Resources.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Retrace.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/rld_interface.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Roster.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/rpc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/rpcproxy.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/rpc/types.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sane/sane.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sane/sanei.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sane/saneopts.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sanitizer/asan_interface.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sanitizer/common_interface_defs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sanitizer/lsan_interface.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sanitizer/tsan_interface.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sched.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Scrap.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Screen.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Script.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ScrollBar.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secasn1.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secasn1t.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/seccomon.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secder.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secdert.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secdig.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secdigt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secerr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sec.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sechash.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secitem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secmime.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secmod.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secmodt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secoid.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secoidt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secpkcs5.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secpkcs7.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secport.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secrng.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/security.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/secutil.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/semaphore.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/servprov.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/setjmp.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/SFNTLayoutTypes.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/SFNTTypes.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sha1.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/share.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/shellapi.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/shlguid.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/shlobj.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/shsign.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sigcontext.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/signal.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/SimpleGameSound.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/SIOUX.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/size_t.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/smime.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/someincludefile.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/soundcard.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Sound.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/soundtouch/SoundTouchFactory.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/soundtouch/SoundTouch.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/spawn.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sqlite3.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sslerr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ssl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sslproto.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sslt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sstream: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/StandardFile.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/starlet.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stat.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/statreg.cpp: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/statreg.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stdarg.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stdbool.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stddef.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stdint.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stdio.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stdlib.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/storage/FindDirectory.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/StorageKit.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/StringCompare.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/string.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/strings.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/StringView.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stropts.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/strstrea.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/structs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stsdef.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/SupportDefs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/support/String.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/support/SupportDefs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/support/TLS.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/svrcore.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/symconst.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sym.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/synch.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/syncmgr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/atomic_op.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/bitypes.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/byteorder.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/syscall.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/cdefs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/cfgodm.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/elf.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/endian.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/epoll.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/errno.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/eventfd.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/fault.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/fcntl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/file.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/filio.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/frame.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/immu.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/inotify.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/inttypes.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/ioccom.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/ioctl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/ipc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/klog.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/ldr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/link.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/locking.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/syslog.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/lwp.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/machine.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/mman.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/mmu.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/mount.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/mpctl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/msg.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/param.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/pda.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/platform/ppc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/poll.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/ppc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/prctl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/priv.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/procfs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/pstat.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/ptrace.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/queue.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/quota.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/reboot.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/reg.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/regset.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/resource.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/sched.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/select.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/sem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/sendfile.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/shm.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/siginfo.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/signal.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/socket.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/sockio.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/sparc/frame.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/stack.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/statfs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/stat.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/statvfs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/syscall.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/sysctl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/sysinfo.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/sysmacros.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/sysmp.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/syssgi.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/systeminfo.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/system_properties.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/thr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/timeb.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/time.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/times.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/ttycom.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/types.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/ucontext.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/uio.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/un.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/unistd.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/user.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/utsname.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/vfs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/wait.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/t1tables.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/tables.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/TArray.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/TArrayIterator.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/task.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/tchar.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/TCHAR.H: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/termios.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/TextCommon.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/TextEdit.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/TextEncodingConverter.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/TextServices.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/TextUtils.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/TextView.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/th/PCR_Th.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/thread.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/threads.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ThreadManagerTests.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/time.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Timer.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/tlhelp32.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ToolUtils.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/tr1/functional: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/trace.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Traps.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ttnameid.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/tttables.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/typeinfo: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/types.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UAppleEventsMgr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UAttachments.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ucontext.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/uconv.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UCursor.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UDebugging.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UDesktop.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UDrawingState.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UDrawingUtils.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UEnvironment.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UEventMgr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UException.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UExtractFromAEDesc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UGWorld.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UKeyFilters.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ulocks.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ulserrno.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UMemoryMgr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UModalDialogs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UNavServicesDialogs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UnicodeBlockObjects.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UnicodeConverter.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UnicodeUtilities.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/unidef.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/unikbd.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/unistd.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/unix.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/unixio.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/unknwn.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/unwind.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UPrinting.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UQuickTime.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UReanimator.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/URegions.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/URegistrar.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UResourceMgr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/urlhist.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/urlmon.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UScrap.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UScreenPort.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UTCUtils.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UTETextAction.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UTEViewTextAction.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UTextEdit.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UTextTraits.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utilmodt.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utilpars.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utilparst.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utilrename.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utime.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/UWindows.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/values.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/varargs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/vcclr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/View.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Volume.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/wab.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/wait.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/wchar.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/wctype.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/winbase.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/win/compobj.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/windef.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Window.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/windows.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Windows.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/windowsx.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Wininet.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/winnls.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/winperf.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/winreg.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/Winreg.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/winsock2.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/winsock.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/winspool.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/winsvc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/winuser.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/winver.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/wmem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/workbench/startup.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/wtypes.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/wx/image.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/wx/listctrl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/wx/log.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/wx/toolbar.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/wx/wx.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/wx/xrc/xmlres.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/xlocale.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/zmouse.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/vorbis/codec.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/opus/opus.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/opus/opus_multistream.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ogg/ogg.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/vpx/svc_context.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/vpx/vp8.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/vpx/vp8cx.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/vpx/vp8dx.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/vpx/vpx_codec.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/vpx/vpx_decoder.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/vpx/vpx_encoder.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/vpx/vpx_frame_buffer.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/vpx/vpx_image.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/vpx_mem/vpx_mem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/aom/aom_image.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/aom/aomdx.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/aom/aomcx.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/aom/aom_codec.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/aom/aom_decoder.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/aom/aom_encoder.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/execinfo.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android_audio/AudioSystem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/audio_effects/effect_aec.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/audio_effects/effect_ns.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/AudioParameter.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/AudioSystem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/AudioTrack.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/avc_utils.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/binder/Binder.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/binder/BinderService.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/binder/IBinder.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/binder/IInterface.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/binder/IMemory.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/binder/IPCThreadState.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/binder/IPermissionController.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/binder/IServiceManager.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/binder/Parcel.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/binder/ProcessState.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/camera/Camera.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/camera/CameraParameters.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ColorConverter.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cutils/android_reboot.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cutils/atomic.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cutils/compiler.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cutils/log.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cutils/native_handle.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cutils/properties.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/cutils/sockets.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/foundation/ABase.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/foundation/ABitReader.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/foundation/ABuffer.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/foundation/ADebug.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/foundation/AHandler.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/foundation/AHandlerReflector.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/foundation/ALooper.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/foundation/AMessage.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/foundation/AString.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/foundation/base64.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/foundation/hexdump.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gui/BufferQueue.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gui/ConsumerBase.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gui/GraphicBufferAlloc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gui/IConsumerListener.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gui/IGraphicBufferAlloc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gui/IGraphicBufferProducer.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gui/ISurfaceComposerClient.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gui/ISurfaceComposer.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gui/ISurfaceTexture.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gui/SurfaceComposerClient.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gui/Surface.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/gui/SurfaceTextureClient.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/hardware/audio.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/hardware/gralloc.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/hardware/hardware.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/hardware/hwcomposer.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/hardware_legacy/power.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/hardware_legacy/uevent.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/hardware_legacy/vibrator.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/hardware/lights.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/hardware/power.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/HTTPBase.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/linux/android_alarm.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/linux/ashmem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/AudioEffect.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/AudioSystem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/ICrypto.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/IOMX.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/MediaProfiles.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/MediaRecorderBase.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/NdkImage.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/NdkImageReader.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/NdkMediaCodec.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/NdkMediaCrypto.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/NdkMediaDrm.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/NdkMediaError.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/openmax/OMX_Audio.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/AACWriter.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/AMRWriter.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/AudioSource.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/DataSource.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/foundation/ABase.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/foundation/ABitReader.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/foundation/ABuffer.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/foundation/ADebug.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/foundation/AHandler.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/foundation/AHandlerReflector.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/foundation/ALooper.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/foundation/AMessage.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/foundation/AString.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/foundation/base64.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/foundation/hexdump.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/MediaBufferGroup.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/MediaBuffer.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/MediaCodec.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/MediaCodecList.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/MediaCodecSource.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/MediaDefs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/MediaErrors.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/MediaExtractor.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/MediaSource.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/MediaWriter.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/MetaData.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/MPEG2TSWriter.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/MPEG4Writer.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/OMXClient.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/OMXCodec.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/openmax/OMX_Core.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/openmax/OMX_Index.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/openmax/OMX_IVCommon.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/openmax/OMX_Types.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/openmax/OMX_Video.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/media/stagefright/Utils.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/OMX_Component.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/OMX.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/AACWriter.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/AMRWriter.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/AudioSource.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/DataSource.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/foundation/ABase.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/foundation/ABitReader.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/foundation/ABuffer.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/foundation/ADebug.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/foundation/AHandler.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/foundation/AHandlerReflector.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/foundation/ALooper.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/foundation/AMessage.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/foundation/AString.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/foundation/base64.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/foundation/hexdump.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/MediaBufferGroup.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/MediaBuffer.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/MediaCodec.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/MediaDefs.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/MediaErrors.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/MediaExtractor.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/MediaSource.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/MediaWriter.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/MetaData.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/MPEG2TSWriter.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/MPEG4Writer.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/OMXClient.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/OMXCodec.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/openmax/OMX_Component.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/openmax/OMX_Core.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/openmax/OMX_Index.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/openmax/OMX_IVCommon.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/openmax/OMX_Types.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/openmax/OMX_Video.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/stagefright/Utils.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/suspend/autosuspend.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/system/audio.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/system/graphics.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/system/window.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sysutils/NetlinkEvent.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ui/ANativeObjectBase.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ui/egl/android_natives.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ui/Fence.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ui/FramebufferNativeWindow.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ui/GraphicBuffer.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ui/Rect.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/ui/Region.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/BitSet.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/CallStack.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/Errors.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/FileMap.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/KeyedVector.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/List.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/Log.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/Looper.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/PropertyMap.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/RefBase.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/String16.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/String8.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/TextOutput.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/threads.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/Timers.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/Trace.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/TypeHelpers.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/Unicode.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/Vector.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/utils/VectorImpl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/vr/gvr/capi/include/gvr_controller.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/vr/gvr/capi/include/gvr.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/event.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/sys/auxv.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/binder_status.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/window.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/input_transfer_token_jni.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/sensor.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/hardware_buffer_jni.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/file_descriptor_jni.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/looper.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/storage_manager.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/choreographer.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/bitmap.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/surface_texture_jni.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/display_luts.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/surface_control_input_receiver.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/hardware_buffer.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/versioning.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/native_activity.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/NeuralNetworksTypes.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/sharedmem.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/log_macros.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/binder_ibinder.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/crash_detail.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/font.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/thermal.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/input.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/font_matcher.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/obb.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/asset_manager.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/api-level.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/trace.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/native_window_jni.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/surface_control.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/hdr_metadata.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/legacy_termios_inlines.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/log.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/binder_parcel.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/sharedmem_jni.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/binder_parcel_jni.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/surface_control_jni.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/rect.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/fdsan.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/system_health.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/hardware_buffer_aidl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/legacy_unistd_inlines.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/permission_manager.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/NeuralNetworks.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/dlext.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/imagedecoder.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/binder_ibinder_jni.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/native_service.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/asset_manager_jni.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/set_abort_message.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/ndk-version.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/data_space.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/persistable_bundle.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/legacy_threads_inlines.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/native_window_aidl.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/system_fonts.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/native_window.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/sync.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/configuration.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/surface_texture.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/keycodes.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/multinetwork.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
$(TOPOBJDIR)/dist/system_wrappers/android/performance_hint.h: $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.pp
$(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub: /root/fdroid/build/srclib/MozFennec/config/make-system-wrappers.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/config/system-header.sentinel,/root/fdroid/build/srclib/MozFennec/config/make-system-wrappers.py gen_wrappers $(TOPOBJDIR)/config/system-header.sentinel $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.pp $(TOPOBJDIR)/config/$(MDDEPDIR)/system-header.sentinel.stub /root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers new algorithm atomic cassert climits cmath condition_variable cstdarg cstdio cstdlib cstring cwchar deque filesystem functional ios iosfwd iostream istream iterator limits list map memory mutex ostream regex set shared_mutex stack stdexcept string string_view system_error thread tuple type_traits unordered_map unordered_set utility vector xutility A4Stuff.h activscp.h AEDataModel.h AEObjects.h AEPackObject.h AERegistry.h AEUtils.h afxcmn.h afxcoll.h afxcview.h afxdisp.h afxdtctl.h afxext.h afxmt.h afxpriv.h afxtempl.h afxwin.h Aliases.h all.h alloca.h alloc.h alsa/asoundlib.h ansi_parms.h a.out.h app/Cursor.h Appearance.h AppFileInfo.h AppKit.h AppleEvents.h Application.h app/Message.h app/MessageRunner.h arpa/inet.h arpa/nameser.h array asm/page.h asm/sigcontext.h asm/signal.h ASRegistry.h assert.h atk/atk.h atlcom.h atlconv.h atlctl.cpp atlctl.h ATLCTL.H atlhost.h atlimpl.cpp atlwin.cpp atomic.h ATSTypes.h ATSUnicode.h Balloons.h base64.h base/pblock.h base/PCR_Base.h base/session.h basetyps.h be/app/Application.h Beep.h be/kernel/image.h be/kernel/OS.h bfd.h Bitmap.h bitset blapi.h blapit.h bsd/libc.h bsd/syscall.h bstring.h builtin.h Button.h byteswap.h cairo-atsui.h cairo-beos.h cairo-directfb.h cairo-ft.h cairo-glitz.h cairo-gobject.h cairo.h cairo-pdf.h cairo-ps.h cairo-qpainter.h cairo-qt.h cairo-quartz.h cairo-tee.h cairo-win32.h cairo-xlib.h cairo-xlib-xrender.h callconv.h Carbon/Carbon.h CarbonEvents.h Carbon.h c_asm.h cctype cderr.h cerrno certdb.h cert.h certt.h CFBase.h CFBundle.h CFData.h CFDictionary.h cf.h CFNumber.h CFPlugIn.h CFPreferences.h CFString.h CFURL.h CGAffineTransform.h CheckBox.h ciferfam.h Clipboard.h cmmf.h cmmft.h cmplrs/stsupport.h cms.h cmsreclist.h cmst.h Cocoa/Cocoa.h CodeFragments.h comdef.h commctrl.h COMMCTRL.H commdlg.h compat.h complex condapi.h ConditionalMacros.h conio.h console.h ControlDefinitions.h Controls.h CoreFoundation/CoreFoundation.h CoreServices/CoreServices.h CPalmRec.cpp Cpalmrec.h CPCatgry.cpp CPDbBMgr.h CPString.cpp CPString.h crtdbg.h crt_externs.h crypt.h cryptohi.h cryptoht.h cstddef ctime ctype.h curl/curl.h curl/easy.h curses.h cxxabi.h DateTimeUtils.h dbus/dbus.h ddeml.h Debug.h dem.h descrip.h Devices.h dfb_types.h dfiff.h dgiff.h Dialogs.h direct/build.h direct/clock.h direct/conf.h direct/debug.h direct/direct.h directfb_keyboard.h directfb_strings.h direct.h direct/hash.h direct/interface.h direct/interface_implementation.h direct/list.h direct/log.h direct/memcpy.h direct/mem.h direct/messages.h direct/modules.h direct/serial.h direct/signals.h direct/stream.h direct/system.h direct/thread.h direct/trace.h direct/tree.h direct/types.h direct/utf8.h direct/util.h dirent.h DiskInit.h dlfcn.h dlgs.h dl.h docobj.h dos/dosextens.h dos.h Drag.h DriverServices.h DriverSynchronization.h DropInPanel.h dvidef.h ecl-exp.h elf.h endian.h Entry.h err.h errno.h Errors.h Events.h exception exdisp.h ExDisp.h exe386.h extras.h fcntl.h features.h fenv.h ffi.h fibdef.h File.h filehdr.h files.h FindDirectory.h Finder.h FinderRegistry.h FixMath.h float.h fnmatch.h Folders.h fontconfig/fcfreetype.h fontconfig/fontconfig.h Font.h Fonts.h fp.h fpieee.h frame/log.h frame/req.h freetype/freetype.h freetype/ftadvanc.h freetype/ftbitmap.h freetype/ftcache.h freetype/ftfntfmt.h freetype/ftglyph.h freetype/ftlcdfil.h freetype/ftoutln.h freetype/ftsizes.h freetype/ftsynth.h freetype/ftxf86.h freetype.h freetype/t1tables.h freetype/ttnameid.h freetype/tttables.h fribidi/fribidi.h FSp_fopen.h fstream fstream.h ft2build.h ftadvanc.h ftbitmap.h ftcache.h ftfntfmt.h ftglyph.h ftlcdfil.h ftoutln.h fts.h ftsizes.h ftsynth.h ftxf86.h fusion/arena.h fusion/build.h fusion/call.h fusion/conf.h fusion/fusion.h fusion/fusion_internal.h fusion/hash.h fusion/lock.h fusion/object.h fusion/property.h fusion/protocol.h fusion/reactor.h fusion/ref.h fusion/shmalloc.h fusion/shm/pool.h fusion/shm/shm.h fusion/shm/shm_internal.h fusion/types.h fusion/vector.h gconf/gconf-client.h Gdiplus.h gdk/gdkdirectfb.h gdk/gdk.h gdk/gdkkeysyms.h gdk/gdkprivate.h gdk/gdkwayland.h gdk-pixbuf/gdk-pixbuf.h Gestalt.h getopt.h gio/gdesktopappinfo.h gio/gio.h gio/gunixinputstream.h glibconfig.h glib.h glib-object.h glib-unix.h glob.h gmodule.h gnome.h gnu/libc-version.h grp.h gssapi_generic.h gssapi/gssapi_generic.h gssapi/gssapi.h gssapi.h gst/app/gstappsink.h gst/app/gstappsrc.h gst/gst.h gst/video/video.h gtk/gtk.h gtk/gtkunixprint.h hasht.h HIToolbox/HIToolbox.h hlink.h ia64/sys/inline.h Icons.h iconv.h ieeefp.h ifaddrs.h image.h imagehlp.h imm.h initguid.h initializer_list InterfaceDefs.h InternetConfig.h IntlResources.h ints.h intshcut.h inttypes.h iodef.h io.h IOKit/IOKitLib.h IOKit/IOMessage.h IOKit/pwr_mgt/IOPMLib.h iomanip iostream.h jar-ds.h jarfile.h jar.h JavaControl.h JavaEmbedding/JavaControl.h JavaVM/jni.h JManager.h JNIEnvTests.h jni.h JVMManagerTests.h Kerberos/Kerberos.h kernel/image.h kernel/OS.h key.h keyhi.h keyt.h keythi.h kvm.h LAction.h langinfo.h LApplication.h LArray.h LArrayIterator.h LAttachable.h LAttachment.h LaunchServices.h lber.h LBroadcaster.h LButton.h lcache.h LCaption.h LCheckBox.h LCicnButton.h LClipboard.h LCommander.h LComparator.h LControl.h ldap.h ldaplog.h ldappr.h ldap_ssl.h LDataStream.h ldfcn.h LDialogBox.h ldif.h LDocApplication.h LDocument.h LDragAndDrop.h LDragTask.h LEditField.h LEditText.h LEventDispatcher.h LFile.h LFileStream.h LFileTypeList.h LFocusBox.h LGrafPortView.h LHandleStream.h libavutil/mem.h libavutil/cpu.h libc_r.h libelf.h libelf/libelf.h libgen.h libgnome/gnome-url.h libgnome/libgnome.h libgnomeui/gnome-icon-lookup.h libgnomeui/gnome-icon-theme.h libgnomeui/gnome-ui-init.h libutil.h limits.h link.h linux/kernel.h linux/limits.h linux/rtc.h linux/version.h List.h Lists.h LListBox.h LListener.h LMenuBar.h LMenu.h LModelDirector.h LModelObject.h LModelProperty.h loader.h locale locale.h LOffscreenView.h logkeys.h logstrng.h Looper.h LowMem.h LPane.h LPeriodical.h LPicture.h LPlaceHolder.h LPrintout.h LProgressBar.h LPushButton.h LRadioGroup.h LRadioGroupView.h LRunArray.h LScroller.h LSharable.h LSingleDoc.h LStaticText.h LStdControl.h LStream.h LString.h LTabGroup.h LTabGroupView.h LTableArrayStorage.h LTableMonoGeometry.h LTableSingleSelector.h LTableView.h LTextEditView.h LTextTableView.h LUndoer.h LVariableArray.h LView.h LWindow.h m68881.h MacErrors.h MacHeadersCarbon.h machine/ansi.h machine/builtins.h machine/clock.h machine/endian.h machine/frame.h machine/inline.h machine/limits.h machine/signal.h machine/trap.h mach/mach_host.h mach/mach_init.h mach/mach_interface.h mach/mach_port.h mach-o/dyld.h MacLocales.h MacMemory.h MacTCP.h MacTypes.h MacWindows.h malloc.h malloc_np.h mapicode.h mapidefs.h mapiguid.h mapi.h mapitags.h mapiutil.h mapix.h Math64.h math.h mbstring.h mem.h memory.h MenuBar.h Menu.h Menus.h Message.h Mime.h MixedMode.h mlang.h mmsystem.h model.h Movies.h mpw/errno.h mshtmhst.h mshtml.h mswsock.h Multiprocessing.h mutex.h Navigation.h ncompat.h ncurses.h netCore.h netdb.h net/if.h netinet/in.h netinet/in_systm.h netinet/tcp.h newexe.h new.h nl_types.h NodeInfo.h nspr.h nssb64.h nssb64t.h nssbase.h nssbaset.h nssck.api nssckbi.h nssckepv.h nssckft.h nssckfwc.h nssckfw.h nssckfwt.h nssckg.h nssckmdt.h nssckt.h nss.h nssilckt.h nssilock.h nsslocks.h nssrwlk.h nssrwlkt.h nssutil.h nsswitch.h objbase.h objidl.h Objsafe.h ocsp.h ocspt.h ojiapitests.h ole2.h oleidl.h OpenGL/OpenGL.h OpenTptInternet.h OpenTransport.h OS.h osreldate.h OSUtils.h p12.h p12plcy.h p12t.h Packages.h Palettes.h PALM_CMN.H pango/pango-break.h pango/pangofc-decoder.h pango/pangofc-font.h pango/pangofc-fontmap.h pango/pango-fontmap.h pango/pango.h pango/pango-modules.h pango/pango-utils.h pango/pangoxft.h pascal.h Patches.h Path.h pcfs/pc_dir.h Pgenerr.h PGenErr.h Ph.h pixman.h pk11func.h pk11pqg.h pk11priv.h pk11pub.h pk11sdr.h pkcs11f.h pkcs11.h pkcs11n.h pkcs11p.h pkcs11t.h pkcs11u.h pkcs12.h pkcs12t.h pkcs7t.h plarena.h plarenas.h plbase64.h plerror.h plgetopt.h plhash.h plstr.h PLStringFuncs.h PMApplication.h pmddim.h poll.h Polygon.h portable.h port.h portreg.h Power.h PP_ClassHeaders.cp PP_Constants.h PPCToolbox.h PP_DebugHeaders.cp PP_KeyCodes.h PP_Macros.h PP_Messages.h PP_Prefix.h PP_Resources.h PP_Types.h pratom.h prbit.h prclist.h prcmon.h prcountr.h prcpucfg.h prcvar.h prdtoa.h preenc.h prenv.h prerr.h prerror.h prinet.h prinit.h prinrval.h Printing.h Print/PMPrintingDialogExtensions.h prio.h pripcsem.h private prlink.h prlock.h prlog.h prlong.h prmem.h prmon.h prmwait.h prnetdb.h Processes.h process.h prolock.h proto/dos.h proto/exec.h prpdce.h prprf.h prproces.h prrng.h prrwlock.h prshma.h prshm.h prsystem.h prthread.h prtime.h prtpool.h prtrace.h prtypes.h prvrsion.h psap.h Pt.h pthread.h pthread_np.h pulse/pulseaudio.h pwd.h Python.h QDOffscreen.h queue Quickdraw.h QuickDraw.h QuickTimeComponents.h quipu/attr.h regex.h Region.h resolv.h Resources.h Retrace.h rld_interface.h Roster.h rpc.h rpcproxy.h rpc/types.h sane/sane.h sane/sanei.h sane/saneopts.h sanitizer/asan_interface.h sanitizer/common_interface_defs.h sanitizer/lsan_interface.h sanitizer/tsan_interface.h sched.h Scrap.h Screen.h Script.h ScrollBar.h secasn1.h secasn1t.h seccomon.h secder.h secdert.h secdig.h secdigt.h secerr.h sec.h sechash.h secitem.h secmime.h secmod.h secmodt.h secoid.h secoidt.h secpkcs5.h secpkcs7.h secport.h secrng.h security.h secutil.h semaphore.h servprov.h setjmp.h SFNTLayoutTypes.h SFNTTypes.h sha1.h share.h shellapi.h shlguid.h shlobj.h shsign.h sigcontext.h signal.h SimpleGameSound.h SIOUX.h size_t.h smime.h someincludefile.h soundcard.h Sound.h soundtouch/SoundTouchFactory.h soundtouch/SoundTouch.h spawn.h sqlite3.h sslerr.h ssl.h sslproto.h sslt.h sstream StandardFile.h starlet.h stat.h statreg.cpp statreg.h stdarg.h stdbool.h stddef.h stdint.h stdio.h stdlib.h storage/FindDirectory.h StorageKit.h StringCompare.h string.h strings.h StringView.h stropts.h strstrea.h structs.h stsdef.h SupportDefs.h support/String.h support/SupportDefs.h support/TLS.h svrcore.h symconst.h sym.h synch.h syncmgr.h sys/atomic_op.h sys/bitypes.h sys/byteorder.h syscall.h sys/cdefs.h sys/cfgodm.h sys/elf.h sys/endian.h sys/epoll.h sys/errno.h sys/eventfd.h sys/fault.h sys/fcntl.h sys/file.h sys/filio.h sys/frame.h sys/immu.h sys/inotify.h sys/inttypes.h sys/ioccom.h sys/ioctl.h sys/ipc.h sys/klog.h sys/ldr.h sys/link.h sys/locking.h syslog.h sys/lwp.h sys/machine.h sys/mman.h sys/mmu.h sys/mount.h sys/mpctl.h sys/msg.h sys/param.h sys/pda.h sys/platform/ppc.h sys/poll.h sys/ppc.h sys/prctl.h sys/priv.h sys/procfs.h sys/pstat.h sys/ptrace.h sys/queue.h sys/quota.h sys/reboot.h sys/reg.h sys/regset.h sys/resource.h sys/sched.h sys/select.h sys/sem.h sys/sendfile.h sys/shm.h sys/siginfo.h sys/signal.h sys/socket.h sys/sockio.h sys/sparc/frame.h sys/stack.h sys/statfs.h sys/stat.h sys/statvfs.h sys/syscall.h sys/sysctl.h sys/sysinfo.h sys/sysmacros.h sys/sysmp.h sys/syssgi.h sys/systeminfo.h sys/system_properties.h sys/thr.h sys/timeb.h sys/time.h sys/times.h sys/ttycom.h sys/types.h sys/ucontext.h sys/uio.h sys/un.h sys/unistd.h sys/user.h sys/utsname.h sys/vfs.h sys/wait.h t1tables.h tables.h TArray.h TArrayIterator.h task.h tchar.h TCHAR.H termios.h TextCommon.h TextEdit.h TextEncodingConverter.h TextServices.h TextUtils.h TextView.h th/PCR_Th.h thread.h threads.h ThreadManagerTests.h time.h Timer.h tlhelp32.h ToolUtils.h tr1/functional trace.h Traps.h ttnameid.h tttables.h typeinfo types.h UAppleEventsMgr.h UAttachments.h ucontext.h uconv.h UCursor.h UDebugging.h UDesktop.h UDrawingState.h UDrawingUtils.h UEnvironment.h UEventMgr.h UException.h UExtractFromAEDesc.h UGWorld.h UKeyFilters.h ulocks.h ulserrno.h UMemoryMgr.h UModalDialogs.h UNavServicesDialogs.h UnicodeBlockObjects.h UnicodeConverter.h UnicodeUtilities.h unidef.h unikbd.h unistd.h unix.h unixio.h unknwn.h unwind.h UPrinting.h UQuickTime.h UReanimator.h URegions.h URegistrar.h UResourceMgr.h urlhist.h urlmon.h UScrap.h UScreenPort.h UTCUtils.h UTETextAction.h UTEViewTextAction.h UTextEdit.h UTextTraits.h utilmodt.h utilpars.h utilparst.h utilrename.h utime.h UWindows.h values.h varargs.h vcclr.h View.h Volume.h wab.h wait.h wchar.h wctype.h winbase.h win/compobj.h windef.h Window.h windows.h Windows.h windowsx.h Wininet.h winnls.h winperf.h winreg.h Winreg.h winsock2.h winsock.h winspool.h winsvc.h winuser.h winver.h wmem.h workbench/startup.h wtypes.h wx/image.h wx/listctrl.h wx/log.h wx/toolbar.h wx/wx.h wx/xrc/xmlres.h xlocale.h zmouse.h vorbis/codec.h opus/opus.h opus/opus_multistream.h ogg/ogg.h vpx/svc_context.h vpx/vp8.h vpx/vp8cx.h vpx/vp8dx.h vpx/vpx_codec.h vpx/vpx_decoder.h vpx/vpx_encoder.h vpx/vpx_frame_buffer.h vpx/vpx_image.h vpx_mem/vpx_mem.h aom/aom_image.h aom/aomdx.h aom/aomcx.h aom/aom_codec.h aom/aom_decoder.h aom/aom_encoder.h execinfo.h android_audio/AudioSystem.h audio_effects/effect_aec.h audio_effects/effect_ns.h AudioParameter.h AudioSystem.h AudioTrack.h avc_utils.h binder/Binder.h binder/BinderService.h binder/IBinder.h binder/IInterface.h binder/IMemory.h binder/IPCThreadState.h binder/IPermissionController.h binder/IServiceManager.h binder/Parcel.h binder/ProcessState.h camera/Camera.h camera/CameraParameters.h ColorConverter.h cutils/android_reboot.h cutils/atomic.h cutils/compiler.h cutils/log.h cutils/native_handle.h cutils/properties.h cutils/sockets.h foundation/ABase.h foundation/ABitReader.h foundation/ABuffer.h foundation/ADebug.h foundation/AHandler.h foundation/AHandlerReflector.h foundation/ALooper.h foundation/AMessage.h foundation/AString.h foundation/base64.h foundation/hexdump.h gui/BufferQueue.h gui/ConsumerBase.h gui/GraphicBufferAlloc.h gui/IConsumerListener.h gui/IGraphicBufferAlloc.h gui/IGraphicBufferProducer.h gui/ISurfaceComposerClient.h gui/ISurfaceComposer.h gui/ISurfaceTexture.h gui/SurfaceComposerClient.h gui/Surface.h gui/SurfaceTextureClient.h hardware/audio.h hardware/gralloc.h hardware/hardware.h hardware/hwcomposer.h hardware_legacy/power.h hardware_legacy/uevent.h hardware_legacy/vibrator.h hardware/lights.h hardware/power.h HTTPBase.h linux/android_alarm.h linux/ashmem.h media/AudioEffect.h media/AudioSystem.h media/ICrypto.h media/IOMX.h media/MediaProfiles.h media/MediaRecorderBase.h media/NdkImage.h media/NdkImageReader.h media/NdkMediaCodec.h media/NdkMediaCrypto.h media/NdkMediaDrm.h media/NdkMediaError.h media/openmax/OMX_Audio.h media/stagefright/AACWriter.h media/stagefright/AMRWriter.h media/stagefright/AudioSource.h media/stagefright/DataSource.h media/stagefright/foundation/ABase.h media/stagefright/foundation/ABitReader.h media/stagefright/foundation/ABuffer.h media/stagefright/foundation/ADebug.h media/stagefright/foundation/AHandler.h media/stagefright/foundation/AHandlerReflector.h media/stagefright/foundation/ALooper.h media/stagefright/foundation/AMessage.h media/stagefright/foundation/AString.h media/stagefright/foundation/base64.h media/stagefright/foundation/hexdump.h media/stagefright/MediaBufferGroup.h media/stagefright/MediaBuffer.h media/stagefright/MediaCodec.h media/stagefright/MediaCodecList.h media/stagefright/MediaCodecSource.h media/stagefright/MediaDefs.h media/stagefright/MediaErrors.h media/stagefright/MediaExtractor.h media/stagefright/MediaSource.h media/stagefright/MediaWriter.h media/stagefright/MetaData.h media/stagefright/MPEG2TSWriter.h media/stagefright/MPEG4Writer.h media/stagefright/OMXClient.h media/stagefright/OMXCodec.h media/stagefright/openmax/OMX_Core.h media/stagefright/openmax/OMX_Index.h media/stagefright/openmax/OMX_IVCommon.h media/stagefright/openmax/OMX_Types.h media/stagefright/openmax/OMX_Video.h media/stagefright/Utils.h OMX_Component.h OMX.h stagefright/AACWriter.h stagefright/AMRWriter.h stagefright/AudioSource.h stagefright/DataSource.h stagefright/foundation/ABase.h stagefright/foundation/ABitReader.h stagefright/foundation/ABuffer.h stagefright/foundation/ADebug.h stagefright/foundation/AHandler.h stagefright/foundation/AHandlerReflector.h stagefright/foundation/ALooper.h stagefright/foundation/AMessage.h stagefright/foundation/AString.h stagefright/foundation/base64.h stagefright/foundation/hexdump.h stagefright/MediaBufferGroup.h stagefright/MediaBuffer.h stagefright/MediaCodec.h stagefright/MediaDefs.h stagefright/MediaErrors.h stagefright/MediaExtractor.h stagefright/MediaSource.h stagefright/MediaWriter.h stagefright/MetaData.h stagefright/MPEG2TSWriter.h stagefright/MPEG4Writer.h stagefright/OMXClient.h stagefright/OMXCodec.h stagefright/openmax/OMX_Component.h stagefright/openmax/OMX_Core.h stagefright/openmax/OMX_Index.h stagefright/openmax/OMX_IVCommon.h stagefright/openmax/OMX_Types.h stagefright/openmax/OMX_Video.h stagefright/Utils.h suspend/autosuspend.h system/audio.h system/graphics.h system/window.h sysutils/NetlinkEvent.h ui/ANativeObjectBase.h ui/egl/android_natives.h ui/Fence.h ui/FramebufferNativeWindow.h ui/GraphicBuffer.h ui/Rect.h ui/Region.h utils/BitSet.h utils/CallStack.h utils/Errors.h utils/FileMap.h utils/KeyedVector.h utils/List.h utils/Log.h utils/Looper.h utils/PropertyMap.h utils/RefBase.h utils/String16.h utils/String8.h utils/TextOutput.h utils/threads.h utils/Timers.h utils/Trace.h utils/TypeHelpers.h utils/Unicode.h utils/Vector.h utils/VectorImpl.h vr/gvr/capi/include/gvr_controller.h vr/gvr/capi/include/gvr.h sys/event.h sys/auxv.h android/binder_status.h android/window.h android/input_transfer_token_jni.h android/sensor.h android/hardware_buffer_jni.h android/file_descriptor_jni.h android/looper.h android/storage_manager.h android/choreographer.h android/bitmap.h android/surface_texture_jni.h android/display_luts.h android/surface_control_input_receiver.h android/hardware_buffer.h android/versioning.h android/native_activity.h android/NeuralNetworksTypes.h android/sharedmem.h android/log_macros.h android/binder_ibinder.h android/crash_detail.h android/font.h android/thermal.h android/input.h android/font_matcher.h android/obb.h android/asset_manager.h android/api-level.h android/trace.h android/native_window_jni.h android/surface_control.h android/hdr_metadata.h android/legacy_termios_inlines.h android/log.h android/binder_parcel.h android/sharedmem_jni.h android/binder_parcel_jni.h android/surface_control_jni.h android/rect.h android/fdsan.h android/system_health.h android/hardware_buffer_aidl.h android/legacy_unistd_inlines.h android/permission_manager.h android/NeuralNetworks.h android/dlext.h android/imagedecoder.h android/binder_ibinder_jni.h android/native_service.h android/asset_manager_jni.h android/set_abort_message.h android/ndk-version.h android/data_space.h android/persistable_bundle.h android/legacy_threads_inlines.h android/native_window_aidl.h android/system_fonts.h android/native_window.h android/sync.h android/configuration.h android/surface_texture.h android/keycodes.h android/multinetwork.h android/performance_hint.h)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/config/$(MDDEPDIR)/cbindgen-metadata.json.stub
$(TOPOBJDIR)/config/cbindgen-metadata.json: $(TOPOBJDIR)/config/$(MDDEPDIR)/cbindgen-metadata.json.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/config/$(MDDEPDIR)/cbindgen-metadata.json.pp
$(TOPOBJDIR)/config/$(MDDEPDIR)/cbindgen-metadata.json.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/.cargo/config.toml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/config/cbindgen-metadata.json,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate_metadata $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPOBJDIR)/config/$(MDDEPDIR)/cbindgen-metadata.json.pp $(TOPOBJDIR)/config/$(MDDEPDIR)/cbindgen-metadata.json.stub $(TOPOBJDIR)/.cargo/config.toml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/$(MDDEPDIR)/megazord.rsp.stub
$(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/megazord.rsp: $(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/$(MDDEPDIR)/megazord.rsp.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/$(MDDEPDIR)/megazord.rsp.pp
$(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/$(MDDEPDIR)/megazord.rsp.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_archive_symbols.py $(TOPOBJDIR)/aarch64-linux-android/release-megazord/libmegazord.a $(TOPSRCDIR)/toolkit/components/uniffi-bindgen-gecko-js/megazord.symbols
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/megazord.rsp,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_archive_symbols.py main $(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/megazord.rsp $(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/$(MDDEPDIR)/megazord.rsp.pp $(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/$(MDDEPDIR)/megazord.rsp.stub $(TOPOBJDIR)/aarch64-linux-android/release-megazord/libmegazord.a $(TOPSRCDIR)/toolkit/components/uniffi-bindgen-gecko-js/megazord.symbols --format=elf)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/$(MDDEPDIR)/libmegazord.so.symbols.stub
$(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/libmegazord.so.symbols: $(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/$(MDDEPDIR)/libmegazord.so.symbols.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/$(MDDEPDIR)/libmegazord.so.symbols.pp
$(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/$(MDDEPDIR)/libmegazord.so.symbols.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py $(TOPSRCDIR)/toolkit/components/uniffi-bindgen-gecko-js/megazord.symbols
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/libmegazord.so.symbols,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py generate_symbols_file $(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/libmegazord.so.symbols $(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/$(MDDEPDIR)/libmegazord.so.symbols.pp $(TOPOBJDIR)/third_party/application-services/megazords/fenix-dylib/$(MDDEPDIR)/libmegazord.so.symbols.stub $(TOPSRCDIR)/toolkit/components/uniffi-bindgen-gecko-js/megazord.symbols -DNDEBUG=1 -DTRIMMED=1)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/$(MDDEPDIR)/js-confdefs.h.stub
$(TOPOBJDIR)/js/src/js-confdefs.h: $(TOPOBJDIR)/js/src/$(MDDEPDIR)/js-confdefs.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/$(MDDEPDIR)/js-confdefs.h.pp
$(TOPOBJDIR)/js/src/$(MDDEPDIR)/js-confdefs.h.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/process_define_files.py $(TOPSRCDIR)/js/src/js-confdefs.h.in
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/js-confdefs.h,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/process_define_files.py process_define_file $(TOPOBJDIR)/js/src/js-confdefs.h $(TOPOBJDIR)/js/src/$(MDDEPDIR)/js-confdefs.h.pp $(TOPOBJDIR)/js/src/$(MDDEPDIR)/js-confdefs.h.stub $(TOPSRCDIR)/js/src/js-confdefs.h.in)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/$(MDDEPDIR)/js-config.h.stub
$(TOPOBJDIR)/js/src/js-config.h: $(TOPOBJDIR)/js/src/$(MDDEPDIR)/js-config.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/$(MDDEPDIR)/js-config.h.pp
$(TOPOBJDIR)/js/src/$(MDDEPDIR)/js-config.h.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/process_define_files.py $(TOPSRCDIR)/js/src/js-config.h.in
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/js-config.h,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/process_define_files.py process_define_file $(TOPOBJDIR)/js/src/js-config.h $(TOPOBJDIR)/js/src/$(MDDEPDIR)/js-config.h.pp $(TOPOBJDIR)/js/src/$(MDDEPDIR)/js-config.h.stub $(TOPSRCDIR)/js/src/js-config.h.in)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/public/$(MDDEPDIR)/PrefsGenerated.h.stub
$(TOPOBJDIR)/js/public/PrefsGenerated.h: $(TOPOBJDIR)/js/public/$(MDDEPDIR)/PrefsGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/public/$(MDDEPDIR)/PrefsGenerated.h.pp
$(TOPOBJDIR)/js/public/$(MDDEPDIR)/PrefsGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/GeneratePrefs.py $(TOPSRCDIR)/modules/libpref/init/StaticPrefList.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/public/PrefsGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/GeneratePrefs.py generate_prefs_header $(TOPOBJDIR)/js/public/PrefsGenerated.h $(TOPOBJDIR)/js/public/$(MDDEPDIR)/PrefsGenerated.h.pp $(TOPOBJDIR)/js/public/$(MDDEPDIR)/PrefsGenerated.h.stub $(TOPSRCDIR)/modules/libpref/init/StaticPrefList.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/$(MDDEPDIR)/selfhosted.out.h.stub
$(TOPOBJDIR)/js/src/selfhosted.out.h: $(TOPOBJDIR)/js/src/$(MDDEPDIR)/selfhosted.out.h.stub ;
$(TOPOBJDIR)/js/src/selfhosted.js: $(TOPOBJDIR)/js/src/$(MDDEPDIR)/selfhosted.out.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/$(MDDEPDIR)/selfhosted.out.h.pp
$(TOPOBJDIR)/js/src/$(MDDEPDIR)/selfhosted.out.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/builtin/embedjs.py $(TOPSRCDIR)/js/public/friend/ErrorNumbers.msg $(TOPOBJDIR)/mozglue/baseprofiler/public/ProfilingCategoryList.h $(TOPSRCDIR)/js/src/builtin/TypedArrayConstants.h $(TOPSRCDIR)/js/src/builtin/SelfHostingDefines.h $(TOPSRCDIR)/js/src/builtin/Utilities.js $(TOPSRCDIR)/js/src/builtin/Array.js $(TOPSRCDIR)/js/src/builtin/AsyncDisposableStack.js $(TOPSRCDIR)/js/src/builtin/AsyncIteration.js $(TOPSRCDIR)/js/src/builtin/DisposableStack.js $(TOPSRCDIR)/js/src/builtin/Error.js $(TOPSRCDIR)/js/src/builtin/Generator.js $(TOPSRCDIR)/js/src/builtin/Iterator.js $(TOPSRCDIR)/js/src/builtin/Map.js $(TOPSRCDIR)/js/src/builtin/Number.js $(TOPSRCDIR)/js/src/builtin/Object.js $(TOPSRCDIR)/js/src/builtin/Promise.js $(TOPSRCDIR)/js/src/builtin/Reflect.js $(TOPSRCDIR)/js/src/builtin/RegExp.js $(TOPSRCDIR)/js/src/builtin/RegExpGlobalReplaceOpt.h.js $(TOPSRCDIR)/js/src/builtin/RegExpLocalReplaceOpt.h.js $(TOPSRCDIR)/js/src/builtin/String.js $(TOPSRCDIR)/js/src/builtin/Set.js $(TOPSRCDIR)/js/src/builtin/TypedArray.js $(TOPSRCDIR)/js/src/builtin/WeakMap.js $(TOPSRCDIR)/js/src/builtin/WeakSet.js $(TOPSRCDIR)/js/src/builtin/intl/Segmenter.js
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/selfhosted.out.h,/root/fdroid/build/srclib/MozFennec/js/src/builtin/embedjs.py generate_selfhosted $(TOPOBJDIR)/js/src/selfhosted.out.h $(TOPOBJDIR)/js/src/$(MDDEPDIR)/selfhosted.out.h.pp $(TOPOBJDIR)/js/src/$(MDDEPDIR)/selfhosted.out.h.stub $(TOPSRCDIR)/js/public/friend/ErrorNumbers.msg $(TOPOBJDIR)/mozglue/baseprofiler/public/ProfilingCategoryList.h $(TOPSRCDIR)/js/src/builtin/TypedArrayConstants.h $(TOPSRCDIR)/js/src/builtin/SelfHostingDefines.h $(TOPSRCDIR)/js/src/builtin/Utilities.js $(TOPSRCDIR)/js/src/builtin/Array.js $(TOPSRCDIR)/js/src/builtin/AsyncDisposableStack.js $(TOPSRCDIR)/js/src/builtin/AsyncIteration.js $(TOPSRCDIR)/js/src/builtin/DisposableStack.js $(TOPSRCDIR)/js/src/builtin/Error.js $(TOPSRCDIR)/js/src/builtin/Generator.js $(TOPSRCDIR)/js/src/builtin/Iterator.js $(TOPSRCDIR)/js/src/builtin/Map.js $(TOPSRCDIR)/js/src/builtin/Number.js $(TOPSRCDIR)/js/src/builtin/Object.js $(TOPSRCDIR)/js/src/builtin/Promise.js $(TOPSRCDIR)/js/src/builtin/Reflect.js $(TOPSRCDIR)/js/src/builtin/RegExp.js $(TOPSRCDIR)/js/src/builtin/RegExpGlobalReplaceOpt.h.js $(TOPSRCDIR)/js/src/builtin/RegExpLocalReplaceOpt.h.js $(TOPSRCDIR)/js/src/builtin/String.js $(TOPSRCDIR)/js/src/builtin/Set.js $(TOPSRCDIR)/js/src/builtin/TypedArray.js $(TOPSRCDIR)/js/src/builtin/WeakMap.js $(TOPSRCDIR)/js/src/builtin/WeakSet.js $(TOPSRCDIR)/js/src/builtin/intl/Segmenter.js)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/frontend/$(MDDEPDIR)/ReservedWordsGenerated.h.stub
$(TOPOBJDIR)/js/src/frontend/ReservedWordsGenerated.h: $(TOPOBJDIR)/js/src/frontend/$(MDDEPDIR)/ReservedWordsGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/frontend/$(MDDEPDIR)/ReservedWordsGenerated.h.pp
$(TOPOBJDIR)/js/src/frontend/$(MDDEPDIR)/ReservedWordsGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/frontend/GenerateReservedWords.py $(TOPSRCDIR)/js/src/frontend/ReservedWords.h
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/frontend/ReservedWordsGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/frontend/GenerateReservedWords.py main $(TOPOBJDIR)/js/src/frontend/ReservedWordsGenerated.h $(TOPOBJDIR)/js/src/frontend/$(MDDEPDIR)/ReservedWordsGenerated.h.pp $(TOPOBJDIR)/js/src/frontend/$(MDDEPDIR)/ReservedWordsGenerated.h.stub $(TOPSRCDIR)/js/src/frontend/ReservedWords.h)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.h.stub
$(TOPOBJDIR)/js/src/gc/StatsPhasesGenerated.h: $(TOPOBJDIR)/js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.h.pp
$(TOPOBJDIR)/js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/gc/GenerateStatsPhases.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/gc/StatsPhasesGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/gc/GenerateStatsPhases.py generateHeader $(TOPOBJDIR)/js/src/gc/StatsPhasesGenerated.h $(TOPOBJDIR)/js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.h.pp $(TOPOBJDIR)/js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.h.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.inc.stub
$(TOPOBJDIR)/js/src/gc/StatsPhasesGenerated.inc: $(TOPOBJDIR)/js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.inc.pp
$(TOPOBJDIR)/js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.inc.stub: /root/fdroid/build/srclib/MozFennec/js/src/gc/GenerateStatsPhases.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/gc/StatsPhasesGenerated.inc,/root/fdroid/build/srclib/MozFennec/js/src/gc/GenerateStatsPhases.py generateCpp $(TOPOBJDIR)/js/src/gc/StatsPhasesGenerated.inc $(TOPOBJDIR)/js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.inc.pp $(TOPOBJDIR)/js/src/gc/$(MDDEPDIR)/StatsPhasesGenerated.inc.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/ABIFunctionTypeGenerated.h.stub
$(TOPOBJDIR)/js/src/jit/ABIFunctionTypeGenerated.h: $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/ABIFunctionTypeGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/ABIFunctionTypeGenerated.h.pp
$(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/ABIFunctionTypeGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateABIFunctionType.py $(TOPSRCDIR)/js/src/jit/ABIFunctionType.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/jit/ABIFunctionTypeGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateABIFunctionType.py main $(TOPOBJDIR)/js/src/jit/ABIFunctionTypeGenerated.h $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/ABIFunctionTypeGenerated.h.pp $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/ABIFunctionTypeGenerated.h.stub $(TOPSRCDIR)/js/src/jit/ABIFunctionType.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/MIROpsGenerated.h.stub
$(TOPOBJDIR)/js/src/jit/MIROpsGenerated.h: $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/MIROpsGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/MIROpsGenerated.h.pp
$(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/MIROpsGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateMIRFiles.py $(TOPSRCDIR)/js/src/jit/MIROps.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/jit/MIROpsGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateMIRFiles.py generate_mir_header $(TOPOBJDIR)/js/src/jit/MIROpsGenerated.h $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/MIROpsGenerated.h.pp $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/MIROpsGenerated.h.stub $(TOPSRCDIR)/js/src/jit/MIROps.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/LIROpsGenerated.h.stub
$(TOPOBJDIR)/js/src/jit/LIROpsGenerated.h: $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/LIROpsGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/LIROpsGenerated.h.pp
$(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/LIROpsGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateLIRFiles.py $(TOPSRCDIR)/js/src/jit/LIROps.yaml $(TOPSRCDIR)/js/src/jit/MIROps.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/jit/LIROpsGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateLIRFiles.py generate_lir_header $(TOPOBJDIR)/js/src/jit/LIROpsGenerated.h $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/LIROpsGenerated.h.pp $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/LIROpsGenerated.h.stub $(TOPSRCDIR)/js/src/jit/LIROps.yaml $(TOPSRCDIR)/js/src/jit/MIROps.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/CacheIROpsGenerated.h.stub
$(TOPOBJDIR)/js/src/jit/CacheIROpsGenerated.h: $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/CacheIROpsGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/CacheIROpsGenerated.h.pp
$(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/CacheIROpsGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateCacheIRFiles.py $(TOPSRCDIR)/js/src/jit/CacheIROps.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/jit/CacheIROpsGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateCacheIRFiles.py generate_cacheirops_header $(TOPOBJDIR)/js/src/jit/CacheIROpsGenerated.h $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/CacheIROpsGenerated.h.pp $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/CacheIROpsGenerated.h.stub $(TOPSRCDIR)/js/src/jit/CacheIROps.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/AtomicOperationsGenerated.h.stub
$(TOPOBJDIR)/js/src/jit/AtomicOperationsGenerated.h: $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/AtomicOperationsGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/AtomicOperationsGenerated.h.pp
$(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/AtomicOperationsGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateAtomicOperations.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/jit/AtomicOperationsGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/jit/GenerateAtomicOperations.py generate_atomics_header $(TOPOBJDIR)/js/src/jit/AtomicOperationsGenerated.h $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/AtomicOperationsGenerated.h.pp $(TOPOBJDIR)/js/src/jit/$(MDDEPDIR)/AtomicOperationsGenerated.h.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/wasm/$(MDDEPDIR)/WasmBuiltinModuleGenerated.h.stub
$(TOPOBJDIR)/js/src/wasm/WasmBuiltinModuleGenerated.h: $(TOPOBJDIR)/js/src/wasm/$(MDDEPDIR)/WasmBuiltinModuleGenerated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/wasm/$(MDDEPDIR)/WasmBuiltinModuleGenerated.h.pp
$(TOPOBJDIR)/js/src/wasm/$(MDDEPDIR)/WasmBuiltinModuleGenerated.h.stub: /root/fdroid/build/srclib/MozFennec/js/src/wasm/GenerateBuiltinModules.py $(TOPSRCDIR)/js/src/wasm/WasmBuiltinModule.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/wasm/WasmBuiltinModuleGenerated.h,/root/fdroid/build/srclib/MozFennec/js/src/wasm/GenerateBuiltinModules.py main $(TOPOBJDIR)/js/src/wasm/WasmBuiltinModuleGenerated.h $(TOPOBJDIR)/js/src/wasm/$(MDDEPDIR)/WasmBuiltinModuleGenerated.h.pp $(TOPOBJDIR)/js/src/wasm/$(MDDEPDIR)/WasmBuiltinModuleGenerated.h.stub $(TOPSRCDIR)/js/src/wasm/WasmBuiltinModule.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/builtin/normalizer_glue/$(MDDEPDIR)/normalizer_glue.h.stub
$(TOPOBJDIR)/js/src/builtin/normalizer_glue/normalizer_glue.h: $(TOPOBJDIR)/js/src/builtin/normalizer_glue/$(MDDEPDIR)/normalizer_glue.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/builtin/normalizer_glue/$(MDDEPDIR)/normalizer_glue.h.pp
$(TOPOBJDIR)/js/src/builtin/normalizer_glue/$(MDDEPDIR)/normalizer_glue.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/js/src/builtin/normalizer_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/builtin/normalizer_glue/normalizer_glue.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/js/src/builtin/normalizer_glue/normalizer_glue.h $(TOPOBJDIR)/js/src/builtin/normalizer_glue/$(MDDEPDIR)/normalizer_glue.h.pp $(TOPOBJDIR)/js/src/builtin/normalizer_glue/$(MDDEPDIR)/normalizer_glue.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/js/src/builtin/normalizer_glue)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/builtin/intl/collator_glue/$(MDDEPDIR)/collator_glue.h.stub
$(TOPOBJDIR)/js/src/builtin/intl/collator_glue/collator_glue.h: $(TOPOBJDIR)/js/src/builtin/intl/collator_glue/$(MDDEPDIR)/collator_glue.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/builtin/intl/collator_glue/$(MDDEPDIR)/collator_glue.h.pp
$(TOPOBJDIR)/js/src/builtin/intl/collator_glue/$(MDDEPDIR)/collator_glue.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/js/src/builtin/intl/collator_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/builtin/intl/collator_glue/collator_glue.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/js/src/builtin/intl/collator_glue/collator_glue.h $(TOPOBJDIR)/js/src/builtin/intl/collator_glue/$(MDDEPDIR)/collator_glue.h.pp $(TOPOBJDIR)/js/src/builtin/intl/collator_glue/$(MDDEPDIR)/collator_glue.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/js/src/builtin/intl/collator_glue)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/builtin/intl/glue/$(MDDEPDIR)/Locale.h.stub
$(TOPOBJDIR)/js/src/builtin/intl/glue/Locale.h: $(TOPOBJDIR)/js/src/builtin/intl/glue/$(MDDEPDIR)/Locale.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/builtin/intl/glue/$(MDDEPDIR)/Locale.h.pp
$(TOPOBJDIR)/js/src/builtin/intl/glue/$(MDDEPDIR)/Locale.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/js/src/builtin/intl/locale_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/builtin/intl/glue/Locale.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/js/src/builtin/intl/glue/Locale.h $(TOPOBJDIR)/js/src/builtin/intl/glue/$(MDDEPDIR)/Locale.h.pp $(TOPOBJDIR)/js/src/builtin/intl/glue/$(MDDEPDIR)/Locale.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/js/src/builtin/intl/locale_glue)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/irregexp/properties_glue/$(MDDEPDIR)/properties_glue.h.stub
$(TOPOBJDIR)/js/src/irregexp/properties_glue/properties_glue.h: $(TOPOBJDIR)/js/src/irregexp/properties_glue/$(MDDEPDIR)/properties_glue.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/irregexp/properties_glue/$(MDDEPDIR)/properties_glue.h.pp
$(TOPOBJDIR)/js/src/irregexp/properties_glue/$(MDDEPDIR)/properties_glue.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/js/src/irregexp/properties_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/irregexp/properties_glue/properties_glue.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/js/src/irregexp/properties_glue/properties_glue.h $(TOPOBJDIR)/js/src/irregexp/properties_glue/$(MDDEPDIR)/properties_glue.h.pp $(TOPOBJDIR)/js/src/irregexp/properties_glue/$(MDDEPDIR)/properties_glue.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/js/src/irregexp/properties_glue)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mozglue/baseprofiler/public/$(MDDEPDIR)/ProfilingCategoryList.h.stub
$(TOPOBJDIR)/mozglue/baseprofiler/public/ProfilingCategoryList.h: $(TOPOBJDIR)/mozglue/baseprofiler/public/$(MDDEPDIR)/ProfilingCategoryList.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mozglue/baseprofiler/public/$(MDDEPDIR)/ProfilingCategoryList.h.pp
$(TOPOBJDIR)/mozglue/baseprofiler/public/$(MDDEPDIR)/ProfilingCategoryList.h.stub: /root/fdroid/build/srclib/MozFennec/mozglue/baseprofiler/build/generate_profiling_categories.py $(TOPSRCDIR)/mozglue/baseprofiler/build/profiling_categories.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mozglue/baseprofiler/public/ProfilingCategoryList.h,/root/fdroid/build/srclib/MozFennec/mozglue/baseprofiler/build/generate_profiling_categories.py generate_macro_header $(TOPOBJDIR)/mozglue/baseprofiler/public/ProfilingCategoryList.h $(TOPOBJDIR)/mozglue/baseprofiler/public/$(MDDEPDIR)/ProfilingCategoryList.h.pp $(TOPOBJDIR)/mozglue/baseprofiler/public/$(MDDEPDIR)/ProfilingCategoryList.h.stub $(TOPSRCDIR)/mozglue/baseprofiler/build/profiling_categories.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/config/external/icu/data/$(MDDEPDIR)/icu_data_hashed.S.stub
$(TOPOBJDIR)/config/external/icu/data/icu_data_hashed.S: $(TOPOBJDIR)/config/external/icu/data/$(MDDEPDIR)/icu_data_hashed.S.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/config/external/icu/data/$(MDDEPDIR)/icu_data_hashed.S.pp
$(TOPOBJDIR)/config/external/icu/data/$(MDDEPDIR)/icu_data_hashed.S.stub: /root/fdroid/build/srclib/MozFennec/config/external/icu/data/icu_data_hash.py $(TOPSRCDIR)/config/external/icu/data/icudt78l.dat $(TOPSRCDIR)/config/external/icu/data/icu_data.S
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/config/external/icu/data/icu_data_hashed.S,/root/fdroid/build/srclib/MozFennec/config/external/icu/data/icu_data_hash.py main $(TOPOBJDIR)/config/external/icu/data/icu_data_hashed.S $(TOPOBJDIR)/config/external/icu/data/$(MDDEPDIR)/icu_data_hashed.S.pp $(TOPOBJDIR)/config/external/icu/data/$(MDDEPDIR)/icu_data_hashed.S.stub $(TOPSRCDIR)/config/external/icu/data/icudt78l.dat $(TOPSRCDIR)/config/external/icu/data/icu_data.S)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/ctypes/libffi/$(MDDEPDIR)/fficonfig.h.stub
$(TOPOBJDIR)/js/src/ctypes/libffi/fficonfig.h: $(TOPOBJDIR)/js/src/ctypes/libffi/$(MDDEPDIR)/fficonfig.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/ctypes/libffi/$(MDDEPDIR)/fficonfig.h.pp
$(TOPOBJDIR)/js/src/ctypes/libffi/$(MDDEPDIR)/fficonfig.h.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/process_define_files.py $(TOPSRCDIR)/js/src/ctypes/libffi/fficonfig.h.in
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/ctypes/libffi/fficonfig.h,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/process_define_files.py process_define_file $(TOPOBJDIR)/js/src/ctypes/libffi/fficonfig.h $(TOPOBJDIR)/js/src/ctypes/libffi/$(MDDEPDIR)/fficonfig.h.pp $(TOPOBJDIR)/js/src/ctypes/libffi/$(MDDEPDIR)/fficonfig.h.stub $(TOPSRCDIR)/js/src/ctypes/libffi/fficonfig.h.in)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/js/src/ctypes/libffi/include/$(MDDEPDIR)/ffi.h.stub
$(TOPOBJDIR)/js/src/ctypes/libffi/include/ffi.h: $(TOPOBJDIR)/js/src/ctypes/libffi/include/$(MDDEPDIR)/ffi.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/js/src/ctypes/libffi/include/$(MDDEPDIR)/ffi.h.pp
$(TOPOBJDIR)/js/src/ctypes/libffi/include/$(MDDEPDIR)/ffi.h.stub: /root/fdroid/build/srclib/MozFennec/config/external/ffi/subst_header.py $(TOPSRCDIR)/js/src/ctypes/libffi/include/ffi.h.in
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/js/src/ctypes/libffi/include/ffi.h,/root/fdroid/build/srclib/MozFennec/config/external/ffi/subst_header.py main $(TOPOBJDIR)/js/src/ctypes/libffi/include/ffi.h $(TOPOBJDIR)/js/src/ctypes/libffi/include/$(MDDEPDIR)/ffi.h.pp $(TOPOBJDIR)/js/src/ctypes/libffi/include/$(MDDEPDIR)/ffi.h.stub $(TOPSRCDIR)/js/src/ctypes/libffi/include/ffi.h.in)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/config/external/gkcodecs/$(MDDEPDIR)/libgkcodecs.so.symbols.stub
$(TOPOBJDIR)/config/external/gkcodecs/libgkcodecs.so.symbols: $(TOPOBJDIR)/config/external/gkcodecs/$(MDDEPDIR)/libgkcodecs.so.symbols.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/config/external/gkcodecs/$(MDDEPDIR)/libgkcodecs.so.symbols.pp
$(TOPOBJDIR)/config/external/gkcodecs/$(MDDEPDIR)/libgkcodecs.so.symbols.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py $(TOPSRCDIR)/config/external/gkcodecs/gkcodecs.symbols
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/config/external/gkcodecs/libgkcodecs.so.symbols,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py generate_symbols_file $(TOPOBJDIR)/config/external/gkcodecs/libgkcodecs.so.symbols $(TOPOBJDIR)/config/external/gkcodecs/$(MDDEPDIR)/libgkcodecs.so.symbols.pp $(TOPOBJDIR)/config/external/gkcodecs/$(MDDEPDIR)/libgkcodecs.so.symbols.stub $(TOPSRCDIR)/config/external/gkcodecs/gkcodecs.symbols -DNDEBUG=1 -DTRIMMED=1)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/config/external/wasm2c_sandbox_compiler/wabt/$(MDDEPDIR)/config.h.stub
$(TOPOBJDIR)/config/external/wasm2c_sandbox_compiler/wabt/config.h: $(TOPOBJDIR)/config/external/wasm2c_sandbox_compiler/wabt/$(MDDEPDIR)/config.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/config/external/wasm2c_sandbox_compiler/wabt/$(MDDEPDIR)/config.h.pp
$(TOPOBJDIR)/config/external/wasm2c_sandbox_compiler/wabt/$(MDDEPDIR)/config.h.stub: /root/fdroid/build/srclib/MozFennec/config/external/wasm2c_sandbox_compiler/preprocess_wasm2c_config.py $(TOPSRCDIR)/third_party/wasm2c/src/config.h.in
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/config/external/wasm2c_sandbox_compiler/wabt/config.h,/root/fdroid/build/srclib/MozFennec/config/external/wasm2c_sandbox_compiler/preprocess_wasm2c_config.py generate_config $(TOPOBJDIR)/config/external/wasm2c_sandbox_compiler/wabt/config.h $(TOPOBJDIR)/config/external/wasm2c_sandbox_compiler/wabt/$(MDDEPDIR)/config.h.pp $(TOPOBJDIR)/config/external/wasm2c_sandbox_compiler/wabt/$(MDDEPDIR)/config.h.stub $(TOPSRCDIR)/third_party/wasm2c/src/config.h.in)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_cdef_apply_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/16bd_cdef_apply_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_cdef_apply_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_cdef_apply_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_cdef_apply_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/cdef_apply_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/16bd_cdef_apply_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/16bd_cdef_apply_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_cdef_apply_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_cdef_apply_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/cdef_apply_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_cdef_apply_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/8bd_cdef_apply_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_cdef_apply_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_cdef_apply_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_cdef_apply_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/cdef_apply_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/8bd_cdef_apply_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/8bd_cdef_apply_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_cdef_apply_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_cdef_apply_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/cdef_apply_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_cdef_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/16bd_cdef_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_cdef_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_cdef_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_cdef_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/cdef_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/16bd_cdef_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/16bd_cdef_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_cdef_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_cdef_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/cdef_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_cdef_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/8bd_cdef_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_cdef_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_cdef_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_cdef_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/cdef_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/8bd_cdef_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/8bd_cdef_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_cdef_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_cdef_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/cdef_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_fg_apply_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/16bd_fg_apply_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_fg_apply_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_fg_apply_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_fg_apply_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/fg_apply_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/16bd_fg_apply_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/16bd_fg_apply_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_fg_apply_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_fg_apply_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/fg_apply_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_fg_apply_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/8bd_fg_apply_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_fg_apply_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_fg_apply_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_fg_apply_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/fg_apply_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/8bd_fg_apply_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/8bd_fg_apply_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_fg_apply_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_fg_apply_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/fg_apply_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_filmgrain_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/16bd_filmgrain_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_filmgrain_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_filmgrain_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_filmgrain_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/filmgrain_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/16bd_filmgrain_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/16bd_filmgrain_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_filmgrain_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_filmgrain_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/filmgrain_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_filmgrain_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/8bd_filmgrain_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_filmgrain_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_filmgrain_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_filmgrain_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/filmgrain_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/8bd_filmgrain_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/8bd_filmgrain_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_filmgrain_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_filmgrain_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/filmgrain_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_ipred_prepare_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/16bd_ipred_prepare_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_ipred_prepare_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_ipred_prepare_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_ipred_prepare_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/ipred_prepare_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/16bd_ipred_prepare_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/16bd_ipred_prepare_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_ipred_prepare_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_ipred_prepare_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/ipred_prepare_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_ipred_prepare_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/8bd_ipred_prepare_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_ipred_prepare_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_ipred_prepare_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_ipred_prepare_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/ipred_prepare_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/8bd_ipred_prepare_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/8bd_ipred_prepare_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_ipred_prepare_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_ipred_prepare_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/ipred_prepare_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_ipred_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/16bd_ipred_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_ipred_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_ipred_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_ipred_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/ipred_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/16bd_ipred_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/16bd_ipred_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_ipred_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_ipred_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/ipred_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_ipred_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/8bd_ipred_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_ipred_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_ipred_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_ipred_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/ipred_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/8bd_ipred_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/8bd_ipred_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_ipred_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_ipred_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/ipred_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_itx_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/16bd_itx_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_itx_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_itx_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_itx_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/itx_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/16bd_itx_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/16bd_itx_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_itx_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_itx_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/itx_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_itx_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/8bd_itx_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_itx_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_itx_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_itx_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/itx_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/8bd_itx_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/8bd_itx_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_itx_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_itx_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/itx_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_lf_apply_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/16bd_lf_apply_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_lf_apply_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_lf_apply_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_lf_apply_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/lf_apply_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/16bd_lf_apply_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/16bd_lf_apply_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_lf_apply_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_lf_apply_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/lf_apply_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_lf_apply_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/8bd_lf_apply_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_lf_apply_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_lf_apply_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_lf_apply_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/lf_apply_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/8bd_lf_apply_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/8bd_lf_apply_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_lf_apply_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_lf_apply_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/lf_apply_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_loopfilter_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/16bd_loopfilter_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_loopfilter_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_loopfilter_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_loopfilter_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/loopfilter_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/16bd_loopfilter_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/16bd_loopfilter_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_loopfilter_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_loopfilter_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/loopfilter_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_loopfilter_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/8bd_loopfilter_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_loopfilter_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_loopfilter_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_loopfilter_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/loopfilter_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/8bd_loopfilter_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/8bd_loopfilter_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_loopfilter_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_loopfilter_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/loopfilter_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_looprestoration_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/16bd_looprestoration_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_looprestoration_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_looprestoration_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_looprestoration_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/looprestoration_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/16bd_looprestoration_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/16bd_looprestoration_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_looprestoration_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_looprestoration_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/looprestoration_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_looprestoration_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/8bd_looprestoration_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_looprestoration_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_looprestoration_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_looprestoration_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/looprestoration_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/8bd_looprestoration_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/8bd_looprestoration_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_looprestoration_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_looprestoration_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/looprestoration_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_lr_apply_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/16bd_lr_apply_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_lr_apply_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_lr_apply_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_lr_apply_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/lr_apply_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/16bd_lr_apply_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/16bd_lr_apply_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_lr_apply_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_lr_apply_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/lr_apply_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_lr_apply_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/8bd_lr_apply_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_lr_apply_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_lr_apply_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_lr_apply_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/lr_apply_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/8bd_lr_apply_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/8bd_lr_apply_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_lr_apply_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_lr_apply_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/lr_apply_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_mc_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/16bd_mc_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_mc_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_mc_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_mc_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/mc_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/16bd_mc_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/16bd_mc_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_mc_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_mc_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/mc_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_mc_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/8bd_mc_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_mc_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_mc_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_mc_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/mc_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/8bd_mc_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/8bd_mc_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_mc_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_mc_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/mc_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_recon_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/16bd_recon_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_recon_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_recon_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_recon_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/recon_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/16bd_recon_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/16bd_recon_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_recon_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/16bd_recon_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/recon_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_recon_tmpl.c.stub
$(TOPOBJDIR)/media/libdav1d/8bd_recon_tmpl.c: $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_recon_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_recon_tmpl.c.pp
$(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_recon_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(TOPSRCDIR)/third_party/dav1d/src/recon_tmpl.c
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libdav1d/8bd_recon_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define $(TOPOBJDIR)/media/libdav1d/8bd_recon_tmpl.c $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_recon_tmpl.c.pp $(TOPOBJDIR)/media/libdav1d/$(MDDEPDIR)/8bd_recon_tmpl.c.stub $(TOPSRCDIR)/third_party/dav1d/src/recon_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/ffvpx/libavutil/$(MDDEPDIR)/libmozavutil.so.symbols.stub
$(TOPOBJDIR)/media/ffvpx/libavutil/libmozavutil.so.symbols: $(TOPOBJDIR)/media/ffvpx/libavutil/$(MDDEPDIR)/libmozavutil.so.symbols.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/ffvpx/libavutil/$(MDDEPDIR)/libmozavutil.so.symbols.pp
$(TOPOBJDIR)/media/ffvpx/libavutil/$(MDDEPDIR)/libmozavutil.so.symbols.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py $(TOPSRCDIR)/media/ffvpx/libavutil/avutil.symbols
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/ffvpx/libavutil/libmozavutil.so.symbols,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py generate_symbols_file $(TOPOBJDIR)/media/ffvpx/libavutil/libmozavutil.so.symbols $(TOPOBJDIR)/media/ffvpx/libavutil/$(MDDEPDIR)/libmozavutil.so.symbols.pp $(TOPOBJDIR)/media/ffvpx/libavutil/$(MDDEPDIR)/libmozavutil.so.symbols.stub $(TOPSRCDIR)/media/ffvpx/libavutil/avutil.symbols -DNDEBUG=1 -DTRIMMED=1 -DHAVE_AV_CONFIG_H)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/ffvpx/libavcodec/$(MDDEPDIR)/libmozavcodec.so.symbols.stub
$(TOPOBJDIR)/media/ffvpx/libavcodec/libmozavcodec.so.symbols: $(TOPOBJDIR)/media/ffvpx/libavcodec/$(MDDEPDIR)/libmozavcodec.so.symbols.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/ffvpx/libavcodec/$(MDDEPDIR)/libmozavcodec.so.symbols.pp
$(TOPOBJDIR)/media/ffvpx/libavcodec/$(MDDEPDIR)/libmozavcodec.so.symbols.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py $(TOPSRCDIR)/media/ffvpx/libavcodec/avcodec.symbols
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/ffvpx/libavcodec/libmozavcodec.so.symbols,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py generate_symbols_file $(TOPOBJDIR)/media/ffvpx/libavcodec/libmozavcodec.so.symbols $(TOPOBJDIR)/media/ffvpx/libavcodec/$(MDDEPDIR)/libmozavcodec.so.symbols.pp $(TOPOBJDIR)/media/ffvpx/libavcodec/$(MDDEPDIR)/libmozavcodec.so.symbols.stub $(TOPSRCDIR)/media/ffvpx/libavcodec/avcodec.symbols -DNDEBUG=1 -DTRIMMED=1 -DHAVE_AV_CONFIG_H)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/libsoundtouch/src/$(MDDEPDIR)/rlboxsoundtouch.wasm.c.stub
$(TOPOBJDIR)/media/libsoundtouch/src/rlboxsoundtouch.wasm.c: $(TOPOBJDIR)/media/libsoundtouch/src/$(MDDEPDIR)/rlboxsoundtouch.wasm.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/libsoundtouch/src/$(MDDEPDIR)/rlboxsoundtouch.wasm.c.pp
$(TOPOBJDIR)/media/libsoundtouch/src/$(MDDEPDIR)/rlboxsoundtouch.wasm.c.stub: /root/fdroid/build/srclib/MozFennec/config/wasm2c.py $(TOPOBJDIR)/dist/host/bin/wasm2c $(TOPOBJDIR)/media/libsoundtouch/src/rlboxsoundtouch.wasm
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/libsoundtouch/src/rlboxsoundtouch.wasm.c,/root/fdroid/build/srclib/MozFennec/config/wasm2c.py wasm2c $(TOPOBJDIR)/media/libsoundtouch/src/rlboxsoundtouch.wasm.c $(TOPOBJDIR)/media/libsoundtouch/src/$(MDDEPDIR)/rlboxsoundtouch.wasm.c.pp $(TOPOBJDIR)/media/libsoundtouch/src/$(MDDEPDIR)/rlboxsoundtouch.wasm.c.stub $(TOPOBJDIR)/dist/host/bin/wasm2c $(TOPOBJDIR)/media/libsoundtouch/src/rlboxsoundtouch.wasm)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/media/mp4parse-rust/$(MDDEPDIR)/mp4parse_ffi_generated.h.stub
$(TOPOBJDIR)/media/mp4parse-rust/mp4parse_ffi_generated.h: $(TOPOBJDIR)/media/mp4parse-rust/$(MDDEPDIR)/mp4parse_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/media/mp4parse-rust/$(MDDEPDIR)/mp4parse_ffi_generated.h.pp
$(TOPOBJDIR)/media/mp4parse-rust/$(MDDEPDIR)/mp4parse_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/third_party/rust/mp4parse_capi
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/media/mp4parse-rust/mp4parse_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/media/mp4parse-rust/mp4parse_ffi_generated.h $(TOPOBJDIR)/media/mp4parse-rust/$(MDDEPDIR)/mp4parse_ffi_generated.h.pp $(TOPOBJDIR)/media/mp4parse-rust/$(MDDEPDIR)/mp4parse_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/third_party/rust/mp4parse_capi)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/$(MDDEPDIR)/libnss3.so.symbols.stub
$(TOPOBJDIR)/security/libnss3.so.symbols: $(TOPOBJDIR)/security/$(MDDEPDIR)/libnss3.so.symbols.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/$(MDDEPDIR)/libnss3.so.symbols.pp
$(TOPOBJDIR)/security/$(MDDEPDIR)/libnss3.so.symbols.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py $(TOPSRCDIR)/security/nss.symbols
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/libnss3.so.symbols,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py generate_symbols_file $(TOPOBJDIR)/security/libnss3.so.symbols $(TOPOBJDIR)/security/$(MDDEPDIR)/libnss3.so.symbols.pp $(TOPOBJDIR)/security/$(MDDEPDIR)/libnss3.so.symbols.stub $(TOPSRCDIR)/security/nss.symbols -DNDEBUG=1 -DTRIMMED=1)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/lockstore/$(MDDEPDIR)/lockstore_ffi_generated.h.stub
$(TOPOBJDIR)/security/lockstore/lockstore_ffi_generated.h: $(TOPOBJDIR)/security/lockstore/$(MDDEPDIR)/lockstore_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/lockstore/$(MDDEPDIR)/lockstore_ffi_generated.h.pp
$(TOPOBJDIR)/security/lockstore/$(MDDEPDIR)/lockstore_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/security/lockstore/lockstore_ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/lockstore/lockstore_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/security/lockstore/lockstore_ffi_generated.h $(TOPOBJDIR)/security/lockstore/$(MDDEPDIR)/lockstore_ffi_generated.h.pp $(TOPOBJDIR)/security/lockstore/$(MDDEPDIR)/lockstore_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/security/lockstore/lockstore_ffi)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/mls/$(MDDEPDIR)/mls_gk_ffi_generated.h.stub
$(TOPOBJDIR)/security/mls/mls_gk_ffi_generated.h: $(TOPOBJDIR)/security/mls/$(MDDEPDIR)/mls_gk_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/mls/$(MDDEPDIR)/mls_gk_ffi_generated.h.pp
$(TOPOBJDIR)/security/mls/$(MDDEPDIR)/mls_gk_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/security/mls/mls_gk
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/mls/mls_gk_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/security/mls/mls_gk_ffi_generated.h $(TOPOBJDIR)/security/mls/$(MDDEPDIR)/mls_gk_ffi_generated.h.pp $(TOPOBJDIR)/security/mls/$(MDDEPDIR)/mls_gk_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/security/mls/mls_gk)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/rlbox/$(MDDEPDIR)/rlbox.wasm.c.stub
$(TOPOBJDIR)/security/rlbox/rlbox.wasm.c: $(TOPOBJDIR)/security/rlbox/$(MDDEPDIR)/rlbox.wasm.c.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/rlbox/$(MDDEPDIR)/rlbox.wasm.c.pp
$(TOPOBJDIR)/security/rlbox/$(MDDEPDIR)/rlbox.wasm.c.stub: /root/fdroid/build/srclib/MozFennec/config/wasm2c.py $(TOPOBJDIR)/dist/host/bin/wasm2c $(TOPOBJDIR)/security/rlbox/rlbox.wasm
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/rlbox/rlbox.wasm.c,/root/fdroid/build/srclib/MozFennec/config/wasm2c.py wasm2c $(TOPOBJDIR)/security/rlbox/rlbox.wasm.c $(TOPOBJDIR)/security/rlbox/$(MDDEPDIR)/rlbox.wasm.c.pp $(TOPOBJDIR)/security/rlbox/$(MDDEPDIR)/rlbox.wasm.c.stub $(TOPOBJDIR)/dist/host/bin/wasm2c $(TOPOBJDIR)/security/rlbox/rlbox.wasm)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/intl/bidi/$(MDDEPDIR)/unicode_bidi_ffi_generated.h.stub
$(TOPOBJDIR)/intl/bidi/unicode_bidi_ffi_generated.h: $(TOPOBJDIR)/intl/bidi/$(MDDEPDIR)/unicode_bidi_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/intl/bidi/$(MDDEPDIR)/unicode_bidi_ffi_generated.h.pp
$(TOPOBJDIR)/intl/bidi/$(MDDEPDIR)/unicode_bidi_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/intl/bidi/rust/unicode-bidi-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/intl/bidi/unicode_bidi_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/intl/bidi/unicode_bidi_ffi_generated.h $(TOPOBJDIR)/intl/bidi/$(MDDEPDIR)/unicode_bidi_ffi_generated.h.pp $(TOPOBJDIR)/intl/bidi/$(MDDEPDIR)/unicode_bidi_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/intl/bidi/rust/unicode-bidi-ffi)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/intl/hyphenation/glue/$(MDDEPDIR)/mapped_hyph.h.stub
$(TOPOBJDIR)/intl/hyphenation/glue/mapped_hyph.h: $(TOPOBJDIR)/intl/hyphenation/glue/$(MDDEPDIR)/mapped_hyph.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/intl/hyphenation/glue/$(MDDEPDIR)/mapped_hyph.h.pp
$(TOPOBJDIR)/intl/hyphenation/glue/$(MDDEPDIR)/mapped_hyph.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/third_party/rust/mapped_hyph
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/intl/hyphenation/glue/mapped_hyph.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/intl/hyphenation/glue/mapped_hyph.h $(TOPOBJDIR)/intl/hyphenation/glue/$(MDDEPDIR)/mapped_hyph.h.pp $(TOPOBJDIR)/intl/hyphenation/glue/$(MDDEPDIR)/mapped_hyph.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/third_party/rust/mapped_hyph)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/fluent_ffi_generated.h.stub
$(TOPOBJDIR)/intl/l10n/fluent_ffi_generated.h: $(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/fluent_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/fluent_ffi_generated.h.pp
$(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/fluent_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/intl/l10n/rust/fluent-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/intl/l10n/fluent_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/intl/l10n/fluent_ffi_generated.h $(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/fluent_ffi_generated.h.pp $(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/fluent_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/intl/l10n/rust/fluent-ffi)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/l10nregistry_ffi_generated.h.stub
$(TOPOBJDIR)/intl/l10n/l10nregistry_ffi_generated.h: $(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/l10nregistry_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/l10nregistry_ffi_generated.h.pp
$(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/l10nregistry_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/intl/l10n/rust/l10nregistry-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/intl/l10n/l10nregistry_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/intl/l10n/l10nregistry_ffi_generated.h $(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/l10nregistry_ffi_generated.h.pp $(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/l10nregistry_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/intl/l10n/rust/l10nregistry-ffi)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/localization_ffi_generated.h.stub
$(TOPOBJDIR)/intl/l10n/localization_ffi_generated.h: $(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/localization_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/localization_ffi_generated.h.pp
$(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/localization_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/intl/l10n/rust/localization-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/intl/l10n/localization_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/intl/l10n/localization_ffi_generated.h $(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/localization_ffi_generated.h.pp $(TOPOBJDIR)/intl/l10n/$(MDDEPDIR)/localization_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/intl/l10n/rust/localization-ffi)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/fluent_langneg_ffi_generated.h.stub
$(TOPOBJDIR)/intl/locale/fluent_langneg_ffi_generated.h: $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/fluent_langneg_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/fluent_langneg_ffi_generated.h.pp
$(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/fluent_langneg_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/intl/locale/rust/fluent-langneg-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/intl/locale/fluent_langneg_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/intl/locale/fluent_langneg_ffi_generated.h $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/fluent_langneg_ffi_generated.h.pp $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/fluent_langneg_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/intl/locale/rust/fluent-langneg-ffi)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/locale_service_glue_generated.h.stub
$(TOPOBJDIR)/intl/locale/locale_service_glue_generated.h: $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/locale_service_glue_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/locale_service_glue_generated.h.pp
$(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/locale_service_glue_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/intl/locale/rust/locale_service_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/intl/locale/locale_service_glue_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/intl/locale/locale_service_glue_generated.h $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/locale_service_glue_generated.h.pp $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/locale_service_glue_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/intl/locale/rust/locale_service_glue)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/oxilangtag_ffi_generated.h.stub
$(TOPOBJDIR)/intl/locale/oxilangtag_ffi_generated.h: $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/oxilangtag_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/oxilangtag_ffi_generated.h.pp
$(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/oxilangtag_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/intl/locale/rust/oxilangtag-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/intl/locale/oxilangtag_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/intl/locale/oxilangtag_ffi_generated.h $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/oxilangtag_ffi_generated.h.pp $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/oxilangtag_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/intl/locale/rust/oxilangtag-ffi)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/unic_langid_ffi_generated.h.stub
$(TOPOBJDIR)/intl/locale/unic_langid_ffi_generated.h: $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/unic_langid_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/unic_langid_ffi_generated.h.pp
$(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/unic_langid_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/intl/locale/rust/unic-langid-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/intl/locale/unic_langid_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/intl/locale/unic_langid_ffi_generated.h $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/unic_langid_ffi_generated.h.pp $(TOPOBJDIR)/intl/locale/$(MDDEPDIR)/unic_langid_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/intl/locale/rust/unic-langid-ffi)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/intl/unicharutil/util/$(MDDEPDIR)/BaseChars.h.stub
$(TOPOBJDIR)/intl/unicharutil/util/BaseChars.h: $(TOPOBJDIR)/intl/unicharutil/util/$(MDDEPDIR)/BaseChars.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/intl/unicharutil/util/$(MDDEPDIR)/BaseChars.h.pp
$(TOPOBJDIR)/intl/unicharutil/util/$(MDDEPDIR)/BaseChars.h.stub: /root/fdroid/build/srclib/MozFennec/intl/unicharutil/util/base_chars.py $(TOPSRCDIR)/intl/icu/source/data/translit/Latin_ASCII.txt
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/intl/unicharutil/util/BaseChars.h,/root/fdroid/build/srclib/MozFennec/intl/unicharutil/util/base_chars.py main $(TOPOBJDIR)/intl/unicharutil/util/BaseChars.h $(TOPOBJDIR)/intl/unicharutil/util/$(MDDEPDIR)/BaseChars.h.pp $(TOPOBJDIR)/intl/unicharutil/util/$(MDDEPDIR)/BaseChars.h.stub $(TOPSRCDIR)/intl/icu/source/data/translit/Latin_ASCII.txt)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/intl/unicharutil/util/$(MDDEPDIR)/IsCombiningDiacritic.h.stub
$(TOPOBJDIR)/intl/unicharutil/util/IsCombiningDiacritic.h: $(TOPOBJDIR)/intl/unicharutil/util/$(MDDEPDIR)/IsCombiningDiacritic.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/intl/unicharutil/util/$(MDDEPDIR)/IsCombiningDiacritic.h.pp
$(TOPOBJDIR)/intl/unicharutil/util/$(MDDEPDIR)/IsCombiningDiacritic.h.stub: /root/fdroid/build/srclib/MozFennec/intl/unicharutil/util/is_combining_diacritic.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/intl/unicharutil/util/IsCombiningDiacritic.h,/root/fdroid/build/srclib/MozFennec/intl/unicharutil/util/is_combining_diacritic.py main $(TOPOBJDIR)/intl/unicharutil/util/IsCombiningDiacritic.h $(TOPOBJDIR)/intl/unicharutil/util/$(MDDEPDIR)/IsCombiningDiacritic.h.pp $(TOPOBJDIR)/intl/unicharutil/util/$(MDDEPDIR)/IsCombiningDiacritic.h.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub
$(TOPOBJDIR)/modules/libpref/init/StaticPrefListAll.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefsAll.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_accessibility.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_alerts.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_android.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_apz.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_beacon.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_bidi.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_browser.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_channelclassifier.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_clipboard.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_consoleservice.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_content.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_converter.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_datareporting.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_device.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_devtools.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_docshell.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_dom.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_editor.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_extensions.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_fission.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_font.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_full_screen_api.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_general.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_geo.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_gfx.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_gl.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_html5.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_idle_period.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_image.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_intl.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_javascript.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_layers.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_layout.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_logging.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_mathml.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_media.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_memory.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_middlemouse.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_midi.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_mousewheel.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_mozilla.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_network.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_nglayout.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_page_load.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_pdfjs.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_permissions.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_places.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_plain_text.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_preferences.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_print.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_privacy.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_prompts.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_security.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_signon.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_slider.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_storage.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_svg.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_telemetry.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_test.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_threads.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_timer.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_toolkit.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_ui.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_urlclassifier.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_view_source.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_webgl.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_widget.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefList_zoom.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_accessibility.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_alerts.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_android.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_apz.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_beacon.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_bidi.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_browser.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_channelclassifier.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_clipboard.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_consoleservice.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_content.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_converter.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_datareporting.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_device.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_devtools.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_docshell.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_dom.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_editor.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_extensions.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_fission.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_font.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_full_screen_api.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_general.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_geo.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_gfx.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_gl.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_html5.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_idle_period.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_image.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_intl.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_javascript.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_layers.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_layout.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_logging.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_mathml.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_media.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_memory.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_middlemouse.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_midi.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_mousewheel.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_mozilla.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_network.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_nglayout.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_page_load.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_pdfjs.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_permissions.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_places.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_plain_text.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_preferences.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_print.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_privacy.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_prompts.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_security.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_signon.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_slider.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_storage.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_svg.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_telemetry.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_test.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_threads.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_timer.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_toolkit.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_ui.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_urlclassifier.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_view_source.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_webgl.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_widget.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/StaticPrefs_zoom.h: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/init/StaticPrefsCGetters.cpp: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
$(TOPOBJDIR)/modules/libpref/static_prefs.rs: $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.pp
$(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub: /root/fdroid/build/srclib/MozFennec/modules/libpref/init/generate_static_pref_list.py $(TOPSRCDIR)/modules/libpref/init/StaticPrefList.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/modules/libpref/init/StaticPrefListAll.h,/root/fdroid/build/srclib/MozFennec/modules/libpref/init/generate_static_pref_list.py emit_code $(TOPOBJDIR)/modules/libpref/init/StaticPrefListAll.h $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.pp $(TOPOBJDIR)/modules/libpref/init/$(MDDEPDIR)/StaticPrefListAll.h.stub $(TOPSRCDIR)/modules/libpref/init/StaticPrefList.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/netwerk/base/$(MDDEPDIR)/ascii_pac_utils.inc.stub
$(TOPOBJDIR)/netwerk/base/ascii_pac_utils.inc: $(TOPOBJDIR)/netwerk/base/$(MDDEPDIR)/ascii_pac_utils.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/netwerk/base/$(MDDEPDIR)/ascii_pac_utils.inc.pp
$(TOPOBJDIR)/netwerk/base/$(MDDEPDIR)/ascii_pac_utils.inc.stub: /root/fdroid/build/srclib/MozFennec/netwerk/base/makecppstring.py $(TOPSRCDIR)/netwerk/base/ascii_pac_utils.js
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/netwerk/base/ascii_pac_utils.inc,/root/fdroid/build/srclib/MozFennec/netwerk/base/makecppstring.py main $(TOPOBJDIR)/netwerk/base/ascii_pac_utils.inc $(TOPOBJDIR)/netwerk/base/$(MDDEPDIR)/ascii_pac_utils.inc.pp $(TOPOBJDIR)/netwerk/base/$(MDDEPDIR)/ascii_pac_utils.inc.stub $(TOPSRCDIR)/netwerk/base/ascii_pac_utils.js)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/netwerk/base/mozurl/$(MDDEPDIR)/MozURL_ffi.h.stub
$(TOPOBJDIR)/netwerk/base/mozurl/MozURL_ffi.h: $(TOPOBJDIR)/netwerk/base/mozurl/$(MDDEPDIR)/MozURL_ffi.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/netwerk/base/mozurl/$(MDDEPDIR)/MozURL_ffi.h.pp
$(TOPOBJDIR)/netwerk/base/mozurl/$(MDDEPDIR)/MozURL_ffi.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/netwerk/base/mozurl
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/netwerk/base/mozurl/MozURL_ffi.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/netwerk/base/mozurl/MozURL_ffi.h $(TOPOBJDIR)/netwerk/base/mozurl/$(MDDEPDIR)/MozURL_ffi.h.pp $(TOPOBJDIR)/netwerk/base/mozurl/$(MDDEPDIR)/MozURL_ffi.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/netwerk/base/mozurl)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/netwerk/base/rust-helper/$(MDDEPDIR)/rust_helper.h.stub
$(TOPOBJDIR)/netwerk/base/rust-helper/rust_helper.h: $(TOPOBJDIR)/netwerk/base/rust-helper/$(MDDEPDIR)/rust_helper.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/netwerk/base/rust-helper/$(MDDEPDIR)/rust_helper.h.pp
$(TOPOBJDIR)/netwerk/base/rust-helper/$(MDDEPDIR)/rust_helper.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/netwerk/base/rust-helper
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/netwerk/base/rust-helper/rust_helper.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/netwerk/base/rust-helper/rust_helper.h $(TOPOBJDIR)/netwerk/base/rust-helper/$(MDDEPDIR)/rust_helper.h.pp $(TOPOBJDIR)/netwerk/base/rust-helper/$(MDDEPDIR)/rust_helper.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/netwerk/base/rust-helper)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/netwerk/base/http-sfv/$(MDDEPDIR)/http_sfv_ffi_generated.h.stub
$(TOPOBJDIR)/netwerk/base/http-sfv/http_sfv_ffi_generated.h: $(TOPOBJDIR)/netwerk/base/http-sfv/$(MDDEPDIR)/http_sfv_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/netwerk/base/http-sfv/$(MDDEPDIR)/http_sfv_ffi_generated.h.pp
$(TOPOBJDIR)/netwerk/base/http-sfv/$(MDDEPDIR)/http_sfv_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/netwerk/base/http-sfv
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/netwerk/base/http-sfv/http_sfv_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/netwerk/base/http-sfv/http_sfv_ffi_generated.h $(TOPOBJDIR)/netwerk/base/http-sfv/$(MDDEPDIR)/http_sfv_ffi_generated.h.pp $(TOPOBJDIR)/netwerk/base/http-sfv/$(MDDEPDIR)/http_sfv_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/netwerk/base/http-sfv)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/netwerk/base/idna_glue/$(MDDEPDIR)/idna_glue.h.stub
$(TOPOBJDIR)/netwerk/base/idna_glue/idna_glue.h: $(TOPOBJDIR)/netwerk/base/idna_glue/$(MDDEPDIR)/idna_glue.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/netwerk/base/idna_glue/$(MDDEPDIR)/idna_glue.h.pp
$(TOPOBJDIR)/netwerk/base/idna_glue/$(MDDEPDIR)/idna_glue.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/netwerk/base/idna_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/netwerk/base/idna_glue/idna_glue.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/netwerk/base/idna_glue/idna_glue.h $(TOPOBJDIR)/netwerk/base/idna_glue/$(MDDEPDIR)/idna_glue.h.pp $(TOPOBJDIR)/netwerk/base/idna_glue/$(MDDEPDIR)/idna_glue.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/netwerk/base/idna_glue)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/netwerk/base/uritemplate_glue/$(MDDEPDIR)/uritemplate_glue.h.stub
$(TOPOBJDIR)/netwerk/base/uritemplate_glue/uritemplate_glue.h: $(TOPOBJDIR)/netwerk/base/uritemplate_glue/$(MDDEPDIR)/uritemplate_glue.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/netwerk/base/uritemplate_glue/$(MDDEPDIR)/uritemplate_glue.h.pp
$(TOPOBJDIR)/netwerk/base/uritemplate_glue/$(MDDEPDIR)/uritemplate_glue.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/netwerk/base/uritemplate_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/netwerk/base/uritemplate_glue/uritemplate_glue.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/netwerk/base/uritemplate_glue/uritemplate_glue.h $(TOPOBJDIR)/netwerk/base/uritemplate_glue/$(MDDEPDIR)/uritemplate_glue.h.pp $(TOPOBJDIR)/netwerk/base/uritemplate_glue/$(MDDEPDIR)/uritemplate_glue.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/netwerk/base/uritemplate_glue)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/netwerk/base/urlpattern_glue/$(MDDEPDIR)/urlpattern_glue.h.stub
$(TOPOBJDIR)/netwerk/base/urlpattern_glue/urlpattern_glue.h: $(TOPOBJDIR)/netwerk/base/urlpattern_glue/$(MDDEPDIR)/urlpattern_glue.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/netwerk/base/urlpattern_glue/$(MDDEPDIR)/urlpattern_glue.h.pp
$(TOPOBJDIR)/netwerk/base/urlpattern_glue/$(MDDEPDIR)/urlpattern_glue.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/netwerk/base/urlpattern_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/netwerk/base/urlpattern_glue/urlpattern_glue.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/netwerk/base/urlpattern_glue/urlpattern_glue.h $(TOPOBJDIR)/netwerk/base/urlpattern_glue/$(MDDEPDIR)/urlpattern_glue.h.pp $(TOPOBJDIR)/netwerk/base/urlpattern_glue/$(MDDEPDIR)/urlpattern_glue.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/netwerk/base/urlpattern_glue)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/netwerk/dns/$(MDDEPDIR)/etld_data.inc.stub
$(TOPOBJDIR)/netwerk/dns/etld_data.inc: $(TOPOBJDIR)/netwerk/dns/$(MDDEPDIR)/etld_data.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/netwerk/dns/$(MDDEPDIR)/etld_data.inc.pp
$(TOPOBJDIR)/netwerk/dns/$(MDDEPDIR)/etld_data.inc.stub: /root/fdroid/build/srclib/MozFennec/netwerk/dns/prepare_tlds.py $(TOPSRCDIR)/netwerk/dns/effective_tld_names.dat
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/netwerk/dns/etld_data.inc,/root/fdroid/build/srclib/MozFennec/netwerk/dns/prepare_tlds.py main $(TOPOBJDIR)/netwerk/dns/etld_data.inc $(TOPOBJDIR)/netwerk/dns/$(MDDEPDIR)/etld_data.inc.pp $(TOPOBJDIR)/netwerk/dns/$(MDDEPDIR)/etld_data.inc.stub $(TOPSRCDIR)/netwerk/dns/effective_tld_names.dat)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/netwerk/socket/neqo_glue/$(MDDEPDIR)/neqo_glue_ffi_generated.h.stub
$(TOPOBJDIR)/netwerk/socket/neqo_glue/neqo_glue_ffi_generated.h: $(TOPOBJDIR)/netwerk/socket/neqo_glue/$(MDDEPDIR)/neqo_glue_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/netwerk/socket/neqo_glue/$(MDDEPDIR)/neqo_glue_ffi_generated.h.pp
$(TOPOBJDIR)/netwerk/socket/neqo_glue/$(MDDEPDIR)/neqo_glue_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/netwerk/socket/neqo_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/netwerk/socket/neqo_glue/neqo_glue_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/netwerk/socket/neqo_glue/neqo_glue_ffi_generated.h $(TOPOBJDIR)/netwerk/socket/neqo_glue/$(MDDEPDIR)/neqo_glue_ffi_generated.h.pp $(TOPOBJDIR)/netwerk/socket/neqo_glue/$(MDDEPDIR)/neqo_glue_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/netwerk/socket/neqo_glue)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/netwerk/protocol/http/happy_eyeballs_glue/$(MDDEPDIR)/happy_eyeballs_glue.h.stub
$(TOPOBJDIR)/netwerk/protocol/http/happy_eyeballs_glue/happy_eyeballs_glue.h: $(TOPOBJDIR)/netwerk/protocol/http/happy_eyeballs_glue/$(MDDEPDIR)/happy_eyeballs_glue.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/netwerk/protocol/http/happy_eyeballs_glue/$(MDDEPDIR)/happy_eyeballs_glue.h.pp
$(TOPOBJDIR)/netwerk/protocol/http/happy_eyeballs_glue/$(MDDEPDIR)/happy_eyeballs_glue.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/netwerk/protocol/http/happy_eyeballs_glue
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/netwerk/protocol/http/happy_eyeballs_glue/happy_eyeballs_glue.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/netwerk/protocol/http/happy_eyeballs_glue/happy_eyeballs_glue.h $(TOPOBJDIR)/netwerk/protocol/http/happy_eyeballs_glue/$(MDDEPDIR)/happy_eyeballs_glue.h.pp $(TOPOBJDIR)/netwerk/protocol/http/happy_eyeballs_glue/$(MDDEPDIR)/happy_eyeballs_glue.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/netwerk/protocol/http/happy_eyeballs_glue)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/xpcom/idl-parser/xpidl/$(MDDEPDIR)/xpidl.stub.stub
$(TOPOBJDIR)/xpcom/idl-parser/xpidl/xpidl.stub: $(TOPOBJDIR)/xpcom/idl-parser/xpidl/$(MDDEPDIR)/xpidl.stub.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/xpcom/idl-parser/xpidl/$(MDDEPDIR)/xpidl.stub.pp
$(TOPOBJDIR)/xpcom/idl-parser/xpidl/$(MDDEPDIR)/xpidl.stub.stub: /root/fdroid/build/srclib/MozFennec/xpcom/idl-parser/xpidl/header.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/xpcom/idl-parser/xpidl/xpidl.stub,/root/fdroid/build/srclib/MozFennec/xpcom/idl-parser/xpidl/header.py main $(TOPOBJDIR)/xpcom/idl-parser/xpidl/xpidl.stub $(TOPOBJDIR)/xpcom/idl-parser/xpidl/$(MDDEPDIR)/xpidl.stub.pp $(TOPOBJDIR)/xpcom/idl-parser/xpidl/$(MDDEPDIR)/xpidl.stub.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/ErrorList.h.stub
$(TOPOBJDIR)/xpcom/base/ErrorList.h: $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/ErrorList.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/ErrorList.h.pp
$(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/ErrorList.h.stub: /root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/xpcom/base/ErrorList.h,/root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py error_list_h $(TOPOBJDIR)/xpcom/base/ErrorList.h $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/ErrorList.h.pp $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/ErrorList.h.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/ErrorNamesInternal.h.stub
$(TOPOBJDIR)/xpcom/base/ErrorNamesInternal.h: $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/ErrorNamesInternal.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/ErrorNamesInternal.h.pp
$(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/ErrorNamesInternal.h.stub: /root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/xpcom/base/ErrorNamesInternal.h,/root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py error_names_internal_h $(TOPOBJDIR)/xpcom/base/ErrorNamesInternal.h $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/ErrorNamesInternal.h.pp $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/ErrorNamesInternal.h.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/error_list.rs.stub
$(TOPOBJDIR)/xpcom/base/error_list.rs: $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/error_list.rs.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/error_list.rs.pp
$(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/error_list.rs.stub: /root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/xpcom/base/error_list.rs,/root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py error_list_rs $(TOPOBJDIR)/xpcom/base/error_list.rs $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/error_list.rs.pp $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/error_list.rs.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/extra_xpc_msg.h.stub
$(TOPOBJDIR)/xpcom/base/extra_xpc_msg.h: $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/extra_xpc_msg.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/extra_xpc_msg.h.pp
$(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/extra_xpc_msg.h.stub: /root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/xpcom/base/extra_xpc_msg.h,/root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py extra_xpc_msg $(TOPOBJDIR)/xpcom/base/extra_xpc_msg.h $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/extra_xpc_msg.h.pp $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/extra_xpc_msg.h.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/gk_rust_utils_ffi_generated.h.stub
$(TOPOBJDIR)/xpcom/base/gk_rust_utils_ffi_generated.h: $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/gk_rust_utils_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/gk_rust_utils_ffi_generated.h.pp
$(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/gk_rust_utils_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/xpcom/rust/gkrust_utils
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/xpcom/base/gk_rust_utils_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/xpcom/base/gk_rust_utils_ffi_generated.h $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/gk_rust_utils_ffi_generated.h.pp $(TOPOBJDIR)/xpcom/base/$(MDDEPDIR)/gk_rust_utils_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/xpcom/rust/gkrust_utils)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/static_atoms.rs.stub
$(TOPOBJDIR)/xpcom/ds/static_atoms.rs: $(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/static_atoms.rs.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/static_atoms.rs.pp
$(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/static_atoms.rs.stub: /root/fdroid/build/srclib/MozFennec/xpcom/ds/StaticAtoms.py $(TOPSRCDIR)/xpcom/ds/Atom.py $(TOPSRCDIR)/xpcom/ds/HTMLAtoms.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/xpcom/ds/static_atoms.rs,/root/fdroid/build/srclib/MozFennec/xpcom/ds/StaticAtoms.py generate_static_atoms_rs $(TOPOBJDIR)/xpcom/ds/static_atoms.rs $(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/static_atoms.rs.pp $(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/static_atoms.rs.stub $(TOPSRCDIR)/xpcom/ds/Atom.py $(TOPSRCDIR)/xpcom/ds/HTMLAtoms.py)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/StaticAtomList.h.stub
$(TOPOBJDIR)/xpcom/ds/StaticAtomList.h: $(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/StaticAtomList.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/StaticAtomList.h.pp
$(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/StaticAtomList.h.stub: /root/fdroid/build/srclib/MozFennec/xpcom/ds/StaticAtoms.py $(TOPSRCDIR)/xpcom/ds/Atom.py $(TOPSRCDIR)/xpcom/ds/HTMLAtoms.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/xpcom/ds/StaticAtomList.h,/root/fdroid/build/srclib/MozFennec/xpcom/ds/StaticAtoms.py generate_staticatomlist_h $(TOPOBJDIR)/xpcom/ds/StaticAtomList.h $(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/StaticAtomList.h.pp $(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/StaticAtomList.h.stub $(TOPSRCDIR)/xpcom/ds/Atom.py $(TOPSRCDIR)/xpcom/ds/HTMLAtoms.py)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/StaticAtoms.h.stub
$(TOPOBJDIR)/xpcom/ds/StaticAtoms.h: $(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/StaticAtoms.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/StaticAtoms.h.pp
$(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/StaticAtoms.h.stub: /root/fdroid/build/srclib/MozFennec/xpcom/ds/StaticAtoms.py $(TOPSRCDIR)/xpcom/ds/Atom.py $(TOPSRCDIR)/xpcom/ds/HTMLAtoms.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/xpcom/ds/StaticAtoms.h,/root/fdroid/build/srclib/MozFennec/xpcom/ds/StaticAtoms.py generate_staticatoms_h $(TOPOBJDIR)/xpcom/ds/StaticAtoms.h $(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/StaticAtoms.h.pp $(TOPOBJDIR)/xpcom/ds/$(MDDEPDIR)/StaticAtoms.h.stub $(TOPSRCDIR)/xpcom/ds/Atom.py $(TOPSRCDIR)/xpcom/ds/HTMLAtoms.py)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/xpcom/components/$(MDDEPDIR)/Components.h.stub
$(TOPOBJDIR)/xpcom/components/Components.h: $(TOPOBJDIR)/xpcom/components/$(MDDEPDIR)/Components.h.stub ;
$(TOPOBJDIR)/xpcom/components/StaticComponentData.h: $(TOPOBJDIR)/xpcom/components/$(MDDEPDIR)/Components.h.stub ;
$(TOPOBJDIR)/xpcom/components/StaticComponents.cpp: $(TOPOBJDIR)/xpcom/components/$(MDDEPDIR)/Components.h.stub ;
$(TOPOBJDIR)/xpcom/components/services.json: $(TOPOBJDIR)/xpcom/components/$(MDDEPDIR)/Components.h.stub ;
$(TOPOBJDIR)/xpcom/components/components.rs: $(TOPOBJDIR)/xpcom/components/$(MDDEPDIR)/Components.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/xpcom/components/$(MDDEPDIR)/Components.h.pp
$(TOPOBJDIR)/xpcom/components/$(MDDEPDIR)/Components.h.stub: /root/fdroid/build/srclib/MozFennec/xpcom/components/gen_static_components.py $(TOPOBJDIR)/xpcom/components/manifest-lists.json $(TOPSRCDIR)/xpcom/components/StaticComponents.cpp.in
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/xpcom/components/Components.h,/root/fdroid/build/srclib/MozFennec/xpcom/components/gen_static_components.py main $(TOPOBJDIR)/xpcom/components/Components.h $(TOPOBJDIR)/xpcom/components/$(MDDEPDIR)/Components.h.pp $(TOPOBJDIR)/xpcom/components/$(MDDEPDIR)/Components.h.stub $(TOPOBJDIR)/xpcom/components/manifest-lists.json $(TOPSRCDIR)/xpcom/components/StaticComponents.cpp.in)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/xpcom/build/$(MDDEPDIR)/GeckoProcessTypes.inc.stub
$(TOPOBJDIR)/xpcom/build/GeckoProcessTypes.inc: $(TOPOBJDIR)/xpcom/build/$(MDDEPDIR)/GeckoProcessTypes.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/xpcom/build/$(MDDEPDIR)/GeckoProcessTypes.inc.pp
$(TOPOBJDIR)/xpcom/build/$(MDDEPDIR)/GeckoProcessTypes.inc.stub: /root/fdroid/build/srclib/MozFennec/xpcom/build/gen_process_types.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/xpcom/build/GeckoProcessTypes.inc,/root/fdroid/build/srclib/MozFennec/xpcom/build/gen_process_types.py main $(TOPOBJDIR)/xpcom/build/GeckoProcessTypes.inc $(TOPOBJDIR)/xpcom/build/$(MDDEPDIR)/GeckoProcessTypes.inc.pp $(TOPOBJDIR)/xpcom/build/$(MDDEPDIR)/GeckoProcessTypes.inc.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/angle_commit.h.stub
$(TOPOBJDIR)/third_party/angle/gen/angle_commit.h: $(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/angle_commit.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/angle_commit.h.pp
$(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/angle_commit.h.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/file_generate_wrapper.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/third_party/angle/gen/angle_commit.h,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/file_generate_wrapper.py action $(TOPOBJDIR)/third_party/angle/gen/angle_commit.h $(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/angle_commit.h.pp $(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/angle_commit.h.stub /third_party/angle/src/commit_id.py /third_party/angle/ gen gen/angle_commit.h gen/angle_commit.h.d)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.rsp.stub
$(TOPOBJDIR)/third_party/angle/gen/ANGLEShaderProgramVersion.h.rsp: $(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.rsp.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.rsp.pp
$(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.rsp.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/write_path_list.py $(TOPSRCDIR)/third_party/angle/angle_program_version_id_gn/ANGLEShaderProgramVersion.h-dbf8532b741d4e36.rsp.in
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/third_party/angle/gen/ANGLEShaderProgramVersion.h.rsp,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/write_path_list.py write_paths $(TOPOBJDIR)/third_party/angle/gen/ANGLEShaderProgramVersion.h.rsp $(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.rsp.pp $(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.rsp.stub $(TOPSRCDIR)/third_party/angle/angle_program_version_id_gn/ANGLEShaderProgramVersion.h-dbf8532b741d4e36.rsp.in)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.stub
$(TOPOBJDIR)/third_party/angle/gen/ANGLEShaderProgramVersion.h: $(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.pp
$(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/file_generate_wrapper.py $(TOPOBJDIR)/third_party/angle/gen/ANGLEShaderProgramVersion.h.rsp $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/trace_event/trace_categories.h $(TOPSRCDIR)/third_party/angle/src/common/BinaryStream.h $(TOPSRCDIR)/third_party/angle/src/common/CircularBuffer.h $(TOPSRCDIR)/third_party/angle/src/common/Color.h $(TOPSRCDIR)/third_party/angle/src/common/Color.inc $(TOPSRCDIR)/third_party/angle/src/common/CompiledShaderState.h $(TOPSRCDIR)/third_party/angle/src/common/FastVector.h $(TOPSRCDIR)/third_party/angle/src/common/FixedQueue.h $(TOPSRCDIR)/third_party/angle/src/common/FixedVector.h $(TOPSRCDIR)/third_party/angle/src/common/MemoryBuffer.h $(TOPSRCDIR)/third_party/angle/src/common/Optional.h $(TOPSRCDIR)/third_party/angle/src/common/PackedEGLEnums_autogen.h $(TOPSRCDIR)/third_party/angle/src/common/PackedEnums.h $(TOPSRCDIR)/third_party/angle/src/common/PackedGLEnums_autogen.h $(TOPSRCDIR)/third_party/angle/src/common/PackedCLEnums_autogen.h $(TOPSRCDIR)/third_party/angle/src/common/PoolAlloc.h $(TOPSRCDIR)/third_party/angle/src/common/SimpleMutex.h $(TOPSRCDIR)/third_party/angle/src/common/SynchronizedValue.h $(TOPSRCDIR)/third_party/angle/src/common/WorkerThread.h $(TOPSRCDIR)/third_party/angle/src/common/aligned_memory.h $(TOPSRCDIR)/third_party/angle/src/common/android_util.h $(TOPSRCDIR)/third_party/angle/src/common/angleutils.h $(TOPSRCDIR)/third_party/angle/src/common/apple_platform_utils.h $(TOPSRCDIR)/third_party/angle/src/common/backtrace_utils.h $(TOPSRCDIR)/third_party/angle/src/common/com_utils.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/base_export.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/containers/mru_cache.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/logging.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/macros.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/no_destructor.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/numerics/checked_math.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/numerics/checked_math_impl.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/numerics/clamped_math.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/numerics/clamped_math_impl.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/numerics/math_constants.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/numerics/ranges.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/numerics/safe_conversions.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/numerics/safe_conversions_arm_impl.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/numerics/safe_conversions_impl.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/numerics/safe_math.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/numerics/safe_math_arm_impl.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/numerics/safe_math_clang_gcc_impl.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/numerics/safe_math_shared_impl.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/sha1.h $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/sys_byteorder.h $(TOPSRCDIR)/third_party/angle/src/common/bitset_utils.h $(TOPSRCDIR)/third_party/angle/src/common/debug.h $(TOPSRCDIR)/third_party/angle/src/common/entry_points_enum_autogen.h $(TOPSRCDIR)/third_party/angle/src/common/event_tracer.h $(TOPSRCDIR)/third_party/angle/src/common/hash_containers.h $(TOPSRCDIR)/third_party/angle/src/common/hash_utils.h $(TOPSRCDIR)/third_party/angle/src/common/log_utils.h $(TOPSRCDIR)/third_party/angle/src/common/mathutil.h $(TOPSRCDIR)/third_party/angle/src/common/matrix_utils.h $(TOPSRCDIR)/third_party/angle/src/common/partition_alloc/noop/raw_ptr.h $(TOPSRCDIR)/third_party/angle/src/common/partition_alloc/noop/raw_ptr_exclusion.h $(TOPSRCDIR)/third_party/angle/src/common/partition_alloc/noop/raw_ref.h $(TOPSRCDIR)/third_party/angle/src/common/partition_alloc/raw_ptr.h $(TOPSRCDIR)/third_party/angle/src/common/partition_alloc/raw_ptr_exclusion.h $(TOPSRCDIR)/third_party/angle/src/common/partition_alloc/raw_ref.h $(TOPSRCDIR)/third_party/angle/src/common/platform.h $(TOPSRCDIR)/third_party/angle/src/common/platform_helpers.h $(TOPSRCDIR)/third_party/angle/src/common/span.h $(TOPSRCDIR)/third_party/angle/src/common/span_util.h $(TOPSRCDIR)/third_party/angle/src/common/string_utils.h $(TOPSRCDIR)/third_party/angle/src/common/system_utils.h $(TOPSRCDIR)/third_party/angle/src/common/tls.h $(TOPSRCDIR)/third_party/angle/src/common/uniform_type_info_autogen.h $(TOPSRCDIR)/third_party/angle/src/common/unsafe_buffers.h $(TOPSRCDIR)/third_party/angle/src/common/utilities.h $(TOPSRCDIR)/third_party/angle/src/common/vector_utils.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/CLBitField.h $(TOPSRCDIR)/third_party/angle/src/common/Float16ToFloat32.cpp $(TOPSRCDIR)/third_party/angle/src/common/MemoryBuffer.cpp $(TOPSRCDIR)/third_party/angle/src/common/PackedEGLEnums_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/common/PackedEnums.cpp $(TOPSRCDIR)/third_party/angle/src/common/PackedGLEnums_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/common/PoolAlloc.cpp $(TOPSRCDIR)/third_party/angle/src/common/SimpleMutex.cpp $(TOPSRCDIR)/third_party/angle/src/common/WorkerThread.cpp $(TOPSRCDIR)/third_party/angle/src/common/aligned_memory.cpp $(TOPSRCDIR)/third_party/angle/src/common/android_util.cpp $(TOPSRCDIR)/third_party/angle/src/common/angleutils.cpp $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/sha1.cc $(TOPSRCDIR)/third_party/angle/src/common/base/anglebase/trace_event/trace_categories.cc $(TOPSRCDIR)/third_party/angle/src/common/debug.cpp $(TOPSRCDIR)/third_party/angle/src/common/entry_points_enum_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/common/event_tracer.cpp $(TOPSRCDIR)/third_party/angle/src/common/mathutil.cpp $(TOPSRCDIR)/third_party/angle/src/common/matrix_utils.cpp $(TOPSRCDIR)/third_party/angle/src/common/platform_helpers.cpp $(TOPSRCDIR)/third_party/angle/src/common/string_utils.cpp $(TOPSRCDIR)/third_party/angle/src/common/system_utils.cpp $(TOPSRCDIR)/third_party/angle/src/common/tls.cpp $(TOPSRCDIR)/third_party/angle/src/common/uniform_type_info_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/common/utilities.cpp $(TOPSRCDIR)/third_party/angle/src/common/backtrace_utils_noop.cpp $(TOPSRCDIR)/third_party/angle/src/common/system_utils_linux.cpp $(TOPSRCDIR)/third_party/angle/src/common/system_utils_posix.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/AttributeMap.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/BlobCache.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Buffer.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Caps.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/CLBitField.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/CLCaps.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/CLRefPointer.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Compiler.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Config.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Constants.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Context.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Context.inl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Context_gles_1_0_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Context_gles_2_0_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Context_gles_3_0_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Context_gles_3_1_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Context_gles_3_2_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Context_gles_ext_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Debug.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Device.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Display.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/EGLSync.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Error.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Error.inc $(TOPSRCDIR)/third_party/angle/src/libANGLE/ErrorStrings.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Fence.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Framebuffer.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/FramebufferAttachment.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/GLES1Renderer.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/GLES1Shaders.inc $(TOPSRCDIR)/third_party/angle/src/libANGLE/GLES1State.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/GlobalMutex.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/HandleAllocator.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Image.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/ImageIndex.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/IndexRangeCache.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/InfoLog.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/LoggingAnnotator.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/MemoryObject.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/MemoryProgramCache.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/MemoryShaderCache.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/ObjectMap.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Observer.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/PixelLocalStorage.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Program.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/ProgramExecutable.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/ProgramLinkedResources.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/ProgramPipeline.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Query.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/RefCountObject.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Renderbuffer.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/ResourceManager.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/ResourceMap.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Sampler.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Semaphore.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Shader.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/ShareGroup.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/ContextMutex.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/SizedMRUCache.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/State.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Stream.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Surface.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Texture.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Thread.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/TransformFeedback.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Uniform.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/VaryingPacking.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/Version.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/VertexArray.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/VertexAttribute.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/VertexAttribute.inc $(TOPSRCDIR)/third_party/angle/src/libANGLE/angletypes.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/angletypes.inc $(TOPSRCDIR)/third_party/angle/src/libANGLE/cl_types.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/context_private_call.inl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/context_private_call_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/entry_points_utils.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/features.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/formatutils.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/gles_extensions_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/histogram_macros.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/queryconversions.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/queryutils.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/trace.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/BufferImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/CompilerImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/ContextImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/driver_utils.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/DeviceImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/DisplayImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/EGLImplFactory.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/EGLReusableSync.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/EGLSyncImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/FenceNVImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/FormatID_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/Format.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/FramebufferAttachmentObjectImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/FramebufferImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/GLImplFactory.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/functionsgl_enums.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/ImageImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/MemoryObjectImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/ProgramImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/ProgramExecutableImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/ProgramPipelineImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/QueryImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/RenderbufferImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/RenderTargetCache.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/SamplerImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/SemaphoreImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/ShaderImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/ShareGroupImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/StreamProducerImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/SurfaceImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/SyncImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/TextureImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/TransformFeedbackImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/VertexArrayImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/vulkan/DisplayVk_api.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/copyvertex.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/copyvertex.inc.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/load_functions_table.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/renderer_utils.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/serial_utils.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationEGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationEGL_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES1.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES1_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES2.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES2_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES3.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES31.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES31_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES32.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES32_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES3_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationESEXT.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationESEXT_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/CLPlatform.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/CLPlatformImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/CLObject.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/CLContextImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/CLDeviceImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/CLExtensions.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/CLCommandQueueImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/CLEventImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/CLMemoryImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/CLProgramImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/CLSamplerImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/CLKernelImpl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/AttributeMap.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/BlobCache.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Buffer.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Caps.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Compiler.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Config.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Context.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/ContextMutex.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Context_gles_1_0.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Debug.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Device.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Display.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/EGLSync.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Error.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Fence.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Framebuffer.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/FramebufferAttachment.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/GLES1Renderer.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/GLES1State.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/GlobalMutex.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/HandleAllocator.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Image.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/ImageIndex.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/IndexRangeCache.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/LoggingAnnotator.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/MemoryObject.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/MemoryProgramCache.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/MemoryShaderCache.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Observer.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/PixelLocalStorage.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Platform.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Program.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/ProgramExecutable.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/ProgramLinkedResources.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/ProgramPipeline.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Query.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Renderbuffer.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/ResourceManager.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Sampler.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Semaphore.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Shader.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/ShareGroup.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/State.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Stream.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Surface.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Texture.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Thread.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/TransformFeedback.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/Uniform.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/VaryingPacking.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/VertexArray.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/VertexAttribute.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/angletypes.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/es3_copy_conversion_table_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/format_map_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/formatutils.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/gles_extensions_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/queryconversions.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/queryutils.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/BufferImpl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/ContextImpl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/DeviceImpl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/DisplayImpl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/EGLReusableSync.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/EGLSyncImpl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/Format_table_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/FramebufferImpl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/ImageImpl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/ProgramImpl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/ProgramPipelineImpl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/QueryImpl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/RenderbufferImpl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/ShaderImpl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/SurfaceImpl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/TextureImpl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/TransformFeedbackImpl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/VertexArrayImpl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/driver_utils.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/load_functions_table_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/renderer_utils.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationEGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES1.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES2.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES3.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES31.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationES32.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/validationESEXT.cpp $(TOPSRCDIR)/third_party/angle/src/common/frame_capture_binary_data.h $(TOPSRCDIR)/third_party/angle/src/common/frame_capture_shared.h $(TOPSRCDIR)/third_party/angle/src/common/frame_capture_utils.h $(TOPSRCDIR)/third_party/angle/src/common/frame_capture_utils_autogen.h $(TOPSRCDIR)/third_party/angle/src/common/gl_enum_utils.h $(TOPSRCDIR)/third_party/angle/src/common/gl_enum_utils_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/capture/FrameCapture.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/capture/capture_cl_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/capture/capture_egl_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/capture/capture_gles_1_0_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/capture/capture_gles_2_0_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/capture/capture_gles_3_0_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/capture/capture_gles_3_1_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/capture/capture_gles_3_2_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/capture/capture_gles_ext_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/capture/serialize.h $(TOPSRCDIR)/third_party/angle/include/angle_gl.h $(TOPSRCDIR)/third_party/angle/include/export.h $(TOPSRCDIR)/third_party/angle/include/EGL/egl.h $(TOPSRCDIR)/third_party/angle/include/EGL/eglext.h $(TOPSRCDIR)/third_party/angle/include/EGL/eglext_angle.h $(TOPSRCDIR)/third_party/angle/include/EGL/eglplatform.h $(TOPSRCDIR)/third_party/angle/include/GLES/gl.h $(TOPSRCDIR)/third_party/angle/include/GLES/glplatform.h $(TOPSRCDIR)/third_party/angle/include/GLES/glext.h $(TOPSRCDIR)/third_party/angle/include/GLES2/gl2.h $(TOPSRCDIR)/third_party/angle/include/GLES2/gl2ext.h $(TOPSRCDIR)/third_party/angle/include/GLES2/gl2ext_angle.h $(TOPSRCDIR)/third_party/angle/include/GLES2/gl2platform.h $(TOPSRCDIR)/third_party/angle/include/GLES3/gl3.h $(TOPSRCDIR)/third_party/angle/include/GLES3/gl3platform.h $(TOPSRCDIR)/third_party/angle/include/GLES3/gl31.h $(TOPSRCDIR)/third_party/angle/include/GLES3/gl32.h $(TOPSRCDIR)/third_party/angle/include/GLX/glxext.h $(TOPSRCDIR)/third_party/angle/include/KHR/khrplatform.h $(TOPSRCDIR)/third_party/angle/include/WGL/wgl.h $(TOPSRCDIR)/third_party/angle/include/platform/Feature.h $(TOPSRCDIR)/third_party/angle/include/platform/autogen/FeaturesD3D_autogen.h $(TOPSRCDIR)/third_party/angle/include/platform/autogen/FeaturesGL_autogen.h $(TOPSRCDIR)/third_party/angle/include/platform/autogen/FeaturesMtl_autogen.h $(TOPSRCDIR)/third_party/angle/include/platform/autogen/FeaturesVk_autogen.h $(TOPSRCDIR)/third_party/angle/include/platform/autogen/FeaturesWgpu_autogen.h $(TOPSRCDIR)/third_party/angle/include/platform/autogen/FrontendFeatures_autogen.h $(TOPSRCDIR)/third_party/angle/include/platform/PlatformMethods.h $(TOPSRCDIR)/third_party/angle/include/vulkan/vulkan_fuchsia_ext.h $(TOPSRCDIR)/third_party/angle/include/GLSLANG/ShaderLang.h $(TOPSRCDIR)/third_party/angle/include/GLSLANG/ShaderVars.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/blocklayout.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/blocklayoutHLSL.h $(TOPSRCDIR)/third_party/angle/include/EGL/egl.h $(TOPSRCDIR)/third_party/angle/include/EGL/eglext.h $(TOPSRCDIR)/third_party/angle/include/EGL/eglplatform.h $(TOPSRCDIR)/third_party/angle/include/GLES2/gl2.h $(TOPSRCDIR)/third_party/angle/include/GLES2/gl2ext.h $(TOPSRCDIR)/third_party/angle/include/GLES2/gl2platform.h $(TOPSRCDIR)/third_party/angle/include/GLES3/gl3.h $(TOPSRCDIR)/third_party/angle/include/GLES3/gl31.h $(TOPSRCDIR)/third_party/angle/include/GLES3/gl32.h $(TOPSRCDIR)/third_party/angle/include/GLES3/gl3platform.h $(TOPSRCDIR)/third_party/angle/include/KHR/khrplatform.h $(TOPSRCDIR)/third_party/angle/include/angle_gl.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/AsNode.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/BaseTypes.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/BaseTypes.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/BuiltInFunctionEmulator.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/BuiltInFunctionEmulator.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/CallDAG.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/CallDAG.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/CodeGen.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/CollectVariables.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/CollectVariables.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Common.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Compiler.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Compiler.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ConstantUnion.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ConstantUnion.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Declarator.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Declarator.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Diagnostics.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Diagnostics.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/DirectiveHandler.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/DirectiveHandler.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ExtensionBehavior.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ExtensionBehavior.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/FlagStd140Structs.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/FlagStd140Structs.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/FunctionLookup.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/FunctionLookup.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/HashNames.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/HashNames.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ImmutableString.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ImmutableStringBuilder.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ImmutableStringBuilder.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/InfoSink.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/InfoSink.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Initialize.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Initialize.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/InitializeGlobals.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/IntermNode.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/IntermNode.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/IntermRebuild.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/IntermRebuild.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/IsASTDepthBelowLimit.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/IsASTDepthBelowLimit.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Name.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Name.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/NodeType.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Operator.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Operator_autogen.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/OutputTree.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/OutputTree.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ParseContext.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ParseContext.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/PoolAlloc.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/PoolAlloc.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Pragma.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/QualifierTypes.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/QualifierTypes.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Severity.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ShaderLang.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ShaderVars.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/SizeClipCullDistance.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/SizeClipCullDistance.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/StaticType.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Symbol.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Symbol.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/SymbolTable.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/SymbolTable.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/SymbolTable_autogen.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/SymbolUniqueId.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/SymbolUniqueId.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Types.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/Types.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ValidateAST.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ValidateAST.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ValidateGlobalInitializer.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ValidateGlobalInitializer.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ValidateVaryingLocations.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ValidateVaryingLocations.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/VariablePacker.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/VariablePacker.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/blocklayout.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glsl/TranslatorESSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glsl/TranslatorGLSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glsl/VersionGLSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glslang.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glslang_lex_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glslang_tab_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glslang_tab_autogen.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/TranslatorHLSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ir/src/builder.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ir/src/compile.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ir/src/output/ir_to_legacy.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ir/src/output/legacy.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ir/src/pool_alloc.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/length_limits.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/DriverUniformMetal.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/TranslatorMSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/null/TranslatorNULL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/spirv/TranslatorSPIRV.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/AddDefaultReturnStatements.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/AddDefaultReturnStatements.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/ClampFragDepth.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/ClampFragDepth.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/ClampIndirectIndices.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/ClampIndirectIndices.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/ClampPointSize.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/ClampPointSize.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/DeclareAndInitBuiltinsForInstancedMultiview.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/DeclareAndInitBuiltinsForInstancedMultiview.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/DeclarePerVertexBlocks.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/DeclarePerVertexBlocks.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/DeferGlobalInitializers.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/DeferGlobalInitializers.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/EmulateGLFragColorBroadcast.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/EmulateGLFragColorBroadcast.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/EmulateMultiDrawShaderBuiltins.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/EmulateMultiDrawShaderBuiltins.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/EnsureLoopForwardProgress.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/EnsureLoopForwardProgress.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/ExpandFragmentOutputsToVec4.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/ExpandFragmentOutputsToVec4.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/FoldConstantSwitch.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/FoldConstantSwitch.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/FoldExpressions.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/FoldExpressions.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/GatherDefaultUniforms.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/GatherDefaultUniforms.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/InitializeVariables.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/InitializeVariables.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/MonomorphizeUnsupportedFunctions.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/MonomorphizeUnsupportedFunctions.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/PreTransformTextureCubeGradDerivatives.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/PreTransformTextureCubeGradDerivatives.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/PruneEmptyCases.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/PruneEmptyCases.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/PruneNoOps.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/PruneNoOps.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RecordConstantPrecision.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RecordConstantPrecision.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/ReduceInterfaceBlocks.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/ReduceInterfaceBlocks.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RemoveArrayLengthMethod.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RemoveArrayLengthMethod.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RemoveAtomicCounterBuiltins.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RemoveAtomicCounterBuiltins.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RemoveDynamicIndexing.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RemoveDynamicIndexing.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RemoveInactiveInterfaceVariables.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RemoveInactiveInterfaceVariables.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RemoveInvariantDeclaration.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RemoveInvariantDeclaration.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RemoveUnreferencedVariables.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RemoveUnreferencedVariables.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RemoveUnusedFramebufferFetch.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RemoveUnusedFramebufferFetch.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RewriteArrayOfArrayOfOpaqueUniforms.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RewriteArrayOfArrayOfOpaqueUniforms.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RewriteAtomicCounters.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RewriteAtomicCounters.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RewriteDfdy.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RewriteDfdy.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RewritePixelLocalStorage.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RewritePixelLocalStorage.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RewriteStructSamplers.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RewriteStructSamplers.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RewriteTexelFetchOffset.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/RewriteTexelFetchOffset.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/ScalarizeVecAndMatConstructorArgs.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/ScalarizeVecAndMatConstructorArgs.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/SeparateDeclarations.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/SeparateDeclarations.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/SimplifyLoopConditions.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/SimplifyLoopConditions.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/SplitSequenceOperator.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/SplitSequenceOperator.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/UseGeneratedNamesForAnonymousStructs.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/UseGeneratedNamesForAnonymousStructs.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/glsl/RewriteRepeatedAssignToSwizzled.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/glsl/UseInterfaceBlockFields.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/glsl/WrapStructConstructors.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/glsl/apple/AddAndTrueToLoopCondition.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/glsl/apple/RewriteRowMajorMatrices.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/glsl/apple/UnfoldShortCircuitAST.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/BuiltIn.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/BuiltIn_autogen.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/DriverUniform.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/DriverUniform.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/FindFunction.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/FindFunction.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/FindMain.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/FindMain.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/FindPreciseNodes.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/FindPreciseNodes.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/FindSymbolNode.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/FindSymbolNode.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/IntermNodePatternMatcher.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/IntermNodePatternMatcher.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/IntermNode_util.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/IntermNode_util.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/IntermTraverse.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/IntermTraverse.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/NodeSearch.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/ReplaceArrayOfMatrixVarying.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/ReplaceArrayOfMatrixVarying.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/ReplaceClipCullDistanceVariable.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/ReplaceClipCullDistanceVariable.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/ReplaceShadowingVariables.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/ReplaceShadowingVariables.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/ReplaceVariable.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/ReplaceVariable.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/RewriteSampleMaskVariable.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/RewriteSampleMaskVariable.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/RunAtTheBeginningOfShader.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/RunAtTheBeginningOfShader.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/RunAtTheEndOfShader.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/RunAtTheEndOfShader.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_util/Visit.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/util.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/util.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/wgsl/TranslatorWGSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glsl/OutputGLSLBase.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glsl/OutputGLSLBase.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glsl/OutputGLSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glsl/OutputGLSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glsl/OutputESSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glsl/OutputESSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glsl/TranslatorESSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glsl/BuiltInFunctionEmulatorGLSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glsl/BuiltInFunctionEmulatorGLSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glsl/ExtensionGLSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glsl/ExtensionGLSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glsl/TranslatorGLSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/glsl/VersionGLSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/glsl/RewriteRepeatedAssignToSwizzled.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/glsl/UseInterfaceBlockFields.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/glsl/WrapStructConstructors.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/glsl/apple/AddAndTrueToLoopCondition.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/glsl/apple/RewriteRowMajorMatrices.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/glsl/apple/UnfoldShortCircuitAST.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/ASTMetadataHLSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/ASTMetadataHLSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/BuiltInFunctionEmulatorHLSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/BuiltInFunctionEmulatorHLSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/ImageFunctionHLSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/ImageFunctionHLSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/OutputHLSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/OutputHLSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/ResourcesHLSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/ResourcesHLSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/StructureHLSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/StructureHLSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/TextureFunctionHLSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/TextureFunctionHLSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/TranslatorHLSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/UtilsHLSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/UtilsHLSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/blocklayoutHLSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/hlsl/emulated_builtin_functions_hlsl_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/ArrayReturnValueToOutParameter.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/ArrayReturnValueToOutParameter.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/BreakVariableAliasingInInnerLoops.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/BreakVariableAliasingInInnerLoops.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/ExpandIntegerPowExpressions.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/ExpandIntegerPowExpressions.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/RecordUniformBlocksWithLargeArrayMember.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/RecordUniformBlocksWithLargeArrayMember.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/RemoveSwitchFallThrough.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/RemoveSwitchFallThrough.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/RewriteElseBlocks.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/RewriteElseBlocks.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/RewriteUnaryMinusOperatorInt.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/RewriteUnaryMinusOperatorInt.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/SeparateArrayConstructorStatements.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/SeparateArrayConstructorStatements.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/SeparateArrayInitialization.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/SeparateArrayInitialization.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/SeparateExpressionsReturningArrays.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/SeparateExpressionsReturningArrays.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/UnfoldShortCircuitToIf.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/UnfoldShortCircuitToIf.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/WrapSwitchStatementsInBlocks.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/hlsl/WrapSwitchStatementsInBlocks.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/spirv/BuildSPIRV.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/spirv/BuildSPIRV.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/spirv/BuiltinsWorkaround.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/spirv/BuiltinsWorkaround.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/spirv/OutputSPIRV.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/spirv/OutputSPIRV.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/spirv/TranslatorSPIRV.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/ClampGLLayer.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/ClampGLLayer.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/EmulateAdvancedBlendEquations.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/EmulateAdvancedBlendEquations.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/EmulateFragColorData.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/EmulateFragColorData.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/EmulateFramebufferFetch.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/EmulateFramebufferFetch.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/EmulateYUVBuiltIns.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/EmulateYUVBuiltIns.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/ReswizzleYUVOps.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/ReswizzleYUVOps.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/RewriteInterpolateAtOffset.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/RewriteInterpolateAtOffset.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/RewriteR32fImages.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/RewriteR32fImages.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/RewriteSamplerExternalTexelFetch.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/spirv/RewriteSamplerExternalTexelFetch.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/ImmutableString_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/SymbolTable_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/AstHelpers.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/AstHelpers.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/ConstantNames.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/DebugSink.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/DiscoverDependentFunctions.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/DiscoverDependentFunctions.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/DiscoverEnclosingFunctionTraverser.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/DiscoverEnclosingFunctionTraverser.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/DriverUniformMetal.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/EmitMetal.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/EmitMetal.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/IdGen.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/IdGen.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/Layout.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/Layout.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/MapFunctionsToDefinitions.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/MapFunctionsToDefinitions.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/MapSymbols.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/MapSymbols.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/ModifyStruct.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/ModifyStruct.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/Pipeline.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/Pipeline.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/ProgramPrelude.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/ProgramPrelude.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/Reference.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/RewritePipelines.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/RewritePipelines.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/SkippingTraverser.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/SymbolEnv.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/SymbolEnv.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/ToposortStructs.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/ToposortStructs.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/TranslatorMSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/UtilsMSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/msl/UtilsMSL.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/AddExplicitTypeCasts.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/AddExplicitTypeCasts.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/ConvertUnsupportedConstructorsToFunctionCalls.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/ConvertUnsupportedConstructorsToFunctionCalls.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/FixTypeConstructors.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/FixTypeConstructors.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/GuardFragDepthWrite.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/GuardFragDepthWrite.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/HoistConstants.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/HoistConstants.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/IntroduceVertexIndexID.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/IntroduceVertexIndexID.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/RescopeGlobalVariables.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/RescopeGlobalVariables.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/RewriteCaseDeclarations.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/RewriteCaseDeclarations.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/RewriteInterpolants.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/RewriteInterpolants.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/RewriteOutArgs.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/RewriteOutArgs.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/RewriteUnaddressableReferences.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/RewriteUnaddressableReferences.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/SeparateCompoundExpressions.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/SeparateCompoundExpressions.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/TransposeRowMajorMatrices.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/TransposeRowMajorMatrices.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/WrapMain.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/msl/WrapMain.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/wgsl/EmulateMutableFunctionParams.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/wgsl/EmulateMutableFunctionParams.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/wgsl/PullExpressionsIntoFunctions.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/wgsl/PullExpressionsIntoFunctions.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/wgsl/RewriteMixedTypeMathExprs.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/wgsl/RewriteMixedTypeMathExprs.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/wgsl/RewriteMultielementSwizzleAssignment.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/tree_ops/wgsl/RewriteMultielementSwizzleAssignment.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/wgsl/OutputUniformBlocks.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/wgsl/OutputUniformBlocks.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/wgsl/RewritePipelineVariables.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/wgsl/RewritePipelineVariables.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/wgsl/TranslatorWGSL.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/wgsl/Utils.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/wgsl/Utils.h $(TOPSRCDIR)/third_party/angle/src/compiler/translator/wgsl/WGSLProgramPrelude.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/translator/wgsl/WGSLProgramPrelude.h $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/DiagnosticsBase.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/DiagnosticsBase.h $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/DirectiveHandlerBase.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/DirectiveHandlerBase.h $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/DirectiveParser.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/DirectiveParser.h $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/ExpressionParser.h $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/Input.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/Input.h $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/Lexer.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/Lexer.h $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/Macro.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/Macro.h $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/MacroExpander.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/MacroExpander.h $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/Preprocessor.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/Preprocessor.h $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/SourceLocation.h $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/Token.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/Token.h $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/Tokenizer.h $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/numeric_lex.h $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/preprocessor_lex_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/compiler/preprocessor/preprocessor_tab_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/BlitGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/BlitGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/BufferGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/BufferGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/ClearMultiviewGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/ClearMultiviewGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/CompilerGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/CompilerGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/ContextGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/ContextGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/DispatchTableGL_autogen.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/DispatchTableGL_autogen.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/DisplayGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/DisplayGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/FenceNVGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/FenceNVGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/FramebufferGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/FramebufferGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/FunctionsGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/FunctionsGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/ImageGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/ImageGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/MemoryObjectGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/MemoryObjectGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/ProgramExecutableGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/ProgramExecutableGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/ProgramGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/ProgramGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/ProgramPipelineGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/ProgramPipelineGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/QueryGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/QueryGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/RenderbufferGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/RenderbufferGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/RendererGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/RendererGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/SamplerGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/SamplerGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/SemaphoreGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/SemaphoreGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/ShaderGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/ShaderGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/StateManagerGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/StateManagerGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/SurfaceGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/SurfaceGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/SyncGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/SyncGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/TextureGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/TextureGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/TransformFeedbackGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/TransformFeedbackGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/VertexArrayGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/VertexArrayGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/formatutilsgl.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/formatutilsgl.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/functionsgl_enums.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/functionsgl_typedefs.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/renderergl_utils.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/renderergl_utils.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/ContextEGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/ContextEGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/DeviceEGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/DeviceEGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/DisplayEGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/DisplayEGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/DmaBufImageSiblingEGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/DmaBufImageSiblingEGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/ExternalImageSiblingEGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/FunctionsEGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/FunctionsEGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/FunctionsEGLDL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/FunctionsEGLDL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/ImageEGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/ImageEGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/PbufferSurfaceEGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/PbufferSurfaceEGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/RendererEGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/RendererEGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/SurfaceEGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/SurfaceEGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/SyncEGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/SyncEGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/WindowSurfaceEGL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/WindowSurfaceEGL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/egl_utils.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/egl_utils.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/functionsegl_typedefs.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/android/DisplayAndroid.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/android/DisplayAndroid.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/android/NativeBufferImageSiblingAndroid.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/gl/egl/android/NativeBufferImageSiblingAndroid.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/BufferD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/BufferD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/CompilerD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/CompilerD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/ContextD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/DisplayD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/DisplayD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/DynamicHLSL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/DynamicHLSL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/DynamicImage2DHLSL.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/DynamicImage2DHLSL.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/EGLImageD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/EGLImageD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/FramebufferD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/FramebufferD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/HLSLCompiler.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/HLSLCompiler.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/ImageD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/ImageD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/IndexBuffer.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/IndexBuffer.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/IndexDataManager.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/IndexDataManager.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/NativeWindowD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/NativeWindowD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/ProgramD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/ProgramD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/ProgramExecutableD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/ProgramExecutableD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/RenderTargetD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/RenderTargetD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/RenderbufferD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/RenderbufferD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/RendererD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/RendererD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/SamplerD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/ShaderD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/ShaderD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/ShaderExecutableD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/ShaderExecutableD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/SurfaceD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/SurfaceD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/SwapChainD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/SwapChainD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/TextureD3D.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/TextureD3D.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/TextureStorage.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/VertexBuffer.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/VertexBuffer.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/VertexDataManager.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/VertexDataManager.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/driver_utils_d3d.cpp $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/driver_utils_d3d.h $(TOPSRCDIR)/third_party/angle/src/libANGLE/renderer/d3d/formatutilsD3D.h
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/third_party/angle/gen/ANGLEShaderProgramVersion.h,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/file_generate_wrapper.py action $(TOPOBJDIR)/third_party/angle/gen/ANGLEShaderProgramVersion.h $(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.pp $(TOPOBJDIR)/third_party/angle/gen/$(MDDEPDIR)/ANGLEShaderProgramVersion.h.stub /third_party/angle/src/program_serialize_data_version.py /third_party/angle/ gen/ANGLEShaderProgramVersion.h gen/ANGLEShaderProgramVersion.h.rsp)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/gfx/webrender_bindings/$(MDDEPDIR)/webrender_ffi_generated.h.stub
$(TOPOBJDIR)/gfx/webrender_bindings/webrender_ffi_generated.h: $(TOPOBJDIR)/gfx/webrender_bindings/$(MDDEPDIR)/webrender_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/gfx/webrender_bindings/$(MDDEPDIR)/webrender_ffi_generated.h.pp
$(TOPOBJDIR)/gfx/webrender_bindings/$(MDDEPDIR)/webrender_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/gfx/webrender_bindings $(TOPSRCDIR)/gfx/wr/webrender $(TOPSRCDIR)/gfx/wr/webrender_api
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/gfx/webrender_bindings/webrender_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/gfx/webrender_bindings/webrender_ffi_generated.h $(TOPOBJDIR)/gfx/webrender_bindings/$(MDDEPDIR)/webrender_ffi_generated.h.pp $(TOPOBJDIR)/gfx/webrender_bindings/$(MDDEPDIR)/webrender_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/gfx/webrender_bindings $(TOPSRCDIR)/gfx/wr/webrender $(TOPSRCDIR)/gfx/wr/webrender_api)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/gfx/wgpu_bindings/$(MDDEPDIR)/wgpu_ffi_generated.h.stub
$(TOPOBJDIR)/gfx/wgpu_bindings/wgpu_ffi_generated.h: $(TOPOBJDIR)/gfx/wgpu_bindings/$(MDDEPDIR)/wgpu_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/gfx/wgpu_bindings/$(MDDEPDIR)/wgpu_ffi_generated.h.pp
$(TOPOBJDIR)/gfx/wgpu_bindings/$(MDDEPDIR)/wgpu_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/gfx/wgpu_bindings $(TOPSRCDIR)/third_party/rust/wgpu-core-remote $(TOPSRCDIR)/third_party/rust/wgpu-core-remote-types $(TOPSRCDIR)/third_party/rust/wgpu-types
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/gfx/wgpu_bindings/wgpu_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/gfx/wgpu_bindings/wgpu_ffi_generated.h $(TOPOBJDIR)/gfx/wgpu_bindings/$(MDDEPDIR)/wgpu_ffi_generated.h.pp $(TOPOBJDIR)/gfx/wgpu_bindings/$(MDDEPDIR)/wgpu_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/gfx/wgpu_bindings $(TOPSRCDIR)/third_party/rust/wgpu-core-remote $(TOPSRCDIR)/third_party/rust/wgpu-core-remote-types $(TOPSRCDIR)/third_party/rust/wgpu-types)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/image/rust/jxl/$(MDDEPDIR)/jxl_decoder_ffi.h.stub
$(TOPOBJDIR)/image/rust/jxl/jxl_decoder_ffi.h: $(TOPOBJDIR)/image/rust/jxl/$(MDDEPDIR)/jxl_decoder_ffi.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/image/rust/jxl/$(MDDEPDIR)/jxl_decoder_ffi.h.pp
$(TOPOBJDIR)/image/rust/jxl/$(MDDEPDIR)/jxl_decoder_ffi.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/image/rust/jxl
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/image/rust/jxl/jxl_decoder_ffi.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/image/rust/jxl/jxl_decoder_ffi.h $(TOPOBJDIR)/image/rust/jxl/$(MDDEPDIR)/jxl_decoder_ffi.h.pp $(TOPOBJDIR)/image/rust/jxl/$(MDDEPDIR)/jxl_decoder_ffi.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/image/rust/jxl)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/GeneratedElementDocumentState.h.stub
$(TOPOBJDIR)/dom/base/GeneratedElementDocumentState.h: $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/GeneratedElementDocumentState.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/GeneratedElementDocumentState.h.pp
$(TOPOBJDIR)/dom/base/$(MDDEPDIR)/GeneratedElementDocumentState.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/dom/base/rust
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/base/GeneratedElementDocumentState.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/dom/base/GeneratedElementDocumentState.h $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/GeneratedElementDocumentState.h.pp $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/GeneratedElementDocumentState.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/dom/base/rust)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/speculationrules_ffi_generated.h.stub
$(TOPOBJDIR)/dom/base/speculationrules_ffi_generated.h: $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/speculationrules_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/speculationrules_ffi_generated.h.pp
$(TOPOBJDIR)/dom/base/$(MDDEPDIR)/speculationrules_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/dom/base/speculationrules
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/base/speculationrules_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/dom/base/speculationrules_ffi_generated.h $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/speculationrules_ffi_generated.h.pp $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/speculationrules_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/dom/base/speculationrules)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/fragmentdirectives_ffi_generated.h.stub
$(TOPOBJDIR)/dom/base/fragmentdirectives_ffi_generated.h: $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/fragmentdirectives_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/fragmentdirectives_ffi_generated.h.pp
$(TOPOBJDIR)/dom/base/$(MDDEPDIR)/fragmentdirectives_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/dom/base/fragmentdirectives
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/base/fragmentdirectives_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/dom/base/fragmentdirectives_ffi_generated.h $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/fragmentdirectives_ffi_generated.h.pp $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/fragmentdirectives_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/dom/base/fragmentdirectives)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterList.h.stub
$(TOPOBJDIR)/dom/base/UseCounterList.h: $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterList.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterList.h.pp
$(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterList.h.stub: /root/fdroid/build/srclib/MozFennec/dom/base/gen-usecounters.py $(TOPSRCDIR)/dom/base/UseCounters.conf
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/base/UseCounterList.h,/root/fdroid/build/srclib/MozFennec/dom/base/gen-usecounters.py use_counter_list $(TOPOBJDIR)/dom/base/UseCounterList.h $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterList.h.pp $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterList.h.stub $(TOPSRCDIR)/dom/base/UseCounters.conf)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterWorkerList.h.stub
$(TOPOBJDIR)/dom/base/UseCounterWorkerList.h: $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterWorkerList.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterWorkerList.h.pp
$(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterWorkerList.h.stub: /root/fdroid/build/srclib/MozFennec/dom/base/gen-usecounters.py $(TOPSRCDIR)/dom/base/UseCountersWorker.conf
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/base/UseCounterWorkerList.h,/root/fdroid/build/srclib/MozFennec/dom/base/gen-usecounters.py use_counter_list $(TOPOBJDIR)/dom/base/UseCounterWorkerList.h $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterWorkerList.h.pp $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterWorkerList.h.stub $(TOPSRCDIR)/dom/base/UseCountersWorker.conf)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterMetrics.cpp.stub
$(TOPOBJDIR)/dom/base/UseCounterMetrics.cpp: $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterMetrics.cpp.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterMetrics.cpp.pp
$(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterMetrics.cpp.stub: /root/fdroid/build/srclib/MozFennec/dom/base/usecounters.py $(TOPSRCDIR)/dom/base/UseCounters.conf $(TOPSRCDIR)/dom/base/UseCountersWorker.conf $(TOPSRCDIR)/dom/base/nsDeprecatedOperationList.inc $(TOPSRCDIR)/servo/components/style/properties/counted_unknown_properties.py $(TOPSRCDIR)/servo/components/style/properties/data.py $(TOPSRCDIR)/servo/components/style/properties/longhands.toml $(TOPSRCDIR)/servo/components/style/properties/shorthands.toml $(TOPSRCDIR)/servo/components/style/properties/counted_unknown_properties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/base/UseCounterMetrics.cpp,/root/fdroid/build/srclib/MozFennec/dom/base/usecounters.py metric_map $(TOPOBJDIR)/dom/base/UseCounterMetrics.cpp $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterMetrics.cpp.pp $(TOPOBJDIR)/dom/base/$(MDDEPDIR)/UseCounterMetrics.cpp.stub $(TOPSRCDIR)/dom/base/UseCounters.conf $(TOPSRCDIR)/dom/base/UseCountersWorker.conf $(TOPSRCDIR)/dom/base/nsDeprecatedOperationList.inc $(TOPSRCDIR)/servo/components/style/properties/counted_unknown_properties.py $(TOPSRCDIR)/servo/components/style/properties/data.py $(TOPSRCDIR)/servo/components/style/properties/longhands.toml $(TOPSRCDIR)/servo/components/style/properties/shorthands.toml $(TOPSRCDIR)/servo/components/style/properties/counted_unknown_properties.py)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSStyleProperties.webidl.stub
$(TOPOBJDIR)/dom/bindings/CSSStyleProperties.webidl: $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSStyleProperties.webidl.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSStyleProperties.webidl.pp
$(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSStyleProperties.webidl.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/bindings/CSSStyleProperties.webidl,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_style_properties_webidl $(TOPOBJDIR)/dom/bindings/CSSStyleProperties.webidl $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSStyleProperties.webidl.pp $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSStyleProperties.webidl.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSPageDescriptors.webidl.stub
$(TOPOBJDIR)/dom/bindings/CSSPageDescriptors.webidl: $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSPageDescriptors.webidl.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSPageDescriptors.webidl.pp
$(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSPageDescriptors.webidl.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/bindings/CSSPageDescriptors.webidl,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_page_descriptors_webidl $(TOPOBJDIR)/dom/bindings/CSSPageDescriptors.webidl $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSPageDescriptors.webidl.pp $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSPageDescriptors.webidl.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSPositionTryDescriptors.webidl.stub
$(TOPOBJDIR)/dom/bindings/CSSPositionTryDescriptors.webidl: $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSPositionTryDescriptors.webidl.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSPositionTryDescriptors.webidl.pp
$(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSPositionTryDescriptors.webidl.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/bindings/CSSPositionTryDescriptors.webidl,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_position_try_descriptors_webidl $(TOPOBJDIR)/dom/bindings/CSSPositionTryDescriptors.webidl $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSPositionTryDescriptors.webidl.pp $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSPositionTryDescriptors.webidl.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSFontFaceDescriptors.webidl.stub
$(TOPOBJDIR)/dom/bindings/CSSFontFaceDescriptors.webidl: $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSFontFaceDescriptors.webidl.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSFontFaceDescriptors.webidl.pp
$(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSFontFaceDescriptors.webidl.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/bindings/CSSFontFaceDescriptors.webidl,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_font_face_descriptors_webidl $(TOPOBJDIR)/dom/bindings/CSSFontFaceDescriptors.webidl $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSFontFaceDescriptors.webidl.pp $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSFontFaceDescriptors.webidl.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSCounterStyleRule.webidl.stub
$(TOPOBJDIR)/dom/bindings/CSSCounterStyleRule.webidl: $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSCounterStyleRule.webidl.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSCounterStyleRule.webidl.pp
$(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSCounterStyleRule.webidl.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/bindings/CSSCounterStyleRule.webidl,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_counter_style_rule_webidl $(TOPOBJDIR)/dom/bindings/CSSCounterStyleRule.webidl $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSCounterStyleRule.webidl.pp $(TOPOBJDIR)/dom/bindings/$(MDDEPDIR)/CSSCounterStyleRule.webidl.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/fs/parent/$(MDDEPDIR)/data_encoding_ffi_generated.h.stub
$(TOPOBJDIR)/dom/fs/parent/data_encoding_ffi_generated.h: $(TOPOBJDIR)/dom/fs/parent/$(MDDEPDIR)/data_encoding_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/fs/parent/$(MDDEPDIR)/data_encoding_ffi_generated.h.pp
$(TOPOBJDIR)/dom/fs/parent/$(MDDEPDIR)/data_encoding_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/dom/fs/parent/rust/data-encoding-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/fs/parent/data_encoding_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/dom/fs/parent/data_encoding_ffi_generated.h $(TOPOBJDIR)/dom/fs/parent/$(MDDEPDIR)/data_encoding_ffi_generated.h.pp $(TOPOBJDIR)/dom/fs/parent/$(MDDEPDIR)/data_encoding_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/dom/fs/parent/rust/data-encoding-ffi)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/fs/parent/$(MDDEPDIR)/mime_guess_ffi_generated.h.stub
$(TOPOBJDIR)/dom/fs/parent/mime_guess_ffi_generated.h: $(TOPOBJDIR)/dom/fs/parent/$(MDDEPDIR)/mime_guess_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/fs/parent/$(MDDEPDIR)/mime_guess_ffi_generated.h.pp
$(TOPOBJDIR)/dom/fs/parent/$(MDDEPDIR)/mime_guess_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/dom/fs/parent/rust/mime-guess-ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/fs/parent/mime_guess_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/dom/fs/parent/mime_guess_ffi_generated.h $(TOPOBJDIR)/dom/fs/parent/$(MDDEPDIR)/mime_guess_ffi_generated.h.pp $(TOPOBJDIR)/dom/fs/parent/$(MDDEPDIR)/mime_guess_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/dom/fs/parent/rust/mime-guess-ffi)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/media/$(MDDEPDIR)/audioipc2_client_ffi_generated.h.stub
$(TOPOBJDIR)/dom/media/audioipc2_client_ffi_generated.h: $(TOPOBJDIR)/dom/media/$(MDDEPDIR)/audioipc2_client_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/media/$(MDDEPDIR)/audioipc2_client_ffi_generated.h.pp
$(TOPOBJDIR)/dom/media/$(MDDEPDIR)/audioipc2_client_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/third_party/rust/audioipc2-client
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/media/audioipc2_client_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/dom/media/audioipc2_client_ffi_generated.h $(TOPOBJDIR)/dom/media/$(MDDEPDIR)/audioipc2_client_ffi_generated.h.pp $(TOPOBJDIR)/dom/media/$(MDDEPDIR)/audioipc2_client_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/third_party/rust/audioipc2-client)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/media/$(MDDEPDIR)/audioipc2_server_ffi_generated.h.stub
$(TOPOBJDIR)/dom/media/audioipc2_server_ffi_generated.h: $(TOPOBJDIR)/dom/media/$(MDDEPDIR)/audioipc2_server_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/media/$(MDDEPDIR)/audioipc2_server_ffi_generated.h.pp
$(TOPOBJDIR)/dom/media/$(MDDEPDIR)/audioipc2_server_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/third_party/rust/audioipc2-server
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/media/audioipc2_server_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/dom/media/audioipc2_server_ffi_generated.h $(TOPOBJDIR)/dom/media/$(MDDEPDIR)/audioipc2_server_ffi_generated.h.pp $(TOPOBJDIR)/dom/media/$(MDDEPDIR)/audioipc2_server_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/third_party/rust/audioipc2-server)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/media/webrtc/sdp/$(MDDEPDIR)/RsdparsaSdpInc.h.stub
$(TOPOBJDIR)/dom/media/webrtc/sdp/RsdparsaSdpInc.h: $(TOPOBJDIR)/dom/media/webrtc/sdp/$(MDDEPDIR)/RsdparsaSdpInc.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/media/webrtc/sdp/$(MDDEPDIR)/RsdparsaSdpInc.h.pp
$(TOPOBJDIR)/dom/media/webrtc/sdp/$(MDDEPDIR)/RsdparsaSdpInc.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/dom/media/webrtc/sdp/rsdparsa_capi
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/media/webrtc/sdp/RsdparsaSdpInc.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/dom/media/webrtc/sdp/RsdparsaSdpInc.h $(TOPOBJDIR)/dom/media/webrtc/sdp/$(MDDEPDIR)/RsdparsaSdpInc.h.pp $(TOPOBJDIR)/dom/media/webrtc/sdp/$(MDDEPDIR)/RsdparsaSdpInc.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/dom/media/webrtc/sdp/rsdparsa_capi)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/third_party/libwebrtc/gen/experiments/$(MDDEPDIR)/registered_field_trials.h.stub
$(TOPOBJDIR)/third_party/libwebrtc/gen/experiments/registered_field_trials.h: $(TOPOBJDIR)/third_party/libwebrtc/gen/experiments/$(MDDEPDIR)/registered_field_trials.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/third_party/libwebrtc/gen/experiments/$(MDDEPDIR)/registered_field_trials.h.pp
$(TOPOBJDIR)/third_party/libwebrtc/gen/experiments/$(MDDEPDIR)/registered_field_trials.h.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/file_generate_wrapper.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/third_party/libwebrtc/gen/experiments/registered_field_trials.h,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/file_generate_wrapper.py action $(TOPOBJDIR)/third_party/libwebrtc/gen/experiments/registered_field_trials.h $(TOPOBJDIR)/third_party/libwebrtc/gen/experiments/$(MDDEPDIR)/registered_field_trials.h.pp $(TOPOBJDIR)/third_party/libwebrtc/gen/experiments/$(MDDEPDIR)/registered_field_trials.h.stub /third_party/libwebrtc/experiments/field_trials.py /third_party/libwebrtc/ header --output gen/experiments/registered_field_trials.h)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/push/$(MDDEPDIR)/dom_push_rust_generated.h.stub
$(TOPOBJDIR)/dom/push/dom_push_rust_generated.h: $(TOPOBJDIR)/dom/push/$(MDDEPDIR)/dom_push_rust_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/push/$(MDDEPDIR)/dom_push_rust_generated.h.pp
$(TOPOBJDIR)/dom/push/$(MDDEPDIR)/dom_push_rust_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/dom/push/rust
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/push/dom_push_rust_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/dom/push/dom_push_rust_generated.h $(TOPOBJDIR)/dom/push/$(MDDEPDIR)/dom_push_rust_generated.h.pp $(TOPOBJDIR)/dom/push/$(MDDEPDIR)/dom_push_rust_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/dom/push/rust)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/origin-trials/$(MDDEPDIR)/origin_trials_ffi_generated.h.stub
$(TOPOBJDIR)/dom/origin-trials/origin_trials_ffi_generated.h: $(TOPOBJDIR)/dom/origin-trials/$(MDDEPDIR)/origin_trials_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/origin-trials/$(MDDEPDIR)/origin_trials_ffi_generated.h.pp
$(TOPOBJDIR)/dom/origin-trials/$(MDDEPDIR)/origin_trials_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/dom/origin-trials/ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/origin-trials/origin_trials_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/dom/origin-trials/origin_trials_ffi_generated.h $(TOPOBJDIR)/dom/origin-trials/$(MDDEPDIR)/origin_trials_ffi_generated.h.pp $(TOPOBJDIR)/dom/origin-trials/$(MDDEPDIR)/origin_trials_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/dom/origin-trials/ffi)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/dom/origin-trials/$(MDDEPDIR)/keys.inc.stub
$(TOPOBJDIR)/dom/origin-trials/keys.inc: $(TOPOBJDIR)/dom/origin-trials/$(MDDEPDIR)/keys.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/dom/origin-trials/$(MDDEPDIR)/keys.inc.pp
$(TOPOBJDIR)/dom/origin-trials/$(MDDEPDIR)/keys.inc.stub: /root/fdroid/build/srclib/MozFennec/dom/origin-trials/gen-keys.py $(TOPSRCDIR)/dom/origin-trials/test.pub $(TOPSRCDIR)/dom/origin-trials/prod.pub
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/dom/origin-trials/keys.inc,/root/fdroid/build/srclib/MozFennec/dom/origin-trials/gen-keys.py generate $(TOPOBJDIR)/dom/origin-trials/keys.inc $(TOPOBJDIR)/dom/origin-trials/$(MDDEPDIR)/keys.inc.pp $(TOPOBJDIR)/dom/origin-trials/$(MDDEPDIR)/keys.inc.stub $(TOPSRCDIR)/dom/origin-trials/test.pub $(TOPSRCDIR)/dom/origin-trials/prod.pub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub
$(TOPOBJDIR)/widget/android/generated_geckoview_files: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/AndroidGamepadManagerNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/AndroidVsyncNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/Base64UtilsNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ClientAuthCertificateManagerNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ClipboardNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/CodecProxyNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/CompositorSurfaceManagerNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ContentInputStreamNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/EnterpriseRootsNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/EventCallbackNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/EventDispatcherNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoAppShellNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoAudioInfoNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoBatteryManagerNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoBundleNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoDragAndDropNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoEditableChildNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoHLSDemuxerWrapperNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoHLSResourceWrapperNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoHLSSampleNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoInputStreamNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoJavaSamplerNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoNetworkManagerNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoProcessManagerNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoProcessTypeNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoResultNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoRuntimeNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoSensorNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoServiceChildProcessNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoServiceGpuProcessNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoSessionNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoSurfaceNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoSurfaceTextureNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoSystemStateListenerNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoThreadNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoVideoInfoNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoViewInputStreamNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoViewScrollCaptureCallbackNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoVRManagerNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoWebExecutorNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/HardwareCodecCapabilityUtilsNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ImageDecoderNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ImageNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/MediaDrmProxyNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/MozLogNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/PanZoomControllerNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SampleBufferNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SampleNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ScreenManagerHelperNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ServiceAllocatorNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SessionAccessibilityNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SessionKeyInfoNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SessionTextInputNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SpeechSynthesisServiceNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SurfaceAllocatorNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SurfaceControlManagerNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SurfaceTextureListenerNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebAuthnTokenManagerNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebAuthnUtilsNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebMessageNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebNotificationActionNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebNotificationNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebRequestErrorNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebRequestNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebResponseNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/XPCOMEventTargetNatives.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/AndroidGamepadManagerWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/AndroidVsyncWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/Base64UtilsWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ClientAuthCertificateManagerWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ClipboardWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/CodecProxyWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/CompositorSurfaceManagerWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ContentInputStreamWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/EnterpriseRootsWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/EventCallbackWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/EventDispatcherWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoAppShellWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoAudioInfoWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoBatteryManagerWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoBundleWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoDragAndDropWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoEditableChildWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoHLSDemuxerWrapperWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoHLSResourceWrapperWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoHLSSampleWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoInputStreamWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoJavaSamplerWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoNetworkManagerWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoProcessManagerWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoProcessTypeWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoResultWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoRuntimeWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoSensorWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoServiceChildProcessWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoServiceGpuProcessWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoSessionWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoSurfaceTextureWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoSurfaceWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoSystemStateListenerWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoThreadWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoVideoInfoWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoViewInputStreamWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoViewScrollCaptureCallbackWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoVRManagerWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoWebExecutorWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/HardwareCodecCapabilityUtilsWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ImageDecoderWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ImageWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/MediaDrmProxyWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/MozLogWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/PanZoomControllerWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SampleBufferWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SampleWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ScreenManagerHelperWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ServiceAllocatorWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SessionAccessibilityWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SessionKeyInfoWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SessionTextInputWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SpeechSynthesisServiceWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SurfaceAllocatorWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SurfaceControlManagerWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SurfaceTextureListenerWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebAuthnTokenManagerWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebAuthnUtilsWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebMessageWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebNotificationActionWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebNotificationWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebRequestErrorWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebRequestWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebResponseWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/XPCOMEventTargetWrappers.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/AndroidGamepadManagerWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/AndroidVsyncWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/Base64UtilsWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ClientAuthCertificateManagerWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ClipboardWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/CodecProxyWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/CompositorSurfaceManagerWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ContentInputStreamWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/EnterpriseRootsWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/EventCallbackWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/EventDispatcherWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoAppShellWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoAudioInfoWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoBatteryManagerWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoBundleWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoDragAndDropWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoEditableChildWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoHLSDemuxerWrapperWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoHLSResourceWrapperWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoHLSSampleWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoInputStreamWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoJavaSamplerWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoNetworkManagerWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoProcessManagerWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoProcessTypeWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoResultWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoRuntimeWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoSensorWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoServiceChildProcessWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoServiceGpuProcessWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoSessionWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoSurfaceTextureWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoSurfaceWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoSystemStateListenerWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoThreadWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoVideoInfoWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoViewInputStreamWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoViewScrollCaptureCallbackWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoVRManagerWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/GeckoWebExecutorWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/HardwareCodecCapabilityUtilsWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ImageDecoderWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ImageWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/MediaDrmProxyWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/MozLogWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/PanZoomControllerWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SampleBufferWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SampleWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ScreenManagerHelperWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/ServiceAllocatorWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SessionAccessibilityWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SessionKeyInfoWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SessionTextInputWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SpeechSynthesisServiceWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SurfaceAllocatorWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SurfaceControlManagerWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/SurfaceTextureListenerWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebAuthnTokenManagerWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebAuthnUtilsWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebMessageWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebNotificationActionWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebNotificationWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebRequestErrorWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebRequestWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/WebResponseWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/GeneratedJNI/XPCOMEventTargetWrappers.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/AccessibilityEvent.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/AndroidBuild.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/AndroidDragEvent.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/AndroidGraphics.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/AndroidInputType.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/AndroidProcess.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/AndroidRect.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/InetAddress.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/JavaBuiltins.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/JavaExceptions.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/KeyEvent.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/MediaCodec.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/MessageQueue.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/MotionEvent.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/SurfaceTexture.cpp: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/AccessibilityEvent.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/AndroidBuild.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/AndroidDragEvent.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/AndroidGraphics.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/AndroidInputType.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/AndroidProcess.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/AndroidRect.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/InetAddress.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/JavaBuiltins.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/JavaExceptions.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/KeyEvent.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/MediaCodec.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/MessageQueue.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/MotionEvent.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
$(TOPOBJDIR)/widget/android/bindings/SurfaceTexture.h: $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.pp
$(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub: /root/fdroid/build/srclib/MozFennec/mobile/android/gradle.py $(TOPSRCDIR)/widget/android/bindings/AccessibilityEvent-classes.txt $(TOPSRCDIR)/widget/android/bindings/AndroidBuild-classes.txt $(TOPSRCDIR)/widget/android/bindings/AndroidDragEvent-classes.txt $(TOPSRCDIR)/widget/android/bindings/AndroidGraphics-classes.txt $(TOPSRCDIR)/widget/android/bindings/AndroidInputType-classes.txt $(TOPSRCDIR)/widget/android/bindings/AndroidProcess-classes.txt $(TOPSRCDIR)/widget/android/bindings/AndroidRect-classes.txt $(TOPSRCDIR)/widget/android/bindings/InetAddress-classes.txt $(TOPSRCDIR)/widget/android/bindings/JavaBuiltins-classes.txt $(TOPSRCDIR)/widget/android/bindings/JavaExceptions-classes.txt $(TOPSRCDIR)/widget/android/bindings/KeyEvent-classes.txt $(TOPSRCDIR)/widget/android/bindings/MediaCodec-classes.txt $(TOPSRCDIR)/widget/android/bindings/MessageQueue-classes.txt $(TOPSRCDIR)/widget/android/bindings/MotionEvent-classes.txt $(TOPSRCDIR)/widget/android/bindings/SurfaceTexture-classes.txt FORCE
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/widget/android/generated_geckoview_files,/root/fdroid/build/srclib/MozFennec/mobile/android/gradle.py main $(TOPOBJDIR)/widget/android/generated_geckoview_files $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.pp $(TOPOBJDIR)/widget/android/$(MDDEPDIR)/generated_geckoview_files.stub $(TOPSRCDIR)/widget/android/bindings/AccessibilityEvent-classes.txt $(TOPSRCDIR)/widget/android/bindings/AndroidBuild-classes.txt $(TOPSRCDIR)/widget/android/bindings/AndroidDragEvent-classes.txt $(TOPSRCDIR)/widget/android/bindings/AndroidGraphics-classes.txt $(TOPSRCDIR)/widget/android/bindings/AndroidInputType-classes.txt $(TOPSRCDIR)/widget/android/bindings/AndroidProcess-classes.txt $(TOPSRCDIR)/widget/android/bindings/AndroidRect-classes.txt $(TOPSRCDIR)/widget/android/bindings/InetAddress-classes.txt $(TOPSRCDIR)/widget/android/bindings/JavaBuiltins-classes.txt $(TOPSRCDIR)/widget/android/bindings/JavaExceptions-classes.txt $(TOPSRCDIR)/widget/android/bindings/KeyEvent-classes.txt $(TOPSRCDIR)/widget/android/bindings/MediaCodec-classes.txt $(TOPSRCDIR)/widget/android/bindings/MessageQueue-classes.txt $(TOPSRCDIR)/widget/android/bindings/MotionEvent-classes.txt $(TOPSRCDIR)/widget/android/bindings/SurfaceTexture-classes.txt)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/NonCustomCSSPropertyId.h.stub
$(TOPOBJDIR)/layout/style/NonCustomCSSPropertyId.h: $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/NonCustomCSSPropertyId.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/NonCustomCSSPropertyId.h.pp
$(TOPOBJDIR)/layout/style/$(MDDEPDIR)/NonCustomCSSPropertyId.h.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py $(TOPSRCDIR)/layout/style/NonCustomCSSPropertyId.h.in
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/layout/style/NonCustomCSSPropertyId.h,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_non_custom_css_property_id $(TOPOBJDIR)/layout/style/NonCustomCSSPropertyId.h $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/NonCustomCSSPropertyId.h.pp $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/NonCustomCSSPropertyId.h.stub $(TOPSRCDIR)/layout/style/NonCustomCSSPropertyId.h.in)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/ServoCSSPropList.h.stub
$(TOPOBJDIR)/layout/style/ServoCSSPropList.h: $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/ServoCSSPropList.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/ServoCSSPropList.h.pp
$(TOPOBJDIR)/layout/style/$(MDDEPDIR)/ServoCSSPropList.h.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/layout/style/ServoCSSPropList.h,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_css_prop_list_header $(TOPOBJDIR)/layout/style/ServoCSSPropList.h $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/ServoCSSPropList.h.pp $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/ServoCSSPropList.h.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/PseudoStyleTypeList.h.stub
$(TOPOBJDIR)/layout/style/PseudoStyleTypeList.h: $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/PseudoStyleTypeList.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/PseudoStyleTypeList.h.pp
$(TOPOBJDIR)/layout/style/$(MDDEPDIR)/PseudoStyleTypeList.h.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GeneratePseudoStyleTypeList.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/layout/style/PseudoStyleTypeList.h,/root/fdroid/build/srclib/MozFennec/layout/style/GeneratePseudoStyleTypeList.py generate $(TOPOBJDIR)/layout/style/PseudoStyleTypeList.h $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/PseudoStyleTypeList.h.pp $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/PseudoStyleTypeList.h.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/CompositorAnimatableProperties.h.stub
$(TOPOBJDIR)/layout/style/CompositorAnimatableProperties.h: $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/CompositorAnimatableProperties.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/CompositorAnimatableProperties.h.pp
$(TOPOBJDIR)/layout/style/$(MDDEPDIR)/CompositorAnimatableProperties.h.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/layout/style/CompositorAnimatableProperties.h,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_compositor_animatable_properties $(TOPOBJDIR)/layout/style/CompositorAnimatableProperties.h $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/CompositorAnimatableProperties.h.pp $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/CompositorAnimatableProperties.h.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/CountedUnknownProperties.h.stub
$(TOPOBJDIR)/layout/style/CountedUnknownProperties.h: $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/CountedUnknownProperties.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/CountedUnknownProperties.h.pp
$(TOPOBJDIR)/layout/style/$(MDDEPDIR)/CountedUnknownProperties.h.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py $(TOPSRCDIR)/servo/components/style/properties/counted_unknown_properties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/layout/style/CountedUnknownProperties.h,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_counted_unknown_properties $(TOPOBJDIR)/layout/style/CountedUnknownProperties.h $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/CountedUnknownProperties.h.pp $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/CountedUnknownProperties.h.stub $(TOPSRCDIR)/servo/components/style/properties/counted_unknown_properties.py)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/nsComputedDOMStyleGenerated.inc.stub
$(TOPOBJDIR)/layout/style/nsComputedDOMStyleGenerated.inc: $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/nsComputedDOMStyleGenerated.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/nsComputedDOMStyleGenerated.inc.pp
$(TOPOBJDIR)/layout/style/$(MDDEPDIR)/nsComputedDOMStyleGenerated.inc.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/layout/style/nsComputedDOMStyleGenerated.inc,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_computed_style $(TOPOBJDIR)/layout/style/nsComputedDOMStyleGenerated.inc $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/nsComputedDOMStyleGenerated.inc.pp $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/nsComputedDOMStyleGenerated.inc.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/nsCSSPropsGenerated.inc.stub
$(TOPOBJDIR)/layout/style/nsCSSPropsGenerated.inc: $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/nsCSSPropsGenerated.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/nsCSSPropsGenerated.inc.pp
$(TOPOBJDIR)/layout/style/$(MDDEPDIR)/nsCSSPropsGenerated.inc.stub: /root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/layout/style/nsCSSPropsGenerated.inc,/root/fdroid/build/srclib/MozFennec/layout/style/GenerateCSSProperties.py gen_ns_css_props $(TOPOBJDIR)/layout/style/nsCSSPropsGenerated.inc $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/nsCSSPropsGenerated.inc.pp $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/nsCSSPropsGenerated.inc.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/ServoStyleConsts.h.stub
$(TOPOBJDIR)/layout/style/ServoStyleConsts.h: $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/ServoStyleConsts.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/ServoStyleConsts.h.pp
$(TOPOBJDIR)/layout/style/$(MDDEPDIR)/ServoStyleConsts.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/servo/ports/geckolib $(TOPSRCDIR)/servo/components/style
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/layout/style/ServoStyleConsts.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/layout/style/ServoStyleConsts.h $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/ServoStyleConsts.h.pp $(TOPOBJDIR)/layout/style/$(MDDEPDIR)/ServoStyleConsts.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/servo/ports/geckolib $(TOPSRCDIR)/servo/components/style)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/layout/generic/$(MDDEPDIR)/FrameIdList.h.stub
$(TOPOBJDIR)/layout/generic/FrameIdList.h: $(TOPOBJDIR)/layout/generic/$(MDDEPDIR)/FrameIdList.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/layout/generic/$(MDDEPDIR)/FrameIdList.h.pp
$(TOPOBJDIR)/layout/generic/$(MDDEPDIR)/FrameIdList.h.stub: /root/fdroid/build/srclib/MozFennec/layout/generic/GenerateFrameLists.py $(TOPSRCDIR)/layout/generic/FrameClasses.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/layout/generic/FrameIdList.h,/root/fdroid/build/srclib/MozFennec/layout/generic/GenerateFrameLists.py generate_frame_id_list_h $(TOPOBJDIR)/layout/generic/FrameIdList.h $(TOPOBJDIR)/layout/generic/$(MDDEPDIR)/FrameIdList.h.pp $(TOPOBJDIR)/layout/generic/$(MDDEPDIR)/FrameIdList.h.stub $(TOPSRCDIR)/layout/generic/FrameClasses.py)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/layout/generic/$(MDDEPDIR)/FrameTypeList.h.stub
$(TOPOBJDIR)/layout/generic/FrameTypeList.h: $(TOPOBJDIR)/layout/generic/$(MDDEPDIR)/FrameTypeList.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/layout/generic/$(MDDEPDIR)/FrameTypeList.h.pp
$(TOPOBJDIR)/layout/generic/$(MDDEPDIR)/FrameTypeList.h.stub: /root/fdroid/build/srclib/MozFennec/layout/generic/GenerateFrameLists.py $(TOPSRCDIR)/layout/generic/FrameClasses.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/layout/generic/FrameTypeList.h,/root/fdroid/build/srclib/MozFennec/layout/generic/GenerateFrameLists.py generate_frame_type_list_h $(TOPOBJDIR)/layout/generic/FrameTypeList.h $(TOPOBJDIR)/layout/generic/$(MDDEPDIR)/FrameTypeList.h.pp $(TOPOBJDIR)/layout/generic/$(MDDEPDIR)/FrameTypeList.h.stub $(TOPSRCDIR)/layout/generic/FrameClasses.py)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/accessible/base/$(MDDEPDIR)/RelationType.h.stub
$(TOPOBJDIR)/accessible/base/RelationType.h: $(TOPOBJDIR)/accessible/base/$(MDDEPDIR)/RelationType.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/accessible/base/$(MDDEPDIR)/RelationType.h.pp
$(TOPOBJDIR)/accessible/base/$(MDDEPDIR)/RelationType.h.stub: /root/fdroid/build/srclib/MozFennec/accessible/base/RelationTypeGen.py $(TOPSRCDIR)/accessible/interfaces/nsIAccessibleRelation.idl
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/accessible/base/RelationType.h,/root/fdroid/build/srclib/MozFennec/accessible/base/RelationTypeGen.py generate $(TOPOBJDIR)/accessible/base/RelationType.h $(TOPOBJDIR)/accessible/base/$(MDDEPDIR)/RelationType.h.pp $(TOPOBJDIR)/accessible/base/$(MDDEPDIR)/RelationType.h.stub $(TOPSRCDIR)/accessible/interfaces/nsIAccessibleRelation.idl)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/accessible/base/$(MDDEPDIR)/Role.h.stub
$(TOPOBJDIR)/accessible/base/Role.h: $(TOPOBJDIR)/accessible/base/$(MDDEPDIR)/Role.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/accessible/base/$(MDDEPDIR)/Role.h.pp
$(TOPOBJDIR)/accessible/base/$(MDDEPDIR)/Role.h.stub: /root/fdroid/build/srclib/MozFennec/accessible/base/RoleHGen.py $(TOPSRCDIR)/accessible/interfaces/nsIAccessibleRole.idl
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/accessible/base/Role.h,/root/fdroid/build/srclib/MozFennec/accessible/base/RoleHGen.py generate $(TOPOBJDIR)/accessible/base/Role.h $(TOPOBJDIR)/accessible/base/$(MDDEPDIR)/Role.h.pp $(TOPOBJDIR)/accessible/base/$(MDDEPDIR)/Role.h.stub $(TOPSRCDIR)/accessible/interfaces/nsIAccessibleRole.idl)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/accessible/xpcom/$(MDDEPDIR)/xpcAccEvents.h.stub
$(TOPOBJDIR)/accessible/xpcom/xpcAccEvents.h: $(TOPOBJDIR)/accessible/xpcom/$(MDDEPDIR)/xpcAccEvents.h.stub ;
$(TOPOBJDIR)/accessible/xpcom/xpcAccEvents.cpp: $(TOPOBJDIR)/accessible/xpcom/$(MDDEPDIR)/xpcAccEvents.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/accessible/xpcom/$(MDDEPDIR)/xpcAccEvents.h.pp
$(TOPOBJDIR)/accessible/xpcom/$(MDDEPDIR)/xpcAccEvents.h.stub: /root/fdroid/build/srclib/MozFennec/accessible/xpcom/AccEventGen.py $(TOPSRCDIR)/accessible/xpcom/AccEvents.conf
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/accessible/xpcom/xpcAccEvents.h,/root/fdroid/build/srclib/MozFennec/accessible/xpcom/AccEventGen.py gen_files $(TOPOBJDIR)/accessible/xpcom/xpcAccEvents.h $(TOPOBJDIR)/accessible/xpcom/$(MDDEPDIR)/xpcAccEvents.h.pp $(TOPOBJDIR)/accessible/xpcom/$(MDDEPDIR)/xpcAccEvents.h.stub $(TOPSRCDIR)/accessible/xpcom/AccEvents.conf)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/tools/profiler/rust-api/src/gecko_bindings/$(MDDEPDIR)/profiling_categories.rs.stub
$(TOPOBJDIR)/tools/profiler/rust-api/src/gecko_bindings/profiling_categories.rs: $(TOPOBJDIR)/tools/profiler/rust-api/src/gecko_bindings/$(MDDEPDIR)/profiling_categories.rs.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/tools/profiler/rust-api/src/gecko_bindings/$(MDDEPDIR)/profiling_categories.rs.pp
$(TOPOBJDIR)/tools/profiler/rust-api/src/gecko_bindings/$(MDDEPDIR)/profiling_categories.rs.stub: /root/fdroid/build/srclib/MozFennec/mozglue/baseprofiler/build/generate_profiling_categories.py $(TOPSRCDIR)/mozglue/baseprofiler/build/profiling_categories.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/tools/profiler/rust-api/src/gecko_bindings/profiling_categories.rs,/root/fdroid/build/srclib/MozFennec/mozglue/baseprofiler/build/generate_profiling_categories.py generate_rust_enums $(TOPOBJDIR)/tools/profiler/rust-api/src/gecko_bindings/profiling_categories.rs $(TOPOBJDIR)/tools/profiler/rust-api/src/gecko_bindings/$(MDDEPDIR)/profiling_categories.rs.pp $(TOPOBJDIR)/tools/profiler/rust-api/src/gecko_bindings/$(MDDEPDIR)/profiling_categories.rs.stub $(TOPSRCDIR)/mozglue/baseprofiler/build/profiling_categories.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/tools/profiler/$(MDDEPDIR)/profiler_ffi_generated.h.stub
$(TOPOBJDIR)/tools/profiler/profiler_ffi_generated.h: $(TOPOBJDIR)/tools/profiler/$(MDDEPDIR)/profiler_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/tools/profiler/$(MDDEPDIR)/profiler_ffi_generated.h.pp
$(TOPOBJDIR)/tools/profiler/$(MDDEPDIR)/profiler_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/tools/profiler/rust-api
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/tools/profiler/profiler_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/tools/profiler/profiler_ffi_generated.h $(TOPOBJDIR)/tools/profiler/$(MDDEPDIR)/profiler_ffi_generated.h.pp $(TOPOBJDIR)/tools/profiler/$(MDDEPDIR)/profiler_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/tools/profiler/rust-api)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/certverifier/signature_cache/$(MDDEPDIR)/signature_cache_ffi.h.stub
$(TOPOBJDIR)/security/certverifier/signature_cache/signature_cache_ffi.h: $(TOPOBJDIR)/security/certverifier/signature_cache/$(MDDEPDIR)/signature_cache_ffi.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/certverifier/signature_cache/$(MDDEPDIR)/signature_cache_ffi.h.pp
$(TOPOBJDIR)/security/certverifier/signature_cache/$(MDDEPDIR)/signature_cache_ffi.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/security/certverifier/signature_cache
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/certverifier/signature_cache/signature_cache_ffi.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/security/certverifier/signature_cache/signature_cache_ffi.h $(TOPOBJDIR)/security/certverifier/signature_cache/$(MDDEPDIR)/signature_cache_ffi.h.pp $(TOPOBJDIR)/security/certverifier/signature_cache/$(MDDEPDIR)/signature_cache_ffi.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/security/certverifier/signature_cache)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/nsSTSPreloadListGenerated.inc.stub
$(TOPOBJDIR)/security/manager/ssl/nsSTSPreloadListGenerated.inc: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/nsSTSPreloadListGenerated.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/nsSTSPreloadListGenerated.inc.pp
$(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/nsSTSPreloadListGenerated.inc.stub: /root/fdroid/build/srclib/MozFennec/xpcom/ds/tools/make_dafsa.py $(TOPSRCDIR)/security/manager/ssl/nsSTSPreloadList.inc
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/manager/ssl/nsSTSPreloadListGenerated.inc,/root/fdroid/build/srclib/MozFennec/xpcom/ds/tools/make_dafsa.py main $(TOPOBJDIR)/security/manager/ssl/nsSTSPreloadListGenerated.inc $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/nsSTSPreloadListGenerated.inc.pp $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/nsSTSPreloadListGenerated.inc.stub $(TOPSRCDIR)/security/manager/ssl/nsSTSPreloadList.inc)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/xpcshell.inc.stub
$(TOPOBJDIR)/security/manager/ssl/xpcshell.inc: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/xpcshell.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/xpcshell.inc.pp
$(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/xpcshell.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(TOPSRCDIR)/security/manager/ssl/tests/unit/test_signed_apps/xpcshellTestRoot.pem $(TOPSRCDIR)/security/manager/ssl/tests/unit/test_signed_apps/xpcshellTestRoot2.pem
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/manager/ssl/xpcshell.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate $(TOPOBJDIR)/security/manager/ssl/xpcshell.inc $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/xpcshell.inc.pp $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/xpcshell.inc.stub $(TOPSRCDIR)/security/manager/ssl/tests/unit/test_signed_apps/xpcshellTestRoot.pem $(TOPSRCDIR)/security/manager/ssl/tests/unit/test_signed_apps/xpcshellTestRoot2.pem xpcshellRoots)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-public.inc.stub
$(TOPOBJDIR)/security/manager/ssl/addons-public.inc: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-public.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-public.inc.pp
$(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-public.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(TOPSRCDIR)/security/manager/ssl/addons-public.pem
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/manager/ssl/addons-public.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate $(TOPOBJDIR)/security/manager/ssl/addons-public.inc $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-public.inc.pp $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-public.inc.stub $(TOPSRCDIR)/security/manager/ssl/addons-public.pem addonsPublicRoots)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-public-intermediate.inc.stub
$(TOPOBJDIR)/security/manager/ssl/addons-public-intermediate.inc: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-public-intermediate.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-public-intermediate.inc.pp
$(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-public-intermediate.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(TOPSRCDIR)/security/manager/ssl/addons-public-intermediate.pem $(TOPSRCDIR)/security/manager/ssl/addons-public-2018-intermediate.pem
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/manager/ssl/addons-public-intermediate.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate $(TOPOBJDIR)/security/manager/ssl/addons-public-intermediate.inc $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-public-intermediate.inc.pp $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-public-intermediate.inc.stub $(TOPSRCDIR)/security/manager/ssl/addons-public-intermediate.pem $(TOPSRCDIR)/security/manager/ssl/addons-public-2018-intermediate.pem addonsPublicIntermediates)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-stage.inc.stub
$(TOPOBJDIR)/security/manager/ssl/addons-stage.inc: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-stage.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-stage.inc.pp
$(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-stage.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(TOPSRCDIR)/security/manager/ssl/addons-stage.pem
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/manager/ssl/addons-stage.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate $(TOPOBJDIR)/security/manager/ssl/addons-stage.inc $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-stage.inc.pp $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-stage.inc.stub $(TOPSRCDIR)/security/manager/ssl/addons-stage.pem addonsStageRoots)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-stage-intermediate.inc.stub
$(TOPOBJDIR)/security/manager/ssl/addons-stage-intermediate.inc: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-stage-intermediate.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-stage-intermediate.inc.pp
$(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-stage-intermediate.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(TOPSRCDIR)/security/manager/ssl/addons-stage-intermediate.pem
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/manager/ssl/addons-stage-intermediate.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate $(TOPOBJDIR)/security/manager/ssl/addons-stage-intermediate.inc $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-stage-intermediate.inc.pp $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/addons-stage-intermediate.inc.stub $(TOPSRCDIR)/security/manager/ssl/addons-stage-intermediate.pem addonsStageIntermediates)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-prod.inc.stub
$(TOPOBJDIR)/security/manager/ssl/content-signature-prod.inc: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-prod.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-prod.inc.pp
$(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-prod.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(TOPSRCDIR)/security/manager/ssl/content-signature-prod.pem
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/manager/ssl/content-signature-prod.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate $(TOPOBJDIR)/security/manager/ssl/content-signature-prod.inc $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-prod.inc.pp $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-prod.inc.stub $(TOPSRCDIR)/security/manager/ssl/content-signature-prod.pem contentSignatureProdRoots)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-stage.inc.stub
$(TOPOBJDIR)/security/manager/ssl/content-signature-stage.inc: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-stage.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-stage.inc.pp
$(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-stage.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(TOPSRCDIR)/security/manager/ssl/content-signature-stage.pem
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/manager/ssl/content-signature-stage.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate $(TOPOBJDIR)/security/manager/ssl/content-signature-stage.inc $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-stage.inc.pp $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-stage.inc.stub $(TOPSRCDIR)/security/manager/ssl/content-signature-stage.pem contentSignatureStageRoots)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-dev.inc.stub
$(TOPOBJDIR)/security/manager/ssl/content-signature-dev.inc: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-dev.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-dev.inc.pp
$(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-dev.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(TOPSRCDIR)/security/manager/ssl/content-signature-stage.pem
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/manager/ssl/content-signature-dev.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate $(TOPOBJDIR)/security/manager/ssl/content-signature-dev.inc $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-dev.inc.pp $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-dev.inc.stub $(TOPSRCDIR)/security/manager/ssl/content-signature-stage.pem contentSignatureDevRoots)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-local.inc.stub
$(TOPOBJDIR)/security/manager/ssl/content-signature-local.inc: $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-local.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-local.inc.pp
$(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-local.inc.stub: /root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py $(TOPSRCDIR)/security/manager/ssl/content-signature-local.pem
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/manager/ssl/content-signature-local.inc,/root/fdroid/build/srclib/MozFennec/security/manager/ssl/gen_cert_header.py generate $(TOPOBJDIR)/security/manager/ssl/content-signature-local.inc $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-local.inc.pp $(TOPOBJDIR)/security/manager/ssl/$(MDDEPDIR)/content-signature-local.inc.stub $(TOPSRCDIR)/security/manager/ssl/content-signature-local.pem contentSignatureLocalRoots)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/manager/ssl/abridged_certs/$(MDDEPDIR)/mozilla_abridged_certs_generated.h.stub
$(TOPOBJDIR)/security/manager/ssl/abridged_certs/mozilla_abridged_certs_generated.h: $(TOPOBJDIR)/security/manager/ssl/abridged_certs/$(MDDEPDIR)/mozilla_abridged_certs_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/manager/ssl/abridged_certs/$(MDDEPDIR)/mozilla_abridged_certs_generated.h.pp
$(TOPOBJDIR)/security/manager/ssl/abridged_certs/$(MDDEPDIR)/mozilla_abridged_certs_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/security/manager/ssl/abridged_certs
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/manager/ssl/abridged_certs/mozilla_abridged_certs_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/security/manager/ssl/abridged_certs/mozilla_abridged_certs_generated.h $(TOPOBJDIR)/security/manager/ssl/abridged_certs/$(MDDEPDIR)/mozilla_abridged_certs_generated.h.pp $(TOPOBJDIR)/security/manager/ssl/abridged_certs/$(MDDEPDIR)/mozilla_abridged_certs_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/security/manager/ssl/abridged_certs)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/manager/ssl/pdf_trust_anchors/$(MDDEPDIR)/pdf_trust_anchors_ffi_generated.h.stub
$(TOPOBJDIR)/security/manager/ssl/pdf_trust_anchors/pdf_trust_anchors_ffi_generated.h: $(TOPOBJDIR)/security/manager/ssl/pdf_trust_anchors/$(MDDEPDIR)/pdf_trust_anchors_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/manager/ssl/pdf_trust_anchors/$(MDDEPDIR)/pdf_trust_anchors_ffi_generated.h.pp
$(TOPOBJDIR)/security/manager/ssl/pdf_trust_anchors/$(MDDEPDIR)/pdf_trust_anchors_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/security/manager/ssl/pdf_trust_anchors
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/manager/ssl/pdf_trust_anchors/pdf_trust_anchors_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/security/manager/ssl/pdf_trust_anchors/pdf_trust_anchors_ffi_generated.h $(TOPOBJDIR)/security/manager/ssl/pdf_trust_anchors/$(MDDEPDIR)/pdf_trust_anchors_ffi_generated.h.pp $(TOPOBJDIR)/security/manager/ssl/pdf_trust_anchors/$(MDDEPDIR)/pdf_trust_anchors_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/security/manager/ssl/pdf_trust_anchors)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/manager/ssl/qwac_trust_anchors/$(MDDEPDIR)/qwac_trust_anchors_ffi_generated.h.stub
$(TOPOBJDIR)/security/manager/ssl/qwac_trust_anchors/qwac_trust_anchors_ffi_generated.h: $(TOPOBJDIR)/security/manager/ssl/qwac_trust_anchors/$(MDDEPDIR)/qwac_trust_anchors_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/manager/ssl/qwac_trust_anchors/$(MDDEPDIR)/qwac_trust_anchors_ffi_generated.h.pp
$(TOPOBJDIR)/security/manager/ssl/qwac_trust_anchors/$(MDDEPDIR)/qwac_trust_anchors_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/security/manager/ssl/qwac_trust_anchors
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/manager/ssl/qwac_trust_anchors/qwac_trust_anchors_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/security/manager/ssl/qwac_trust_anchors/qwac_trust_anchors_ffi_generated.h $(TOPOBJDIR)/security/manager/ssl/qwac_trust_anchors/$(MDDEPDIR)/qwac_trust_anchors_ffi_generated.h.pp $(TOPOBJDIR)/security/manager/ssl/qwac_trust_anchors/$(MDDEPDIR)/qwac_trust_anchors_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/security/manager/ssl/qwac_trust_anchors)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/content/neterror/$(MDDEPDIR)/aboutNetErrorCodes.js.stub
$(TOPOBJDIR)/toolkit/content/neterror/aboutNetErrorCodes.js: $(TOPOBJDIR)/toolkit/content/neterror/$(MDDEPDIR)/aboutNetErrorCodes.js.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/content/neterror/$(MDDEPDIR)/aboutNetErrorCodes.js.pp
$(TOPOBJDIR)/toolkit/content/neterror/$(MDDEPDIR)/aboutNetErrorCodes.js.stub: /root/fdroid/build/srclib/MozFennec/toolkit/content/neterror/gen_aboutneterror_codes.py $(TOPSRCDIR)/toolkit/locales/en-US/toolkit/neterror/nsserrors.ftl
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/content/neterror/aboutNetErrorCodes.js,/root/fdroid/build/srclib/MozFennec/toolkit/content/neterror/gen_aboutneterror_codes.py main $(TOPOBJDIR)/toolkit/content/neterror/aboutNetErrorCodes.js $(TOPOBJDIR)/toolkit/content/neterror/$(MDDEPDIR)/aboutNetErrorCodes.js.pp $(TOPOBJDIR)/toolkit/content/neterror/$(MDDEPDIR)/aboutNetErrorCodes.js.stub $(TOPSRCDIR)/toolkit/locales/en-US/toolkit/neterror/nsserrors.ftl)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/content-classifier/content_classifier_engine/$(MDDEPDIR)/content_classifier_ffi.h.stub
$(TOPOBJDIR)/toolkit/components/content-classifier/content_classifier_engine/content_classifier_ffi.h: $(TOPOBJDIR)/toolkit/components/content-classifier/content_classifier_engine/$(MDDEPDIR)/content_classifier_ffi.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/content-classifier/content_classifier_engine/$(MDDEPDIR)/content_classifier_ffi.h.pp
$(TOPOBJDIR)/toolkit/components/content-classifier/content_classifier_engine/$(MDDEPDIR)/content_classifier_ffi.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/toolkit/components/content-classifier/content_classifier_engine
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/content-classifier/content_classifier_engine/content_classifier_ffi.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/toolkit/components/content-classifier/content_classifier_engine/content_classifier_ffi.h $(TOPOBJDIR)/toolkit/components/content-classifier/content_classifier_engine/$(MDDEPDIR)/content_classifier_ffi.h.pp $(TOPOBJDIR)/toolkit/components/content-classifier/content_classifier_engine/$(MDDEPDIR)/content_classifier_ffi.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/toolkit/components/content-classifier/content_classifier_engine)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/dap/$(MDDEPDIR)/dap_ffi_generated.h.stub
$(TOPOBJDIR)/toolkit/components/dap/dap_ffi_generated.h: $(TOPOBJDIR)/toolkit/components/dap/$(MDDEPDIR)/dap_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/dap/$(MDDEPDIR)/dap_ffi_generated.h.pp
$(TOPOBJDIR)/toolkit/components/dap/$(MDDEPDIR)/dap_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/toolkit/components/dap/ffi
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/dap/dap_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/toolkit/components/dap/dap_ffi_generated.h $(TOPOBJDIR)/toolkit/components/dap/$(MDDEPDIR)/dap_ffi_generated.h.pp $(TOPOBJDIR)/toolkit/components/dap/$(MDDEPDIR)/dap_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/toolkit/components/dap/ffi)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/gecko-trace/$(MDDEPDIR)/GeckoTraceEvents.h.stub
$(TOPOBJDIR)/toolkit/components/gecko-trace/GeckoTraceEvents.h: $(TOPOBJDIR)/toolkit/components/gecko-trace/$(MDDEPDIR)/GeckoTraceEvents.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/gecko-trace/$(MDDEPDIR)/GeckoTraceEvents.h.pp
$(TOPOBJDIR)/toolkit/components/gecko-trace/$(MDDEPDIR)/GeckoTraceEvents.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/gecko-trace/scripts/codegen.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/gecko-trace/GeckoTraceEvents.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/gecko-trace/scripts/codegen.py generate_cpp_events $(TOPOBJDIR)/toolkit/components/gecko-trace/GeckoTraceEvents.h $(TOPOBJDIR)/toolkit/components/gecko-trace/$(MDDEPDIR)/GeckoTraceEvents.h.pp $(TOPOBJDIR)/toolkit/components/gecko-trace/$(MDDEPDIR)/GeckoTraceEvents.h.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/gecko-trace/src/generated/$(MDDEPDIR)/glean_adapter.rs.stub
$(TOPOBJDIR)/toolkit/components/gecko-trace/src/generated/glean_adapter.rs: $(TOPOBJDIR)/toolkit/components/gecko-trace/src/generated/$(MDDEPDIR)/glean_adapter.rs.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/gecko-trace/src/generated/$(MDDEPDIR)/glean_adapter.rs.pp
$(TOPOBJDIR)/toolkit/components/gecko-trace/src/generated/$(MDDEPDIR)/glean_adapter.rs.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/gecko-trace/scripts/codegen.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/gecko-trace/src/generated/glean_adapter.rs,/root/fdroid/build/srclib/MozFennec/toolkit/components/gecko-trace/scripts/codegen.py generate_glean_adapter $(TOPOBJDIR)/toolkit/components/gecko-trace/src/generated/glean_adapter.rs $(TOPOBJDIR)/toolkit/components/gecko-trace/src/generated/$(MDDEPDIR)/glean_adapter.rs.pp $(TOPOBJDIR)/toolkit/components/gecko-trace/src/generated/$(MDDEPDIR)/glean_adapter.rs.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/fog_ffi_generated.h.stub
$(TOPOBJDIR)/toolkit/components/glean/fog_ffi_generated.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/fog_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/fog_ffi_generated.h.pp
$(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/fog_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/toolkit/components/glean
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/glean/fog_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/toolkit/components/glean/fog_ffi_generated.h $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/fog_ffi_generated.h.pp $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/fog_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/toolkit/components/glean)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/jog_ffi_generated.h.stub
$(TOPOBJDIR)/toolkit/components/glean/jog_ffi_generated.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/jog_ffi_generated.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/jog_ffi_generated.h.pp
$(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/jog_ffi_generated.h.stub: /root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/toolkit/components/glean/bindings/jog
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/glean/jog_ffi_generated.h,/root/fdroid/build/srclib/MozFennec/build/RunCbindgen.py generate $(TOPOBJDIR)/toolkit/components/glean/jog_ffi_generated.h $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/jog_ffi_generated.h.pp $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/jog_ffi_generated.h.stub $(TOPOBJDIR)/config/cbindgen-metadata.json $(TOPSRCDIR)/toolkit/components/glean/bindings/jog)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/metrics_yamls.cached.stub
$(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/metrics_yamls.cached.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/metrics_yamls.cached.pp
$(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/metrics_yamls.cached.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/cache_yaml.py $(TOPSRCDIR)/accessible/metrics.yaml $(TOPSRCDIR)/browser/actors/metrics.yaml $(TOPSRCDIR)/browser/base/content/metrics.yaml $(TOPSRCDIR)/browser/components/aiwindow/metrics.yaml $(TOPSRCDIR)/browser/components/asrouter/metrics.yaml $(TOPSRCDIR)/browser/components/attribution/metrics.yaml $(TOPSRCDIR)/browser/components/backup/metrics.yaml $(TOPSRCDIR)/browser/components/contextualidentity/metrics.yaml $(TOPSRCDIR)/browser/components/controlcenter/metrics.yaml $(TOPSRCDIR)/browser/components/customizableui/metrics.yaml $(TOPSRCDIR)/browser/components/customkeys/metrics.yaml $(TOPSRCDIR)/browser/components/downloads/metrics.yaml $(TOPSRCDIR)/browser/components/extensions/metrics.yaml $(TOPSRCDIR)/browser/components/firefoxview/metrics.yaml $(TOPSRCDIR)/browser/components/genai/metrics.yaml $(TOPSRCDIR)/browser/components/ipprotection/metrics.yaml $(TOPSRCDIR)/browser/components/metrics.yaml $(TOPSRCDIR)/browser/components/migration/metrics.yaml $(TOPSRCDIR)/browser/components/miniwindow/metrics.yaml $(TOPSRCDIR)/browser/components/newtab/metrics.yaml $(TOPSRCDIR)/browser/components/places/metrics.yaml $(TOPSRCDIR)/browser/components/preferences/metrics.yaml $(TOPSRCDIR)/browser/components/privatebrowsing/metrics.yaml $(TOPSRCDIR)/browser/components/profiles/metrics.yaml $(TOPSRCDIR)/browser/components/protections/metrics.yaml $(TOPSRCDIR)/browser/components/referrals/metrics.yaml $(TOPSRCDIR)/browser/components/screenshots/metrics.yaml $(TOPSRCDIR)/browser/components/search/metrics.yaml $(TOPSRCDIR)/browser/components/sessionstore/metrics.yaml $(TOPSRCDIR)/browser/components/sharing/metrics.yaml $(TOPSRCDIR)/browser/components/shell/metrics.yaml $(TOPSRCDIR)/browser/components/sidebar/metrics.yaml $(TOPSRCDIR)/browser/components/tabbrowser/metrics.yaml $(TOPSRCDIR)/browser/components/tabnotes/metrics.yaml $(TOPSRCDIR)/browser/components/taskbartabs/metrics.yaml $(TOPSRCDIR)/browser/components/textrecognition/metrics.yaml $(TOPSRCDIR)/browser/components/urlbar/metrics.yaml $(TOPSRCDIR)/browser/extensions/search-detection/metrics.yaml $(TOPSRCDIR)/browser/modules/metrics.yaml $(TOPSRCDIR)/devtools/client/accessibility/metrics.yaml $(TOPSRCDIR)/devtools/client/framework/metrics.yaml $(TOPSRCDIR)/devtools/client/inspector/metrics.yaml $(TOPSRCDIR)/devtools/client/responsive/metrics.yaml $(TOPSRCDIR)/devtools/client/shared/metrics.yaml $(TOPSRCDIR)/devtools/client/webconsole/metrics.yaml $(TOPSRCDIR)/devtools/shared/heapsnapshot/metrics.yaml $(TOPSRCDIR)/docshell/base/metrics.yaml $(TOPSRCDIR)/dom/base/use_counter_metrics.yaml $(TOPSRCDIR)/dom/cache/metrics.yaml $(TOPSRCDIR)/dom/canvas/metrics.yaml $(TOPSRCDIR)/dom/geolocation/metrics.yaml $(TOPSRCDIR)/dom/indexedDB/metrics.yaml $(TOPSRCDIR)/dom/localstorage/metrics.yaml $(TOPSRCDIR)/dom/media/eme/metrics.yaml $(TOPSRCDIR)/dom/media/hls/metrics.yaml $(TOPSRCDIR)/dom/media/metrics.yaml $(TOPSRCDIR)/dom/media/mp4/metrics.yaml $(TOPSRCDIR)/dom/media/platforms/wmf/metrics.yaml $(TOPSRCDIR)/dom/media/webrtc/metrics.yaml $(TOPSRCDIR)/dom/media/webspeech/metrics.yaml $(TOPSRCDIR)/dom/metrics.yaml $(TOPSRCDIR)/dom/notification/metrics.yaml $(TOPSRCDIR)/dom/performance/metrics.yaml $(TOPSRCDIR)/dom/push/metrics.yaml $(TOPSRCDIR)/dom/quota/metrics.yaml $(TOPSRCDIR)/dom/security/metrics.yaml $(TOPSRCDIR)/dom/serviceworkers/metrics.yaml $(TOPSRCDIR)/dom/webauthn/metrics.yaml $(TOPSRCDIR)/dom/workers/metrics.yaml $(TOPSRCDIR)/extensions/permissions/metrics.yaml $(TOPSRCDIR)/gfx/metrics.yaml $(TOPSRCDIR)/image/decoders/metrics.yaml $(TOPSRCDIR)/intl/locale/metrics.yaml $(TOPSRCDIR)/ipc/metrics.yaml $(TOPSRCDIR)/js/src/metrics.yaml $(TOPSRCDIR)/js/xpconnect/metrics.yaml $(TOPSRCDIR)/layout/base/metrics.yaml $(TOPSRCDIR)/mobile/shared/modules/geckoview/metrics.yaml $(TOPSRCDIR)/modules/libjar/metrics.yaml $(TOPSRCDIR)/modules/libpref/metrics.yaml $(TOPSRCDIR)/netwerk/cache2/metrics.yaml $(TOPSRCDIR)/netwerk/dns/metrics.yaml $(TOPSRCDIR)/netwerk/metrics.yaml $(TOPSRCDIR)/netwerk/protocol/http/metrics.yaml $(TOPSRCDIR)/netwerk/protocol/websocket/metrics.yaml $(TOPSRCDIR)/parser/htmlparser/metrics.yaml $(TOPSRCDIR)/security/certverifier/metrics.yaml $(TOPSRCDIR)/security/ct/metrics.yaml $(TOPSRCDIR)/security/manager/ssl/metrics.yaml $(TOPSRCDIR)/security/sandbox/metrics.yaml $(TOPSRCDIR)/services/fxaccounts/metrics.yaml $(TOPSRCDIR)/services/settings/metrics.yaml $(TOPSRCDIR)/services/sync/modules/metrics.yaml $(TOPSRCDIR)/startupcache/metrics.yaml $(TOPSRCDIR)/storage/metrics.yaml $(TOPSRCDIR)/toolkit/components/aboutprocesses/metrics.yaml $(TOPSRCDIR)/toolkit/components/antitracking/bouncetrackingprotection/metrics.yaml $(TOPSRCDIR)/toolkit/components/antitracking/metrics.yaml $(TOPSRCDIR)/toolkit/components/backgroundhangmonitor/metrics.yaml $(TOPSRCDIR)/toolkit/components/backgroundtasks/metrics.yaml $(TOPSRCDIR)/toolkit/components/captchadetection/metrics.yaml $(TOPSRCDIR)/toolkit/components/cleardata/metrics.yaml $(TOPSRCDIR)/toolkit/components/contentanalysis/metrics.yaml $(TOPSRCDIR)/toolkit/components/contentrelevancy/metrics.yaml $(TOPSRCDIR)/toolkit/components/crashes/metrics.yaml $(TOPSRCDIR)/toolkit/components/doh/metrics.yaml $(TOPSRCDIR)/toolkit/components/downloads/metrics.yaml $(TOPSRCDIR)/toolkit/components/enterprisepolicies/metrics.yaml $(TOPSRCDIR)/toolkit/components/extensions/metrics.yaml $(TOPSRCDIR)/toolkit/components/formautofill/metrics.yaml $(TOPSRCDIR)/toolkit/components/gecko-trace/generated-metrics.yaml $(TOPSRCDIR)/toolkit/components/glean/metrics.yaml $(TOPSRCDIR)/toolkit/components/glean/tests/test_metrics.yaml $(TOPSRCDIR)/toolkit/components/ipprotection/metrics.yaml $(TOPSRCDIR)/toolkit/components/mediasniffer/metrics.yaml $(TOPSRCDIR)/toolkit/components/messaging-system/metrics.yaml $(TOPSRCDIR)/toolkit/components/ml/metrics.yaml $(TOPSRCDIR)/toolkit/components/nimbus/metrics.yaml $(TOPSRCDIR)/toolkit/components/normandy/metrics.yaml $(TOPSRCDIR)/toolkit/components/pageextractor/metrics.yaml $(TOPSRCDIR)/toolkit/components/passwordmgr/metrics.yaml $(TOPSRCDIR)/toolkit/components/pdfjs/metrics.yaml $(TOPSRCDIR)/toolkit/components/pictureinpicture/metrics.yaml $(TOPSRCDIR)/toolkit/components/places/metrics.yaml $(TOPSRCDIR)/toolkit/components/printing/metrics.yaml $(TOPSRCDIR)/toolkit/components/processtools/metrics.yaml $(TOPSRCDIR)/toolkit/components/reader/metrics.yaml $(TOPSRCDIR)/toolkit/components/reportbrokensite/metrics.yaml $(TOPSRCDIR)/toolkit/components/reputationservice/metrics.yaml $(TOPSRCDIR)/toolkit/components/resistfingerprinting/metrics.yaml $(TOPSRCDIR)/toolkit/components/satchel/megalist/metrics.yaml $(TOPSRCDIR)/toolkit/components/satchel/metrics.yaml $(TOPSRCDIR)/toolkit/components/search/metrics.yaml $(TOPSRCDIR)/toolkit/components/startup/metrics.yaml $(TOPSRCDIR)/toolkit/components/telemetry/metrics.yaml $(TOPSRCDIR)/toolkit/components/telemetry/tests/test_metrics.yaml $(TOPSRCDIR)/toolkit/components/thumbnails/metrics.yaml $(TOPSRCDIR)/toolkit/components/translations/metrics.yaml $(TOPSRCDIR)/toolkit/components/url-classifier/metrics.yaml $(TOPSRCDIR)/toolkit/content/metrics.yaml $(TOPSRCDIR)/toolkit/content/widgets/metrics.yaml $(TOPSRCDIR)/toolkit/modules/gecko_metrics.yaml $(TOPSRCDIR)/toolkit/modules/metrics.yaml $(TOPSRCDIR)/toolkit/mozapps/defaultagent/metrics.yaml $(TOPSRCDIR)/toolkit/mozapps/extensions/metrics.yaml $(TOPSRCDIR)/toolkit/mozapps/pushnotificationhelper/metrics.yaml $(TOPSRCDIR)/toolkit/mozapps/update/background_task_metrics.yaml $(TOPSRCDIR)/toolkit/mozapps/update/metrics.yaml $(TOPSRCDIR)/toolkit/mozapps/update/shared_metrics.yaml $(TOPSRCDIR)/toolkit/profile/metrics.yaml $(TOPSRCDIR)/toolkit/xre/metrics.yaml $(TOPSRCDIR)/widget/cocoa/metrics.yaml $(TOPSRCDIR)/widget/gtk/metrics.yaml $(TOPSRCDIR)/widget/metrics.yaml $(TOPSRCDIR)/widget/windows/metrics.yaml $(TOPSRCDIR)/xpcom/metrics.yaml $(TOPSRCDIR)/toolkit/components/glean/tags.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/cache_yaml.py main $(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/metrics_yamls.cached.pp $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/metrics_yamls.cached.stub $(TOPSRCDIR)/accessible/metrics.yaml $(TOPSRCDIR)/browser/actors/metrics.yaml $(TOPSRCDIR)/browser/base/content/metrics.yaml $(TOPSRCDIR)/browser/components/aiwindow/metrics.yaml $(TOPSRCDIR)/browser/components/asrouter/metrics.yaml $(TOPSRCDIR)/browser/components/attribution/metrics.yaml $(TOPSRCDIR)/browser/components/backup/metrics.yaml $(TOPSRCDIR)/browser/components/contextualidentity/metrics.yaml $(TOPSRCDIR)/browser/components/controlcenter/metrics.yaml $(TOPSRCDIR)/browser/components/customizableui/metrics.yaml $(TOPSRCDIR)/browser/components/customkeys/metrics.yaml $(TOPSRCDIR)/browser/components/downloads/metrics.yaml $(TOPSRCDIR)/browser/components/extensions/metrics.yaml $(TOPSRCDIR)/browser/components/firefoxview/metrics.yaml $(TOPSRCDIR)/browser/components/genai/metrics.yaml $(TOPSRCDIR)/browser/components/ipprotection/metrics.yaml $(TOPSRCDIR)/browser/components/metrics.yaml $(TOPSRCDIR)/browser/components/migration/metrics.yaml $(TOPSRCDIR)/browser/components/miniwindow/metrics.yaml $(TOPSRCDIR)/browser/components/newtab/metrics.yaml $(TOPSRCDIR)/browser/components/places/metrics.yaml $(TOPSRCDIR)/browser/components/preferences/metrics.yaml $(TOPSRCDIR)/browser/components/privatebrowsing/metrics.yaml $(TOPSRCDIR)/browser/components/profiles/metrics.yaml $(TOPSRCDIR)/browser/components/protections/metrics.yaml $(TOPSRCDIR)/browser/components/referrals/metrics.yaml $(TOPSRCDIR)/browser/components/screenshots/metrics.yaml $(TOPSRCDIR)/browser/components/search/metrics.yaml $(TOPSRCDIR)/browser/components/sessionstore/metrics.yaml $(TOPSRCDIR)/browser/components/sharing/metrics.yaml $(TOPSRCDIR)/browser/components/shell/metrics.yaml $(TOPSRCDIR)/browser/components/sidebar/metrics.yaml $(TOPSRCDIR)/browser/components/tabbrowser/metrics.yaml $(TOPSRCDIR)/browser/components/tabnotes/metrics.yaml $(TOPSRCDIR)/browser/components/taskbartabs/metrics.yaml $(TOPSRCDIR)/browser/components/textrecognition/metrics.yaml $(TOPSRCDIR)/browser/components/urlbar/metrics.yaml $(TOPSRCDIR)/browser/extensions/search-detection/metrics.yaml $(TOPSRCDIR)/browser/modules/metrics.yaml $(TOPSRCDIR)/devtools/client/accessibility/metrics.yaml $(TOPSRCDIR)/devtools/client/framework/metrics.yaml $(TOPSRCDIR)/devtools/client/inspector/metrics.yaml $(TOPSRCDIR)/devtools/client/responsive/metrics.yaml $(TOPSRCDIR)/devtools/client/shared/metrics.yaml $(TOPSRCDIR)/devtools/client/webconsole/metrics.yaml $(TOPSRCDIR)/devtools/shared/heapsnapshot/metrics.yaml $(TOPSRCDIR)/docshell/base/metrics.yaml $(TOPSRCDIR)/dom/base/use_counter_metrics.yaml $(TOPSRCDIR)/dom/cache/metrics.yaml $(TOPSRCDIR)/dom/canvas/metrics.yaml $(TOPSRCDIR)/dom/geolocation/metrics.yaml $(TOPSRCDIR)/dom/indexedDB/metrics.yaml $(TOPSRCDIR)/dom/localstorage/metrics.yaml $(TOPSRCDIR)/dom/media/eme/metrics.yaml $(TOPSRCDIR)/dom/media/hls/metrics.yaml $(TOPSRCDIR)/dom/media/metrics.yaml $(TOPSRCDIR)/dom/media/mp4/metrics.yaml $(TOPSRCDIR)/dom/media/platforms/wmf/metrics.yaml $(TOPSRCDIR)/dom/media/webrtc/metrics.yaml $(TOPSRCDIR)/dom/media/webspeech/metrics.yaml $(TOPSRCDIR)/dom/metrics.yaml $(TOPSRCDIR)/dom/notification/metrics.yaml $(TOPSRCDIR)/dom/performance/metrics.yaml $(TOPSRCDIR)/dom/push/metrics.yaml $(TOPSRCDIR)/dom/quota/metrics.yaml $(TOPSRCDIR)/dom/security/metrics.yaml $(TOPSRCDIR)/dom/serviceworkers/metrics.yaml $(TOPSRCDIR)/dom/webauthn/metrics.yaml $(TOPSRCDIR)/dom/workers/metrics.yaml $(TOPSRCDIR)/extensions/permissions/metrics.yaml $(TOPSRCDIR)/gfx/metrics.yaml $(TOPSRCDIR)/image/decoders/metrics.yaml $(TOPSRCDIR)/intl/locale/metrics.yaml $(TOPSRCDIR)/ipc/metrics.yaml $(TOPSRCDIR)/js/src/metrics.yaml $(TOPSRCDIR)/js/xpconnect/metrics.yaml $(TOPSRCDIR)/layout/base/metrics.yaml $(TOPSRCDIR)/mobile/shared/modules/geckoview/metrics.yaml $(TOPSRCDIR)/modules/libjar/metrics.yaml $(TOPSRCDIR)/modules/libpref/metrics.yaml $(TOPSRCDIR)/netwerk/cache2/metrics.yaml $(TOPSRCDIR)/netwerk/dns/metrics.yaml $(TOPSRCDIR)/netwerk/metrics.yaml $(TOPSRCDIR)/netwerk/protocol/http/metrics.yaml $(TOPSRCDIR)/netwerk/protocol/websocket/metrics.yaml $(TOPSRCDIR)/parser/htmlparser/metrics.yaml $(TOPSRCDIR)/security/certverifier/metrics.yaml $(TOPSRCDIR)/security/ct/metrics.yaml $(TOPSRCDIR)/security/manager/ssl/metrics.yaml $(TOPSRCDIR)/security/sandbox/metrics.yaml $(TOPSRCDIR)/services/fxaccounts/metrics.yaml $(TOPSRCDIR)/services/settings/metrics.yaml $(TOPSRCDIR)/services/sync/modules/metrics.yaml $(TOPSRCDIR)/startupcache/metrics.yaml $(TOPSRCDIR)/storage/metrics.yaml $(TOPSRCDIR)/toolkit/components/aboutprocesses/metrics.yaml $(TOPSRCDIR)/toolkit/components/antitracking/bouncetrackingprotection/metrics.yaml $(TOPSRCDIR)/toolkit/components/antitracking/metrics.yaml $(TOPSRCDIR)/toolkit/components/backgroundhangmonitor/metrics.yaml $(TOPSRCDIR)/toolkit/components/backgroundtasks/metrics.yaml $(TOPSRCDIR)/toolkit/components/captchadetection/metrics.yaml $(TOPSRCDIR)/toolkit/components/cleardata/metrics.yaml $(TOPSRCDIR)/toolkit/components/contentanalysis/metrics.yaml $(TOPSRCDIR)/toolkit/components/contentrelevancy/metrics.yaml $(TOPSRCDIR)/toolkit/components/crashes/metrics.yaml $(TOPSRCDIR)/toolkit/components/doh/metrics.yaml $(TOPSRCDIR)/toolkit/components/downloads/metrics.yaml $(TOPSRCDIR)/toolkit/components/enterprisepolicies/metrics.yaml $(TOPSRCDIR)/toolkit/components/extensions/metrics.yaml $(TOPSRCDIR)/toolkit/components/formautofill/metrics.yaml $(TOPSRCDIR)/toolkit/components/gecko-trace/generated-metrics.yaml $(TOPSRCDIR)/toolkit/components/glean/metrics.yaml $(TOPSRCDIR)/toolkit/components/glean/tests/test_metrics.yaml $(TOPSRCDIR)/toolkit/components/ipprotection/metrics.yaml $(TOPSRCDIR)/toolkit/components/mediasniffer/metrics.yaml $(TOPSRCDIR)/toolkit/components/messaging-system/metrics.yaml $(TOPSRCDIR)/toolkit/components/ml/metrics.yaml $(TOPSRCDIR)/toolkit/components/nimbus/metrics.yaml $(TOPSRCDIR)/toolkit/components/normandy/metrics.yaml $(TOPSRCDIR)/toolkit/components/pageextractor/metrics.yaml $(TOPSRCDIR)/toolkit/components/passwordmgr/metrics.yaml $(TOPSRCDIR)/toolkit/components/pdfjs/metrics.yaml $(TOPSRCDIR)/toolkit/components/pictureinpicture/metrics.yaml $(TOPSRCDIR)/toolkit/components/places/metrics.yaml $(TOPSRCDIR)/toolkit/components/printing/metrics.yaml $(TOPSRCDIR)/toolkit/components/processtools/metrics.yaml $(TOPSRCDIR)/toolkit/components/reader/metrics.yaml $(TOPSRCDIR)/toolkit/components/reportbrokensite/metrics.yaml $(TOPSRCDIR)/toolkit/components/reputationservice/metrics.yaml $(TOPSRCDIR)/toolkit/components/resistfingerprinting/metrics.yaml $(TOPSRCDIR)/toolkit/components/satchel/megalist/metrics.yaml $(TOPSRCDIR)/toolkit/components/satchel/metrics.yaml $(TOPSRCDIR)/toolkit/components/search/metrics.yaml $(TOPSRCDIR)/toolkit/components/startup/metrics.yaml $(TOPSRCDIR)/toolkit/components/telemetry/metrics.yaml $(TOPSRCDIR)/toolkit/components/telemetry/tests/test_metrics.yaml $(TOPSRCDIR)/toolkit/components/thumbnails/metrics.yaml $(TOPSRCDIR)/toolkit/components/translations/metrics.yaml $(TOPSRCDIR)/toolkit/components/url-classifier/metrics.yaml $(TOPSRCDIR)/toolkit/content/metrics.yaml $(TOPSRCDIR)/toolkit/content/widgets/metrics.yaml $(TOPSRCDIR)/toolkit/modules/gecko_metrics.yaml $(TOPSRCDIR)/toolkit/modules/metrics.yaml $(TOPSRCDIR)/toolkit/mozapps/defaultagent/metrics.yaml $(TOPSRCDIR)/toolkit/mozapps/extensions/metrics.yaml $(TOPSRCDIR)/toolkit/mozapps/pushnotificationhelper/metrics.yaml $(TOPSRCDIR)/toolkit/mozapps/update/background_task_metrics.yaml $(TOPSRCDIR)/toolkit/mozapps/update/metrics.yaml $(TOPSRCDIR)/toolkit/mozapps/update/shared_metrics.yaml $(TOPSRCDIR)/toolkit/profile/metrics.yaml $(TOPSRCDIR)/toolkit/xre/metrics.yaml $(TOPSRCDIR)/widget/cocoa/metrics.yaml $(TOPSRCDIR)/widget/gtk/metrics.yaml $(TOPSRCDIR)/widget/metrics.yaml $(TOPSRCDIR)/widget/windows/metrics.yaml $(TOPSRCDIR)/xpcom/metrics.yaml $(TOPSRCDIR)/toolkit/components/glean/tags.yaml 162.0)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/pings_yamls.cached.stub
$(TOPOBJDIR)/toolkit/components/glean/pings_yamls.cached: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/pings_yamls.cached.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/pings_yamls.cached.pp
$(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/pings_yamls.cached.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/cache_yaml.py $(TOPSRCDIR)/browser/components/asrouter/pings.yaml $(TOPSRCDIR)/browser/components/backup/pings.yaml $(TOPSRCDIR)/browser/components/newtab/pings.yaml $(TOPSRCDIR)/browser/components/profiles/pings.yaml $(TOPSRCDIR)/browser/components/referrals/pings.yaml $(TOPSRCDIR)/browser/components/search/pings.yaml $(TOPSRCDIR)/browser/components/urlbar/pings.yaml $(TOPSRCDIR)/browser/modules/pings.yaml $(TOPSRCDIR)/dom/pings.yaml $(TOPSRCDIR)/netwerk/pings.yaml $(TOPSRCDIR)/services/fxaccounts/pings.yaml $(TOPSRCDIR)/services/sync/pings.yaml $(TOPSRCDIR)/storage/pings.yaml $(TOPSRCDIR)/toolkit/components/antitracking/bouncetrackingprotection/pings.yaml $(TOPSRCDIR)/toolkit/components/backgroundhangmonitor/pings.yaml $(TOPSRCDIR)/toolkit/components/backgroundtasks/pings.yaml $(TOPSRCDIR)/toolkit/components/captchadetection/pings.yaml $(TOPSRCDIR)/toolkit/components/gecko-trace/pings.yaml $(TOPSRCDIR)/toolkit/components/glean/pings.yaml $(TOPSRCDIR)/toolkit/components/glean/tests/test_pings.yaml $(TOPSRCDIR)/toolkit/components/nimbus/pings.yaml $(TOPSRCDIR)/toolkit/components/pageextractor/pings.yaml $(TOPSRCDIR)/toolkit/components/reportbrokensite/pings.yaml $(TOPSRCDIR)/toolkit/components/resistfingerprinting/pings.yaml $(TOPSRCDIR)/toolkit/components/telemetry/pings.yaml $(TOPSRCDIR)/toolkit/modules/pings.yaml $(TOPSRCDIR)/toolkit/mozapps/defaultagent/pings.yaml $(TOPSRCDIR)/toolkit/mozapps/extensions/pings.yaml $(TOPSRCDIR)/toolkit/mozapps/update/pings.yaml $(TOPSRCDIR)/toolkit/mozapps/update/shared_pings.yaml $(TOPSRCDIR)/toolkit/profile/pings.yaml $(TOPSRCDIR)/toolkit/components/glean/tags.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/glean/pings_yamls.cached,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/cache_yaml.py main $(TOPOBJDIR)/toolkit/components/glean/pings_yamls.cached $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/pings_yamls.cached.pp $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/pings_yamls.cached.stub $(TOPSRCDIR)/browser/components/asrouter/pings.yaml $(TOPSRCDIR)/browser/components/backup/pings.yaml $(TOPSRCDIR)/browser/components/newtab/pings.yaml $(TOPSRCDIR)/browser/components/profiles/pings.yaml $(TOPSRCDIR)/browser/components/referrals/pings.yaml $(TOPSRCDIR)/browser/components/search/pings.yaml $(TOPSRCDIR)/browser/components/urlbar/pings.yaml $(TOPSRCDIR)/browser/modules/pings.yaml $(TOPSRCDIR)/dom/pings.yaml $(TOPSRCDIR)/netwerk/pings.yaml $(TOPSRCDIR)/services/fxaccounts/pings.yaml $(TOPSRCDIR)/services/sync/pings.yaml $(TOPSRCDIR)/storage/pings.yaml $(TOPSRCDIR)/toolkit/components/antitracking/bouncetrackingprotection/pings.yaml $(TOPSRCDIR)/toolkit/components/backgroundhangmonitor/pings.yaml $(TOPSRCDIR)/toolkit/components/backgroundtasks/pings.yaml $(TOPSRCDIR)/toolkit/components/captchadetection/pings.yaml $(TOPSRCDIR)/toolkit/components/gecko-trace/pings.yaml $(TOPSRCDIR)/toolkit/components/glean/pings.yaml $(TOPSRCDIR)/toolkit/components/glean/tests/test_pings.yaml $(TOPSRCDIR)/toolkit/components/nimbus/pings.yaml $(TOPSRCDIR)/toolkit/components/pageextractor/pings.yaml $(TOPSRCDIR)/toolkit/components/reportbrokensite/pings.yaml $(TOPSRCDIR)/toolkit/components/resistfingerprinting/pings.yaml $(TOPSRCDIR)/toolkit/components/telemetry/pings.yaml $(TOPSRCDIR)/toolkit/modules/pings.yaml $(TOPSRCDIR)/toolkit/mozapps/defaultagent/pings.yaml $(TOPSRCDIR)/toolkit/mozapps/extensions/pings.yaml $(TOPSRCDIR)/toolkit/mozapps/update/pings.yaml $(TOPSRCDIR)/toolkit/mozapps/update/shared_pings.yaml $(TOPSRCDIR)/toolkit/profile/pings.yaml $(TOPSRCDIR)/toolkit/components/glean/tags.yaml 162.0)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub
$(TOPOBJDIR)/toolkit/components/glean/GleanMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/AboutprocessesMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/AccessibleMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/AiwindowMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/AntitrackingBouncetrackingprotectionMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/AntitrackingMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/AsrouterMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/AttributionMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/BackgroundhangmonitorMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/BackgroundtasksMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/BackupMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/BrowserActorsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/BrowserComponentsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/BrowserContentMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/BrowserExtensionsSearchDetectionMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/BrowserModulesMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/CaptchadetectionMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/CleardataMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ContentanalysisMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ContentrelevancyMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ContextualidentityMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ControlcenterMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/CrashesMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/CustomizableuiMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/CustomkeysMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DevtoolsClientAccessibilityMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DevtoolsClientFrameworkMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DevtoolsClientInspectorMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DevtoolsClientResponsiveMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DevtoolsClientSharedMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DevtoolsClientWebconsoleMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DevtoolsSharedHeapsnapshotMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DocshellMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DohMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomCacheMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomCanvasMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomGeolocationMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomIndexedDBMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomLocalstorageMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomMediaEmeMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomMediaHlsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomMediaMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomMediaMp4Metrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomMediaPlatformsWmfMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomMediaWebrtcMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomMediaWebspeechMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomNotificationMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomPerformanceMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomPushMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomQuotaMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomSecurityMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomServiceworkersMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomUseCounterMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomWebauthnMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DomWorkersMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/DownloadsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/EnterprisepoliciesMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ExtensionsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ExtensionsPermissionsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/FirefoxviewMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/FormautofillMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/GeckoTraceGeneratedMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/GeckoviewMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/GenaiMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/GfxMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/GleanTestsTestMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ImageDecodersMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/IntlLocaleMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/IpcMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/IpprotectionMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/JsSrcMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/JsXpconnectMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/LayoutMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/LibjarMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/LibprefMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/MediasnifferMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/MessagingSystemMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/MigrationMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/MiniwindowMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/MlMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/NetwerkCache2Metrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/NetwerkDnsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/NetwerkMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/NetwerkProtocolHttpMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/NetwerkProtocolWebsocketMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/NewtabMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/NimbusMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/NormandyMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/PageextractorMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ParserHtmlparserMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/PasswordmgrMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/PdfjsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/PictureinpictureMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/PlacesMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/PreferencesMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/PrintingMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/PrivatebrowsingMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ProcesstoolsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ProfilesMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ProtectionsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ReaderMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ReferralsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ReportbrokensiteMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ReputationserviceMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ResistfingerprintingMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/SatchelMegalistMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/SatchelMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ScreenshotsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/SearchMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/SecurityCertverifierMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/SecurityCtMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/SecurityManagerSslMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/SecuritySandboxMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ServicesFxaccountsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ServicesSettingsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ServicesSyncModulesMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/SessionstoreMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/SharingMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ShellMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/SidebarMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/StartupcacheMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/StartupMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/StorageMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/TabbrowserMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/TabnotesMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/TaskbartabsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/TelemetryMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/TelemetryTestsTestMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/TextrecognitionMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ThumbnailsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ToolkitContentMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ToolkitContentWidgetsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ToolkitModulesGeckoMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ToolkitModulesMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ToolkitMozappsDefaultagentMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ToolkitMozappsExtensionsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ToolkitMozappsPushnotificationhelperMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ToolkitMozappsUpdateBackgroundTaskMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ToolkitMozappsUpdateMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ToolkitMozappsUpdateSharedMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ToolkitProfileMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/ToolkitXreMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/TranslationsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/UrlbarMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/UrlClassifierMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/WidgetCocoaMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/WidgetGtkMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/WidgetMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/WidgetWindowsMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/XpcomMetrics.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.pp
$(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py $(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/glean/GleanMetrics.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py main $(TOPOBJDIR)/toolkit/components/glean/GleanMetrics.h $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.pp $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanMetrics.h.stub $(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached 162.0)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanJSMetricsLookup.cpp.stub
$(TOPOBJDIR)/toolkit/components/glean/GleanJSMetricsLookup.cpp: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanJSMetricsLookup.cpp.stub ;
$(TOPOBJDIR)/toolkit/components/glean/GleanJSMetricsLookup.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanJSMetricsLookup.cpp.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanJSMetricsLookup.cpp.pp
$(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanJSMetricsLookup.cpp.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py $(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/glean/GleanJSMetricsLookup.cpp,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py js_metrics $(TOPOBJDIR)/toolkit/components/glean/GleanJSMetricsLookup.cpp $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanJSMetricsLookup.cpp.pp $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanJSMetricsLookup.cpp.stub $(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached 162.0 GleanJSMetricsLookup.h)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/glean/api/src/$(MDDEPDIR)/metrics.rs.stub
$(TOPOBJDIR)/toolkit/components/glean/api/src/metrics.rs: $(TOPOBJDIR)/toolkit/components/glean/api/src/$(MDDEPDIR)/metrics.rs.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/glean/api/src/$(MDDEPDIR)/metrics.rs.pp
$(TOPOBJDIR)/toolkit/components/glean/api/src/$(MDDEPDIR)/metrics.rs.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py $(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/glean/api/src/metrics.rs,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py rust_metrics $(TOPOBJDIR)/toolkit/components/glean/api/src/metrics.rs $(TOPOBJDIR)/toolkit/components/glean/api/src/$(MDDEPDIR)/metrics.rs.pp $(TOPOBJDIR)/toolkit/components/glean/api/src/$(MDDEPDIR)/metrics.rs.stub $(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached 162.0)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.stub
$(TOPOBJDIR)/toolkit/components/glean/GleanPings.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/GleanJSPingsLookup.h: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/GleanJSPingsLookup.cpp: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.stub ;
$(TOPOBJDIR)/toolkit/components/glean/api/src/pings.rs: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.pp
$(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py $(TOPOBJDIR)/toolkit/components/glean/pings_yamls.cached
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/glean/GleanPings.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py pings $(TOPOBJDIR)/toolkit/components/glean/GleanPings.h $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.pp $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/GleanPings.h.stub $(TOPOBJDIR)/toolkit/components/glean/pings_yamls.cached 162.0 GleanJSPingsLookup.h GleanJSPingsLookup.cpp api/src/pings.rs)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/EventGIFFTMap.cpp.stub
$(TOPOBJDIR)/toolkit/components/glean/EventGIFFTMap.cpp: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/EventGIFFTMap.cpp.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/EventGIFFTMap.cpp.pp
$(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/EventGIFFTMap.cpp.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py $(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/glean/EventGIFFTMap.cpp,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py gifft_map $(TOPOBJDIR)/toolkit/components/glean/EventGIFFTMap.cpp $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/EventGIFFTMap.cpp.pp $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/EventGIFFTMap.cpp.stub $(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached 162.0 Event)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/HistogramGIFFTMap.cpp.stub
$(TOPOBJDIR)/toolkit/components/glean/HistogramGIFFTMap.cpp: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/HistogramGIFFTMap.cpp.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/HistogramGIFFTMap.cpp.pp
$(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/HistogramGIFFTMap.cpp.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py $(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/glean/HistogramGIFFTMap.cpp,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py gifft_map $(TOPOBJDIR)/toolkit/components/glean/HistogramGIFFTMap.cpp $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/HistogramGIFFTMap.cpp.pp $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/HistogramGIFFTMap.cpp.stub $(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached 162.0 Histogram)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/ScalarGIFFTMap.cpp.stub
$(TOPOBJDIR)/toolkit/components/glean/ScalarGIFFTMap.cpp: $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/ScalarGIFFTMap.cpp.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/ScalarGIFFTMap.cpp.pp
$(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/ScalarGIFFTMap.cpp.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py $(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/glean/ScalarGIFFTMap.cpp,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py gifft_map $(TOPOBJDIR)/toolkit/components/glean/ScalarGIFFTMap.cpp $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/ScalarGIFFTMap.cpp.pp $(TOPOBJDIR)/toolkit/components/glean/$(MDDEPDIR)/ScalarGIFFTMap.cpp.stub $(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached 162.0 Scalar)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/glean/api/src/$(MDDEPDIR)/factory.rs.stub
$(TOPOBJDIR)/toolkit/components/glean/api/src/factory.rs: $(TOPOBJDIR)/toolkit/components/glean/api/src/$(MDDEPDIR)/factory.rs.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/glean/api/src/$(MDDEPDIR)/factory.rs.pp
$(TOPOBJDIR)/toolkit/components/glean/api/src/$(MDDEPDIR)/factory.rs.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py $(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached $(TOPOBJDIR)/toolkit/components/glean/pings_yamls.cached
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/glean/api/src/factory.rs,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py jog_factory $(TOPOBJDIR)/toolkit/components/glean/api/src/factory.rs $(TOPOBJDIR)/toolkit/components/glean/api/src/$(MDDEPDIR)/factory.rs.pp $(TOPOBJDIR)/toolkit/components/glean/api/src/$(MDDEPDIR)/factory.rs.stub $(TOPOBJDIR)/toolkit/components/glean/metrics_yamls.cached $(TOPOBJDIR)/toolkit/components/glean/pings_yamls.cached 162.0)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.js.stub
$(TOPOBJDIR)/toolkit/components/promiseworker/worker/PromiseWorker.js: $(TOPOBJDIR)/toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.js.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.js.pp
$(TOPOBJDIR)/toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.js.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/promiseworker/worker/GeneratePromiseWorkerScript.py $(TOPSRCDIR)/toolkit/components/promiseworker/worker/PromiseWorker.template.worker.js
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/promiseworker/worker/PromiseWorker.js,/root/fdroid/build/srclib/MozFennec/toolkit/components/promiseworker/worker/GeneratePromiseWorkerScript.py generate_script $(TOPOBJDIR)/toolkit/components/promiseworker/worker/PromiseWorker.js $(TOPOBJDIR)/toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.js.pp $(TOPOBJDIR)/toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.js.stub $(TOPSRCDIR)/toolkit/components/promiseworker/worker/PromiseWorker.template.worker.js)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.mjs.stub
$(TOPOBJDIR)/toolkit/components/promiseworker/worker/PromiseWorker.mjs: $(TOPOBJDIR)/toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.mjs.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.mjs.pp
$(TOPOBJDIR)/toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.mjs.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/promiseworker/worker/GeneratePromiseWorkerScript.py $(TOPSRCDIR)/toolkit/components/promiseworker/worker/PromiseWorker.template.worker.js
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/promiseworker/worker/PromiseWorker.mjs,/root/fdroid/build/srclib/MozFennec/toolkit/components/promiseworker/worker/GeneratePromiseWorkerScript.py generate_module $(TOPOBJDIR)/toolkit/components/promiseworker/worker/PromiseWorker.mjs $(TOPOBJDIR)/toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.mjs.pp $(TOPOBJDIR)/toolkit/components/promiseworker/worker/$(MDDEPDIR)/PromiseWorker.mjs.stub $(TOPSRCDIR)/toolkit/components/promiseworker/worker/PromiseWorker.template.worker.js)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/resistfingerprinting/$(MDDEPDIR)/RFPTargetConstants.sys.mjs.stub
$(TOPOBJDIR)/toolkit/components/resistfingerprinting/RFPTargetConstants.sys.mjs: $(TOPOBJDIR)/toolkit/components/resistfingerprinting/$(MDDEPDIR)/RFPTargetConstants.sys.mjs.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/resistfingerprinting/$(MDDEPDIR)/RFPTargetConstants.sys.mjs.pp
$(TOPOBJDIR)/toolkit/components/resistfingerprinting/$(MDDEPDIR)/RFPTargetConstants.sys.mjs.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/resistfingerprinting/extract_rfp_targets.py $(TOPSRCDIR)/toolkit/components/resistfingerprinting/RFPTargets.inc $(TOPSRCDIR)/toolkit/components/resistfingerprinting/RFPTargetsDefaultBaseline.inc $(TOPSRCDIR)/toolkit/components/resistfingerprinting/RFPTargetsDefault.inc
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/resistfingerprinting/RFPTargetConstants.sys.mjs,/root/fdroid/build/srclib/MozFennec/toolkit/components/resistfingerprinting/extract_rfp_targets.py main $(TOPOBJDIR)/toolkit/components/resistfingerprinting/RFPTargetConstants.sys.mjs $(TOPOBJDIR)/toolkit/components/resistfingerprinting/$(MDDEPDIR)/RFPTargetConstants.sys.mjs.pp $(TOPOBJDIR)/toolkit/components/resistfingerprinting/$(MDDEPDIR)/RFPTargetConstants.sys.mjs.stub $(TOPSRCDIR)/toolkit/components/resistfingerprinting/RFPTargets.inc $(TOPSRCDIR)/toolkit/components/resistfingerprinting/RFPTargetsDefaultBaseline.inc $(TOPSRCDIR)/toolkit/components/resistfingerprinting/RFPTargetsDefault.inc)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramData.inc.stub
$(TOPOBJDIR)/toolkit/components/telemetry/TelemetryHistogramData.inc: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramData.inc.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramData.inc.pp
$(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramData.inc.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_histogram_data.py $(TOPSRCDIR)/toolkit/components/telemetry/Histograms.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryHistogramData.inc,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_histogram_data.py main $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryHistogramData.inc $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramData.inc.pp $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramData.inc.stub $(TOPSRCDIR)/toolkit/components/telemetry/Histograms.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramEnums.h.stub
$(TOPOBJDIR)/toolkit/components/telemetry/TelemetryHistogramEnums.h: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramEnums.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramEnums.h.pp
$(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramEnums.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_histogram_enum.py $(TOPSRCDIR)/toolkit/components/telemetry/Histograms.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryHistogramEnums.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_histogram_enum.py main $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryHistogramEnums.h $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramEnums.h.pp $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramEnums.h.stub $(TOPSRCDIR)/toolkit/components/telemetry/Histograms.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramNameMap.h.stub
$(TOPOBJDIR)/toolkit/components/telemetry/TelemetryHistogramNameMap.h: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramNameMap.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramNameMap.h.pp
$(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramNameMap.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_histogram_phf.py $(TOPSRCDIR)/toolkit/components/telemetry/Histograms.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryHistogramNameMap.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_histogram_phf.py main $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryHistogramNameMap.h $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramNameMap.h.pp $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryHistogramNameMap.h.stub $(TOPSRCDIR)/toolkit/components/telemetry/Histograms.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarData.h.stub
$(TOPOBJDIR)/toolkit/components/telemetry/TelemetryScalarData.h: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarData.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarData.h.pp
$(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarData.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_scalar_data.py $(TOPSRCDIR)/toolkit/components/telemetry/Scalars.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryScalarData.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_scalar_data.py main $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryScalarData.h $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarData.h.pp $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarData.h.stub $(TOPSRCDIR)/toolkit/components/telemetry/Scalars.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarEnums.h.stub
$(TOPOBJDIR)/toolkit/components/telemetry/TelemetryScalarEnums.h: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarEnums.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarEnums.h.pp
$(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarEnums.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_scalar_enum.py $(TOPSRCDIR)/toolkit/components/telemetry/Scalars.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryScalarEnums.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_scalar_enum.py main $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryScalarEnums.h $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarEnums.h.pp $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryScalarEnums.h.stub $(TOPSRCDIR)/toolkit/components/telemetry/Scalars.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/ScalarArtifactDefinitions.json.stub
$(TOPOBJDIR)/toolkit/components/telemetry/ScalarArtifactDefinitions.json: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/ScalarArtifactDefinitions.json.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/ScalarArtifactDefinitions.json.pp
$(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/ScalarArtifactDefinitions.json.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_scalar_data.py $(TOPSRCDIR)/toolkit/components/telemetry/Scalars.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/telemetry/ScalarArtifactDefinitions.json,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_scalar_data.py generate_JSON_definitions $(TOPOBJDIR)/toolkit/components/telemetry/ScalarArtifactDefinitions.json $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/ScalarArtifactDefinitions.json.pp $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/ScalarArtifactDefinitions.json.stub $(TOPSRCDIR)/toolkit/components/telemetry/Scalars.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventData.h.stub
$(TOPOBJDIR)/toolkit/components/telemetry/TelemetryEventData.h: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventData.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventData.h.pp
$(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventData.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_event_data.py $(TOPSRCDIR)/toolkit/components/telemetry/Events.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryEventData.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_event_data.py main $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryEventData.h $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventData.h.pp $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventData.h.stub $(TOPSRCDIR)/toolkit/components/telemetry/Events.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventEnums.h.stub
$(TOPOBJDIR)/toolkit/components/telemetry/TelemetryEventEnums.h: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventEnums.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventEnums.h.pp
$(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventEnums.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_event_enum.py $(TOPSRCDIR)/toolkit/components/telemetry/Events.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryEventEnums.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_event_enum.py main $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryEventEnums.h $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventEnums.h.pp $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryEventEnums.h.stub $(TOPSRCDIR)/toolkit/components/telemetry/Events.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/EventArtifactDefinitions.json.stub
$(TOPOBJDIR)/toolkit/components/telemetry/EventArtifactDefinitions.json: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/EventArtifactDefinitions.json.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/EventArtifactDefinitions.json.pp
$(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/EventArtifactDefinitions.json.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_event_data.py $(TOPSRCDIR)/toolkit/components/telemetry/Events.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/telemetry/EventArtifactDefinitions.json,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_event_data.py generate_JSON_definitions $(TOPOBJDIR)/toolkit/components/telemetry/EventArtifactDefinitions.json $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/EventArtifactDefinitions.json.pp $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/EventArtifactDefinitions.json.stub $(TOPSRCDIR)/toolkit/components/telemetry/Events.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessEnums.h.stub
$(TOPOBJDIR)/toolkit/components/telemetry/TelemetryProcessEnums.h: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessEnums.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessEnums.h.pp
$(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessEnums.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_process_enum.py $(TOPSRCDIR)/toolkit/components/telemetry/Processes.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryProcessEnums.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_process_enum.py main $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryProcessEnums.h $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessEnums.h.pp $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessEnums.h.stub $(TOPSRCDIR)/toolkit/components/telemetry/Processes.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessData.h.stub
$(TOPOBJDIR)/toolkit/components/telemetry/TelemetryProcessData.h: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessData.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessData.h.pp
$(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessData.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_process_data.py $(TOPSRCDIR)/toolkit/components/telemetry/Processes.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryProcessData.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_process_data.py main $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryProcessData.h $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessData.h.pp $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryProcessData.h.stub $(TOPSRCDIR)/toolkit/components/telemetry/Processes.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionData.h.stub
$(TOPOBJDIR)/toolkit/components/telemetry/TelemetryUserInteractionData.h: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionData.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionData.h.pp
$(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionData.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_userinteraction_data.py $(TOPSRCDIR)/toolkit/components/telemetry/UserInteractions.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryUserInteractionData.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_userinteraction_data.py main $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryUserInteractionData.h $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionData.h.pp $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionData.h.stub $(TOPSRCDIR)/toolkit/components/telemetry/UserInteractions.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionNameMap.h.stub
$(TOPOBJDIR)/toolkit/components/telemetry/TelemetryUserInteractionNameMap.h: $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionNameMap.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionNameMap.h.pp
$(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionNameMap.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_userinteraction_phf.py $(TOPSRCDIR)/toolkit/components/telemetry/UserInteractions.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryUserInteractionNameMap.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/telemetry/build_scripts/gen_userinteraction_phf.py main $(TOPOBJDIR)/toolkit/components/telemetry/TelemetryUserInteractionNameMap.h $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionNameMap.h.pp $(TOPOBJDIR)/toolkit/components/telemetry/$(MDDEPDIR)/TelemetryUserInteractionNameMap.h.stub $(TOPSRCDIR)/toolkit/components/telemetry/UserInteractions.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/nimbus/$(MDDEPDIR)/FeatureManifest.sys.mjs.stub
$(TOPOBJDIR)/toolkit/components/nimbus/FeatureManifest.sys.mjs: $(TOPOBJDIR)/toolkit/components/nimbus/$(MDDEPDIR)/FeatureManifest.sys.mjs.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/nimbus/$(MDDEPDIR)/FeatureManifest.sys.mjs.pp
$(TOPOBJDIR)/toolkit/components/nimbus/$(MDDEPDIR)/FeatureManifest.sys.mjs.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/nimbus/generate/generate_feature_manifest.py $(TOPSRCDIR)/toolkit/components/nimbus/FeatureManifest.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/nimbus/FeatureManifest.sys.mjs,/root/fdroid/build/srclib/MozFennec/toolkit/components/nimbus/generate/generate_feature_manifest.py generate_feature_manifest $(TOPOBJDIR)/toolkit/components/nimbus/FeatureManifest.sys.mjs $(TOPOBJDIR)/toolkit/components/nimbus/$(MDDEPDIR)/FeatureManifest.sys.mjs.pp $(TOPOBJDIR)/toolkit/components/nimbus/$(MDDEPDIR)/FeatureManifest.sys.mjs.stub $(TOPSRCDIR)/toolkit/components/nimbus/FeatureManifest.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/components/nimbus/lib/$(MDDEPDIR)/NimbusFeatureManifest.h.stub
$(TOPOBJDIR)/toolkit/components/nimbus/lib/NimbusFeatureManifest.h: $(TOPOBJDIR)/toolkit/components/nimbus/lib/$(MDDEPDIR)/NimbusFeatureManifest.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/components/nimbus/lib/$(MDDEPDIR)/NimbusFeatureManifest.h.pp
$(TOPOBJDIR)/toolkit/components/nimbus/lib/$(MDDEPDIR)/NimbusFeatureManifest.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/nimbus/generate/generate_feature_manifest.py $(TOPSRCDIR)/toolkit/components/nimbus/FeatureManifest.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/components/nimbus/lib/NimbusFeatureManifest.h,/root/fdroid/build/srclib/MozFennec/toolkit/components/nimbus/generate/generate_feature_manifest.py generate_platform_feature_manifest $(TOPOBJDIR)/toolkit/components/nimbus/lib/NimbusFeatureManifest.h $(TOPOBJDIR)/toolkit/components/nimbus/lib/$(MDDEPDIR)/NimbusFeatureManifest.h.pp $(TOPOBJDIR)/toolkit/components/nimbus/lib/$(MDDEPDIR)/NimbusFeatureManifest.h.stub $(TOPSRCDIR)/toolkit/components/nimbus/FeatureManifest.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/content/$(MDDEPDIR)/license.html.stub
$(TOPOBJDIR)/toolkit/content/license.html: $(TOPOBJDIR)/toolkit/content/$(MDDEPDIR)/license.html.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/content/$(MDDEPDIR)/license.html.pp
$(TOPOBJDIR)/toolkit/content/$(MDDEPDIR)/license.html.stub: /root/fdroid/build/srclib/MozFennec/toolkit/content/gen_license_html.py $(TOPSRCDIR)/toolkit/content/license.html.mako $(TOPOBJDIR)/licenses.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/content/license.html,/root/fdroid/build/srclib/MozFennec/toolkit/content/gen_license_html.py main $(TOPOBJDIR)/toolkit/content/license.html $(TOPOBJDIR)/toolkit/content/$(MDDEPDIR)/license.html.pp $(TOPOBJDIR)/toolkit/content/$(MDDEPDIR)/license.html.stub $(TOPSRCDIR)/toolkit/content/license.html.mako $(TOPOBJDIR)/licenses.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/crashreporter/annotations/$(MDDEPDIR)/validated.yaml.stub
$(TOPOBJDIR)/toolkit/crashreporter/annotations/validated.yaml: $(TOPOBJDIR)/toolkit/crashreporter/annotations/$(MDDEPDIR)/validated.yaml.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/crashreporter/annotations/$(MDDEPDIR)/validated.yaml.pp
$(TOPOBJDIR)/toolkit/crashreporter/annotations/$(MDDEPDIR)/validated.yaml.stub: /root/fdroid/build/srclib/MozFennec/toolkit/crashreporter/annotations/load.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/crashreporter/annotations/validated.yaml,/root/fdroid/build/srclib/MozFennec/toolkit/crashreporter/annotations/load.py main $(TOPOBJDIR)/toolkit/crashreporter/annotations/validated.yaml $(TOPOBJDIR)/toolkit/crashreporter/annotations/$(MDDEPDIR)/validated.yaml.pp $(TOPOBJDIR)/toolkit/crashreporter/annotations/$(MDDEPDIR)/validated.yaml.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/crashreporter/annotations/$(MDDEPDIR)/CrashAnnotations.h.stub
$(TOPOBJDIR)/toolkit/crashreporter/annotations/CrashAnnotations.h: $(TOPOBJDIR)/toolkit/crashreporter/annotations/$(MDDEPDIR)/CrashAnnotations.h.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/crashreporter/annotations/$(MDDEPDIR)/CrashAnnotations.h.pp
$(TOPOBJDIR)/toolkit/crashreporter/annotations/$(MDDEPDIR)/CrashAnnotations.h.stub: /root/fdroid/build/srclib/MozFennec/toolkit/crashreporter/annotations/generate.py $(TOPOBJDIR)/toolkit/crashreporter/annotations/validated.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/crashreporter/annotations/CrashAnnotations.h,/root/fdroid/build/srclib/MozFennec/toolkit/crashreporter/annotations/generate.py main $(TOPOBJDIR)/toolkit/crashreporter/annotations/CrashAnnotations.h $(TOPOBJDIR)/toolkit/crashreporter/annotations/$(MDDEPDIR)/CrashAnnotations.h.pp $(TOPOBJDIR)/toolkit/crashreporter/annotations/$(MDDEPDIR)/CrashAnnotations.h.stub $(TOPOBJDIR)/toolkit/crashreporter/annotations/validated.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/locales/$(MDDEPDIR)/multilocale.txt.stub
$(TOPOBJDIR)/toolkit/locales/multilocale.txt: $(TOPOBJDIR)/toolkit/locales/$(MDDEPDIR)/multilocale.txt.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/locales/$(MDDEPDIR)/multilocale.txt.pp
$(TOPOBJDIR)/toolkit/locales/$(MDDEPDIR)/multilocale.txt.stub: /root/fdroid/build/srclib/MozFennec/toolkit/locales/gen_multilocale.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/locales/multilocale.txt,/root/fdroid/build/srclib/MozFennec/toolkit/locales/gen_multilocale.py main $(TOPOBJDIR)/toolkit/locales/multilocale.txt $(TOPOBJDIR)/toolkit/locales/$(MDDEPDIR)/multilocale.txt.pp $(TOPOBJDIR)/toolkit/locales/$(MDDEPDIR)/multilocale.txt.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/locales/$(MDDEPDIR)/default.locale.stub
$(TOPOBJDIR)/toolkit/locales/default.locale: $(TOPOBJDIR)/toolkit/locales/$(MDDEPDIR)/default.locale.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/locales/$(MDDEPDIR)/default.locale.pp
$(TOPOBJDIR)/toolkit/locales/$(MDDEPDIR)/default.locale.stub: /root/fdroid/build/srclib/MozFennec/toolkit/locales/generate_default_locale.py $(if $(IS_LANGUAGE_REPACK),FORCE)
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/locales/default.locale,--locale=$(AB_CD) /root/fdroid/build/srclib/MozFennec/toolkit/locales/generate_default_locale.py main $(TOPOBJDIR)/toolkit/locales/default.locale $(TOPOBJDIR)/toolkit/locales/$(MDDEPDIR)/default.locale.pp $(TOPOBJDIR)/toolkit/locales/$(MDDEPDIR)/default.locale.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/mozapps/extensions/$(MDDEPDIR)/built_in_addons.json.stub
$(TOPOBJDIR)/toolkit/mozapps/extensions/built_in_addons.json: $(TOPOBJDIR)/toolkit/mozapps/extensions/$(MDDEPDIR)/built_in_addons.json.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/mozapps/extensions/$(MDDEPDIR)/built_in_addons.json.pp
$(TOPOBJDIR)/toolkit/mozapps/extensions/$(MDDEPDIR)/built_in_addons.json.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/gen_built_in_addons.py FORCE
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/mozapps/extensions/built_in_addons.json,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/gen_built_in_addons.py main $(TOPOBJDIR)/toolkit/mozapps/extensions/built_in_addons.json $(TOPOBJDIR)/toolkit/mozapps/extensions/$(MDDEPDIR)/built_in_addons.json.pp $(TOPOBJDIR)/toolkit/mozapps/extensions/$(MDDEPDIR)/built_in_addons.json.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/devtools/server/actors/events/$(MDDEPDIR)/event-list.json.stub
$(TOPOBJDIR)/devtools/server/actors/events/event-list.json: $(TOPOBJDIR)/devtools/server/actors/events/$(MDDEPDIR)/event-list.json.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/devtools/server/actors/events/$(MDDEPDIR)/event-list.json.pp
$(TOPOBJDIR)/devtools/server/actors/events/$(MDDEPDIR)/event-list.json.stub: /root/fdroid/build/srclib/MozFennec/devtools/server/actors/events/GenerateEventListFromHeaders.py $(TOPSRCDIR)/dom/events/EventNameList.inc
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/devtools/server/actors/events/event-list.json,/root/fdroid/build/srclib/MozFennec/devtools/server/actors/events/GenerateEventListFromHeaders.py main $(TOPOBJDIR)/devtools/server/actors/events/event-list.json $(TOPOBJDIR)/devtools/server/actors/events/$(MDDEPDIR)/event-list.json.pp $(TOPOBJDIR)/devtools/server/actors/events/$(MDDEPDIR)/event-list.json.stub $(TOPSRCDIR)/dom/events/EventNameList.inc)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/devtools/shared/webconsole/$(MDDEPDIR)/reserved-js-words.js.stub
$(TOPOBJDIR)/devtools/shared/webconsole/reserved-js-words.js: $(TOPOBJDIR)/devtools/shared/webconsole/$(MDDEPDIR)/reserved-js-words.js.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/devtools/shared/webconsole/$(MDDEPDIR)/reserved-js-words.js.pp
$(TOPOBJDIR)/devtools/shared/webconsole/$(MDDEPDIR)/reserved-js-words.js.stub: /root/fdroid/build/srclib/MozFennec/devtools/shared/webconsole/GenerateReservedWordsJS.py $(TOPSRCDIR)/js/src/frontend/ReservedWords.h
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/devtools/shared/webconsole/reserved-js-words.js,/root/fdroid/build/srclib/MozFennec/devtools/shared/webconsole/GenerateReservedWordsJS.py main $(TOPOBJDIR)/devtools/shared/webconsole/reserved-js-words.js $(TOPOBJDIR)/devtools/shared/webconsole/$(MDDEPDIR)/reserved-js-words.js.pp $(TOPOBJDIR)/devtools/shared/webconsole/$(MDDEPDIR)/reserved-js-words.js.stub $(TOPSRCDIR)/js/src/frontend/ReservedWords.h)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/library/$(MDDEPDIR)/buildid.cpp.stub
$(TOPOBJDIR)/toolkit/library/buildid.cpp: $(TOPOBJDIR)/toolkit/library/$(MDDEPDIR)/buildid.cpp.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/library/$(MDDEPDIR)/buildid.cpp.pp
$(TOPOBJDIR)/toolkit/library/$(MDDEPDIR)/buildid.cpp.stub: /root/fdroid/build/srclib/MozFennec/toolkit/library/gen_buildid.py $(TOPOBJDIR)/toolkit/library/build/libxul_so.list
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/library/buildid.cpp,/root/fdroid/build/srclib/MozFennec/toolkit/library/gen_buildid.py main $(TOPOBJDIR)/toolkit/library/buildid.cpp $(TOPOBJDIR)/toolkit/library/$(MDDEPDIR)/buildid.cpp.pp $(TOPOBJDIR)/toolkit/library/$(MDDEPDIR)/buildid.cpp.stub $(TOPOBJDIR)/toolkit/library/build/libxul_so.list)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/library/build/$(MDDEPDIR)/dependentlibs.list.stub
$(TOPOBJDIR)/toolkit/library/build/dependentlibs.list: $(TOPOBJDIR)/toolkit/library/build/$(MDDEPDIR)/dependentlibs.list.stub ;
$(TOPOBJDIR)/toolkit/library/build/dependentlibs.list.gtest: $(TOPOBJDIR)/toolkit/library/build/$(MDDEPDIR)/dependentlibs.list.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/library/build/$(MDDEPDIR)/dependentlibs.list.pp
$(TOPOBJDIR)/toolkit/library/build/$(MDDEPDIR)/dependentlibs.list.stub: /root/fdroid/build/srclib/MozFennec/toolkit/library/build/dependentlibs.py $(TOPOBJDIR)/dist/bin/libxul.so
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/library/build/dependentlibs.list,/root/fdroid/build/srclib/MozFennec/toolkit/library/build/dependentlibs.py gen_list $(TOPOBJDIR)/toolkit/library/build/dependentlibs.list $(TOPOBJDIR)/toolkit/library/build/$(MDDEPDIR)/dependentlibs.list.pp $(TOPOBJDIR)/toolkit/library/build/$(MDDEPDIR)/dependentlibs.list.stub $(TOPOBJDIR)/dist/bin/libxul.so)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/toolkit/library/build/$(MDDEPDIR)/libxul.so.symbols.stub
$(TOPOBJDIR)/toolkit/library/build/libxul.so.symbols: $(TOPOBJDIR)/toolkit/library/build/$(MDDEPDIR)/libxul.so.symbols.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/toolkit/library/build/$(MDDEPDIR)/libxul.so.symbols.pp
$(TOPOBJDIR)/toolkit/library/build/$(MDDEPDIR)/libxul.so.symbols.stub: /root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py $(TOPSRCDIR)/toolkit/library/libxul.symbols
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/toolkit/library/build/libxul.so.symbols,/root/fdroid/build/srclib/MozFennec/python/mozbuild/mozbuild/action/generate_symbols_file.py generate_symbols_file $(TOPOBJDIR)/toolkit/library/build/libxul.so.symbols $(TOPOBJDIR)/toolkit/library/build/$(MDDEPDIR)/libxul.so.symbols.pp $(TOPOBJDIR)/toolkit/library/build/$(MDDEPDIR)/libxul.so.symbols.stub $(TOPSRCDIR)/toolkit/library/libxul.symbols -DNDEBUG=1 -DTRIMMED=1 -Dtopsrcdir=/root/fdroid/build/srclib/MozFennec)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/services/settings/dumps/$(MDDEPDIR)/last_modified.json.stub
$(TOPOBJDIR)/services/settings/dumps/last_modified.json: $(TOPOBJDIR)/services/settings/dumps/$(MDDEPDIR)/last_modified.json.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/services/settings/dumps/$(MDDEPDIR)/last_modified.json.pp
$(TOPOBJDIR)/services/settings/dumps/$(MDDEPDIR)/last_modified.json.stub: /root/fdroid/build/srclib/MozFennec/services/settings/dumps/gen_last_modified.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/services/settings/dumps/last_modified.json,/root/fdroid/build/srclib/MozFennec/services/settings/dumps/gen_last_modified.py main $(TOPOBJDIR)/services/settings/dumps/last_modified.json $(TOPOBJDIR)/services/settings/dumps/$(MDDEPDIR)/last_modified.json.pp $(TOPOBJDIR)/services/settings/dumps/$(MDDEPDIR)/last_modified.json.stub)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/main/$(MDDEPDIR)/AndroidManifest_overlay.xml.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/main/AndroidManifest_overlay.xml: $(TOPOBJDIR)/mobile/android/geckoview/src/main/$(MDDEPDIR)/AndroidManifest_overlay.xml.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/main/$(MDDEPDIR)/AndroidManifest_overlay.xml.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/main/$(MDDEPDIR)/AndroidManifest_overlay.xml.stub: /root/fdroid/build/srclib/MozFennec/mobile/android/gen_from_jinja.py $(TOPSRCDIR)/mobile/android/geckoview/src/main/AndroidManifest_overlay.jinja
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/main/AndroidManifest_overlay.xml,/root/fdroid/build/srclib/MozFennec/mobile/android/gen_from_jinja.py main $(TOPOBJDIR)/mobile/android/geckoview/src/main/AndroidManifest_overlay.xml $(TOPOBJDIR)/mobile/android/geckoview/src/main/$(MDDEPDIR)/AndroidManifest_overlay.xml.pp $(TOPOBJDIR)/mobile/android/geckoview/src/main/$(MDDEPDIR)/AndroidManifest_overlay.xml.stub $(TOPSRCDIR)/mobile/android/geckoview/src/main/AndroidManifest_overlay.jinja MOZ_ANDROID_CONTENT_SERVICE_COUNT=40)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/$(MDDEPDIR)/GeckoChildProcessServices.java.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/GeckoChildProcessServices.java: $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/$(MDDEPDIR)/GeckoChildProcessServices.java.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/$(MDDEPDIR)/GeckoChildProcessServices.java.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/$(MDDEPDIR)/GeckoChildProcessServices.java.stub: /root/fdroid/build/srclib/MozFennec/mobile/android/gen_from_jinja.py $(TOPSRCDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/GeckoChildProcessServices.jinja
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/GeckoChildProcessServices.java,/root/fdroid/build/srclib/MozFennec/mobile/android/gen_from_jinja.py main $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/GeckoChildProcessServices.java $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/$(MDDEPDIR)/GeckoChildProcessServices.java.pp $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/$(MDDEPDIR)/GeckoChildProcessServices.java.stub $(TOPSRCDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/process/GeckoChildProcessServices.jinja MOZ_ANDROID_CONTENT_SERVICE_COUNT=40)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/$(MDDEPDIR)/XPCOMError.java.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/XPCOMError.java: $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/$(MDDEPDIR)/XPCOMError.java.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/$(MDDEPDIR)/XPCOMError.java.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/$(MDDEPDIR)/XPCOMError.java.stub: /root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py $(TOPSRCDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/XPCOMError.jinja
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/XPCOMError.java,/root/fdroid/build/srclib/MozFennec/xpcom/base/ErrorList.py gen_jinja $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/XPCOMError.java $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/$(MDDEPDIR)/XPCOMError.java.pp $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/$(MDDEPDIR)/XPCOMError.java.stub $(TOPSRCDIR)/mobile/android/geckoview/src/main/java/org/mozilla/gecko/util/XPCOMError.jinja)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/geckoview/$(MDDEPDIR)/CrashReport.java.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/geckoview/CrashReport.java: $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/geckoview/$(MDDEPDIR)/CrashReport.java.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/geckoview/$(MDDEPDIR)/CrashReport.java.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/geckoview/$(MDDEPDIR)/CrashReport.java.stub: /root/fdroid/build/srclib/MozFennec/toolkit/crashreporter/annotations/generate.py $(TOPOBJDIR)/toolkit/crashreporter/annotations/validated.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/geckoview/CrashReport.java,/root/fdroid/build/srclib/MozFennec/toolkit/crashreporter/annotations/generate.py main $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/geckoview/CrashReport.java $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/geckoview/$(MDDEPDIR)/CrashReport.java.pp $(TOPOBJDIR)/mobile/android/geckoview/src/main/java/org/mozilla/geckoview/$(MDDEPDIR)/CrashReport.java.stub $(TOPOBJDIR)/toolkit/crashreporter/annotations/validated.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/$(MDDEPDIR)/CrashReport.kt.stub
$(TOPOBJDIR)/mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/CrashReport.kt: $(TOPOBJDIR)/mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/$(MDDEPDIR)/CrashReport.kt.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/$(MDDEPDIR)/CrashReport.kt.pp
$(TOPOBJDIR)/mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/$(MDDEPDIR)/CrashReport.kt.stub: /root/fdroid/build/srclib/MozFennec/toolkit/crashreporter/annotations/generate.py $(TOPOBJDIR)/toolkit/crashreporter/annotations/validated.yaml
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/CrashReport.kt,/root/fdroid/build/srclib/MozFennec/toolkit/crashreporter/annotations/generate.py main $(TOPOBJDIR)/mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/CrashReport.kt $(TOPOBJDIR)/mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/$(MDDEPDIR)/CrashReport.kt.pp $(TOPOBJDIR)/mobile/android/android-components/components/lib/crash/src/main/java/mozilla/components/lib/crash/service/$(MDDEPDIR)/CrashReport.kt.stub $(TOPOBJDIR)/toolkit/crashreporter/annotations/validated.yaml)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/run.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1081239-cmbchina.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1280834-bankofamerica.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1448747-FastClick_breakage.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1579159-m.tailieu.vn.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1610046-diverse.direct-fix_image_flickering.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1610344-directv.com.co-hide_browser_notice.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1718366-smugmug.com-fix_image_flickering.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1724868-news.yahoo.co.jp-1.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1724868-news.yahoo.co.jp.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1741234-patient.alphalabs.ca-unhide_continue_button.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1769762-tiktok.com_broken_comments.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1770962-coldwellbankerhomes.com-fix_stretched_property_images.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1774005-Sites_relying_on_window.InstallTrigger.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1779908-play.google.com-hide_extra_scrollbars.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1799968-www.samsung.com_scrolling_fix.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1815733-Office_365_Outlook_locations.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1815836-All_international_Nintendo_domains.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1818818-FastClick_breakage_legacy.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1830307-cnn.com-fix_blank_pages_when_printing.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1836872-docs.google.com-fix_inaccessible_menus.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1841730-www.korg.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1842437-YouTube_back_forward_fix.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1845299-Google_Slides-hide_extra_scrollbars.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1848849-theaa.com-fix_blank_print_preview.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1851182-search.yahoo.com-fix_select_text_alignment.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1854165-Sites_relying_on_there_being_no_window.InstallTrigger.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1860417-www.samsung.com_images_fix.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1873166-nsandi.com-hide_browser_notice.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1875540-allstate.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1886293-Future_PLC_websites-fix_trending_scrollbar.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1886566-quezoncity.gov.ph-fix_invisible_iframe.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1886616-www.six-group.com-unhide_selected_inputs.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1891016-usps.com-fix_terms_and_conditions_checkboxes.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1895051-www.zhihu.com-fix_unclickable_directory_buttons.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1896571-gracobaby.ca-unlock-scrolling.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1898915-locator.dhl.com-hide_browser_notice.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1898929-app.sessionlinkpro.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1898946-transcrib.io.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1898951-hexagame.io.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1898952-digits.t-mobile.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1898983-elibrary.ferc.gov.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1898996-oculus.com_and_meta.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1899053-www.free4talk.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1899054-icorrectproof.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1899059-bankmandiri.co.id.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1899063-onlinestep.pgc.edu-hide_browser_notice.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1899930-africanews.com-hide_browser_notice.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1902379-adl.edu.tw.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1902385-bithumb.com-hide_browser_notice.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1902388-clinic.platomedical.com-hide_browser_notice.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1902398-cloud-login.sigmacare.com-hide_browser_notice.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1902399-recochoku.jp.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1902405-soffice.11st.co.kr-hide_browser_notice.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1902406-sp.hi.co.kr.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1902407-www.sigadoc.mt.gov.br.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1902415-kaigetsu.staysee.jp.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1902416-acionafacil.com.br.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1902419-jamsune.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1902473-gmm.getmoremath.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1902520-www.keisan.nta.go.jp.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1903480-ace7.acecombat.jp.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1905069-one.geekie.com.br.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1910292-ssd.skhynix.com-fix_image_flickering.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1911243-tsu-results.rf.gd-fix-table-headers.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1911253-qq.com-unhide-checkboxes.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1912923-class.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1913668-workbench.researchallofus.org-hide-browser-notice.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1916920-tokbox.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1918604-g1.globo.com_Caca_Palavras-fix_clipped_buttons.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1918995-calculator.net-hide-copypaste-ui-for-buttons.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1919254-donorperfect.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1919263-www.nbcsports.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1922498-ilgeniodellapizza.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1924334-neopets.com-fix_content_width.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1925508-developer.apple.com-fallback_for_css_zoom.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1928605-votermaps.org-center-map-icons.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1928941-oasis.decart.ai.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1928945-vizzy.io.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1931538-buzzfeed.com-card_game_fix.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1934261-console.bloomberg.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1934534-thnet.gov.cn.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1934567-port8.fi-fix_scrolling.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1934908-www.cbsnews.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1936429-diadora.com-hide-extra-scrollbars.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1939248-rosasthai.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1940173-bambulab.com-fix_image_flickering.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1942292-beterbed.nl-hide_extra_scrollbars.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1943987-andisearch.com-fix-offscreen-elements.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1944312-chzzk.naver.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1944518-app.powerbi.com-hide_extra_scrollbars.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1944518-app.powerbi.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1944727-linkedin.com-fix-dark-overlay.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1945019-order.mealkeyway.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1945438-tiktok.com_extra_scrollbars-hide-extra-scrollbars.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1946409-www.lush.com-fix_cookie_banner.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1947105-pexels.com-nudge_thanks_popup_onscreen.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1947979-www.shazam.com-hide_extra_scrollbars.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1949466-lapalabradeldia.com-fix-vanishing-letters.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1950053-omegleapp.me-fix_scrollbars.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1950282-f1tv.formula1.com-1.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1950282-f1tv.formula1.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1951055-calcoastcu.org-hide_browser_notice.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1953077-Nintendo_movie_guidebook-fix_blank_movie_guidebook.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1954002-advancedmd.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1954144-td.com-fix_scrollbars.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1954921-dood.al.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1955932-coopvoce.it-fix_broken_radio_buttons.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1959598-signal-tech.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1963270-app.kosmi.io.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1966330-salling.dk-fix_mobile_filter_scrolling.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1966377-nvidia.com-fix_overflowing_layout.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1966585-hiskin.care-unhide_missing_content.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1970810-camper-van-week-end.fr.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1973976-iweather.gov.vn-fix_narrow_interface.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1975651-comic.k-manga.jp.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1977440-firesmoke.ca-fix_image_flickering.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1978572-store.renishaw.com-fix_range_sliders.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1980382-www.fidrec.com.sg-fix_radio_buttons.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1981995-mygeha.com-fix_location_section_layout.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1982295-hall.ssjj.cn-fix_layout.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1983538-incontrol.landrover.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1986438-gamma.app.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1992699-feishu.cn-hide_unsupported_banner.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1992699-feishu.cn.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1993452-www.lee.in-fix_product_image_hover_zoom.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1993453-www.dockers.in-fix_product_image_hover_zoom.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1993454-www.wrangler.in-fix_product_image_hover_zoom.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1994062-managetrips.jetblue.com-fix_only_one_page_printing.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1994704-avlguest.justice.nsw.gov.au.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1995452-polymarket.com-hide_extra_scrollbars.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1997292-homebrewery.naturalcrit.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1997575-perplexity.ai.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1998361-doctolib.de-hide_browser_notice.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1999490-demo.paw.wolffaud.io.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug1999770-configuraraparelhos.claro.com.br-unhide_phone_description.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2000558-www.jal.co.jp-fix_table_rendering.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2000906-teams.microsoft.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2003019-jw.org-fix_ruby_text_linebreaks.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2003826-tjoy.jp-fix_broken_zoom.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2005520-portal.adtpulse.com-hide_browser_notice.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2006036-fbo.fubon.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2008579-music.youtube.com-show_carousel_scrollbars.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2009187-deadpixeltest.org-fix_popup_position.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2009358-stgguaiba.com.br-fix_table_layout.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2009389-anyto.imyfone.com-fix_table_of_contents_height.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2011819-ogcrush.com-fix_slick_slide_height.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2011862-copilot.zenwork.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2011898-vanguard.com-fix_obscured_inputs.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2012708-myordbok.com-fix_layout.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2012760-snowplowmap.a2gov.org-fix_ticker_performance.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2012789-zoopla.co.uk.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2015406-tiktok.com-fix_reply_button.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2016030-prodamus.ru-fix_hidden_content.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2018892-museumofpragueai.com-hide_mic_icon.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2018892-museumofpragueai.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2020285-Eurocontrol_Network_Operations_Portal.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2021019-rudder.taleez.com-fix_overlapping_content.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2025249-infyspringboard.onwingspan.com-hide_browser_notice.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2029246-discord.com-fix_scrollbars.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2031646-www.interview.micro1.ai.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2034409-www.wanyiwan.top.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2038272-wowow.co.jp-fix_partly_offscreen_searchbar.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2040371-keywords.smarthr.jp-hide_browser_notice.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2041215-vitra.com.tr-fix_zero_width_product_images.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2044288-www.kuaishou.com-fix_missing_video_thumbnails.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2045674-quickconnect.to.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2046741-mylabmastering.pearson.com-hide_unsupported_modal.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2051291-customers.extend-hide_preloader.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2053077-jobs.abbott-restore_otp_inputs.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2057149-patreon.com.js: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/injections/generated/bug2058162-the-image-editor.com-allow_body_scrollbar.css: $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.pp
$(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub: /root/fdroid/build/srclib/MozFennec/browser/extensions/webcompat/codegen.py $(TOPSRCDIR)/browser/extensions/webcompat/run.js $(TOPSRCDIR)/browser/extensions/webcompat/data/interventions $(TOPSRCDIR)/browser/extensions/webcompat/codegen.py
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/run.js,/root/fdroid/build/srclib/MozFennec/browser/extensions/webcompat/codegen.py generate_run_js_and_files $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/run.js $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.pp $(TOPOBJDIR)/mobile/android/webcompat_addon_generated_files/$(MDDEPDIR)/run.js.stub $(TOPSRCDIR)/browser/extensions/webcompat/run.js $(TOPSRCDIR)/browser/extensions/webcompat/data/interventions $(TOPSRCDIR)/browser/extensions/webcompat/codegen.py bug1081239-cmbchina.com.js bug1280834-bankofamerica.com.js bug1448747-FastClick_breakage.js bug1579159-m.tailieu.vn.js bug1610046-diverse.direct-fix_image_flickering.css bug1610344-directv.com.co-hide_browser_notice.css bug1718366-smugmug.com-fix_image_flickering.css bug1724868-news.yahoo.co.jp-1.js bug1724868-news.yahoo.co.jp.js bug1741234-patient.alphalabs.ca-unhide_continue_button.css bug1769762-tiktok.com_broken_comments.js bug1770962-coldwellbankerhomes.com-fix_stretched_property_images.css bug1774005-Sites_relying_on_window.InstallTrigger.js bug1779908-play.google.com-hide_extra_scrollbars.css bug1799968-www.samsung.com_scrolling_fix.js bug1815733-Office_365_Outlook_locations.js bug1815836-All_international_Nintendo_domains.js bug1818818-FastClick_breakage_legacy.js bug1830307-cnn.com-fix_blank_pages_when_printing.css bug1836872-docs.google.com-fix_inaccessible_menus.css bug1841730-www.korg.com.js bug1842437-YouTube_back_forward_fix.js bug1845299-Google_Slides-hide_extra_scrollbars.css bug1848849-theaa.com-fix_blank_print_preview.css bug1851182-search.yahoo.com-fix_select_text_alignment.css bug1854165-Sites_relying_on_there_being_no_window.InstallTrigger.js bug1860417-www.samsung.com_images_fix.js bug1873166-nsandi.com-hide_browser_notice.css bug1875540-allstate.com.js bug1886293-Future_PLC_websites-fix_trending_scrollbar.css bug1886566-quezoncity.gov.ph-fix_invisible_iframe.css bug1886616-www.six-group.com-unhide_selected_inputs.css bug1891016-usps.com-fix_terms_and_conditions_checkboxes.css bug1895051-www.zhihu.com-fix_unclickable_directory_buttons.css bug1896571-gracobaby.ca-unlock-scrolling.css bug1898915-locator.dhl.com-hide_browser_notice.css bug1898929-app.sessionlinkpro.com.js bug1898946-transcrib.io.js bug1898951-hexagame.io.js bug1898952-digits.t-mobile.com.js bug1898983-elibrary.ferc.gov.js bug1898996-oculus.com_and_meta.com.js bug1899053-www.free4talk.com.js bug1899054-icorrectproof.com.js bug1899059-bankmandiri.co.id.js bug1899063-onlinestep.pgc.edu-hide_browser_notice.css bug1899930-africanews.com-hide_browser_notice.css bug1902379-adl.edu.tw.js bug1902385-bithumb.com-hide_browser_notice.css bug1902388-clinic.platomedical.com-hide_browser_notice.css bug1902398-cloud-login.sigmacare.com-hide_browser_notice.css bug1902399-recochoku.jp.js bug1902405-soffice.11st.co.kr-hide_browser_notice.css bug1902406-sp.hi.co.kr.js bug1902407-www.sigadoc.mt.gov.br.js bug1902415-kaigetsu.staysee.jp.js bug1902416-acionafacil.com.br.js bug1902419-jamsune.com.js bug1902473-gmm.getmoremath.com.js bug1902520-www.keisan.nta.go.jp.js bug1903480-ace7.acecombat.jp.js bug1905069-one.geekie.com.br.js bug1910292-ssd.skhynix.com-fix_image_flickering.css bug1911243-tsu-results.rf.gd-fix-table-headers.css bug1911253-qq.com-unhide-checkboxes.css bug1912923-class.com.js bug1913668-workbench.researchallofus.org-hide-browser-notice.css bug1916920-tokbox.com.js bug1918604-g1.globo.com_Caca_Palavras-fix_clipped_buttons.css bug1918995-calculator.net-hide-copypaste-ui-for-buttons.css bug1919254-donorperfect.com.js bug1919263-www.nbcsports.com.js bug1922498-ilgeniodellapizza.com.js bug1924334-neopets.com-fix_content_width.css bug1925508-developer.apple.com-fallback_for_css_zoom.css bug1928605-votermaps.org-center-map-icons.css bug1928941-oasis.decart.ai.js bug1928945-vizzy.io.js bug1931538-buzzfeed.com-card_game_fix.css bug1934261-console.bloomberg.com.js bug1934534-thnet.gov.cn.js bug1934567-port8.fi-fix_scrolling.css bug1934908-www.cbsnews.com.js bug1936429-diadora.com-hide-extra-scrollbars.css bug1939248-rosasthai.com.js bug1940173-bambulab.com-fix_image_flickering.css bug1942292-beterbed.nl-hide_extra_scrollbars.css bug1943987-andisearch.com-fix-offscreen-elements.css bug1944312-chzzk.naver.com.js bug1944518-app.powerbi.com-hide_extra_scrollbars.css bug1944518-app.powerbi.com.js bug1944727-linkedin.com-fix-dark-overlay.css bug1945019-order.mealkeyway.com.js bug1945438-tiktok.com_extra_scrollbars-hide-extra-scrollbars.css bug1946409-www.lush.com-fix_cookie_banner.css bug1947105-pexels.com-nudge_thanks_popup_onscreen.css bug1947979-www.shazam.com-hide_extra_scrollbars.css bug1949466-lapalabradeldia.com-fix-vanishing-letters.css bug1950053-omegleapp.me-fix_scrollbars.css bug1950282-f1tv.formula1.com-1.js bug1950282-f1tv.formula1.com.js bug1951055-calcoastcu.org-hide_browser_notice.css bug1953077-Nintendo_movie_guidebook-fix_blank_movie_guidebook.css bug1954002-advancedmd.com.js bug1954144-td.com-fix_scrollbars.css bug1954921-dood.al.js bug1955932-coopvoce.it-fix_broken_radio_buttons.css bug1959598-signal-tech.com.js bug1963270-app.kosmi.io.js bug1966330-salling.dk-fix_mobile_filter_scrolling.css bug1966377-nvidia.com-fix_overflowing_layout.css bug1966585-hiskin.care-unhide_missing_content.css bug1970810-camper-van-week-end.fr.js bug1973976-iweather.gov.vn-fix_narrow_interface.css bug1975651-comic.k-manga.jp.js bug1977440-firesmoke.ca-fix_image_flickering.css bug1978572-store.renishaw.com-fix_range_sliders.css bug1980382-www.fidrec.com.sg-fix_radio_buttons.css bug1981995-mygeha.com-fix_location_section_layout.css bug1982295-hall.ssjj.cn-fix_layout.css bug1983538-incontrol.landrover.com.js bug1986438-gamma.app.js bug1992699-feishu.cn-hide_unsupported_banner.css bug1992699-feishu.cn.js bug1993452-www.lee.in-fix_product_image_hover_zoom.css bug1993453-www.dockers.in-fix_product_image_hover_zoom.css bug1993454-www.wrangler.in-fix_product_image_hover_zoom.css bug1994062-managetrips.jetblue.com-fix_only_one_page_printing.css bug1994704-avlguest.justice.nsw.gov.au.js bug1995452-polymarket.com-hide_extra_scrollbars.css bug1997292-homebrewery.naturalcrit.com.js bug1997575-perplexity.ai.js bug1998361-doctolib.de-hide_browser_notice.css bug1999490-demo.paw.wolffaud.io.js bug1999770-configuraraparelhos.claro.com.br-unhide_phone_description.css bug2000558-www.jal.co.jp-fix_table_rendering.css bug2000906-teams.microsoft.com.js bug2003019-jw.org-fix_ruby_text_linebreaks.css bug2003826-tjoy.jp-fix_broken_zoom.css bug2005520-portal.adtpulse.com-hide_browser_notice.css bug2006036-fbo.fubon.com.js bug2008579-music.youtube.com-show_carousel_scrollbars.css bug2009187-deadpixeltest.org-fix_popup_position.css bug2009358-stgguaiba.com.br-fix_table_layout.css bug2009389-anyto.imyfone.com-fix_table_of_contents_height.css bug2011819-ogcrush.com-fix_slick_slide_height.css bug2011862-copilot.zenwork.com.js bug2011898-vanguard.com-fix_obscured_inputs.css bug2012708-myordbok.com-fix_layout.css bug2012760-snowplowmap.a2gov.org-fix_ticker_performance.css bug2012789-zoopla.co.uk.js bug2015406-tiktok.com-fix_reply_button.css bug2016030-prodamus.ru-fix_hidden_content.css bug2018892-museumofpragueai.com-hide_mic_icon.css bug2018892-museumofpragueai.com.js bug2020285-Eurocontrol_Network_Operations_Portal.js bug2021019-rudder.taleez.com-fix_overlapping_content.css bug2025249-infyspringboard.onwingspan.com-hide_browser_notice.css bug2029246-discord.com-fix_scrollbars.css bug2031646-www.interview.micro1.ai.js bug2034409-www.wanyiwan.top.js bug2038272-wowow.co.jp-fix_partly_offscreen_searchbar.css bug2040371-keywords.smarthr.jp-hide_browser_notice.css bug2041215-vitra.com.tr-fix_zero_width_product_images.css bug2044288-www.kuaishou.com-fix_missing_video_thumbnails.css bug2045674-quickconnect.to.js bug2046741-mylabmastering.pearson.com-hide_unsupported_modal.css bug2051291-customers.extend-hide_preloader.css bug2053077-jobs.abbott-restore_otp_inputs.css bug2057149-patreon.com.js bug2058162-the-image-editor.com-allow_body_scrollbar.css)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/browsing-data.xpi.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data.xpi: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/browsing-data.xpi.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/browsing-data.xpi.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/browsing-data.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data/background.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data.xpi $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/browsing-data.xpi.pp $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/browsing-data.xpi.stub $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data/background.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/browsing-data/manifest.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove.xpi.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove.xpi: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove.xpi.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove.xpi.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove/background.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove.xpi $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove.xpi.pp $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove.xpi.stub $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove/background.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove/manifest.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove-2.xpi.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2.xpi: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove-2.xpi.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove-2.xpi.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove-2.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2 $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2/background.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2.xpi $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove-2.xpi.pp $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/tabs-activate-remove-2.xpi.stub $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2 $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2/background.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/tabs-activate-remove-2/manifest.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-1.xpi.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1.xpi: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-1.xpi.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-1.xpi.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-1.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1 $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1/borderify.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1.xpi $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-1.xpi.pp $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-1.xpi.stub $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1 $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1/borderify.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-1/manifest.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-2.xpi.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2.xpi: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-2.xpi.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-2.xpi.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-2.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2 $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2/borderify.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2.xpi $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-2.xpi.pp $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-2.xpi.stub $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2 $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2/borderify.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-2/manifest.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-1.xpi.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1.xpi: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-1.xpi.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-1.xpi.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-1.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1 $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1/background.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1/borderify.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1.xpi $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-1.xpi.pp $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-1.xpi.stub $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1 $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1/background.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1/borderify.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-1/manifest.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-2.xpi.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2.xpi: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-2.xpi.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-2.xpi.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-2.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2 $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2/borderify.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2.xpi $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-2.xpi.pp $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-postpone-2.xpi.stub $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2 $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2/borderify.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-postpone-2/manifest.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-1.xpi.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1.xpi: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-1.xpi.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-1.xpi.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-1.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1 $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1/borderify.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1.xpi $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-1.xpi.pp $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-1.xpi.stub $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1 $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1/borderify.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-1/manifest.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-2.xpi.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2.xpi: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-2.xpi.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-2.xpi.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-2.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2 $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2/borderify.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2.xpi $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-2.xpi.pp $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/update-with-perms-2.xpi.stub $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2 $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2/borderify.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/update-with-perms-2/manifest.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/page-history.xpi.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history.xpi: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/page-history.xpi.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/page-history.xpi.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/page-history.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history/page.html $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history.xpi $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/page-history.xpi.pp $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/page-history.xpi.stub $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history/page.html $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/page-history/manifest.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-true.xpi.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true.xpi: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-true.xpi.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-true.xpi.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-true.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true/download.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true.xpi $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-true.xpi.pp $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-true.xpi.stub $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true/download.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-true/manifest.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-false.xpi.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false.xpi: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-false.xpi.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-false.xpi.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-false.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false/download.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false.xpi $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-false.xpi.pp $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-flags-false.xpi.stub $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false/download.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-flags-false/manifest.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-onChanged.xpi.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged.xpi: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-onChanged.xpi.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-onChanged.xpi.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-onChanged.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged/download.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged.xpi $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-onChanged.xpi.pp $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/download-onChanged.xpi.stub $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged/download.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/download-onChanged/manifest.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/permission-request.xpi.stub
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request.xpi: $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/permission-request.xpi.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/permission-request.xpi.pp
$(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/permission-request.xpi.stub: /root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request/clickToRequestPermission.html $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request/request-permission.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request/manifest.json
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request.xpi,/root/fdroid/build/srclib/MozFennec/toolkit/mozapps/extensions/test/create_xpi.py main $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request.xpi $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/permission-request.xpi.pp $(TOPOBJDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/$(MDDEPDIR)/permission-request.xpi.stub $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request/clickToRequestPermission.html $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request/request-permission.js $(TOPSRCDIR)/mobile/android/geckoview/src/androidTest/assets/web_extensions/permission-request/manifest.json)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/nss/lib/freebl/freebl_freebl3/$(MDDEPDIR)/out.freebl.def.stub
$(TOPOBJDIR)/security/nss/lib/freebl/freebl_freebl3/out.freebl.def: $(TOPOBJDIR)/security/nss/lib/freebl/freebl_freebl3/$(MDDEPDIR)/out.freebl.def.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/nss/lib/freebl/freebl_freebl3/$(MDDEPDIR)/out.freebl.def.pp
$(TOPOBJDIR)/security/nss/lib/freebl/freebl_freebl3/$(MDDEPDIR)/out.freebl.def.stub: /root/fdroid/build/srclib/MozFennec/security/generate_mapfile.py $(TOPSRCDIR)/security/nss/lib/freebl/freebl.def
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/nss/lib/freebl/freebl_freebl3/out.freebl.def,/root/fdroid/build/srclib/MozFennec/security/generate_mapfile.py main $(TOPOBJDIR)/security/nss/lib/freebl/freebl_freebl3/out.freebl.def $(TOPOBJDIR)/security/nss/lib/freebl/freebl_freebl3/$(MDDEPDIR)/out.freebl.def.pp $(TOPOBJDIR)/security/nss/lib/freebl/freebl_freebl3/$(MDDEPDIR)/out.freebl.def.stub $(TOPSRCDIR)/security/nss/lib/freebl/freebl.def)
	@$(TOUCH) $@

default: $(TOPOBJDIR)/security/nss/lib/softoken/softoken_softokn3/$(MDDEPDIR)/out.softokn.def.stub
$(TOPOBJDIR)/security/nss/lib/softoken/softoken_softokn3/out.softokn.def: $(TOPOBJDIR)/security/nss/lib/softoken/softoken_softokn3/$(MDDEPDIR)/out.softokn.def.stub ;
EXTRA_MDDEPEND_FILES += $(TOPOBJDIR)/security/nss/lib/softoken/softoken_softokn3/$(MDDEPDIR)/out.softokn.def.pp
$(TOPOBJDIR)/security/nss/lib/softoken/softoken_softokn3/$(MDDEPDIR)/out.softokn.def.stub: /root/fdroid/build/srclib/MozFennec/security/generate_mapfile.py $(TOPSRCDIR)/security/nss/lib/softoken/softokn.def
	$(REPORT_BUILD)
	$(call py_action,file_generate $(TOPOBJDIR)/security/nss/lib/softoken/softoken_softokn3/out.softokn.def,/root/fdroid/build/srclib/MozFennec/security/generate_mapfile.py main $(TOPOBJDIR)/security/nss/lib/softoken/softoken_softokn3/out.softokn.def $(TOPOBJDIR)/security/nss/lib/softoken/softoken_softokn3/$(MDDEPDIR)/out.softokn.def.pp $(TOPOBJDIR)/security/nss/lib/softoken/softoken_softokn3/$(MDDEPDIR)/out.softokn.def.stub $(TOPSRCDIR)/security/nss/lib/softoken/softokn.def)
	@$(TOUCH) $@

