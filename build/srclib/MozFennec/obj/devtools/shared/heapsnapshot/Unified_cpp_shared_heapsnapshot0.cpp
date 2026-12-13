#define MOZ_UNIFIED_BUILD
#include "../../../ipc/ipdl/PHeapSnapshotTempFileHelper.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/ipdl/PHeapSnapshotTempFileHelper.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/ipdl/PHeapSnapshotTempFileHelper.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/ipdl/PHeapSnapshotTempFileHelperChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/ipdl/PHeapSnapshotTempFileHelperChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/ipdl/PHeapSnapshotTempFileHelperChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/ipdl/PHeapSnapshotTempFileHelperParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/ipdl/PHeapSnapshotTempFileHelperParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/ipdl/PHeapSnapshotTempFileHelperParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
