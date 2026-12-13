#define MOZ_UNIFIED_BUILD
#include "../../../../intl/locale/android/OSPreferences_android.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../intl/locale/android/OSPreferences_android.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../intl/locale/android/OSPreferences_android.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
