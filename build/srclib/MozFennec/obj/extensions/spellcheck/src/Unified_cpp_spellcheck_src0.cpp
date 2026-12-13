#define MOZ_UNIFIED_BUILD
#include "../../../../extensions/spellcheck/src/mozEnglishWordUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../extensions/spellcheck/src/mozEnglishWordUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../extensions/spellcheck/src/mozEnglishWordUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../extensions/spellcheck/src/mozInlineSpellChecker.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../extensions/spellcheck/src/mozInlineSpellChecker.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../extensions/spellcheck/src/mozInlineSpellChecker.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../extensions/spellcheck/src/mozInlineSpellWordUtil.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../extensions/spellcheck/src/mozInlineSpellWordUtil.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../extensions/spellcheck/src/mozInlineSpellWordUtil.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../extensions/spellcheck/src/mozPersonalDictionary.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../extensions/spellcheck/src/mozPersonalDictionary.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../extensions/spellcheck/src/mozPersonalDictionary.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../../extensions/spellcheck/src/mozSpellChecker.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../../extensions/spellcheck/src/mozSpellChecker.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../../extensions/spellcheck/src/mozSpellChecker.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
