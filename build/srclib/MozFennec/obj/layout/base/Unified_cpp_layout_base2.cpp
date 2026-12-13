#define MOZ_UNIFIED_BUILD
#include "../../../layout/base/nsGenConList.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/base/nsGenConList.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/base/nsGenConList.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../layout/base/nsLayoutDebugger.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/base/nsLayoutDebugger.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/base/nsLayoutDebugger.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../layout/base/nsLayoutHistoryState.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/base/nsLayoutHistoryState.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/base/nsLayoutHistoryState.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../layout/base/nsLayoutUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/base/nsLayoutUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/base/nsLayoutUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../layout/base/nsPresContext.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/base/nsPresContext.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/base/nsPresContext.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../layout/base/nsQuoteList.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/base/nsQuoteList.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/base/nsQuoteList.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../layout/base/nsRefreshObservers.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/base/nsRefreshObservers.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/base/nsRefreshObservers.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../ipc/ipdl/PresState.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../ipc/ipdl/PresState.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../ipc/ipdl/PresState.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
