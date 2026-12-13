#define MOZ_UNIFIED_BUILD
#include "../../widget/nsUserIdleService.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../widget/nsUserIdleService.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../widget/nsUserIdleService.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../widget/nsXPLookAndFeel.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../widget/nsXPLookAndFeel.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../widget/nsXPLookAndFeel.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/HeadlessWidgetTypes.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/HeadlessWidgetTypes.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/HeadlessWidgetTypes.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/LookAndFeelTypes.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/LookAndFeelTypes.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/LookAndFeelTypes.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PClipboardContentAnalysis.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PClipboardContentAnalysis.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PClipboardContentAnalysis.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PClipboardContentAnalysisChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PClipboardContentAnalysisChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PClipboardContentAnalysisChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PClipboardContentAnalysisParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PClipboardContentAnalysisParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PClipboardContentAnalysisParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PClipboardReadRequest.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PClipboardReadRequest.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PClipboardReadRequest.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PClipboardReadRequestChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PClipboardReadRequestChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PClipboardReadRequestChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PClipboardReadRequestParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PClipboardReadRequestParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PClipboardReadRequestParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PClipboardWriteRequest.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PClipboardWriteRequest.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PClipboardWriteRequest.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PClipboardWriteRequestChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PClipboardWriteRequestChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PClipboardWriteRequestChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PClipboardWriteRequestParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PClipboardWriteRequestParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PClipboardWriteRequestParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PCompositorWidget.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PCompositorWidget.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PCompositorWidget.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PCompositorWidgetChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PCompositorWidgetChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PCompositorWidgetChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PCompositorWidgetParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PCompositorWidgetParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PCompositorWidgetParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
