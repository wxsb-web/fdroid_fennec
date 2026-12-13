#define MOZ_UNIFIED_BUILD
#include "../../caps/ContentPrincipal.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../caps/ContentPrincipal.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../caps/ContentPrincipal.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../caps/DomainPolicy.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../caps/DomainPolicy.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../caps/DomainPolicy.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../caps/ExpandedPrincipal.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../caps/ExpandedPrincipal.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../caps/ExpandedPrincipal.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../caps/NullPrincipal.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../caps/NullPrincipal.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../caps/NullPrincipal.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../caps/OriginAttributes.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../caps/OriginAttributes.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../caps/OriginAttributes.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../caps/SystemPrincipal.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../caps/SystemPrincipal.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../caps/SystemPrincipal.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../caps/nsJSPrincipals.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../caps/nsJSPrincipals.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../caps/nsJSPrincipals.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../caps/nsScriptSecurityManager.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../caps/nsScriptSecurityManager.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../caps/nsScriptSecurityManager.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
