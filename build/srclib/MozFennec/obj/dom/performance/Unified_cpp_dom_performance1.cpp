#define MOZ_UNIFIED_BUILD
#include "../../../dom/performance/PerformanceServerTiming.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/performance/PerformanceServerTiming.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/performance/PerformanceServerTiming.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/performance/PerformanceService.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/performance/PerformanceService.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/performance/PerformanceService.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/performance/PerformanceStorageWorker.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/performance/PerformanceStorageWorker.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/performance/PerformanceStorageWorker.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/performance/PerformanceTiming.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/performance/PerformanceTiming.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/performance/PerformanceTiming.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/performance/PerformanceWorker.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/performance/PerformanceWorker.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/performance/PerformanceWorker.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../ipc/ipdl/PerformanceTimingTypes.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../ipc/ipdl/PerformanceTimingTypes.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../ipc/ipdl/PerformanceTimingTypes.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
