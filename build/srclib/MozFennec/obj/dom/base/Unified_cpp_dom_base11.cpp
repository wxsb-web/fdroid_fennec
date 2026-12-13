#define MOZ_UNIFIED_BUILD
#include "../../../dom/base/nsTreeSanitizer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/base/nsTreeSanitizer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/base/nsTreeSanitizer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/base/nsViewportInfo.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/base/nsViewportInfo.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/base/nsViewportInfo.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/base/nsWindowMemoryReporter.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/base/nsWindowMemoryReporter.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/base/nsWindowMemoryReporter.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/base/nsWindowRoot.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/base/nsWindowRoot.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/base/nsWindowRoot.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/base/nsWrapperCache.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/base/nsWrapperCache.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/base/nsWrapperCache.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "UseCounterMetrics.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "UseCounterMetrics.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "UseCounterMetrics.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
