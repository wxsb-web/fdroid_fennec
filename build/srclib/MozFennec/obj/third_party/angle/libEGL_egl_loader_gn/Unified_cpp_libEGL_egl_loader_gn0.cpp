#define MOZ_UNIFIED_BUILD
#include "../../../../third_party/angle/src/libEGL/egl_loader_autogen.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../third_party/angle/src/libEGL/egl_loader_autogen.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../third_party/angle/src/libEGL/egl_loader_autogen.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
