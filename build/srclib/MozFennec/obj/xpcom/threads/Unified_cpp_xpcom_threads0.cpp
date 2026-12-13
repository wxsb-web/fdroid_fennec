#define MOZ_UNIFIED_BUILD
#include "../../../xpcom/threads/AbstractThread.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/AbstractThread.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/AbstractThread.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/BlockingResourceBase.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/BlockingResourceBase.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/BlockingResourceBase.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/CPUUsageWatcher.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/CPUUsageWatcher.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/CPUUsageWatcher.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/DelayedRunnable.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/DelayedRunnable.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/DelayedRunnable.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/EventQueue.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/EventQueue.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/EventQueue.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/InputTaskManager.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/InputTaskManager.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/InputTaskManager.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/LazyIdleThread.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/LazyIdleThread.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/LazyIdleThread.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/MainThreadIdlePeriod.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/MainThreadIdlePeriod.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/MainThreadIdlePeriod.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/RWLock.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/RWLock.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/RWLock.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/RecursiveMutex.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/RecursiveMutex.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/RecursiveMutex.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/SchedulerGroup.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/SchedulerGroup.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/SchedulerGroup.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/SharedThreadPool.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/SharedThreadPool.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/SharedThreadPool.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/StaticBackgroundTaskQueue.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/StaticBackgroundTaskQueue.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/StaticBackgroundTaskQueue.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/StopGapEventTarget.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/StopGapEventTarget.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/StopGapEventTarget.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/SynchronizedEventQueue.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/SynchronizedEventQueue.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/SynchronizedEventQueue.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/TaskController.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/TaskController.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/TaskController.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
