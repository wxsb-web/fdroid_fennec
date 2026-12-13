#define MOZ_UNIFIED_BUILD
#include "../../../docshell/base/nsPingListener.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../docshell/base/nsPingListener.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../docshell/base/nsPingListener.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../docshell/base/nsRefreshTimer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../docshell/base/nsRefreshTimer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../docshell/base/nsRefreshTimer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../docshell/base/nsWebNavigationInfo.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../docshell/base/nsWebNavigationInfo.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../docshell/base/nsWebNavigationInfo.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
