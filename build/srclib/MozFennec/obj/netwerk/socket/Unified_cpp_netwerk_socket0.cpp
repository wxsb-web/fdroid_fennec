#define MOZ_UNIFIED_BUILD
#include "../../../netwerk/socket/nsSOCKSIOLayer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../netwerk/socket/nsSOCKSIOLayer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../netwerk/socket/nsSOCKSIOLayer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../netwerk/socket/nsSOCKSSocketProvider.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../netwerk/socket/nsSOCKSSocketProvider.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../netwerk/socket/nsSOCKSSocketProvider.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../netwerk/socket/nsSocketProviderService.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../netwerk/socket/nsSocketProviderService.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../netwerk/socket/nsSocketProviderService.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../netwerk/socket/nsUDPSocketProvider.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../netwerk/socket/nsUDPSocketProvider.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../netwerk/socket/nsUDPSocketProvider.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
