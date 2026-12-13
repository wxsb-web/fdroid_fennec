#define MOZ_UNIFIED_BUILD
#include "../../../xpcom/io/nsStreamUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/io/nsStreamUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/io/nsStreamUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/io/nsStringStream.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/io/nsStringStream.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/io/nsStringStream.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/io/nsUnicharInputStream.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/io/nsUnicharInputStream.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/io/nsUnicharInputStream.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../xpcom/io/nsWildCard.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../xpcom/io/nsWildCard.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../xpcom/io/nsWildCard.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
