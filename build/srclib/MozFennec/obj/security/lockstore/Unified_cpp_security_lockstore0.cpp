#define MOZ_UNIFIED_BUILD
#include "../../../security/lockstore/LockstoreService.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../security/lockstore/LockstoreService.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../security/lockstore/LockstoreService.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../security/lockstore/ProfileKek.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../security/lockstore/ProfileKek.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../security/lockstore/ProfileKek.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
