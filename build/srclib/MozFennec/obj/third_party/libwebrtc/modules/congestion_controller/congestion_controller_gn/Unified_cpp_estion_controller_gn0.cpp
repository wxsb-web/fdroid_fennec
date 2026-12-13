#define MOZ_UNIFIED_BUILD
#include "../../../../../../third_party/libwebrtc/modules/congestion_controller/receive_side_congestion_controller.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/libwebrtc/modules/congestion_controller/receive_side_congestion_controller.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/libwebrtc/modules/congestion_controller/receive_side_congestion_controller.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../../third_party/libwebrtc/modules/congestion_controller/remb_throttler.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/libwebrtc/modules/congestion_controller/remb_throttler.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/libwebrtc/modules/congestion_controller/remb_throttler.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
