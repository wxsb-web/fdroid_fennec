#define MOZ_UNIFIED_BUILD
#include "../../../../../dom/media/webrtc/jsep/JsepSessionImpl.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../dom/media/webrtc/jsep/JsepSessionImpl.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../dom/media/webrtc/jsep/JsepSessionImpl.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../dom/media/webrtc/jsep/SsrcGenerator.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../dom/media/webrtc/jsep/SsrcGenerator.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../dom/media/webrtc/jsep/SsrcGenerator.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
