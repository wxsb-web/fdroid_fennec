#define MOZ_UNIFIED_BUILD
#include "../../../parser/html/nsHtml5UTF16Buffer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../parser/html/nsHtml5UTF16Buffer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../parser/html/nsHtml5UTF16Buffer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../parser/html/nsHtml5ViewSourceUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../parser/html/nsHtml5ViewSourceUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../parser/html/nsHtml5ViewSourceUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../parser/html/nsParserUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../parser/html/nsParserUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../parser/html/nsParserUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
