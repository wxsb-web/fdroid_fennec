#define MOZ_UNIFIED_BUILD
#include "../../../../../netwerk/protocol/http/happy_eyeballs_glue/HappyEyeballs.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../netwerk/protocol/http/happy_eyeballs_glue/HappyEyeballs.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../netwerk/protocol/http/happy_eyeballs_glue/HappyEyeballs.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
