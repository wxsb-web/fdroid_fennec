#define MOZ_UNIFIED_BUILD
#include "../../../dom/view-transitions/ViewTransition.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/view-transitions/ViewTransition.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/view-transitions/ViewTransition.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/view-transitions/ViewTransitionTypeSet.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/view-transitions/ViewTransitionTypeSet.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/view-transitions/ViewTransitionTypeSet.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
