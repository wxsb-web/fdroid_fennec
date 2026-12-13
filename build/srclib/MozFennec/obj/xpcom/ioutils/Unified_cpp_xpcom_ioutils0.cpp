#define MOZ_UNIFIED_BUILD
#include "../../../xpcom/ioutils/IOUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/ioutils/IOUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/ioutils/IOUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/ioutils/PathUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/ioutils/PathUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/ioutils/PathUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
