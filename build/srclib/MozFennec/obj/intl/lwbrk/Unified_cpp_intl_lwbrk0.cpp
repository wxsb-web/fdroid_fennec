#define MOZ_UNIFIED_BUILD
#include "../../../intl/lwbrk/LineBreakCache.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../intl/lwbrk/LineBreakCache.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../intl/lwbrk/LineBreakCache.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../intl/lwbrk/LineBreaker.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../intl/lwbrk/LineBreaker.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../intl/lwbrk/LineBreaker.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../intl/lwbrk/Segmenter.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../intl/lwbrk/Segmenter.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../intl/lwbrk/Segmenter.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../intl/lwbrk/WordBreaker.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../intl/lwbrk/WordBreaker.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../intl/lwbrk/WordBreaker.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
