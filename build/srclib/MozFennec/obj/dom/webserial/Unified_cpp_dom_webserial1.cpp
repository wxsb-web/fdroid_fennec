#define MOZ_UNIFIED_BUILD
#include "../../ipc/ipdl/PSerialPortChild.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../ipc/ipdl/PSerialPortChild.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../ipc/ipdl/PSerialPortChild.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../ipc/ipdl/PSerialPortParent.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../ipc/ipdl/PSerialPortParent.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../ipc/ipdl/PSerialPortParent.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../ipc/ipdl/SerialTypes.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../ipc/ipdl/SerialTypes.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../ipc/ipdl/SerialTypes.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
