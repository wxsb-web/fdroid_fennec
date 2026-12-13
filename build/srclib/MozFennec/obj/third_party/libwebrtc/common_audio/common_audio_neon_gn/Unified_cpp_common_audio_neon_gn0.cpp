#define MOZ_UNIFIED_BUILD
#include "../../../../../third_party/libwebrtc/common_audio/fir_filter_neon.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/common_audio/fir_filter_neon.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/common_audio/fir_filter_neon.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../third_party/libwebrtc/common_audio/resampler/sinc_resampler_neon.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/common_audio/resampler/sinc_resampler_neon.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/common_audio/resampler/sinc_resampler_neon.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
