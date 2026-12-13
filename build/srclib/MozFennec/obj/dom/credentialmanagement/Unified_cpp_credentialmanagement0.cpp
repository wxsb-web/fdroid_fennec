#define MOZ_UNIFIED_BUILD
#include "../../../dom/credentialmanagement/Credential.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/credentialmanagement/Credential.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/credentialmanagement/Credential.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/credentialmanagement/CredentialsContainer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/credentialmanagement/CredentialsContainer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/credentialmanagement/CredentialsContainer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
