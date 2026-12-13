#define MOZ_UNIFIED_BUILD
#include "../../../dom/broadcastchannel/BroadcastChannel.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/broadcastchannel/BroadcastChannel.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/broadcastchannel/BroadcastChannel.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/broadcastchannel/BroadcastChannelChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/broadcastchannel/BroadcastChannelChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/broadcastchannel/BroadcastChannelChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/broadcastchannel/BroadcastChannelParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/broadcastchannel/BroadcastChannelParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/broadcastchannel/BroadcastChannelParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/broadcastchannel/BroadcastChannelService.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/broadcastchannel/BroadcastChannelService.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/broadcastchannel/BroadcastChannelService.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../ipc/ipdl/PBroadcastChannel.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../ipc/ipdl/PBroadcastChannel.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../ipc/ipdl/PBroadcastChannel.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../ipc/ipdl/PBroadcastChannelChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../ipc/ipdl/PBroadcastChannelChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../ipc/ipdl/PBroadcastChannelChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../ipc/ipdl/PBroadcastChannelParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../ipc/ipdl/PBroadcastChannelParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../ipc/ipdl/PBroadcastChannelParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
