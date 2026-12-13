#define MOZ_UNIFIED_BUILD
#include "../../../extensions/auth/nsAuthGSSAPI.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../extensions/auth/nsAuthGSSAPI.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../extensions/auth/nsAuthGSSAPI.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../extensions/auth/nsAuthSambaNTLM.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../extensions/auth/nsAuthSambaNTLM.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../extensions/auth/nsAuthSambaNTLM.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
