#define MOZ_UNIFIED_BUILD
#include "../../../gfx/gl/SharedSurfaceAndroidHardwareBuffer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/gl/SharedSurfaceAndroidHardwareBuffer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/gl/SharedSurfaceAndroidHardwareBuffer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../gfx/gl/SharedSurfaceEGL.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/gl/SharedSurfaceEGL.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/gl/SharedSurfaceEGL.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../gfx/gl/SharedSurfaceGL.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/gl/SharedSurfaceGL.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/gl/SharedSurfaceGL.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
