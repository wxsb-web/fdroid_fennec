#define MOZ_UNIFIED_BUILD
#include "../../../editor/txmgr/TransactionItem.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../editor/txmgr/TransactionItem.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../editor/txmgr/TransactionItem.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../editor/txmgr/TransactionManager.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../editor/txmgr/TransactionManager.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../editor/txmgr/TransactionManager.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../editor/txmgr/TransactionStack.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../editor/txmgr/TransactionStack.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../editor/txmgr/TransactionStack.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
