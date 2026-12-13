#define MOZ_UNIFIED_BUILD
#include "../../../layout/svg/SVGUseFrame.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/svg/SVGUseFrame.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/svg/SVGUseFrame.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../layout/svg/SVGUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/svg/SVGUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/svg/SVGUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../layout/svg/SVGViewFrame.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/svg/SVGViewFrame.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/svg/SVGViewFrame.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../layout/svg/SVGViewportFrame.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/svg/SVGViewportFrame.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/svg/SVGViewportFrame.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
