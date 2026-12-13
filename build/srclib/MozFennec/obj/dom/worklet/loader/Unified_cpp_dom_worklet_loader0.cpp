#define MOZ_UNIFIED_BUILD
#include "../../../../dom/worklet/loader/WorkletModuleLoader.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/worklet/loader/WorkletModuleLoader.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/worklet/loader/WorkletModuleLoader.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
