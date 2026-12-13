#define MOZ_UNIFIED_BUILD
#include "../../../../../toolkit/components/extensions/webidl-api/ExtensionSetting.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../toolkit/components/extensions/webidl-api/ExtensionSetting.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../toolkit/components/extensions/webidl-api/ExtensionSetting.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../toolkit/components/extensions/webidl-api/ExtensionTest.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../toolkit/components/extensions/webidl-api/ExtensionTest.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../toolkit/components/extensions/webidl-api/ExtensionTest.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
