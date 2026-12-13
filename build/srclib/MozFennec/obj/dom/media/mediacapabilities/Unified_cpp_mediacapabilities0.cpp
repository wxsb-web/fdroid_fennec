#define MOZ_UNIFIED_BUILD
#include "../../../../dom/media/mediacapabilities/MediaCapabilities.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/media/mediacapabilities/MediaCapabilities.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/media/mediacapabilities/MediaCapabilities.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/media/mediacapabilities/MediaCapabilitiesValidation.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/media/mediacapabilities/MediaCapabilitiesValidation.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/media/mediacapabilities/MediaCapabilitiesValidation.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
