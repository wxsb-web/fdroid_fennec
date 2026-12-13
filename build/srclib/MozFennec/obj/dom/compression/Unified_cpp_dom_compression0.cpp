#define MOZ_UNIFIED_BUILD
#include "../../../dom/compression/BaseAlgorithms.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/compression/BaseAlgorithms.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/compression/BaseAlgorithms.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/compression/CompressionStream.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/compression/CompressionStream.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/compression/CompressionStream.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/compression/DecompressionStream.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/compression/DecompressionStream.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/compression/DecompressionStream.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/compression/FormatBrotli.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/compression/FormatBrotli.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/compression/FormatBrotli.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/compression/FormatZlib.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/compression/FormatZlib.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/compression/FormatZlib.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/compression/FormatZstd.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/compression/FormatZstd.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/compression/FormatZstd.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
