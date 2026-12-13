#define MOZ_UNIFIED_BUILD
#include "../../../tools/performance/PageloadEvent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/performance/PageloadEvent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/performance/PageloadEvent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../tools/performance/PerfStats.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/performance/PerfStats.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/performance/PerfStats.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
