#define MOZ_UNIFIED_BUILD
#include "../../../../../../dom/media/platforms/agnostic/gmp/GMPDecoderModule.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../dom/media/platforms/agnostic/gmp/GMPDecoderModule.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../dom/media/platforms/agnostic/gmp/GMPDecoderModule.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../../dom/media/platforms/agnostic/gmp/GMPEncoderModule.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../dom/media/platforms/agnostic/gmp/GMPEncoderModule.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../dom/media/platforms/agnostic/gmp/GMPEncoderModule.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../../dom/media/platforms/agnostic/gmp/GMPVideoDecoder.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../dom/media/platforms/agnostic/gmp/GMPVideoDecoder.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../dom/media/platforms/agnostic/gmp/GMPVideoDecoder.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../../dom/media/platforms/agnostic/gmp/GMPVideoEncoder.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../dom/media/platforms/agnostic/gmp/GMPVideoEncoder.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../dom/media/platforms/agnostic/gmp/GMPVideoEncoder.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
