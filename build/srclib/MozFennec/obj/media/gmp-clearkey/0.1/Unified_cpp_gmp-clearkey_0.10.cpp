#define MOZ_UNIFIED_BUILD
#include "../../../../media/gmp-clearkey/0.1/ClearKeyCDM.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../media/gmp-clearkey/0.1/ClearKeyCDM.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../media/gmp-clearkey/0.1/ClearKeyCDM.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../media/gmp-clearkey/0.1/gmp-clearkey.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../media/gmp-clearkey/0.1/gmp-clearkey.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../media/gmp-clearkey/0.1/gmp-clearkey.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
