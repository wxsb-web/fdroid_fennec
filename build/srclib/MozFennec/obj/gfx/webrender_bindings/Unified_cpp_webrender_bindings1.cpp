#define MOZ_UNIFIED_BUILD
#include "../../../gfx/webrender_bindings/RenderTextureHostWrapper.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/webrender_bindings/RenderTextureHostWrapper.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/webrender_bindings/RenderTextureHostWrapper.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../gfx/webrender_bindings/RenderThread.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/webrender_bindings/RenderThread.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/webrender_bindings/RenderThread.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../gfx/webrender_bindings/RendererOGL.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/webrender_bindings/RendererOGL.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/webrender_bindings/RendererOGL.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../gfx/webrender_bindings/RendererScreenshotGrabber.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/webrender_bindings/RendererScreenshotGrabber.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/webrender_bindings/RendererScreenshotGrabber.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../gfx/webrender_bindings/WebRenderAPI.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/webrender_bindings/WebRenderAPI.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/webrender_bindings/WebRenderAPI.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../gfx/webrender_bindings/WebRenderTypes.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../gfx/webrender_bindings/WebRenderTypes.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../gfx/webrender_bindings/WebRenderTypes.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
