#define MOZ_UNIFIED_BUILD
#include "../../../xpfe/appshell/AppWindow.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpfe/appshell/AppWindow.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpfe/appshell/AppWindow.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpfe/appshell/nsAppShellService.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpfe/appshell/nsAppShellService.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpfe/appshell/nsAppShellService.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpfe/appshell/nsAppShellWindowEnumerator.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpfe/appshell/nsAppShellWindowEnumerator.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpfe/appshell/nsAppShellWindowEnumerator.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpfe/appshell/nsContentTreeOwner.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpfe/appshell/nsContentTreeOwner.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpfe/appshell/nsContentTreeOwner.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpfe/appshell/nsWindowMediator.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpfe/appshell/nsWindowMediator.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpfe/appshell/nsWindowMediator.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
