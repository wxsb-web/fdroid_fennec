# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1
DIRS := tests xpcom
include $(topsrcdir)/config/AB_rCD.mk
PRE_COMPILE_TARGETS += $(MDDEPDIR)/EventGIFFTMap.cpp.stub
EventGIFFTMap.cpp: $(MDDEPDIR)/EventGIFFTMap.cpp.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/EventGIFFTMap.cpp.pp
$(MDDEPDIR)/EventGIFFTMap.cpp.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py metrics_yamls.cached backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate EventGIFFTMap.cpp,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py gifft_map EventGIFFTMap.cpp $(MDDEPDIR)/EventGIFFTMap.cpp.pp $(MDDEPDIR)/EventGIFFTMap.cpp.stub metrics_yamls.cached 162.0 Event)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/HistogramGIFFTMap.cpp.stub
HistogramGIFFTMap.cpp: $(MDDEPDIR)/HistogramGIFFTMap.cpp.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/HistogramGIFFTMap.cpp.pp
$(MDDEPDIR)/HistogramGIFFTMap.cpp.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py metrics_yamls.cached backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate HistogramGIFFTMap.cpp,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py gifft_map HistogramGIFFTMap.cpp $(MDDEPDIR)/HistogramGIFFTMap.cpp.pp $(MDDEPDIR)/HistogramGIFFTMap.cpp.stub metrics_yamls.cached 162.0 Histogram)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/ScalarGIFFTMap.cpp.stub
ScalarGIFFTMap.cpp: $(MDDEPDIR)/ScalarGIFFTMap.cpp.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/ScalarGIFFTMap.cpp.pp
$(MDDEPDIR)/ScalarGIFFTMap.cpp.stub: /root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py metrics_yamls.cached backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate ScalarGIFFTMap.cpp,/root/fdroid/build/srclib/MozFennec/toolkit/components/glean/build_scripts/glean_parser_ext/run_glean_parser.py gifft_map ScalarGIFFTMap.cpp $(MDDEPDIR)/ScalarGIFFTMap.cpp.pp $(MDDEPDIR)/ScalarGIFFTMap.cpp.stub metrics_yamls.cached 162.0 Scalar)
	@$(TOUCH) $@

LOCAL_INCLUDES += -I$(topobjdir)/ipc/ipdl/_ipdlheaders
LOCAL_INCLUDES += -I$(topsrcdir)/ipc/chromium/src
LOCAL_INCLUDES += -I$(topsrcdir)/third_party/abseil-cpp
CPPSRCS += EventGIFFTMap.cpp
CPPSRCS += GleanJSMetricsLookup.cpp
CPPSRCS += GleanJSPingsLookup.cpp
CPPSRCS += HistogramGIFFTMap.cpp
CPPSRCS += ScalarGIFFTMap.cpp

# We build files in 'unified' mode by including several files
# together into a single source file.  This cuts down on
# compilation times and debug information size.
UNIFIED_CPPSRCS := Unified_cpp_components_glean0.cpp Unified_cpp_components_glean1.cpp Unified_cpp_components_glean2.cpp
CPPSRCS += $(UNIFIED_CPPSRCS)
dist_include_mozilla_glean_FILES += GleanMetrics.h
dist_include_mozilla_glean_FILES += GleanPings.h
dist_include_mozilla_glean_FILES += fog_ffi_generated.h
dist_include_mozilla_glean_FILES += AboutprocessesMetrics.h
dist_include_mozilla_glean_FILES += AccessibleMetrics.h
dist_include_mozilla_glean_FILES += AiwindowMetrics.h
dist_include_mozilla_glean_FILES += AntitrackingBouncetrackingprotectionMetrics.h
dist_include_mozilla_glean_FILES += AntitrackingMetrics.h
dist_include_mozilla_glean_FILES += AsrouterMetrics.h
dist_include_mozilla_glean_FILES += AttributionMetrics.h
dist_include_mozilla_glean_FILES += BackgroundhangmonitorMetrics.h
dist_include_mozilla_glean_FILES += BackgroundtasksMetrics.h
dist_include_mozilla_glean_FILES += BackupMetrics.h
dist_include_mozilla_glean_FILES += BrowserActorsMetrics.h
dist_include_mozilla_glean_FILES += BrowserComponentsMetrics.h
dist_include_mozilla_glean_FILES += BrowserContentMetrics.h
dist_include_mozilla_glean_FILES += BrowserExtensionsSearchDetectionMetrics.h
dist_include_mozilla_glean_FILES += BrowserModulesMetrics.h
dist_include_mozilla_glean_FILES += CaptchadetectionMetrics.h
dist_include_mozilla_glean_FILES += CleardataMetrics.h
dist_include_mozilla_glean_FILES += ContentanalysisMetrics.h
dist_include_mozilla_glean_FILES += ContentrelevancyMetrics.h
dist_include_mozilla_glean_FILES += ContextualidentityMetrics.h
dist_include_mozilla_glean_FILES += ControlcenterMetrics.h
dist_include_mozilla_glean_FILES += CrashesMetrics.h
dist_include_mozilla_glean_FILES += CustomizableuiMetrics.h
dist_include_mozilla_glean_FILES += CustomkeysMetrics.h
dist_include_mozilla_glean_FILES += DevtoolsClientAccessibilityMetrics.h
dist_include_mozilla_glean_FILES += DevtoolsClientFrameworkMetrics.h
dist_include_mozilla_glean_FILES += DevtoolsClientInspectorMetrics.h
dist_include_mozilla_glean_FILES += DevtoolsClientResponsiveMetrics.h
dist_include_mozilla_glean_FILES += DevtoolsClientSharedMetrics.h
dist_include_mozilla_glean_FILES += DevtoolsClientWebconsoleMetrics.h
dist_include_mozilla_glean_FILES += DevtoolsSharedHeapsnapshotMetrics.h
dist_include_mozilla_glean_FILES += DocshellMetrics.h
dist_include_mozilla_glean_FILES += DohMetrics.h
dist_include_mozilla_glean_FILES += DomCacheMetrics.h
dist_include_mozilla_glean_FILES += DomCanvasMetrics.h
dist_include_mozilla_glean_FILES += DomGeolocationMetrics.h
dist_include_mozilla_glean_FILES += DomIndexedDBMetrics.h
dist_include_mozilla_glean_FILES += DomLocalstorageMetrics.h
dist_include_mozilla_glean_FILES += DomMediaEmeMetrics.h
dist_include_mozilla_glean_FILES += DomMediaHlsMetrics.h
dist_include_mozilla_glean_FILES += DomMediaMetrics.h
dist_include_mozilla_glean_FILES += DomMediaMp4Metrics.h
dist_include_mozilla_glean_FILES += DomMediaPlatformsWmfMetrics.h
dist_include_mozilla_glean_FILES += DomMediaWebrtcMetrics.h
dist_include_mozilla_glean_FILES += DomMediaWebspeechMetrics.h
dist_include_mozilla_glean_FILES += DomMetrics.h
dist_include_mozilla_glean_FILES += DomNotificationMetrics.h
dist_include_mozilla_glean_FILES += DomPerformanceMetrics.h
dist_include_mozilla_glean_FILES += DomPushMetrics.h
dist_include_mozilla_glean_FILES += DomQuotaMetrics.h
dist_include_mozilla_glean_FILES += DomSecurityMetrics.h
dist_include_mozilla_glean_FILES += DomServiceworkersMetrics.h
dist_include_mozilla_glean_FILES += DomUseCounterMetrics.h
dist_include_mozilla_glean_FILES += DomWebauthnMetrics.h
dist_include_mozilla_glean_FILES += DomWorkersMetrics.h
dist_include_mozilla_glean_FILES += DownloadsMetrics.h
dist_include_mozilla_glean_FILES += EnterprisepoliciesMetrics.h
dist_include_mozilla_glean_FILES += ExtensionsMetrics.h
dist_include_mozilla_glean_FILES += ExtensionsPermissionsMetrics.h
dist_include_mozilla_glean_FILES += FirefoxviewMetrics.h
dist_include_mozilla_glean_FILES += FormautofillMetrics.h
dist_include_mozilla_glean_FILES += GeckoTraceGeneratedMetrics.h
dist_include_mozilla_glean_FILES += GeckoviewMetrics.h
dist_include_mozilla_glean_FILES += GenaiMetrics.h
dist_include_mozilla_glean_FILES += GfxMetrics.h
dist_include_mozilla_glean_FILES += GleanTestsTestMetrics.h
dist_include_mozilla_glean_FILES += ImageDecodersMetrics.h
dist_include_mozilla_glean_FILES += IntlLocaleMetrics.h
dist_include_mozilla_glean_FILES += IpcMetrics.h
dist_include_mozilla_glean_FILES += IpprotectionMetrics.h
dist_include_mozilla_glean_FILES += JsSrcMetrics.h
dist_include_mozilla_glean_FILES += JsXpconnectMetrics.h
dist_include_mozilla_glean_FILES += LayoutMetrics.h
dist_include_mozilla_glean_FILES += LibjarMetrics.h
dist_include_mozilla_glean_FILES += LibprefMetrics.h
dist_include_mozilla_glean_FILES += MediasnifferMetrics.h
dist_include_mozilla_glean_FILES += MessagingSystemMetrics.h
dist_include_mozilla_glean_FILES += MigrationMetrics.h
dist_include_mozilla_glean_FILES += MiniwindowMetrics.h
dist_include_mozilla_glean_FILES += MlMetrics.h
dist_include_mozilla_glean_FILES += NetwerkCache2Metrics.h
dist_include_mozilla_glean_FILES += NetwerkDnsMetrics.h
dist_include_mozilla_glean_FILES += NetwerkMetrics.h
dist_include_mozilla_glean_FILES += NetwerkProtocolHttpMetrics.h
dist_include_mozilla_glean_FILES += NetwerkProtocolWebsocketMetrics.h
dist_include_mozilla_glean_FILES += NewtabMetrics.h
dist_include_mozilla_glean_FILES += NimbusMetrics.h
dist_include_mozilla_glean_FILES += NormandyMetrics.h
dist_include_mozilla_glean_FILES += PageextractorMetrics.h
dist_include_mozilla_glean_FILES += ParserHtmlparserMetrics.h
dist_include_mozilla_glean_FILES += PasswordmgrMetrics.h
dist_include_mozilla_glean_FILES += PdfjsMetrics.h
dist_include_mozilla_glean_FILES += PictureinpictureMetrics.h
dist_include_mozilla_glean_FILES += PlacesMetrics.h
dist_include_mozilla_glean_FILES += PreferencesMetrics.h
dist_include_mozilla_glean_FILES += PrintingMetrics.h
dist_include_mozilla_glean_FILES += PrivatebrowsingMetrics.h
dist_include_mozilla_glean_FILES += ProcesstoolsMetrics.h
dist_include_mozilla_glean_FILES += ProfilesMetrics.h
dist_include_mozilla_glean_FILES += ProtectionsMetrics.h
dist_include_mozilla_glean_FILES += ReaderMetrics.h
dist_include_mozilla_glean_FILES += ReferralsMetrics.h
dist_include_mozilla_glean_FILES += ReportbrokensiteMetrics.h
dist_include_mozilla_glean_FILES += ReputationserviceMetrics.h
dist_include_mozilla_glean_FILES += ResistfingerprintingMetrics.h
dist_include_mozilla_glean_FILES += SatchelMegalistMetrics.h
dist_include_mozilla_glean_FILES += SatchelMetrics.h
dist_include_mozilla_glean_FILES += ScreenshotsMetrics.h
dist_include_mozilla_glean_FILES += SearchMetrics.h
dist_include_mozilla_glean_FILES += SecurityCertverifierMetrics.h
dist_include_mozilla_glean_FILES += SecurityCtMetrics.h
dist_include_mozilla_glean_FILES += SecurityManagerSslMetrics.h
dist_include_mozilla_glean_FILES += SecuritySandboxMetrics.h
dist_include_mozilla_glean_FILES += ServicesFxaccountsMetrics.h
dist_include_mozilla_glean_FILES += ServicesSettingsMetrics.h
dist_include_mozilla_glean_FILES += ServicesSyncModulesMetrics.h
dist_include_mozilla_glean_FILES += SessionstoreMetrics.h
dist_include_mozilla_glean_FILES += SharingMetrics.h
dist_include_mozilla_glean_FILES += ShellMetrics.h
dist_include_mozilla_glean_FILES += SidebarMetrics.h
dist_include_mozilla_glean_FILES += StartupcacheMetrics.h
dist_include_mozilla_glean_FILES += StartupMetrics.h
dist_include_mozilla_glean_FILES += StorageMetrics.h
dist_include_mozilla_glean_FILES += TabbrowserMetrics.h
dist_include_mozilla_glean_FILES += TabnotesMetrics.h
dist_include_mozilla_glean_FILES += TaskbartabsMetrics.h
dist_include_mozilla_glean_FILES += TelemetryMetrics.h
dist_include_mozilla_glean_FILES += TelemetryTestsTestMetrics.h
dist_include_mozilla_glean_FILES += TextrecognitionMetrics.h
dist_include_mozilla_glean_FILES += ThumbnailsMetrics.h
dist_include_mozilla_glean_FILES += ToolkitContentMetrics.h
dist_include_mozilla_glean_FILES += ToolkitContentWidgetsMetrics.h
dist_include_mozilla_glean_FILES += ToolkitModulesGeckoMetrics.h
dist_include_mozilla_glean_FILES += ToolkitModulesMetrics.h
dist_include_mozilla_glean_FILES += ToolkitMozappsDefaultagentMetrics.h
dist_include_mozilla_glean_FILES += ToolkitMozappsExtensionsMetrics.h
dist_include_mozilla_glean_FILES += ToolkitMozappsPushnotificationhelperMetrics.h
dist_include_mozilla_glean_FILES += ToolkitMozappsUpdateBackgroundTaskMetrics.h
dist_include_mozilla_glean_FILES += ToolkitMozappsUpdateMetrics.h
dist_include_mozilla_glean_FILES += ToolkitMozappsUpdateSharedMetrics.h
dist_include_mozilla_glean_FILES += ToolkitProfileMetrics.h
dist_include_mozilla_glean_FILES += ToolkitXreMetrics.h
dist_include_mozilla_glean_FILES += TranslationsMetrics.h
dist_include_mozilla_glean_FILES += UrlbarMetrics.h
dist_include_mozilla_glean_FILES += UrlClassifierMetrics.h
dist_include_mozilla_glean_FILES += WidgetCocoaMetrics.h
dist_include_mozilla_glean_FILES += WidgetGtkMetrics.h
dist_include_mozilla_glean_FILES += WidgetMetrics.h
dist_include_mozilla_glean_FILES += WidgetWindowsMetrics.h
dist_include_mozilla_glean_FILES += XpcomMetrics.h
dist_include_mozilla_glean_DEST := $(DEPTH)/dist/include/mozilla/glean
dist_include_mozilla_glean_TARGET := export
INSTALL_TARGETS += dist_include_mozilla_glean
dist_include_mozilla_glean_bindings_FILES += GleanJSMetricsLookup.h
dist_include_mozilla_glean_bindings_FILES += GleanJSPingsLookup.h
dist_include_mozilla_glean_bindings_DEST := $(DEPTH)/dist/include/mozilla/glean/bindings
dist_include_mozilla_glean_bindings_TARGET := export
INSTALL_TARGETS += dist_include_mozilla_glean_bindings
dist_include_mozilla_glean_bindings_jog_FILES += jog_ffi_generated.h
dist_include_mozilla_glean_bindings_jog_DEST := $(DEPTH)/dist/include/mozilla/glean/bindings/jog
dist_include_mozilla_glean_bindings_jog_TARGET := export
INSTALL_TARGETS += dist_include_mozilla_glean_bindings_jog
COMPUTED_LDFLAGS += --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -Wl,--icf=safe -Wl,--build-id=sha1 -Wl,-z,noexecstack -Wl,-z,text -Wl,-z,relro -Wl,-z,now -Wl,-z,nocopyreloc -fuse-ld=lld -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android/26 -fstack-protector-strong -fstack-clash-protection -Wl,-rpath-link,/root/fdroid/build/srclib/MozFennec/obj/dist/bin
LIBRARY_NAME := toolkit_components_glean
FORCE_STATIC_LIB := 1
REAL_LIBRARY := libtoolkit_components_glean.a
DEFINES += -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API
COMPUTED_CFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API -I/root/fdroid/build/srclib/MozFennec/toolkit/components/glean -I/root/fdroid/build/srclib/MozFennec/obj/toolkit/components/glean -I/root/fdroid/build/srclib/MozFennec/obj/ipc/ipdl/_ipdlheaders -I/root/fdroid/build/srclib/MozFennec/ipc/chromium/src -I/root/fdroid/build/srclib/MozFennec/third_party/abseil-cpp -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wclass-varargs -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Winvalid-utf8 -Wstring-conversion -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Werror=implicit-function-declaration -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CMFLAGS += -x objective-c -fobjc-exceptions
COMPUTED_CMMFLAGS += -x objective-c++ -fobjc-exceptions
COMPUTED_CXXFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API -I/root/fdroid/build/srclib/MozFennec/toolkit/components/glean -I/root/fdroid/build/srclib/MozFennec/obj/toolkit/components/glean -I/root/fdroid/build/srclib/MozFennec/obj/ipc/ipdl/_ipdlheaders -I/root/fdroid/build/srclib/MozFennec/ipc/chromium/src -I/root/fdroid/build/srclib/MozFennec/third_party/abseil-cpp -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wimplicit-int-enum-cast -Woctal-prefix-extension -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wno-invalid-offsetof -Wclass-varargs -Wempty-init-stmt -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Wno-deprecated-anon-enum-enum-conversion -Wno-deprecated-enum-enum-conversion -Wdeprecated-literal-operator -Winvalid-utf8 -Wcomma -Wimplicit-fallthrough -Wstring-conversion -Wno-inline-new-delete -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-vla-cxx-extension -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CXX_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
COMPUTED_C_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
