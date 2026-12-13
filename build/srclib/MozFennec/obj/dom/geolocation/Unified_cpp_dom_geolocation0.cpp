#define MOZ_UNIFIED_BUILD
#include "../../../dom/geolocation/GeolocationSystem.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/geolocation/GeolocationSystem.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/geolocation/GeolocationSystem.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/geolocation/MLSFallback.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/geolocation/MLSFallback.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/geolocation/MLSFallback.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
