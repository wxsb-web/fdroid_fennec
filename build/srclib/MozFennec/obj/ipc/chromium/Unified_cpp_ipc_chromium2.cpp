#define MOZ_UNIFIED_BUILD
#include "../../../ipc/chromium/src/mojo/core/ports/node.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/mojo/core/ports/node.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/mojo/core/ports/node.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/mojo/core/ports/port.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/mojo/core/ports/port.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/mojo/core/ports/port.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/mojo/core/ports/port_locker.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/mojo/core/ports/port_locker.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/mojo/core/ports/port_locker.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/mojo/core/ports/port_ref.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/mojo/core/ports/port_ref.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/mojo/core/ports/port_ref.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/mojo/core/ports/user_message.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/mojo/core/ports/user_message.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/mojo/core/ports/user_message.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
