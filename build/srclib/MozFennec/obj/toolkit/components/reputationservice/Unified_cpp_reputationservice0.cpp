#define MOZ_UNIFIED_BUILD
#include "../../../../toolkit/components/reputationservice/ApplicationReputation.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../toolkit/components/reputationservice/ApplicationReputation.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../toolkit/components/reputationservice/ApplicationReputation.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../toolkit/components/reputationservice/ApplicationReputationTelemetryUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../toolkit/components/reputationservice/ApplicationReputationTelemetryUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../toolkit/components/reputationservice/ApplicationReputationTelemetryUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../toolkit/components/reputationservice/chromium/chrome/common/safe_browsing/csd.pb.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../toolkit/components/reputationservice/chromium/chrome/common/safe_browsing/csd.pb.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../toolkit/components/reputationservice/chromium/chrome/common/safe_browsing/csd.pb.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
