#define MOZ_UNIFIED_BUILD
#include "../../../ipc/glue/BackgroundImpl.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/BackgroundImpl.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/BackgroundImpl.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/BackgroundUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/BackgroundUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/BackgroundUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/BigBuffer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/BigBuffer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/BigBuffer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/CrashReporterClient.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/CrashReporterClient.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/CrashReporterClient.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/CrashReporterHost.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/CrashReporterHost.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/CrashReporterHost.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/CrossProcessMutex_posix.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/CrossProcessMutex_posix.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/CrossProcessMutex_posix.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/CrossProcessSemaphore_posix.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/CrossProcessSemaphore_posix.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/CrossProcessSemaphore_posix.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/DataPipe.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/DataPipe.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/DataPipe.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/Endpoint.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/Endpoint.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/Endpoint.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/FileDescriptor.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/FileDescriptor.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/FileDescriptor.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/FileDescriptorShuffle.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/FileDescriptorShuffle.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/FileDescriptorShuffle.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/FileDescriptorUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/FileDescriptorUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/FileDescriptorUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/GeckoChildProcessHost.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/GeckoChildProcessHost.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/GeckoChildProcessHost.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/IOThread.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/IOThread.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/IOThread.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/IPCMessageUtilsSpecializations.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/IPCMessageUtilsSpecializations.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/IPCMessageUtilsSpecializations.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/glue/IPCModule.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/glue/IPCModule.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/glue/IPCModule.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
