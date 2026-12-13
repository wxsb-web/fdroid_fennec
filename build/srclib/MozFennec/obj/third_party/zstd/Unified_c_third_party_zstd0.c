#define MOZ_UNIFIED_BUILD
#include "../../../third_party/zstd/lib/common/debug.c"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../third_party/zstd/lib/common/debug.c uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../third_party/zstd/lib/common/debug.c defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../third_party/zstd/lib/common/entropy_common.c"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../third_party/zstd/lib/common/entropy_common.c uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../third_party/zstd/lib/common/entropy_common.c defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../third_party/zstd/lib/common/error_private.c"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../third_party/zstd/lib/common/error_private.c uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../third_party/zstd/lib/common/error_private.c defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../third_party/zstd/lib/common/fse_decompress.c"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../third_party/zstd/lib/common/fse_decompress.c uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../third_party/zstd/lib/common/fse_decompress.c defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../third_party/zstd/lib/common/pool.c"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../third_party/zstd/lib/common/pool.c uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../third_party/zstd/lib/common/pool.c defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../third_party/zstd/lib/common/threading.c"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../third_party/zstd/lib/common/threading.c uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../third_party/zstd/lib/common/threading.c defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../third_party/zstd/lib/common/xxhash.c"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../third_party/zstd/lib/common/xxhash.c uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../third_party/zstd/lib/common/xxhash.c defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../third_party/zstd/lib/common/zstd_common.c"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../third_party/zstd/lib/common/zstd_common.c uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../third_party/zstd/lib/common/zstd_common.c defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../third_party/zstd/lib/decompress/huf_decompress.c"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../third_party/zstd/lib/decompress/huf_decompress.c uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../third_party/zstd/lib/decompress/huf_decompress.c defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../third_party/zstd/lib/decompress/zstd_ddict.c"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../third_party/zstd/lib/decompress/zstd_ddict.c uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../third_party/zstd/lib/decompress/zstd_ddict.c defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../third_party/zstd/lib/decompress/zstd_decompress.c"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../third_party/zstd/lib/decompress/zstd_decompress.c uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../third_party/zstd/lib/decompress/zstd_decompress.c defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../third_party/zstd/lib/decompress/zstd_decompress_block.c"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../third_party/zstd/lib/decompress/zstd_decompress_block.c uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../third_party/zstd/lib/decompress/zstd_decompress_block.c defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
