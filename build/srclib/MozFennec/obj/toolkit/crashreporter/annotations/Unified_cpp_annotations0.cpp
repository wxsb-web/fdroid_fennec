#define MOZ_UNIFIED_BUILD
#include "../../../../toolkit/crashreporter/annotations/CrashAnnotations.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../toolkit/crashreporter/annotations/CrashAnnotations.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../toolkit/crashreporter/annotations/CrashAnnotations.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
