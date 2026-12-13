#define MOZ_UNIFIED_BUILD
#include "../../../../js/xpconnect/src/nsXPConnect.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../js/xpconnect/src/nsXPConnect.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../js/xpconnect/src/nsXPConnect.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
