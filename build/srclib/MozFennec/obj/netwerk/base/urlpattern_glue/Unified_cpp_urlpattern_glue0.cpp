#define MOZ_UNIFIED_BUILD
#include "../../../../netwerk/base/urlpattern_glue/URLPatternGlue.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../netwerk/base/urlpattern_glue/URLPatternGlue.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../netwerk/base/urlpattern_glue/URLPatternGlue.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
