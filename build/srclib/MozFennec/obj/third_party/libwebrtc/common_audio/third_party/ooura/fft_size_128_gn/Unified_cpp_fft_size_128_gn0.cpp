#define MOZ_UNIFIED_BUILD
#include "../../../../../../../third_party/libwebrtc/common_audio/third_party/ooura/fft_size_128/ooura_fft.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../../third_party/libwebrtc/common_audio/third_party/ooura/fft_size_128/ooura_fft.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../../third_party/libwebrtc/common_audio/third_party/ooura/fft_size_128/ooura_fft.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../../../third_party/libwebrtc/common_audio/third_party/ooura/fft_size_128/ooura_fft_neon.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../../third_party/libwebrtc/common_audio/third_party/ooura/fft_size_128/ooura_fft_neon.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../../third_party/libwebrtc/common_audio/third_party/ooura/fft_size_128/ooura_fft_neon.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
