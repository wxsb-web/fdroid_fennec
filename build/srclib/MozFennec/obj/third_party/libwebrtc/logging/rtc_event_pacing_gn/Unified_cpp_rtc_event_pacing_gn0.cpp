#define MOZ_UNIFIED_BUILD
#include "../../../../../third_party/libwebrtc/logging/rtc_event_log/events/rtc_event_alr_state.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/logging/rtc_event_log/events/rtc_event_alr_state.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/logging/rtc_event_log/events/rtc_event_alr_state.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
