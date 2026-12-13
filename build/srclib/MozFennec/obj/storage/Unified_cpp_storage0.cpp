#define MOZ_UNIFIED_BUILD
#include "../../storage/BaseVFS.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/BaseVFS.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/BaseVFS.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/FileSystemModule.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/FileSystemModule.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/FileSystemModule.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/ObfuscatingVFS.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/ObfuscatingVFS.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/ObfuscatingVFS.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/QuotaVFS.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/QuotaVFS.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/QuotaVFS.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/ReadOnlyNoLockVFS.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/ReadOnlyNoLockVFS.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/ReadOnlyNoLockVFS.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/SQLiteEncryption.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/SQLiteEncryption.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/SQLiteEncryption.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/StorageBaseStatementInternal.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/StorageBaseStatementInternal.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/StorageBaseStatementInternal.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/StoragePathUtil.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/StoragePathUtil.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/StoragePathUtil.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/VacuumManager.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/VacuumManager.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/VacuumManager.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/Variant.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/Variant.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/Variant.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/mozStorageArgValueArray.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/mozStorageArgValueArray.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/mozStorageArgValueArray.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/mozStorageAsyncStatement.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/mozStorageAsyncStatement.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/mozStorageAsyncStatement.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/mozStorageAsyncStatementExecution.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/mozStorageAsyncStatementExecution.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/mozStorageAsyncStatementExecution.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/mozStorageAsyncStatementJSHelper.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/mozStorageAsyncStatementJSHelper.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/mozStorageAsyncStatementJSHelper.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/mozStorageAsyncStatementParams.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/mozStorageAsyncStatementParams.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/mozStorageAsyncStatementParams.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../storage/mozStorageBindingParamsArray.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../storage/mozStorageBindingParamsArray.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../storage/mozStorageBindingParamsArray.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
