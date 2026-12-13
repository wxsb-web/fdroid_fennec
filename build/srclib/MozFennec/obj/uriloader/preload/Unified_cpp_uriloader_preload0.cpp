#define MOZ_UNIFIED_BUILD
#include "../../../uriloader/preload/FetchPreloader.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../uriloader/preload/FetchPreloader.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../uriloader/preload/FetchPreloader.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../uriloader/preload/PreloadHashKey.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../uriloader/preload/PreloadHashKey.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../uriloader/preload/PreloadHashKey.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../uriloader/preload/PreloadService.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../uriloader/preload/PreloadService.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../uriloader/preload/PreloadService.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../uriloader/preload/PreloaderBase.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../uriloader/preload/PreloaderBase.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../uriloader/preload/PreloaderBase.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
