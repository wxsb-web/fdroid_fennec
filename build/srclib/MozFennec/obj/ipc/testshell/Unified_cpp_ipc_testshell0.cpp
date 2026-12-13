#define MOZ_UNIFIED_BUILD
#include "../ipdl/PTestShell.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PTestShell.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PTestShell.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/PTestShellChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PTestShellChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PTestShellChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/PTestShellCommand.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PTestShellCommand.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PTestShellCommand.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/PTestShellCommandChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PTestShellCommandChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PTestShellCommandChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/PTestShellCommandParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PTestShellCommandParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PTestShellCommandParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipdl/PTestShellParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipdl/PTestShellParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipdl/PTestShellParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
