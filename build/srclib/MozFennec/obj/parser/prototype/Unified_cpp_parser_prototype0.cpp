#define MOZ_UNIFIED_BUILD
#include "../../../parser/prototype/PrototypeDocumentParser.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../parser/prototype/PrototypeDocumentParser.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../parser/prototype/PrototypeDocumentParser.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
