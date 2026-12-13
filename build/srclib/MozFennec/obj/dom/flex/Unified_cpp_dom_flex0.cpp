#define MOZ_UNIFIED_BUILD
#include "../../../dom/flex/Flex.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/flex/Flex.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/flex/Flex.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/flex/FlexItemValues.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/flex/FlexItemValues.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/flex/FlexItemValues.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/flex/FlexLineValues.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/flex/FlexLineValues.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/flex/FlexLineValues.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
