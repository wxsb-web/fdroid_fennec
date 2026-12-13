#define MOZ_UNIFIED_BUILD
#include "../../../tools/profiler/core/memory_counter.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/profiler/core/memory_counter.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/profiler/core/memory_counter.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../tools/profiler/core/platform.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/profiler/core/platform.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/profiler/core/platform.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../tools/profiler/gecko/ChildProfilerController.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/profiler/gecko/ChildProfilerController.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/profiler/gecko/ChildProfilerController.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../tools/profiler/gecko/ProfilerChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/profiler/gecko/ProfilerChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/profiler/gecko/ProfilerChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../tools/profiler/gecko/ProfilerIOInterposeObserver.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/profiler/gecko/ProfilerIOInterposeObserver.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/profiler/gecko/ProfilerIOInterposeObserver.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../tools/profiler/gecko/ProfilerParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/profiler/gecko/ProfilerParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/profiler/gecko/ProfilerParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../tools/profiler/gecko/nsProfiler.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/profiler/gecko/nsProfiler.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/profiler/gecko/nsProfiler.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../tools/profiler/gecko/nsProfilerStartParams.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/profiler/gecko/nsProfilerStartParams.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/profiler/gecko/nsProfilerStartParams.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../tools/profiler/lul/AutoObjectMapper.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/profiler/lul/AutoObjectMapper.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/profiler/lul/AutoObjectMapper.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../tools/profiler/lul/LulCommon.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/profiler/lul/LulCommon.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/profiler/lul/LulCommon.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../tools/profiler/lul/LulDwarf.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/profiler/lul/LulDwarf.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/profiler/lul/LulDwarf.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../tools/profiler/lul/LulDwarfSummariser.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/profiler/lul/LulDwarfSummariser.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/profiler/lul/LulDwarfSummariser.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../tools/profiler/lul/LulElf.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/profiler/lul/LulElf.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/profiler/lul/LulElf.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../tools/profiler/lul/LulMain.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/profiler/lul/LulMain.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/profiler/lul/LulMain.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../tools/profiler/lul/platform-linux-lul.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../tools/profiler/lul/platform-linux-lul.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../tools/profiler/lul/platform-linux-lul.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../ipc/ipdl/PProfiler.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../ipc/ipdl/PProfiler.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../ipc/ipdl/PProfiler.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
