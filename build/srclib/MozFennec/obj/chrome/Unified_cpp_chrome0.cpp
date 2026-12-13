#define MOZ_UNIFIED_BUILD
#include "../../chrome/nsChromeProtocolHandler.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../chrome/nsChromeProtocolHandler.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../chrome/nsChromeProtocolHandler.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../chrome/nsChromeRegistry.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../chrome/nsChromeRegistry.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../chrome/nsChromeRegistry.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../chrome/nsChromeRegistryChrome.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../chrome/nsChromeRegistryChrome.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../chrome/nsChromeRegistryChrome.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../chrome/nsChromeRegistryContent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../chrome/nsChromeRegistryContent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../chrome/nsChromeRegistryContent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
