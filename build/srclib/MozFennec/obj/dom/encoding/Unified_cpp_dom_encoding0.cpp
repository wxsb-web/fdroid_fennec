#define MOZ_UNIFIED_BUILD
#include "../../../dom/encoding/TextDecoder.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/encoding/TextDecoder.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/encoding/TextDecoder.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/encoding/TextDecoderStream.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/encoding/TextDecoderStream.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/encoding/TextDecoderStream.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/encoding/TextEncoder.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/encoding/TextEncoder.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/encoding/TextEncoder.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/encoding/TextEncoderStream.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/encoding/TextEncoderStream.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/encoding/TextEncoderStream.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
