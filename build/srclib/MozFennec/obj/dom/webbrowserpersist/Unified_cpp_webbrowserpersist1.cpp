#define MOZ_UNIFIED_BUILD
#include "../../ipc/ipdl/PWebBrowserPersistSerializeChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../ipc/ipdl/PWebBrowserPersistSerializeChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../ipc/ipdl/PWebBrowserPersistSerializeChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../ipc/ipdl/PWebBrowserPersistSerializeParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../ipc/ipdl/PWebBrowserPersistSerializeParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../ipc/ipdl/PWebBrowserPersistSerializeParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
