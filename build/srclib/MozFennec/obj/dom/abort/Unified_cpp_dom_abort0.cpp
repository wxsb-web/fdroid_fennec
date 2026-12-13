#define MOZ_UNIFIED_BUILD
#include "../../../dom/abort/AbortController.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/abort/AbortController.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/abort/AbortController.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/abort/AbortSignal.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/abort/AbortSignal.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/abort/AbortSignal.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
