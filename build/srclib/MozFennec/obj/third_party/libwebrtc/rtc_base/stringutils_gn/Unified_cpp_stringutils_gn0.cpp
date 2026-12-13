#define MOZ_UNIFIED_BUILD
#include "../../../../../third_party/libwebrtc/rtc_base/string_encode.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/rtc_base/string_encode.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/rtc_base/string_encode.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../third_party/libwebrtc/rtc_base/string_to_number.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/rtc_base/string_to_number.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/rtc_base/string_to_number.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../third_party/libwebrtc/rtc_base/string_utils.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/rtc_base/string_utils.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/rtc_base/string_utils.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../third_party/libwebrtc/rtc_base/strings/string_builder.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/rtc_base/strings/string_builder.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/rtc_base/strings/string_builder.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../third_party/libwebrtc/rtc_base/strings/string_format.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/rtc_base/strings/string_format.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/rtc_base/strings/string_format.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
