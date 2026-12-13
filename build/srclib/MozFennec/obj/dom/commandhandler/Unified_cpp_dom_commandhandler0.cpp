#define MOZ_UNIFIED_BUILD
#include "../../../dom/commandhandler/nsBaseCommandController.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/commandhandler/nsBaseCommandController.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/commandhandler/nsBaseCommandController.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/commandhandler/nsCommandManager.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/commandhandler/nsCommandManager.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/commandhandler/nsCommandManager.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/commandhandler/nsCommandParams.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/commandhandler/nsCommandParams.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/commandhandler/nsCommandParams.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/commandhandler/nsControllerCommandTable.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/commandhandler/nsControllerCommandTable.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/commandhandler/nsControllerCommandTable.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
