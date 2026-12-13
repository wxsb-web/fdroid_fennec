#define MOZ_UNIFIED_BUILD
#include "../../../../../../third_party/abseil-cpp/absl/crc/crc32c.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/abseil-cpp/absl/crc/crc32c.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/abseil-cpp/absl/crc/crc32c.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../../third_party/abseil-cpp/absl/crc/internal/crc_memcpy_fallback.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/abseil-cpp/absl/crc/internal/crc_memcpy_fallback.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/abseil-cpp/absl/crc/internal/crc_memcpy_fallback.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../../third_party/abseil-cpp/absl/crc/internal/crc_memcpy_x86_arm_combined.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/abseil-cpp/absl/crc/internal/crc_memcpy_x86_arm_combined.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/abseil-cpp/absl/crc/internal/crc_memcpy_x86_arm_combined.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../../third_party/abseil-cpp/absl/crc/internal/crc_non_temporal_memcpy.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/abseil-cpp/absl/crc/internal/crc_non_temporal_memcpy.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/abseil-cpp/absl/crc/internal/crc_non_temporal_memcpy.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
