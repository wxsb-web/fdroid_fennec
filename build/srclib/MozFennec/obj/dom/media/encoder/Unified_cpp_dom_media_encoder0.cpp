#define MOZ_UNIFIED_BUILD
#include "../../../../dom/media/encoder/MediaEncoder.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/media/encoder/MediaEncoder.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/media/encoder/MediaEncoder.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/media/encoder/Muxer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/media/encoder/Muxer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/media/encoder/Muxer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/media/encoder/OpusTrackEncoder.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/media/encoder/OpusTrackEncoder.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/media/encoder/OpusTrackEncoder.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/media/encoder/TrackEncoder.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/media/encoder/TrackEncoder.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/media/encoder/TrackEncoder.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/media/encoder/VP8TrackEncoder.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/media/encoder/VP8TrackEncoder.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/media/encoder/VP8TrackEncoder.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
