#define MOZ_UNIFIED_BUILD
#include "../../../layout/generic/nsSubDocumentFrame.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/generic/nsSubDocumentFrame.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/generic/nsSubDocumentFrame.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../layout/generic/nsTextFrame.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/generic/nsTextFrame.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/generic/nsTextFrame.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../layout/generic/nsTextFrameUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/generic/nsTextFrameUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/generic/nsTextFrameUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../layout/generic/nsTextPaintStyle.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/generic/nsTextPaintStyle.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/generic/nsTextPaintStyle.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../layout/generic/nsTextRunTransformations.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/generic/nsTextRunTransformations.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/generic/nsTextRunTransformations.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../layout/generic/nsVideoFrame.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../layout/generic/nsVideoFrame.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../layout/generic/nsVideoFrame.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
