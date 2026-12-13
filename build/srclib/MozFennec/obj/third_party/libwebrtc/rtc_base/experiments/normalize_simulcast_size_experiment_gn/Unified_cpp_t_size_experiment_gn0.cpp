#define MOZ_UNIFIED_BUILD
#include "../../../../../../third_party/libwebrtc/rtc_base/experiments/normalize_simulcast_size_experiment.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/libwebrtc/rtc_base/experiments/normalize_simulcast_size_experiment.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/libwebrtc/rtc_base/experiments/normalize_simulcast_size_experiment.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
