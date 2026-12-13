#define MOZ_UNIFIED_BUILD
#include "../../../../netwerk/protocol/data/nsDataChannel.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../netwerk/protocol/data/nsDataChannel.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../netwerk/protocol/data/nsDataChannel.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../netwerk/protocol/data/nsDataHandler.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../netwerk/protocol/data/nsDataHandler.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../netwerk/protocol/data/nsDataHandler.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
