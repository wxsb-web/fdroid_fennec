#define MOZ_UNIFIED_BUILD
#include "../../../../js/xpconnect/wrappers/AccessCheck.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../js/xpconnect/wrappers/AccessCheck.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../js/xpconnect/wrappers/AccessCheck.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../js/xpconnect/wrappers/ChromeObjectWrapper.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../js/xpconnect/wrappers/ChromeObjectWrapper.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../js/xpconnect/wrappers/ChromeObjectWrapper.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../js/xpconnect/wrappers/FilteringWrapper.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../js/xpconnect/wrappers/FilteringWrapper.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../js/xpconnect/wrappers/FilteringWrapper.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../js/xpconnect/wrappers/WaiveXrayWrapper.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../js/xpconnect/wrappers/WaiveXrayWrapper.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../js/xpconnect/wrappers/WaiveXrayWrapper.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../js/xpconnect/wrappers/WrapperFactory.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../js/xpconnect/wrappers/WrapperFactory.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../js/xpconnect/wrappers/WrapperFactory.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
