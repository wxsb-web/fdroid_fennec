#define MOZ_UNIFIED_BUILD
#include "../../../extensions/permissions/Permission.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../extensions/permissions/Permission.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../extensions/permissions/Permission.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../extensions/permissions/PermissionDelegateHandler.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../extensions/permissions/PermissionDelegateHandler.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../extensions/permissions/PermissionDelegateHandler.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../extensions/permissions/PermissionManager.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../extensions/permissions/PermissionManager.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../extensions/permissions/PermissionManager.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
