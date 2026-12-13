#define MOZ_UNIFIED_BUILD
#include "../../../../../third_party/libwebrtc/common_audio/signal_processing/cross_correlation_neon.c"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/common_audio/signal_processing/cross_correlation_neon.c uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/common_audio/signal_processing/cross_correlation_neon.c defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../third_party/libwebrtc/common_audio/signal_processing/downsample_fast_neon.c"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/common_audio/signal_processing/downsample_fast_neon.c uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/common_audio/signal_processing/downsample_fast_neon.c defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../third_party/libwebrtc/common_audio/signal_processing/min_max_operations_neon.c"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/common_audio/signal_processing/min_max_operations_neon.c uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/common_audio/signal_processing/min_max_operations_neon.c defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
