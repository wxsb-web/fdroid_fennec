#define MOZ_UNIFIED_BUILD
#include "../../../dom/origin-trials/OriginTrials.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/origin-trials/OriginTrials.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/origin-trials/OriginTrials.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
