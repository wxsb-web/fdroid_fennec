#define MOZ_UNIFIED_BUILD
#include "../../../dom/xhr/XMLHttpRequest.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/xhr/XMLHttpRequest.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/xhr/XMLHttpRequest.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/xhr/XMLHttpRequestEventTarget.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/xhr/XMLHttpRequestEventTarget.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/xhr/XMLHttpRequestEventTarget.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/xhr/XMLHttpRequestMainThread.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/xhr/XMLHttpRequestMainThread.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/xhr/XMLHttpRequestMainThread.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/xhr/XMLHttpRequestString.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/xhr/XMLHttpRequestString.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/xhr/XMLHttpRequestString.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/xhr/XMLHttpRequestUpload.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/xhr/XMLHttpRequestUpload.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/xhr/XMLHttpRequestUpload.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/xhr/XMLHttpRequestWorker.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/xhr/XMLHttpRequestWorker.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/xhr/XMLHttpRequestWorker.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
