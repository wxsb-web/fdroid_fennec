#define MOZ_UNIFIED_BUILD
#include "../../../../toolkit/components/startup/StartupTimeline.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../toolkit/components/startup/StartupTimeline.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../toolkit/components/startup/StartupTimeline.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../toolkit/components/startup/nsAppStartup.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../toolkit/components/startup/nsAppStartup.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../toolkit/components/startup/nsAppStartup.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
