#define MOZ_UNIFIED_BUILD
#include "../../../netwerk/cache2/CacheStorageService.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../netwerk/cache2/CacheStorageService.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../netwerk/cache2/CacheStorageService.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../netwerk/cache2/Dictionary.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../netwerk/cache2/Dictionary.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../netwerk/cache2/Dictionary.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
