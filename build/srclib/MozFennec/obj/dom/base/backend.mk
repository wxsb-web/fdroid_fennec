# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1
include $(topsrcdir)/config/AB_rCD.mk
PRE_COMPILE_TARGETS += $(MDDEPDIR)/UseCounterMetrics.cpp.stub
UseCounterMetrics.cpp: $(MDDEPDIR)/UseCounterMetrics.cpp.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/UseCounterMetrics.cpp.pp
$(MDDEPDIR)/UseCounterMetrics.cpp.stub: /root/fdroid/build/srclib/MozFennec/dom/base/usecounters.py $(srcdir)/UseCounters.conf $(srcdir)/UseCountersWorker.conf $(srcdir)/nsDeprecatedOperationList.inc $(topsrcdir)/servo/components/style/properties/counted_unknown_properties.py $(topsrcdir)/servo/components/style/properties/data.py $(topsrcdir)/servo/components/style/properties/longhands.toml $(topsrcdir)/servo/components/style/properties/shorthands.toml $(topsrcdir)/servo/components/style/properties/counted_unknown_properties.py
	$(REPORT_BUILD)
	$(call py_action,file_generate UseCounterMetrics.cpp,/root/fdroid/build/srclib/MozFennec/dom/base/usecounters.py metric_map UseCounterMetrics.cpp $(MDDEPDIR)/UseCounterMetrics.cpp.pp $(MDDEPDIR)/UseCounterMetrics.cpp.stub $(srcdir)/UseCounters.conf $(srcdir)/UseCountersWorker.conf $(srcdir)/nsDeprecatedOperationList.inc $(topsrcdir)/servo/components/style/properties/counted_unknown_properties.py $(topsrcdir)/servo/components/style/properties/data.py $(topsrcdir)/servo/components/style/properties/longhands.toml $(topsrcdir)/servo/components/style/properties/shorthands.toml $(topsrcdir)/servo/components/style/properties/counted_unknown_properties.py)
	@$(TOUCH) $@

LOCAL_INCLUDES += -I$(topsrcdir)/dom/battery
LOCAL_INCLUDES += -I$(topsrcdir)/dom/events
LOCAL_INCLUDES += -I$(topsrcdir)/dom/media
LOCAL_INCLUDES += -I$(topsrcdir)/dom/network
LOCAL_INCLUDES += -I$(topsrcdir)/caps
LOCAL_INCLUDES += -I$(topsrcdir)/docshell/base
LOCAL_INCLUDES += -I$(srcdir)
LOCAL_INCLUDES += -I$(topsrcdir)/dom/file
LOCAL_INCLUDES += -I$(topsrcdir)/dom/geolocation
LOCAL_INCLUDES += -I$(topsrcdir)/dom/html
LOCAL_INCLUDES += -I$(topsrcdir)/dom/ipc
LOCAL_INCLUDES += -I$(topsrcdir)/dom/storage
LOCAL_INCLUDES += -I$(topsrcdir)/dom/svg
LOCAL_INCLUDES += -I$(topsrcdir)/dom/xml
LOCAL_INCLUDES += -I$(topsrcdir)/dom/xslt/xpath
LOCAL_INCLUDES += -I$(topsrcdir)/dom/xul
LOCAL_INCLUDES += -I$(topsrcdir)/extensions/spellcheck/src
LOCAL_INCLUDES += -I$(topsrcdir)/gfx/2d
LOCAL_INCLUDES += -I$(topsrcdir)/image
LOCAL_INCLUDES += -I$(topsrcdir)/js/xpconnect/loader
LOCAL_INCLUDES += -I$(topsrcdir)/js/xpconnect/src
LOCAL_INCLUDES += -I$(topsrcdir)/js/xpconnect/wrappers
LOCAL_INCLUDES += -I$(topsrcdir)/layout/base
LOCAL_INCLUDES += -I$(topsrcdir)/layout/forms
LOCAL_INCLUDES += -I$(topsrcdir)/layout/generic
LOCAL_INCLUDES += -I$(topsrcdir)/layout/style
LOCAL_INCLUDES += -I$(topsrcdir)/layout/xul
LOCAL_INCLUDES += -I$(topsrcdir)/netwerk/base
LOCAL_INCLUDES += -I$(topsrcdir)/netwerk/protocol/http
LOCAL_INCLUDES += -I$(topsrcdir)/netwerk/url-classifier
LOCAL_INCLUDES += -I$(topsrcdir)/parser/htmlparser
LOCAL_INCLUDES += -I$(topsrcdir)/security/manager/ssl
LOCAL_INCLUDES += -I$(topsrcdir)/third_party/xsimd/include
LOCAL_INCLUDES += -I$(topsrcdir)/widget
LOCAL_INCLUDES += -I$(topsrcdir)/xpcom/build
LOCAL_INCLUDES += -I$(topsrcdir)/xpcom/ds
LOCAL_INCLUDES += -I$(topsrcdir)/netwerk/sctp/datachannel
LOCAL_INCLUDES += -I$(topobjdir)/ipc/ipdl/_ipdlheaders
LOCAL_INCLUDES += -I$(topsrcdir)/ipc/chromium/src
LOCAL_INCLUDES += -I$(topsrcdir)/third_party/abseil-cpp
CPPSRCS += $(srcdir)/DOMIntersectionObserver.cpp
CPPSRCS += $(srcdir)/nsContentUtils.cpp
CPPSRCS += $(srcdir)/nsDOMWindowUtils.cpp
CPPSRCS += $(srcdir)/nsFrameMessageManager.cpp
CPPSRCS += $(srcdir)/nsGlobalWindowInner.cpp
CPPSRCS += $(srcdir)/nsGlobalWindowOuter.cpp
CPPSRCS += $(srcdir)/nsImageLoadingContent.cpp
CPPSRCS += $(srcdir)/nsObjectLoadingContent.cpp
CPPSRCS += $(srcdir)/nsPluginArray.cpp

# We build files in 'unified' mode by including several files
# together into a single source file.  This cuts down on
# compilation times and debug information size.
UNIFIED_CPPSRCS := Unified_cpp_dom_base0.cpp Unified_cpp_dom_base1.cpp Unified_cpp_dom_base10.cpp Unified_cpp_dom_base11.cpp Unified_cpp_dom_base2.cpp Unified_cpp_dom_base3.cpp Unified_cpp_dom_base4.cpp Unified_cpp_dom_base5.cpp Unified_cpp_dom_base6.cpp Unified_cpp_dom_base7.cpp Unified_cpp_dom_base8.cpp Unified_cpp_dom_base9.cpp
CPPSRCS += $(UNIFIED_CPPSRCS)
dist_include_mozilla_dom_FILES += UseCounterList.h
dist_include_mozilla_dom_FILES += UseCounterWorkerList.h
dist_include_mozilla_dom_FILES += fragmentdirectives_ffi_generated.h
dist_include_mozilla_dom_FILES += GeneratedElementDocumentState.h
dist_include_mozilla_dom_FILES += speculationrules_ffi_generated.h
dist_include_mozilla_dom_DEST := $(DEPTH)/dist/include/mozilla/dom
dist_include_mozilla_dom_TARGET := export
INSTALL_TARGETS += dist_include_mozilla_dom
COMPUTED_LDFLAGS += --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -Wl,--icf=safe -Wl,--build-id=sha1 -Wl,-z,noexecstack -Wl,-z,text -Wl,-z,relro -Wl,-z,now -Wl,-z,nocopyreloc -fuse-ld=lld -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android/26 -fstack-protector-strong -fstack-clash-protection -Wl,-rpath-link,/root/fdroid/build/srclib/MozFennec/obj/dist/bin
LIBRARY_NAME := dom_base
FORCE_STATIC_LIB := 1
REAL_LIBRARY := libdom_base.a
DEFINES += -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API
COMPUTED_CFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API -I/root/fdroid/build/srclib/MozFennec/dom/base -I/root/fdroid/build/srclib/MozFennec/obj/dom/base -I/root/fdroid/build/srclib/MozFennec/dom/battery -I/root/fdroid/build/srclib/MozFennec/dom/events -I/root/fdroid/build/srclib/MozFennec/dom/media -I/root/fdroid/build/srclib/MozFennec/dom/network -I/root/fdroid/build/srclib/MozFennec/caps -I/root/fdroid/build/srclib/MozFennec/docshell/base -I/root/fdroid/build/srclib/MozFennec/dom/base -I/root/fdroid/build/srclib/MozFennec/dom/file -I/root/fdroid/build/srclib/MozFennec/dom/geolocation -I/root/fdroid/build/srclib/MozFennec/dom/html -I/root/fdroid/build/srclib/MozFennec/dom/ipc -I/root/fdroid/build/srclib/MozFennec/dom/storage -I/root/fdroid/build/srclib/MozFennec/dom/svg -I/root/fdroid/build/srclib/MozFennec/dom/xml -I/root/fdroid/build/srclib/MozFennec/dom/xslt/xpath -I/root/fdroid/build/srclib/MozFennec/dom/xul -I/root/fdroid/build/srclib/MozFennec/extensions/spellcheck/src -I/root/fdroid/build/srclib/MozFennec/gfx/2d -I/root/fdroid/build/srclib/MozFennec/image -I/root/fdroid/build/srclib/MozFennec/js/xpconnect/loader -I/root/fdroid/build/srclib/MozFennec/js/xpconnect/src -I/root/fdroid/build/srclib/MozFennec/js/xpconnect/wrappers -I/root/fdroid/build/srclib/MozFennec/layout/base -I/root/fdroid/build/srclib/MozFennec/layout/forms -I/root/fdroid/build/srclib/MozFennec/layout/generic -I/root/fdroid/build/srclib/MozFennec/layout/style -I/root/fdroid/build/srclib/MozFennec/layout/xul -I/root/fdroid/build/srclib/MozFennec/netwerk/base -I/root/fdroid/build/srclib/MozFennec/netwerk/protocol/http -I/root/fdroid/build/srclib/MozFennec/netwerk/url-classifier -I/root/fdroid/build/srclib/MozFennec/parser/htmlparser -I/root/fdroid/build/srclib/MozFennec/security/manager/ssl -I/root/fdroid/build/srclib/MozFennec/third_party/xsimd/include -I/root/fdroid/build/srclib/MozFennec/widget -I/root/fdroid/build/srclib/MozFennec/xpcom/build -I/root/fdroid/build/srclib/MozFennec/xpcom/ds -I/root/fdroid/build/srclib/MozFennec/netwerk/sctp/datachannel -I/root/fdroid/build/srclib/MozFennec/obj/ipc/ipdl/_ipdlheaders -I/root/fdroid/build/srclib/MozFennec/ipc/chromium/src -I/root/fdroid/build/srclib/MozFennec/third_party/abseil-cpp -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wclass-varargs -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Winvalid-utf8 -Wstring-conversion -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Werror=implicit-function-declaration -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CMFLAGS += -x objective-c -fobjc-exceptions
COMPUTED_CMMFLAGS += -x objective-c++ -fobjc-exceptions
COMPUTED_CXXFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API -I/root/fdroid/build/srclib/MozFennec/dom/base -I/root/fdroid/build/srclib/MozFennec/obj/dom/base -I/root/fdroid/build/srclib/MozFennec/dom/battery -I/root/fdroid/build/srclib/MozFennec/dom/events -I/root/fdroid/build/srclib/MozFennec/dom/media -I/root/fdroid/build/srclib/MozFennec/dom/network -I/root/fdroid/build/srclib/MozFennec/caps -I/root/fdroid/build/srclib/MozFennec/docshell/base -I/root/fdroid/build/srclib/MozFennec/dom/base -I/root/fdroid/build/srclib/MozFennec/dom/file -I/root/fdroid/build/srclib/MozFennec/dom/geolocation -I/root/fdroid/build/srclib/MozFennec/dom/html -I/root/fdroid/build/srclib/MozFennec/dom/ipc -I/root/fdroid/build/srclib/MozFennec/dom/storage -I/root/fdroid/build/srclib/MozFennec/dom/svg -I/root/fdroid/build/srclib/MozFennec/dom/xml -I/root/fdroid/build/srclib/MozFennec/dom/xslt/xpath -I/root/fdroid/build/srclib/MozFennec/dom/xul -I/root/fdroid/build/srclib/MozFennec/extensions/spellcheck/src -I/root/fdroid/build/srclib/MozFennec/gfx/2d -I/root/fdroid/build/srclib/MozFennec/image -I/root/fdroid/build/srclib/MozFennec/js/xpconnect/loader -I/root/fdroid/build/srclib/MozFennec/js/xpconnect/src -I/root/fdroid/build/srclib/MozFennec/js/xpconnect/wrappers -I/root/fdroid/build/srclib/MozFennec/layout/base -I/root/fdroid/build/srclib/MozFennec/layout/forms -I/root/fdroid/build/srclib/MozFennec/layout/generic -I/root/fdroid/build/srclib/MozFennec/layout/style -I/root/fdroid/build/srclib/MozFennec/layout/xul -I/root/fdroid/build/srclib/MozFennec/netwerk/base -I/root/fdroid/build/srclib/MozFennec/netwerk/protocol/http -I/root/fdroid/build/srclib/MozFennec/netwerk/url-classifier -I/root/fdroid/build/srclib/MozFennec/parser/htmlparser -I/root/fdroid/build/srclib/MozFennec/security/manager/ssl -I/root/fdroid/build/srclib/MozFennec/third_party/xsimd/include -I/root/fdroid/build/srclib/MozFennec/widget -I/root/fdroid/build/srclib/MozFennec/xpcom/build -I/root/fdroid/build/srclib/MozFennec/xpcom/ds -I/root/fdroid/build/srclib/MozFennec/netwerk/sctp/datachannel -I/root/fdroid/build/srclib/MozFennec/obj/ipc/ipdl/_ipdlheaders -I/root/fdroid/build/srclib/MozFennec/ipc/chromium/src -I/root/fdroid/build/srclib/MozFennec/third_party/abseil-cpp -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wimplicit-int-enum-cast -Woctal-prefix-extension -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wno-invalid-offsetof -Wclass-varargs -Wempty-init-stmt -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Wno-deprecated-anon-enum-enum-conversion -Wno-deprecated-enum-enum-conversion -Wdeprecated-literal-operator -Winvalid-utf8 -Wcomma -Wimplicit-fallthrough -Wstring-conversion -Wno-inline-new-delete -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-vla-cxx-extension -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CXX_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
COMPUTED_C_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
NONRECURSIVE_TARGETS += export
NONRECURSIVE_TARGETS_export += xpidl
NONRECURSIVE_TARGETS_export_xpidl_DIRECTORY = $(DEPTH)/config/makefiles/xpidl
NONRECURSIVE_TARGETS_export_xpidl_TARGETS += xpidl
