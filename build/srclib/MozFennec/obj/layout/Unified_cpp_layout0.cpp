#define MOZ_UNIFIED_BUILD
#include "../ipc/ipdl/PRemotePrintJob.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PRemotePrintJob.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PRemotePrintJob.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PRemotePrintJobChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PRemotePrintJobChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PRemotePrintJobChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PRemotePrintJobParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PRemotePrintJobParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PRemotePrintJobParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
