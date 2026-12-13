#define MOZ_UNIFIED_BUILD
#include "../../../../../media/libyuv/libyuv/source/row_sve.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../media/libyuv/libyuv/source/row_sve.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../media/libyuv/libyuv/source/row_sve.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
