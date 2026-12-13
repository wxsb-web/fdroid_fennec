#define MOZ_UNIFIED_BUILD
#include "../../../../dom/security/sanitizer/Sanitizer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/security/sanitizer/Sanitizer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/security/sanitizer/Sanitizer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/security/sanitizer/SanitizerTypes.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/security/sanitizer/SanitizerTypes.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/security/sanitizer/SanitizerTypes.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
