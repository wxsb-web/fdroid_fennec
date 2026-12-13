#define MOZ_UNIFIED_BUILD
#include "../../../../../../third_party/abseil-cpp/absl/crc/internal/crc.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/abseil-cpp/absl/crc/internal/crc.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/abseil-cpp/absl/crc/internal/crc.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../../third_party/abseil-cpp/absl/crc/internal/crc_x86_arm_combined.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/abseil-cpp/absl/crc/internal/crc_x86_arm_combined.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/abseil-cpp/absl/crc/internal/crc_x86_arm_combined.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
