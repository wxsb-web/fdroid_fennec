#define MOZ_UNIFIED_BUILD
#include "../../../dom/onnx/InferenceSession.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/onnx/InferenceSession.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/onnx/InferenceSession.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/onnx/Tensor.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/onnx/Tensor.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/onnx/Tensor.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
