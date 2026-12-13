#define MOZ_UNIFIED_BUILD
#include "../../../../third_party/angle/src/gpu_info_util/SystemInfo.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../third_party/angle/src/gpu_info_util/SystemInfo.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../third_party/angle/src/gpu_info_util/SystemInfo.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../third_party/angle/src/gpu_info_util/SystemInfo_android.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../third_party/angle/src/gpu_info_util/SystemInfo_android.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../third_party/angle/src/gpu_info_util/SystemInfo_android.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../third_party/angle/src/gpu_info_util/SystemInfo_vulkan.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../third_party/angle/src/gpu_info_util/SystemInfo_vulkan.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../third_party/angle/src/gpu_info_util/SystemInfo_vulkan.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
