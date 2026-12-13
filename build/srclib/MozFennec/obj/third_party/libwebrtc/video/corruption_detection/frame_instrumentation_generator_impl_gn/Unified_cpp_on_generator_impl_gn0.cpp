#define MOZ_UNIFIED_BUILD
#include "../../../../../../third_party/libwebrtc/video/corruption_detection/frame_instrumentation_generator_impl.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/libwebrtc/video/corruption_detection/frame_instrumentation_generator_impl.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/libwebrtc/video/corruption_detection/frame_instrumentation_generator_impl.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
