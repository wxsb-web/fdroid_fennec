#ifdef GET_REGINFO_ENUM
#undef GET_REGINFO_ENUM
#include "X86GenRegisterInfoEnums.inc"
#endif

#ifdef GET_REGINFO_MC_DESC
#undef GET_REGINFO_MC_DESC
#include "X86GenRegisterInfoMCDesc.inc"
#endif

#ifdef GET_REGINFO_HEADER
#undef GET_REGINFO_HEADER
#include "X86GenRegisterInfoHeader.inc"
#endif

#ifdef GET_REGINFO_TARGET_DESC
#undef GET_REGINFO_TARGET_DESC
#include "X86GenRegisterInfoTargetDesc.inc"
#endif

