#define MOZ_UNIFIED_BUILD
#include "../../hal/HalWakeLock.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../hal/HalWakeLock.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../hal/HalWakeLock.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../hal/WindowIdentifier.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../hal/WindowIdentifier.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../hal/WindowIdentifier.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../hal/android/AndroidHeterogeneousCpuInfo.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../hal/android/AndroidHeterogeneousCpuInfo.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../hal/android/AndroidHeterogeneousCpuInfo.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../hal/android/AndroidPerformanceHintManager.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../hal/android/AndroidPerformanceHintManager.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../hal/android/AndroidPerformanceHintManager.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../hal/android/AndroidProcessPriority.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../hal/android/AndroidProcessPriority.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../hal/android/AndroidProcessPriority.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../hal/android/AndroidSensor.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../hal/android/AndroidSensor.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../hal/android/AndroidSensor.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../hal/sandbox/SandboxHal.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../hal/sandbox/SandboxHal.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../hal/sandbox/SandboxHal.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PHal.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PHal.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PHal.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PHalChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PHalChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PHalChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../ipc/ipdl/PHalParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../ipc/ipdl/PHalParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../ipc/ipdl/PHalParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
