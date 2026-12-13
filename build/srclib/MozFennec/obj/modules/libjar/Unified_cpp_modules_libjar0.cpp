#define MOZ_UNIFIED_BUILD
#include "../../../modules/libjar/nsJAR.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../modules/libjar/nsJAR.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../modules/libjar/nsJAR.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../modules/libjar/nsJARChannel.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../modules/libjar/nsJARChannel.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../modules/libjar/nsJARChannel.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../modules/libjar/nsJARInputStream.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../modules/libjar/nsJARInputStream.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../modules/libjar/nsJARInputStream.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../modules/libjar/nsJARProtocolHandler.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../modules/libjar/nsJARProtocolHandler.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../modules/libjar/nsJARProtocolHandler.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../modules/libjar/nsJARURI.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../modules/libjar/nsJARURI.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../modules/libjar/nsJARURI.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../modules/libjar/nsZipArchive.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../modules/libjar/nsZipArchive.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../modules/libjar/nsZipArchive.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
