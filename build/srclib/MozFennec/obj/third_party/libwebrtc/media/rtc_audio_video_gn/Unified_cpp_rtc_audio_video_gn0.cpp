#define MOZ_UNIFIED_BUILD
#include "../../../../../third_party/libwebrtc/media/engine/adm_helpers.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/media/engine/adm_helpers.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/media/engine/adm_helpers.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../third_party/libwebrtc/media/engine/webrtc_media_engine.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/media/engine/webrtc_media_engine.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/media/engine/webrtc_media_engine.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
