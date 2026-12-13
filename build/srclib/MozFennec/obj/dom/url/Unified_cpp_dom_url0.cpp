#define MOZ_UNIFIED_BUILD
#include "../../../dom/url/URL.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/url/URL.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/url/URL.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/url/URLMainThread.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/url/URLMainThread.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/url/URLMainThread.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/url/URLSearchParams.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/url/URLSearchParams.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/url/URLSearchParams.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/url/URLWorker.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/url/URLWorker.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/url/URLWorker.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
