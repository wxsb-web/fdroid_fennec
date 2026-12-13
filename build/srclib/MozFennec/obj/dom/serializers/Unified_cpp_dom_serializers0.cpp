#define MOZ_UNIFIED_BUILD
#include "../../../dom/serializers/nsDOMSerializer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/serializers/nsDOMSerializer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/serializers/nsDOMSerializer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/serializers/nsDocumentEncoder.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/serializers/nsDocumentEncoder.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/serializers/nsDocumentEncoder.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/serializers/nsHTMLContentSerializer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/serializers/nsHTMLContentSerializer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/serializers/nsHTMLContentSerializer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/serializers/nsPlainTextSerializer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/serializers/nsPlainTextSerializer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/serializers/nsPlainTextSerializer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/serializers/nsXHTMLContentSerializer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/serializers/nsXHTMLContentSerializer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/serializers/nsXHTMLContentSerializer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/serializers/nsXMLContentSerializer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/serializers/nsXMLContentSerializer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/serializers/nsXMLContentSerializer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
