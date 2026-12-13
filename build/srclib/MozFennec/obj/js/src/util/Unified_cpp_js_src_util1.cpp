#define MOZ_UNIFIED_BUILD
#include "../../../../js/src/util/NativeStack.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../js/src/util/NativeStack.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../js/src/util/NativeStack.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../js/src/util/Printf.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../js/src/util/Printf.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../js/src/util/Printf.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../js/src/util/RandomSeed.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../js/src/util/RandomSeed.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../js/src/util/RandomSeed.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../js/src/util/StringBuilder.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../js/src/util/StringBuilder.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../js/src/util/StringBuilder.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../js/src/util/StructuredSpewer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../js/src/util/StructuredSpewer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../js/src/util/StructuredSpewer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../js/src/util/Text.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../js/src/util/Text.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../js/src/util/Text.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
