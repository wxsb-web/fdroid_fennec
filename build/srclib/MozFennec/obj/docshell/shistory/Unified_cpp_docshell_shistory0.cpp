#define MOZ_UNIFIED_BUILD
#include "../../../docshell/shistory/ChildSHistory.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../docshell/shistory/ChildSHistory.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../docshell/shistory/ChildSHistory.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../docshell/shistory/SessionHistoryEntry.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../docshell/shistory/SessionHistoryEntry.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../docshell/shistory/SessionHistoryEntry.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../docshell/shistory/nsSHEntryShared.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../docshell/shistory/nsSHEntryShared.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../docshell/shistory/nsSHEntryShared.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../docshell/shistory/nsSHistory.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../docshell/shistory/nsSHistory.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../docshell/shistory/nsSHistory.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
