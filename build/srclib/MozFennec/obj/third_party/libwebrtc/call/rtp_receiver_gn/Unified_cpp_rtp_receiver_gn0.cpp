#define MOZ_UNIFIED_BUILD
#include "../../../../../third_party/libwebrtc/call/rtp_demuxer.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/call/rtp_demuxer.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/call/rtp_demuxer.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../third_party/libwebrtc/call/rtp_stream_receiver_controller.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/call/rtp_stream_receiver_controller.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/call/rtp_stream_receiver_controller.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../third_party/libwebrtc/call/rtx_receive_stream.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../third_party/libwebrtc/call/rtx_receive_stream.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../third_party/libwebrtc/call/rtx_receive_stream.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
