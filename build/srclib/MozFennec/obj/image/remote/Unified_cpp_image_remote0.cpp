#define MOZ_UNIFIED_BUILD
#include "../../../image/remote/RemoteImageProtocolHandler.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../image/remote/RemoteImageProtocolHandler.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../image/remote/RemoteImageProtocolHandler.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
