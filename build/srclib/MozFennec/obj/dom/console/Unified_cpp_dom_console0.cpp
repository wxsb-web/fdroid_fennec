#define MOZ_UNIFIED_BUILD
#include "../../../dom/console/Console.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/console/Console.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/console/Console.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/console/ConsoleInstance.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/console/ConsoleInstance.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/console/ConsoleInstance.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/console/ConsoleReportCollector.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/console/ConsoleReportCollector.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/console/ConsoleReportCollector.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/console/ConsoleUtils.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/console/ConsoleUtils.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/console/ConsoleUtils.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
