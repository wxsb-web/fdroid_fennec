#define MOZ_UNIFIED_BUILD
#include "../../../../toolkit/components/parentalcontrols/nsParentalControlsServiceAndroid.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../toolkit/components/parentalcontrols/nsParentalControlsServiceAndroid.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../toolkit/components/parentalcontrols/nsParentalControlsServiceAndroid.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
