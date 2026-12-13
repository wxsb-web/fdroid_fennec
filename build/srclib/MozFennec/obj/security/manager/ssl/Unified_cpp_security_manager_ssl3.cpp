#define MOZ_UNIFIED_BUILD
#include "../../../../security/manager/ssl/nsSiteSecurityService.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../security/manager/ssl/nsSiteSecurityService.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../security/manager/ssl/nsSiteSecurityService.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../security/manager/ssl/nsTLSSocketProvider.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../security/manager/ssl/nsTLSSocketProvider.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../security/manager/ssl/nsTLSSocketProvider.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/ipdl/PSMIPCTypes.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/ipdl/PSMIPCTypes.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/ipdl/PSMIPCTypes.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
