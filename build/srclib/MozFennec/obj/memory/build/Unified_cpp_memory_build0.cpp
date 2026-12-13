#define MOZ_UNIFIED_BUILD
#include "../../../memory/build/BaseAlloc.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../memory/build/BaseAlloc.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../memory/build/BaseAlloc.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../memory/build/Chunk.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../memory/build/Chunk.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../memory/build/Chunk.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../memory/build/Globals.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../memory/build/Globals.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../memory/build/Globals.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../memory/build/Mutex.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../memory/build/Mutex.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../memory/build/Mutex.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../memory/build/Utils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../memory/build/Utils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../memory/build/Utils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../memory/build/mozjemalloc.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../memory/build/mozjemalloc.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../memory/build/mozjemalloc.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../memory/build/mozmemory_wrap.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../memory/build/mozmemory_wrap.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../memory/build/mozmemory_wrap.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
