#define MOZ_UNIFIED_BUILD
#include "../../../../../../third_party/abseil-cpp/absl/status/internal/status_internal.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/abseil-cpp/absl/status/internal/status_internal.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/abseil-cpp/absl/status/internal/status_internal.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../../third_party/abseil-cpp/absl/status/status.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/abseil-cpp/absl/status/status.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/abseil-cpp/absl/status/status.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../../third_party/abseil-cpp/absl/status/status_payload_printer.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/abseil-cpp/absl/status/status_payload_printer.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/abseil-cpp/absl/status/status_payload_printer.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
