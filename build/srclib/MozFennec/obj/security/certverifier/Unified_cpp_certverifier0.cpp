#define MOZ_UNIFIED_BUILD
#include "../../../security/certverifier/CertVerifier.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../security/certverifier/CertVerifier.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../security/certverifier/CertVerifier.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../security/certverifier/ExtendedValidation.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../security/certverifier/ExtendedValidation.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../security/certverifier/ExtendedValidation.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../security/certverifier/NSSCertDBTrustDomain.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../security/certverifier/NSSCertDBTrustDomain.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../security/certverifier/NSSCertDBTrustDomain.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../security/certverifier/OCSPCache.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../security/certverifier/OCSPCache.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../security/certverifier/OCSPCache.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
