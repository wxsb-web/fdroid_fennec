#define MOZ_UNIFIED_BUILD
#include "../../../../extensions/spellcheck/ipc/RemoteSpellCheckEngineChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../extensions/spellcheck/ipc/RemoteSpellCheckEngineChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../extensions/spellcheck/ipc/RemoteSpellCheckEngineChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../extensions/spellcheck/ipc/RemoteSpellCheckEngineParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../extensions/spellcheck/ipc/RemoteSpellCheckEngineParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../extensions/spellcheck/ipc/RemoteSpellCheckEngineParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/ipdl/PRemoteSpellcheckEngine.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/ipdl/PRemoteSpellcheckEngine.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/ipdl/PRemoteSpellcheckEngine.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/ipdl/PRemoteSpellcheckEngineChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/ipdl/PRemoteSpellcheckEngineChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/ipdl/PRemoteSpellcheckEngineChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/ipdl/PRemoteSpellcheckEngineParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/ipdl/PRemoteSpellcheckEngineParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/ipdl/PRemoteSpellcheckEngineParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
