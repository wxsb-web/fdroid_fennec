#define MOZ_UNIFIED_BUILD
#include "../../../../xpcom/reflect/xptinfo/xptinfo.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../xpcom/reflect/xptinfo/xptinfo.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../xpcom/reflect/xptinfo/xptinfo.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
