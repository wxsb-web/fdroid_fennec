#define MOZ_UNIFIED_BUILD
#include "../../../ipc/chromium/src/base/string_util.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/base/string_util.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/base/string_util.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/base/thread.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/base/thread.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/base/thread.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/base/thread_local_posix.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/base/thread_local_posix.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/base/thread_local_posix.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/base/time.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/base/time.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/base/time.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/base/timer.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/base/timer.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/base/timer.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/base/waitable_event_posix.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/base/waitable_event_posix.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/base/waitable_event_posix.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/chrome/common/chrome_switches.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/chrome/common/chrome_switches.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/chrome/common/chrome_switches.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/chrome/common/ipc_channel.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/chrome/common/ipc_channel.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/chrome/common/ipc_channel.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/chrome/common/ipc_channel_posix.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/chrome/common/ipc_channel_posix.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/chrome/common/ipc_channel_posix.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/chrome/common/ipc_channel_utils.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/chrome/common/ipc_channel_utils.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/chrome/common/ipc_channel_utils.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/chrome/common/ipc_message.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/chrome/common/ipc_message.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/chrome/common/ipc_message.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/chrome/common/ipc_message_utils.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/chrome/common/ipc_message_utils.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/chrome/common/ipc_message_utils.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/chrome/common/process_watcher_dummy.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/chrome/common/process_watcher_dummy.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/chrome/common/process_watcher_dummy.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/mojo/core/ports/event.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/mojo/core/ports/event.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/mojo/core/ports/event.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/mojo/core/ports/message_queue.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/mojo/core/ports/message_queue.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/mojo/core/ports/message_queue.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../ipc/chromium/src/mojo/core/ports/name.cc"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../ipc/chromium/src/mojo/core/ports/name.cc uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../ipc/chromium/src/mojo/core/ports/name.cc defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
