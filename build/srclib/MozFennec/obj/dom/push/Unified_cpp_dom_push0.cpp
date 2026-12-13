#define MOZ_UNIFIED_BUILD
#include "../../../dom/push/Declarative.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/push/Declarative.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/push/Declarative.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/push/PushManager.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/push/PushManager.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/push/PushManager.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/push/PushNotifier.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/push/PushNotifier.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/push/PushNotifier.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/push/PushSubscription.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/push/PushSubscription.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/push/PushSubscription.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../dom/push/PushSubscriptionOptions.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../dom/push/PushSubscriptionOptions.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../dom/push/PushSubscriptionOptions.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
