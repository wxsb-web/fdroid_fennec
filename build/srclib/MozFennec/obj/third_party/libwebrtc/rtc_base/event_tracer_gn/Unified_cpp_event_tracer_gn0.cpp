#define MOZ_UNIFIED_BUILD
#include "../../../../../third_party/libwebrtc/rtc_base/event_tracer.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/rtc_base/event_tracer.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/rtc_base/event_tracer.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../third_party/libwebrtc/rtc_base/trace_categories.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/rtc_base/trace_categories.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/rtc_base/trace_categories.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
