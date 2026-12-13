#define MOZ_UNIFIED_BUILD
#include "../../startupcache/StartupCache.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../startupcache/StartupCache.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../startupcache/StartupCache.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../startupcache/StartupCacheInfo.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../startupcache/StartupCacheInfo.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../startupcache/StartupCacheInfo.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../startupcache/StartupCacheUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../startupcache/StartupCacheUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../startupcache/StartupCacheUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
