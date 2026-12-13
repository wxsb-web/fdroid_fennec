#define MOZ_UNIFIED_BUILD
#include "../../../dom/modelcontext/ModelContext.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/modelcontext/ModelContext.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/modelcontext/ModelContext.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/modelcontext/ModelContextClient.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/modelcontext/ModelContextClient.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/modelcontext/ModelContextClient.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/modelcontext/ModelContextService.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/modelcontext/ModelContextService.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/modelcontext/ModelContextService.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../ipc/ipdl/ModelContextTypes.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../ipc/ipdl/ModelContextTypes.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../ipc/ipdl/ModelContextTypes.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
