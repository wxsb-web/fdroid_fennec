#define MOZ_UNIFIED_BUILD
#include "../../../gfx/ycbcr/YCbCrUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/ycbcr/YCbCrUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/ycbcr/YCbCrUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../gfx/ycbcr/scale_yuv_argb.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/ycbcr/scale_yuv_argb.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/ycbcr/scale_yuv_argb.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../gfx/ycbcr/ycbcr_to_rgb565.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/ycbcr/ycbcr_to_rgb565.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/ycbcr/ycbcr_to_rgb565.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../gfx/ycbcr/yuv_convert.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/ycbcr/yuv_convert.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/ycbcr/yuv_convert.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../gfx/ycbcr/yuv_row_c.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/ycbcr/yuv_row_c.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/ycbcr/yuv_row_c.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../gfx/ycbcr/yuv_row_table.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/ycbcr/yuv_row_table.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/ycbcr/yuv_row_table.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
