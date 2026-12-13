#define MOZ_UNIFIED_BUILD
#include "../../../../../../third_party/libwebrtc/modules/audio_coding/codecs/opus/audio_decoder_opus.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/libwebrtc/modules/audio_coding/codecs/opus/audio_decoder_opus.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/libwebrtc/modules/audio_coding/codecs/opus/audio_decoder_opus.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../../third_party/libwebrtc/modules/audio_coding/codecs/opus/audio_encoder_opus.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/libwebrtc/modules/audio_coding/codecs/opus/audio_encoder_opus.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/libwebrtc/modules/audio_coding/codecs/opus/audio_encoder_opus.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
