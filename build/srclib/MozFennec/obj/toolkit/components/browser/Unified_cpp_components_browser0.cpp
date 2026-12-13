#define MOZ_UNIFIED_BUILD
#include "../../../../toolkit/components/browser/nsWebBrowser.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../toolkit/components/browser/nsWebBrowser.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../toolkit/components/browser/nsWebBrowser.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../toolkit/components/browser/nsWebBrowserContentPolicy.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../toolkit/components/browser/nsWebBrowserContentPolicy.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../toolkit/components/browser/nsWebBrowserContentPolicy.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
