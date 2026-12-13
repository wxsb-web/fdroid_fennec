#define MOZ_UNIFIED_BUILD
#include "../../ipc/ipdl/PNecko.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../ipc/ipdl/PNecko.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../ipc/ipdl/PNecko.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../ipc/ipdl/PNeckoChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../ipc/ipdl/PNeckoChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../ipc/ipdl/PNeckoChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../ipc/ipdl/PNeckoParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../ipc/ipdl/PNeckoParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../ipc/ipdl/PNeckoParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
