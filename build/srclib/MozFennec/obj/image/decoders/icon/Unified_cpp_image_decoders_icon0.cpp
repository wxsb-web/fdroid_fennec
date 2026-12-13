#define MOZ_UNIFIED_BUILD
#include "../../../../image/decoders/icon/nsIconProtocolHandler.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../image/decoders/icon/nsIconProtocolHandler.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../image/decoders/icon/nsIconProtocolHandler.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../image/decoders/icon/nsIconURI.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../image/decoders/icon/nsIconURI.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../image/decoders/icon/nsIconURI.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
