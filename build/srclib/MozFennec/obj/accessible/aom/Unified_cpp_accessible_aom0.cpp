#define MOZ_UNIFIED_BUILD
#include "../../../accessible/aom/AccessibleNode.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../accessible/aom/AccessibleNode.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../accessible/aom/AccessibleNode.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
