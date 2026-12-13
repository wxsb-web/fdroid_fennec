#define MOZ_UNIFIED_BUILD
#include "../../../toolkit/crashreporter/ExtraFileParser.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../toolkit/crashreporter/ExtraFileParser.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../toolkit/crashreporter/ExtraFileParser.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../toolkit/crashreporter/nsDummyExceptionHandler.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../toolkit/crashreporter/nsDummyExceptionHandler.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../toolkit/crashreporter/nsDummyExceptionHandler.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../toolkit/crashreporter/nsExceptionHandlerUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../toolkit/crashreporter/nsExceptionHandlerUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../toolkit/crashreporter/nsExceptionHandlerUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../ipc/ipdl/CrashReporterInitArgs.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../ipc/ipdl/CrashReporterInitArgs.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../ipc/ipdl/CrashReporterInitArgs.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
