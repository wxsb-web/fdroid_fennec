#define MOZ_UNIFIED_BUILD
#include "../../../../dom/media/imagecapture/CaptureTask.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/media/imagecapture/CaptureTask.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/media/imagecapture/CaptureTask.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../dom/media/imagecapture/ImageCapture.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../dom/media/imagecapture/ImageCapture.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../dom/media/imagecapture/ImageCapture.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
