#define MOZ_UNIFIED_BUILD
#include "../../../mozglue/interposers/env_interposer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../mozglue/interposers/env_interposer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../mozglue/interposers/env_interposer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
#include "../../../mozglue/interposers/getline_interposer.cpp"
#ifdef PL_ARENA_CONST_ALIGN_MASK
#error "../../../mozglue/interposers/getline_interposer.cpp uses PL_ARENA_CONST_ALIGN_MASK, so it cannot be built in unified mode."
#undef PL_ARENA_CONST_ALIGN_MASK
#endif
#ifdef INITGUID
#error "../../../mozglue/interposers/getline_interposer.cpp defines INITGUID, so it cannot be built in unified mode."
#undef INITGUID
#endif
