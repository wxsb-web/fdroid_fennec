#define MOZ_UNIFIED_BUILD
#include "../../../../third_party/angle/src/libANGLE/validationES31.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../third_party/angle/src/libANGLE/validationES31.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../third_party/angle/src/libANGLE/validationES31.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../third_party/angle/src/libANGLE/validationES32.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../third_party/angle/src/libANGLE/validationES32.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../third_party/angle/src/libANGLE/validationES32.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
