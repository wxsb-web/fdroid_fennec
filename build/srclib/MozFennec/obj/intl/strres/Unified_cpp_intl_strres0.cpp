#define MOZ_UNIFIED_BUILD
#include "../../../intl/strres/nsStringBundle.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../intl/strres/nsStringBundle.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../intl/strres/nsStringBundle.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
