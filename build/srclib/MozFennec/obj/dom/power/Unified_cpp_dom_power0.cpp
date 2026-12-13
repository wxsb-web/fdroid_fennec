#define MOZ_UNIFIED_BUILD
#include "../../../dom/power/PowerManagerService.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/power/PowerManagerService.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/power/PowerManagerService.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/power/WakeLock.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/power/WakeLock.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/power/WakeLock.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/power/WakeLockJS.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/power/WakeLockJS.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/power/WakeLockJS.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/power/WakeLockSentinel.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/power/WakeLockSentinel.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/power/WakeLockSentinel.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
