# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1
LOCAL_INCLUDES += -I$(topsrcdir)/third_party/picosha2
LOCAL_INCLUDES += -I$(topsrcdir)/third_party/wasm2c/include
HOST_DEFINES += -DNDEBUG=1 -DTRIMMED=1
HOST_CSRCS += $(topsrcdir)/third_party/wasm2c/src/opcode-code-table.c
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/apply-names.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/binary-reader-ir.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/binary-reader-logging.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/binary-reader-objdump.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/binary-reader-stats.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/binary-reader.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/binary-writer-spec.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/binary-writer.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/binary.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/binding-hash.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/c-writer.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/color.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/common.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/config.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/emscripten-helpers.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/error-formatter.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/expr-visitor.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/feature.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/filenames.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/generate-names.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/ir-util.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/ir.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/leb128.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/lexer-source-line-finder.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/lexer-source.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/literal.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/opcode.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/option-parser.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/prebuilt/wasm2c_atomicops_source_declarations.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/prebuilt/wasm2c_header_bottom.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/prebuilt/wasm2c_header_top.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/prebuilt/wasm2c_simd_source_declarations.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/prebuilt/wasm2c_source_declarations.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/prebuilt/wasm2c_source_includes.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/resolve-names.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/sha256.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/shared-validator.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/stream.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/token.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/tools/wasm2c.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/tracing.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/type-checker.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/utf8.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/validator.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/wast-lexer.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/wast-parser.cc
HOST_CPPSRCS += $(topsrcdir)/third_party/wasm2c/src/wat-writer.cc
COMPUTED_LDFLAGS += --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -Wl,--icf=safe -Wl,--build-id=sha1 -Wl,-z,noexecstack -Wl,-z,text -Wl,-z,relro -Wl,-z,now -Wl,-z,nocopyreloc -fuse-ld=lld -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android/26 -fstack-protector-strong -fstack-clash-protection -Wl,-rpath-link,/root/fdroid/build/srclib/MozFennec/obj/dist/bin
COMPUTED_HOST_CFLAGS += -O3 -DNDEBUG=1 -DTRIMMED=1 -I/root/fdroid/build/srclib/MozFennec/config/external/wasm2c_sandbox_compiler -I/root/fdroid/build/srclib/MozFennec/obj/config/external/wasm2c_sandbox_compiler -I/root/fdroid/build/srclib/MozFennec/third_party/picosha2 -I/root/fdroid/build/srclib/MozFennec/third_party/wasm2c/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr
COMPUTED_HOST_CXXFLAGS += -O3 -DNDEBUG=1 -DTRIMMED=1 -Wno-implicit-fallthrough -I/root/fdroid/build/srclib/MozFennec/config/external/wasm2c_sandbox_compiler -I/root/fdroid/build/srclib/MozFennec/obj/config/external/wasm2c_sandbox_compiler -I/root/fdroid/build/srclib/MozFennec/third_party/picosha2 -I/root/fdroid/build/srclib/MozFennec/third_party/wasm2c/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr
COMPUTED_HOST_LDFLAGS += -fuse-ld=lld
COMPUTED_CFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -I/root/fdroid/build/srclib/MozFennec/config/external/wasm2c_sandbox_compiler -I/root/fdroid/build/srclib/MozFennec/obj/config/external/wasm2c_sandbox_compiler -I/root/fdroid/build/srclib/MozFennec/third_party/picosha2 -I/root/fdroid/build/srclib/MozFennec/third_party/wasm2c/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wclass-varargs -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Winvalid-utf8 -Wstring-conversion -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Werror=implicit-function-declaration -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CMFLAGS += -x objective-c -fobjc-exceptions
COMPUTED_CMMFLAGS += -x objective-c++ -fobjc-exceptions
COMPUTED_CXXFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -I/root/fdroid/build/srclib/MozFennec/config/external/wasm2c_sandbox_compiler -I/root/fdroid/build/srclib/MozFennec/obj/config/external/wasm2c_sandbox_compiler -I/root/fdroid/build/srclib/MozFennec/third_party/picosha2 -I/root/fdroid/build/srclib/MozFennec/third_party/wasm2c/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wimplicit-int-enum-cast -Woctal-prefix-extension -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wno-invalid-offsetof -Wclass-varargs -Wempty-init-stmt -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Wno-deprecated-anon-enum-enum-conversion -Wno-deprecated-enum-enum-conversion -Wdeprecated-literal-operator -Winvalid-utf8 -Wcomma -Wimplicit-fallthrough -Wstring-conversion -Wno-inline-new-delete -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-vla-cxx-extension -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CXX_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
COMPUTED_C_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
HOST_PROGRAM = $(DEPTH)/dist/host/bin/wasm2c
HOST_CPP_PROG_LINK := 1
wasm2c_OBJS := @/root/fdroid/build/srclib/MozFennec/obj/config/external/wasm2c_sandbox_compiler/wasm2c.list
wasm2c: wasm2c.list
wasm2c: host_opcode-code-table.o \
    host_apply-names.o \
    host_binary-reader-ir.o \
    host_binary-reader-logging.o \
    host_binary-reader-objdump.o \
    host_binary-reader-stats.o \
    host_binary-reader.o \
    host_binary-writer-spec.o \
    host_binary-writer.o \
    host_binary.o \
    host_binding-hash.o \
    host_c-writer.o \
    host_color.o \
    host_common.o \
    host_config.o \
    host_emscripten-helpers.o \
    host_error-formatter.o \
    host_expr-visitor.o \
    host_feature.o \
    host_filenames.o \
    host_generate-names.o \
    host_ir-util.o \
    host_ir.o \
    host_leb128.o \
    host_lexer-source-line-finder.o \
    host_lexer-source.o \
    host_literal.o \
    host_opcode.o \
    host_option-parser.o \
    host_wasm2c_atomicops_source_declarations.o \
    host_wasm2c_header_bottom.o \
    host_wasm2c_header_top.o \
    host_wasm2c_simd_source_declarations.o \
    host_wasm2c_source_declarations.o \
    host_wasm2c_source_includes.o \
    host_resolve-names.o \
    host_sha256.o \
    host_shared-validator.o \
    host_stream.o \
    host_token.o \
    host_wasm2c.o \
    host_tracing.o \
    host_type-checker.o \
    host_utf8.o \
    host_validator.o \
    host_wast-lexer.o \
    host_wast-parser.o \
    host_wat-writer.o
