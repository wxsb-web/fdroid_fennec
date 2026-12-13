#define MOZ_UNIFIED_BUILD
#include "../../../dom/closewatcher/CloseWatcher.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/closewatcher/CloseWatcher.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/closewatcher/CloseWatcher.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/closewatcher/CloseWatcherManager.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/closewatcher/CloseWatcherManager.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/closewatcher/CloseWatcherManager.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
