#define MOZ_UNIFIED_BUILD
#include "../../../../widget/android/jni/Conversions.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../widget/android/jni/Conversions.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../widget/android/jni/Conversions.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../widget/android/jni/GeckoBundleUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../widget/android/jni/GeckoBundleUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../widget/android/jni/GeckoBundleUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../widget/android/jni/Utils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../widget/android/jni/Utils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../widget/android/jni/Utils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
