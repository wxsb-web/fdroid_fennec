#define MOZ_UNIFIED_BUILD
#include "../../../../intl/hyphenation/glue/nsHyphenationManager.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../intl/hyphenation/glue/nsHyphenationManager.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../intl/hyphenation/glue/nsHyphenationManager.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../intl/hyphenation/glue/nsHyphenator.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../intl/hyphenation/glue/nsHyphenator.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../intl/hyphenation/glue/nsHyphenator.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
