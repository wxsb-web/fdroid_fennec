#define MOZ_UNIFIED_BUILD
#include "../../../dom/system/nsDeviceSensors.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/system/nsDeviceSensors.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/system/nsDeviceSensors.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/system/nsOSPermissionRequestBase.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/system/nsOSPermissionRequestBase.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/system/nsOSPermissionRequestBase.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
