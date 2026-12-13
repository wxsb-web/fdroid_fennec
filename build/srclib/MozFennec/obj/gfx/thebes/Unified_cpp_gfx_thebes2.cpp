#define MOZ_UNIFIED_BUILD
#include "../../../gfx/thebes/gfxUserFontSet.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/thebes/gfxUserFontSet.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/thebes/gfxUserFontSet.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../gfx/thebes/gfxUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/thebes/gfxUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/thebes/gfxUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
