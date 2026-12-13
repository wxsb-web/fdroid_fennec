#define MOZ_UNIFIED_BUILD
#include "../../../../../../../third_party/angle/src/common/vulkan/vulkan_icd.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../../third_party/angle/src/common/vulkan/vulkan_icd.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../../third_party/angle/src/common/vulkan/vulkan_icd.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
