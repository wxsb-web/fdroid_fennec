#define MOZ_UNIFIED_BUILD
#include "../../storage/mozStorageError.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/mozStorageError.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/mozStorageError.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/mozStoragePrivateHelpers.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/mozStoragePrivateHelpers.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/mozStoragePrivateHelpers.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/mozStorageResultSet.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/mozStorageResultSet.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/mozStorageResultSet.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/mozStorageRow.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/mozStorageRow.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/mozStorageRow.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/mozStorageSQLFunctions.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/mozStorageSQLFunctions.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/mozStorageSQLFunctions.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/mozStorageService.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/mozStorageService.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/mozStorageService.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/mozStorageStatement.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/mozStorageStatement.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/mozStorageStatement.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/mozStorageStatementJSHelper.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/mozStorageStatementJSHelper.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/mozStorageStatementJSHelper.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/mozStorageStatementParams.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/mozStorageStatementParams.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/mozStorageStatementParams.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/mozStorageStatementRow.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/mozStorageStatementRow.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/mozStorageStatementRow.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
