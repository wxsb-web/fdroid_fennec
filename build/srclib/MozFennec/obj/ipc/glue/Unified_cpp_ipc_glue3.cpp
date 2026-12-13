#define MOZ_UNIFIED_BUILD
#include "../../../ipc/glue/UtilityProcessManager.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/UtilityProcessManager.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/UtilityProcessManager.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/UtilityProcessParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/UtilityProcessParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/UtilityProcessParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/UtilityProcessSandboxing.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/UtilityProcessSandboxing.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/UtilityProcessSandboxing.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/IPCStream.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/IPCStream.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/IPCStream.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/InputStreamParams.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/InputStreamParams.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/InputStreamParams.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/PBackground.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PBackground.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PBackground.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/PBackgroundChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PBackgroundChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PBackgroundChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/PBackgroundParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PBackgroundParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PBackgroundParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/PBackgroundSharedTypes.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PBackgroundSharedTypes.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PBackgroundSharedTypes.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/PBackgroundStarter.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PBackgroundStarter.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PBackgroundStarter.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/PBackgroundStarterChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PBackgroundStarterChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PBackgroundStarterChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/PBackgroundStarterParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PBackgroundStarterParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PBackgroundStarterParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/PBackgroundTest.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PBackgroundTest.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PBackgroundTest.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/PBackgroundTestChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PBackgroundTestChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PBackgroundTestChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/PBackgroundTestParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PBackgroundTestParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PBackgroundTestParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/PIdleScheduler.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PIdleScheduler.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PIdleScheduler.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
