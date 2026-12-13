#define MOZ_UNIFIED_BUILD
#include "../../../../dom/webtransport/parent/WebTransportParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/webtransport/parent/WebTransportParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/webtransport/parent/WebTransportParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
