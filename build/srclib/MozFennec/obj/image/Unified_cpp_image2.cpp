#define MOZ_UNIFIED_BUILD
#include "../../image/SurfacePipe.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../image/SurfacePipe.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../image/SurfacePipe.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../image/VectorImage.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../image/VectorImage.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../image/VectorImage.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../image/imgFrame.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../image/imgFrame.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../image/imgFrame.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../image/imgLoader.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../image/imgLoader.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../image/imgLoader.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../image/imgRequest.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../image/imgRequest.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../image/imgRequest.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../image/imgRequestProxy.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../image/imgRequestProxy.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../image/imgRequestProxy.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../image/imgTools.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../image/imgTools.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../image/imgTools.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
