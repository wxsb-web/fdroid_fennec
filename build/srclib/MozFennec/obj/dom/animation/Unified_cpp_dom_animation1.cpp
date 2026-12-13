#define MOZ_UNIFIED_BUILD
#include "../../../dom/animation/ScrollTimeline.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/animation/ScrollTimeline.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/animation/ScrollTimeline.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/animation/TimelineName.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/animation/TimelineName.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/animation/TimelineName.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/animation/TimingParams.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/animation/TimingParams.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/animation/TimingParams.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/animation/ViewTimeline.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/animation/ViewTimeline.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/animation/ViewTimeline.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
