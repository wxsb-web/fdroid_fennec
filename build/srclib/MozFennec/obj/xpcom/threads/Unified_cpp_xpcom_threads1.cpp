#define MOZ_UNIFIED_BUILD
#include "../../../xpcom/threads/TaskQueue.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/TaskQueue.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/TaskQueue.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/ThreadEventQueue.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/ThreadEventQueue.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/ThreadEventQueue.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/ThreadEventTarget.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/ThreadEventTarget.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/ThreadEventTarget.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/ThreadLocalVariables.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/ThreadLocalVariables.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/ThreadLocalVariables.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/ThrottledEventQueue.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/ThrottledEventQueue.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/ThrottledEventQueue.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/TimerThread.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/TimerThread.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/TimerThread.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/VsyncTaskManager.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/VsyncTaskManager.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/VsyncTaskManager.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/nsEnvironment.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/nsEnvironment.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/nsEnvironment.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/nsMemoryPressure.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/nsMemoryPressure.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/nsMemoryPressure.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/nsProcessCommon.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/nsProcessCommon.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/nsProcessCommon.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/nsProxyRelease.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/nsProxyRelease.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/nsProxyRelease.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/nsThread.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/nsThread.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/nsThread.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/nsThreadManager.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/nsThreadManager.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/nsThreadManager.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/nsThreadPool.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/nsThreadPool.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/nsThreadPool.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/nsThreadUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/nsThreadUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/nsThreadUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/threads/nsTimerImpl.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/threads/nsTimerImpl.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/threads/nsTimerImpl.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
