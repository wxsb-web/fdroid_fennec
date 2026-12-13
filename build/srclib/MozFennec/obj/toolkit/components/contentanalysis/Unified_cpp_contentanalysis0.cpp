#define MOZ_UNIFIED_BUILD
#include "../../../../third_party/content_analysis_sdk/browser/src/client_base.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../third_party/content_analysis_sdk/browser/src/client_base.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../third_party/content_analysis_sdk/browser/src/client_base.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../third_party/content_analysis_sdk/browser/src/client_posix.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../third_party/content_analysis_sdk/browser/src/client_posix.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../third_party/content_analysis_sdk/browser/src/client_posix.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../toolkit/components/contentanalysis/ContentAnalysis.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../toolkit/components/contentanalysis/ContentAnalysis.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../toolkit/components/contentanalysis/ContentAnalysis.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../toolkit/components/contentanalysis/ContentAnalysisBackend.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../toolkit/components/contentanalysis/ContentAnalysisBackend.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../toolkit/components/contentanalysis/ContentAnalysisBackend.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../toolkit/components/contentanalysis/ContentAnalysisBackendFactory.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../toolkit/components/contentanalysis/ContentAnalysisBackendFactory.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../toolkit/components/contentanalysis/ContentAnalysisBackendFactory.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../toolkit/components/contentanalysis/ContentAnalysisRuleParser.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../toolkit/components/contentanalysis/ContentAnalysisRuleParser.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../toolkit/components/contentanalysis/ContentAnalysisRuleParser.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../toolkit/components/contentanalysis/ExternalAgentBackend.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../toolkit/components/contentanalysis/ExternalAgentBackend.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../toolkit/components/contentanalysis/ExternalAgentBackend.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../toolkit/components/contentanalysis/WasmModuleBackend.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../toolkit/components/contentanalysis/WasmModuleBackend.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../toolkit/components/contentanalysis/WasmModuleBackend.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../toolkit/components/contentanalysis/content_analysis/sdk/analysis.pb.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../toolkit/components/contentanalysis/content_analysis/sdk/analysis.pb.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../toolkit/components/contentanalysis/content_analysis/sdk/analysis.pb.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
