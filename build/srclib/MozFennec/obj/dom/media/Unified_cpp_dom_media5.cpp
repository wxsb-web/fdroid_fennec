#define MOZ_UNIFIED_BUILD
#include "../../../dom/media/VideoUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/media/VideoUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/media/VideoUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/media/XiphExtradata.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/media/XiphExtradata.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/media/XiphExtradata.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
