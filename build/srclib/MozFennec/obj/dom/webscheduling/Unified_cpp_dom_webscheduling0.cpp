#define MOZ_UNIFIED_BUILD
#include "../../../dom/webscheduling/TaskSignal.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/webscheduling/TaskSignal.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/webscheduling/TaskSignal.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/webscheduling/WebTaskController.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/webscheduling/WebTaskController.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/webscheduling/WebTaskController.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/webscheduling/WebTaskScheduler.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/webscheduling/WebTaskScheduler.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/webscheduling/WebTaskScheduler.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/webscheduling/WebTaskSchedulerMainThread.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/webscheduling/WebTaskSchedulerMainThread.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/webscheduling/WebTaskSchedulerMainThread.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/webscheduling/WebTaskSchedulerWorker.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/webscheduling/WebTaskSchedulerWorker.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/webscheduling/WebTaskSchedulerWorker.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
