#define MOZ_UNIFIED_BUILD
#include "../../../js/loader/ImportMap.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../js/loader/ImportMap.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../js/loader/ImportMap.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../js/loader/LoadContextBase.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../js/loader/LoadContextBase.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../js/loader/LoadContextBase.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../js/loader/LoadedScript.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../js/loader/LoadedScript.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../js/loader/LoadedScript.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../js/loader/ModuleLoadRequest.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../js/loader/ModuleLoadRequest.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../js/loader/ModuleLoadRequest.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../js/loader/ModuleLoaderBase.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../js/loader/ModuleLoaderBase.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../js/loader/ModuleLoaderBase.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../js/loader/ScriptLoadRequest.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../js/loader/ScriptLoadRequest.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../js/loader/ScriptLoadRequest.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../js/loader/ScriptLoadRequestList.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../js/loader/ScriptLoadRequestList.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../js/loader/ScriptLoadRequestList.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
