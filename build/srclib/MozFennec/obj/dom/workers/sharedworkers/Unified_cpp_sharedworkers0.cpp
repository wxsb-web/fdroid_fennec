#define MOZ_UNIFIED_BUILD
#include "../../../../dom/workers/sharedworkers/SharedWorker.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/workers/sharedworkers/SharedWorker.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/workers/sharedworkers/SharedWorker.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/workers/sharedworkers/SharedWorkerChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/workers/sharedworkers/SharedWorkerChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/workers/sharedworkers/SharedWorkerChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/workers/sharedworkers/SharedWorkerManager.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/workers/sharedworkers/SharedWorkerManager.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/workers/sharedworkers/SharedWorkerManager.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/workers/sharedworkers/SharedWorkerOp.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/workers/sharedworkers/SharedWorkerOp.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/workers/sharedworkers/SharedWorkerOp.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/workers/sharedworkers/SharedWorkerParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/workers/sharedworkers/SharedWorkerParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/workers/sharedworkers/SharedWorkerParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/workers/sharedworkers/SharedWorkerService.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/workers/sharedworkers/SharedWorkerService.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/workers/sharedworkers/SharedWorkerService.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/ipdl/PSharedWorker.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/ipdl/PSharedWorker.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/ipdl/PSharedWorker.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/ipdl/PSharedWorkerChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/ipdl/PSharedWorkerChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/ipdl/PSharedWorkerChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/ipdl/PSharedWorkerParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/ipdl/PSharedWorkerParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/ipdl/PSharedWorkerParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/ipdl/SharedWorkerOpArgs.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/ipdl/SharedWorkerOpArgs.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/ipdl/SharedWorkerOpArgs.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
