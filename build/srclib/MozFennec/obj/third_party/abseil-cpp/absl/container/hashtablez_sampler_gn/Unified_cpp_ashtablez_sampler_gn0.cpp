#define MOZ_UNIFIED_BUILD
#include "../../../../../../third_party/abseil-cpp/absl/container/internal/hashtablez_sampler.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/abseil-cpp/absl/container/internal/hashtablez_sampler.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/abseil-cpp/absl/container/internal/hashtablez_sampler.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../../../third_party/abseil-cpp/absl/container/internal/hashtablez_sampler_force_weak_definition.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../../../third_party/abseil-cpp/absl/container/internal/hashtablez_sampler_force_weak_definition.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../../../third_party/abseil-cpp/absl/container/internal/hashtablez_sampler_force_weak_definition.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
