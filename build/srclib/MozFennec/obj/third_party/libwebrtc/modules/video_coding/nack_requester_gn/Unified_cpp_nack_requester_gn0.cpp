#define MOZ_UNIFIED_BUILD
#include "../../../../../../third_party/libwebrtc/modules/video_coding/histogram.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/libwebrtc/modules/video_coding/histogram.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/libwebrtc/modules/video_coding/histogram.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../../third_party/libwebrtc/modules/video_coding/nack_requester.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/libwebrtc/modules/video_coding/nack_requester.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/libwebrtc/modules/video_coding/nack_requester.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
