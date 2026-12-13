#define MOZ_UNIFIED_BUILD
#include "../../../../dom/media/webcodecs/VideoFrame.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/media/webcodecs/VideoFrame.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/media/webcodecs/VideoFrame.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/media/webcodecs/WebCodecsUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/media/webcodecs/WebCodecsUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/media/webcodecs/WebCodecsUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
