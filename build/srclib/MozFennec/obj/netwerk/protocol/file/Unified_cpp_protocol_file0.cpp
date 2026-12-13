#define MOZ_UNIFIED_BUILD
#include "../../../../netwerk/protocol/file/nsFileChannel.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../netwerk/protocol/file/nsFileChannel.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../netwerk/protocol/file/nsFileChannel.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../netwerk/protocol/file/nsFileProtocolHandler.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../netwerk/protocol/file/nsFileProtocolHandler.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../netwerk/protocol/file/nsFileProtocolHandler.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
