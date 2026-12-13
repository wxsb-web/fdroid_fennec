#define MOZ_UNIFIED_BUILD
#include "../../../gfx/2d/SourceSurfaceSkia.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/2d/SourceSurfaceSkia.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/2d/SourceSurfaceSkia.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../gfx/2d/Swizzle.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/2d/Swizzle.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/2d/Swizzle.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../gfx/2d/Types.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/2d/Types.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/2d/Types.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
