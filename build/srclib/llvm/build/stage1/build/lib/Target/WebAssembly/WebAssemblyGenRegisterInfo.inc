#ifdef GET_REGINFO_ENUM
#undef GET_REGINFO_ENUM
#include "WebAssemblyGenRegisterInfoEnums.inc"
#endif

#ifdef GET_REGINFO_MC_DESC
#undef GET_REGINFO_MC_DESC
#include "WebAssemblyGenRegisterInfoMCDesc.inc"
#endif

#ifdef GET_REGINFO_HEADER
#undef GET_REGINFO_HEADER
#include "WebAssemblyGenRegisterInfoHeader.inc"
#endif

#ifdef GET_REGINFO_TARGET_DESC
#undef GET_REGINFO_TARGET_DESC
#include "WebAssemblyGenRegisterInfoTargetDesc.inc"
#endif

