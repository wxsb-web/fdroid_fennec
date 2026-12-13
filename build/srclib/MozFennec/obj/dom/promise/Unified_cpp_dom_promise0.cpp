#define MOZ_UNIFIED_BUILD
#include "../../../dom/promise/Promise.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/promise/Promise.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/promise/Promise.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/promise/PromiseDebugging.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/promise/PromiseDebugging.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/promise/PromiseDebugging.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/promise/PromiseNativeHandler.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/promise/PromiseNativeHandler.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/promise/PromiseNativeHandler.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
