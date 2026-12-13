#define MOZ_UNIFIED_BUILD
#include "../../../../../../third_party/libwebrtc/api/task_queue/task_queue_base.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/libwebrtc/api/task_queue/task_queue_base.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/libwebrtc/api/task_queue/task_queue_base.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
