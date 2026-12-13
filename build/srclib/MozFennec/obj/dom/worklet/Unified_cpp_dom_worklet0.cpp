#define MOZ_UNIFIED_BUILD
#include "../../../dom/worklet/Worklet.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/worklet/Worklet.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/worklet/Worklet.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/worklet/WorkletFetchHandler.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/worklet/WorkletFetchHandler.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/worklet/WorkletFetchHandler.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/worklet/WorkletGlobalScope.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/worklet/WorkletGlobalScope.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/worklet/WorkletGlobalScope.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/worklet/WorkletImpl.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/worklet/WorkletImpl.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/worklet/WorkletImpl.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/worklet/WorkletThread.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/worklet/WorkletThread.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/worklet/WorkletThread.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
