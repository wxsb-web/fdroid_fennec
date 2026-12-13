#define MOZ_UNIFIED_BUILD
#include "../../../../dom/media/flac/FlacDecoder.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/media/flac/FlacDecoder.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/media/flac/FlacDecoder.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/media/flac/FlacDemuxer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/media/flac/FlacDemuxer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/media/flac/FlacDemuxer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/media/flac/FlacFrameParser.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/media/flac/FlacFrameParser.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/media/flac/FlacFrameParser.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
