#define MOZ_UNIFIED_BUILD
#include "../../../../../../../third_party/angle/src/common/linux/dma_buf_utils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../../third_party/angle/src/common/linux/dma_buf_utils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../../third_party/angle/src/common/linux/dma_buf_utils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
