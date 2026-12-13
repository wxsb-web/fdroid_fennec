#define MOZ_UNIFIED_BUILD
#include "../../../dom/crypto/CryptoBuffer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/crypto/CryptoBuffer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/crypto/CryptoBuffer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/crypto/CryptoKey.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/crypto/CryptoKey.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/crypto/CryptoKey.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/crypto/KeyAlgorithmProxy.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/crypto/KeyAlgorithmProxy.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/crypto/KeyAlgorithmProxy.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/crypto/WebCryptoTask.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/crypto/WebCryptoTask.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/crypto/WebCryptoTask.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
