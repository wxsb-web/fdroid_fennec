# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1 -DWASM_RT_USE_MMAP=1 -DWASM_RT_SKIP_SIGNAL_RECOVERY=1 -DWASM_RT_TRAP_HANDLER=moz_wasm2c_trap_handler -DWASM_RT_NONCONFORMING_UNCHECKED_STACK_EXHAUSTION=1 -DWASM_RT_GROW_FAILED_HANDLER=moz_wasm2c_memgrow_failed
include $(topsrcdir)/config/AB_rCD.mk
PRE_COMPILE_TARGETS += $(MDDEPDIR)/rlbox.wasm.c.stub
rlbox.wasm.c: $(MDDEPDIR)/rlbox.wasm.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/rlbox.wasm.c.pp
$(MDDEPDIR)/rlbox.wasm.c.stub: /root/fdroid/build/srclib/MozFennec/config/wasm2c.py $(DEPTH)/dist/host/bin/wasm2c rlbox.wasm
	$(REPORT_BUILD)
	$(call py_action,file_generate rlbox.wasm.c,/root/fdroid/build/srclib/MozFennec/config/wasm2c.py wasm2c rlbox.wasm.c $(MDDEPDIR)/rlbox.wasm.c.pp $(MDDEPDIR)/rlbox.wasm.c.stub $(DEPTH)/dist/host/bin/wasm2c rlbox.wasm)
	@$(TOUCH) $@

LOCAL_INCLUDES += -I$(topsrcdir)/third_party/simde
LOCAL_INCLUDES += -I$(topsrcdir)/third_party/wasm2c/wasm2c
LOCAL_INCLUDES += -I$(topsrcdir)/extensions/spellcheck/hunspell/glue
LOCAL_INCLUDES += -I$(topsrcdir)/extensions/spellcheck/hunspell/src
LOCAL_INCLUDES += -I$(topsrcdir)/gfx/graphite2/src
LOCAL_INCLUDES += -I$(topsrcdir)/media/libogg
LOCAL_INCLUDES += -I$(topsrcdir)/parser/expat/expat/lib
LOCAL_INCLUDES += -I$(topsrcdir)/modules/woff2/include
CSRCS += $(topsrcdir)/third_party/wasm2c/wasm2c/wasm-rt-impl.c
CSRCS += $(topsrcdir)/third_party/wasm2c/wasm2c/wasm-rt-mem-impl.c
CSRCS += rlbox.wasm.c
WASM_CSRCS += $(topsrcdir)/media/libogg/src/ogg_alloc.c
WASM_CSRCS += $(topsrcdir)/media/libogg/src/ogg_bitwise.c
WASM_CSRCS += $(topsrcdir)/media/libogg/src/ogg_framing.c
WASM_CSRCS += $(topsrcdir)/parser/expat/expat/lib/moz_xmlparse.c
WASM_CSRCS += $(topsrcdir)/parser/expat/expat/lib/moz_xmltok.c
WASM_CSRCS += $(topsrcdir)/parser/expat/expat/lib/xmlrole.c
WASM_CSRCS += $(topsrcdir)/third_party/rlbox_wasm2c_sandbox/c_src/wasm2c_sandbox_wrapper.c
WASM_CPPSRCS += $(topsrcdir)/extensions/spellcheck/hunspell/glue/mozHunspellRLBoxSandbox.cpp
WASM_CPPSRCS += $(topsrcdir)/extensions/spellcheck/hunspell/src/affentry.cxx
WASM_CPPSRCS += $(topsrcdir)/extensions/spellcheck/hunspell/src/affixmgr.cxx
WASM_CPPSRCS += $(topsrcdir)/extensions/spellcheck/hunspell/src/csutil.cxx
WASM_CPPSRCS += $(topsrcdir)/extensions/spellcheck/hunspell/src/hashmgr.cxx
WASM_CPPSRCS += $(topsrcdir)/extensions/spellcheck/hunspell/src/hunspell.cxx
WASM_CPPSRCS += $(topsrcdir)/extensions/spellcheck/hunspell/src/hunspelltrace.cxx
WASM_CPPSRCS += $(topsrcdir)/extensions/spellcheck/hunspell/src/phonet.cxx
WASM_CPPSRCS += $(topsrcdir)/extensions/spellcheck/hunspell/src/replist.cxx
WASM_CPPSRCS += $(topsrcdir)/extensions/spellcheck/hunspell/src/suggestmgr.cxx
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/geckoextra/src/GraphiteExtra.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/CmapCache.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/Code.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/Collider.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/Decompressor.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/Face.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/FeatureMap.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/Font.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/GlyphCache.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/GlyphFace.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/Intervals.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/Justifier.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/NameTable.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/Pass.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/Position.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/Segment.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/Silf.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/Slot.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/Sparse.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/TtfUtil.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/UtfCodec.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/call_machine.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/gr_char_info.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/gr_face.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/gr_features.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/gr_font.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/gr_segment.cpp
WASM_CPPSRCS += $(topsrcdir)/gfx/graphite2/src/gr_slot.cpp
WASM_CPPSRCS += $(topsrcdir)/memory/mozalloc/cxxalloc.cpp
WASM_CPPSRCS += $(topsrcdir)/memory/mozalloc/mozalloc.cpp
WASM_CPPSRCS += $(topsrcdir)/modules/woff2/RLBoxWOFF2Sandbox.cpp
WASM_CPPSRCS += $(topsrcdir)/modules/woff2/src/table_tags.cc
WASM_CPPSRCS += $(topsrcdir)/modules/woff2/src/variable_length.cc
WASM_CPPSRCS += $(topsrcdir)/modules/woff2/src/woff2_common.cc
WASM_CPPSRCS += $(topsrcdir)/modules/woff2/src/woff2_dec.cc
WASM_CPPSRCS += $(topsrcdir)/modules/woff2/src/woff2_out.cc
rlbox.wasm.c_FLAGS += -Wno-unused
WASM_LIBS += wasi-emulated-process-clocks
COMPUTED_LDFLAGS += --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -Wl,--icf=safe -Wl,--build-id=sha1 -Wl,-z,noexecstack -Wl,-z,text -Wl,-z,relro -Wl,-z,now -Wl,-z,nocopyreloc -fuse-ld=lld -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android/26 -fstack-protector-strong -fstack-clash-protection -Wl,-rpath-link,/root/fdroid/build/srclib/MozFennec/obj/dist/bin
COMPUTED_WASM_CFLAGS += -I/root/fdroid/build/srclib/MozFennec/security/rlbox -I/root/fdroid/build/srclib/MozFennec/obj/security/rlbox -I/root/fdroid/build/srclib/MozFennec/third_party/simde -I/root/fdroid/build/srclib/MozFennec/third_party/wasm2c/wasm2c -I/root/fdroid/build/srclib/MozFennec/extensions/spellcheck/hunspell/glue -I/root/fdroid/build/srclib/MozFennec/extensions/spellcheck/hunspell/src -I/root/fdroid/build/srclib/MozFennec/gfx/graphite2/src -I/root/fdroid/build/srclib/MozFennec/media/libogg -I/root/fdroid/build/srclib/MozFennec/parser/expat/expat/lib -I/root/fdroid/build/srclib/MozFennec/modules/woff2/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -g -Os -fno-exceptions -fno-strict-aliasing -DNDEBUG=1 -DTRIMMED=1 -DMOZ_IN_WASM_SANDBOX -DMOZILLA_CLIENT -D_WASI_EMULATED_PROCESS_CLOCKS '-DPACKAGE_VERSION="moz"' '-DPACKAGE_BUGREPORT="http://bugzilla.mozilla.org/"' -DGRAPHITE2_STATIC '-DGRAPHITE2_CUSTOM_HEADER="MozGrMalloc.h"' -DGRAPHITE2_NFILEFACE -DGRAPHITE2_NTRACING -DGRAPHITE2_NSEGCACHE -DHAVE_EXPAT_CONFIG_H
COMPUTED_WASM_CXXFLAGS += -I/root/fdroid/build/srclib/MozFennec/security/rlbox -I/root/fdroid/build/srclib/MozFennec/obj/security/rlbox -I/root/fdroid/build/srclib/MozFennec/third_party/simde -I/root/fdroid/build/srclib/MozFennec/third_party/wasm2c/wasm2c -I/root/fdroid/build/srclib/MozFennec/extensions/spellcheck/hunspell/glue -I/root/fdroid/build/srclib/MozFennec/extensions/spellcheck/hunspell/src -I/root/fdroid/build/srclib/MozFennec/gfx/graphite2/src -I/root/fdroid/build/srclib/MozFennec/media/libogg -I/root/fdroid/build/srclib/MozFennec/parser/expat/expat/lib -I/root/fdroid/build/srclib/MozFennec/modules/woff2/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -g -Os -fno-exceptions -fno-strict-aliasing -DNDEBUG=1 -DTRIMMED=1 -DMOZ_IN_WASM_SANDBOX -DMOZILLA_CLIENT -D_WASI_EMULATED_PROCESS_CLOCKS '-DPACKAGE_VERSION="moz"' '-DPACKAGE_BUGREPORT="http://bugzilla.mozilla.org/"' -DGRAPHITE2_STATIC '-DGRAPHITE2_CUSTOM_HEADER="MozGrMalloc.h"' -DGRAPHITE2_NFILEFACE -DGRAPHITE2_NTRACING -DGRAPHITE2_NSEGCACHE -DHAVE_EXPAT_CONFIG_H -msimd128 -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers
COMPUTED_WASM_LDFLAGS += -Wl,--export-all -Wl,--stack-first -Wl,-z,stack-size=262144 -Wl,--no-entry -Wl,--import-memory -Wl,--import-table
LIBRARY_NAME := security_rlbox
FORCE_STATIC_LIB := 1
REAL_LIBRARY := libsecurity_rlbox.a
DEFINES += -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API
WASM_ARCHIVE := rlbox.wasm
COMPUTED_CFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DWASM_RT_USE_MMAP=1 -DWASM_RT_SKIP_SIGNAL_RECOVERY=1 -DWASM_RT_TRAP_HANDLER=moz_wasm2c_trap_handler -DWASM_RT_NONCONFORMING_UNCHECKED_STACK_EXHAUSTION=1 -DWASM_RT_GROW_FAILED_HANDLER=moz_wasm2c_memgrow_failed -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API -I/root/fdroid/build/srclib/MozFennec/security/rlbox -I/root/fdroid/build/srclib/MozFennec/obj/security/rlbox -I/root/fdroid/build/srclib/MozFennec/third_party/simde -I/root/fdroid/build/srclib/MozFennec/third_party/wasm2c/wasm2c -I/root/fdroid/build/srclib/MozFennec/extensions/spellcheck/hunspell/glue -I/root/fdroid/build/srclib/MozFennec/extensions/spellcheck/hunspell/src -I/root/fdroid/build/srclib/MozFennec/gfx/graphite2/src -I/root/fdroid/build/srclib/MozFennec/media/libogg -I/root/fdroid/build/srclib/MozFennec/parser/expat/expat/lib -I/root/fdroid/build/srclib/MozFennec/modules/woff2/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wclass-varargs -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Winvalid-utf8 -Wstring-conversion -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Werror=implicit-function-declaration -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CMFLAGS += -x objective-c -fobjc-exceptions
COMPUTED_CMMFLAGS += -x objective-c++ -fobjc-exceptions
COMPUTED_CXXFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DWASM_RT_USE_MMAP=1 -DWASM_RT_SKIP_SIGNAL_RECOVERY=1 -DWASM_RT_TRAP_HANDLER=moz_wasm2c_trap_handler -DWASM_RT_NONCONFORMING_UNCHECKED_STACK_EXHAUSTION=1 -DWASM_RT_GROW_FAILED_HANDLER=moz_wasm2c_memgrow_failed -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API -I/root/fdroid/build/srclib/MozFennec/security/rlbox -I/root/fdroid/build/srclib/MozFennec/obj/security/rlbox -I/root/fdroid/build/srclib/MozFennec/third_party/simde -I/root/fdroid/build/srclib/MozFennec/third_party/wasm2c/wasm2c -I/root/fdroid/build/srclib/MozFennec/extensions/spellcheck/hunspell/glue -I/root/fdroid/build/srclib/MozFennec/extensions/spellcheck/hunspell/src -I/root/fdroid/build/srclib/MozFennec/gfx/graphite2/src -I/root/fdroid/build/srclib/MozFennec/media/libogg -I/root/fdroid/build/srclib/MozFennec/parser/expat/expat/lib -I/root/fdroid/build/srclib/MozFennec/modules/woff2/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wimplicit-int-enum-cast -Woctal-prefix-extension -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wno-invalid-offsetof -Wclass-varargs -Wempty-init-stmt -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Wno-deprecated-anon-enum-enum-conversion -Wno-deprecated-enum-enum-conversion -Wdeprecated-literal-operator -Winvalid-utf8 -Wcomma -Wimplicit-fallthrough -Wstring-conversion -Wno-inline-new-delete -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-vla-cxx-extension -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CXX_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
COMPUTED_C_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
