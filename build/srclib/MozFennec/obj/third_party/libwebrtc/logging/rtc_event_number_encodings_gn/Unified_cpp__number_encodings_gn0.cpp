#define MOZ_UNIFIED_BUILD
#include "../../../../../third_party/libwebrtc/logging/rtc_event_log/encoder/bit_writer.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/logging/rtc_event_log/encoder/bit_writer.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/logging/rtc_event_log/encoder/bit_writer.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../third_party/libwebrtc/logging/rtc_event_log/encoder/rtc_event_log_encoder_common.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/logging/rtc_event_log/encoder/rtc_event_log_encoder_common.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/logging/rtc_event_log/encoder/rtc_event_log_encoder_common.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../third_party/libwebrtc/logging/rtc_event_log/encoder/var_int.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/logging/rtc_event_log/encoder/var_int.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/logging/rtc_event_log/encoder/var_int.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
