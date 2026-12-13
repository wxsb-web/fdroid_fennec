#define MOZ_UNIFIED_BUILD
#include "../../../../dom/workers/loader/CacheLoadHandler.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/workers/loader/CacheLoadHandler.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/workers/loader/CacheLoadHandler.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/workers/loader/NetworkLoadHandler.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/workers/loader/NetworkLoadHandler.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/workers/loader/NetworkLoadHandler.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/workers/loader/ScriptResponseHeaderProcessor.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/workers/loader/ScriptResponseHeaderProcessor.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/workers/loader/ScriptResponseHeaderProcessor.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/workers/loader/WorkerLoadContext.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/workers/loader/WorkerLoadContext.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/workers/loader/WorkerLoadContext.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/workers/loader/WorkerModuleLoader.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/workers/loader/WorkerModuleLoader.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/workers/loader/WorkerModuleLoader.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
