#define MOZ_UNIFIED_BUILD
#include "../../../../../third_party/libwebrtc/common_audio/signal_processing/auto_correlation.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/common_audio/signal_processing/auto_correlation.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/common_audio/signal_processing/auto_correlation.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../third_party/libwebrtc/common_audio/signal_processing/dot_product_with_scale.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/common_audio/signal_processing/dot_product_with_scale.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/common_audio/signal_processing/dot_product_with_scale.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
