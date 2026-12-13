#ifdef GET_REGINFO_ENUM
#undef GET_REGINFO_ENUM
#include "AArch64GenRegisterInfoEnums.inc"
#endif

#ifdef GET_REGINFO_MC_DESC
#undef GET_REGINFO_MC_DESC
#include "AArch64GenRegisterInfoMCDesc.inc"
#endif

#ifdef GET_REGINFO_HEADER
#undef GET_REGINFO_HEADER
#include "AArch64GenRegisterInfoHeader.inc"
#endif

#ifdef GET_REGINFO_TARGET_DESC
#undef GET_REGINFO_TARGET_DESC
#include "AArch64GenRegisterInfoTargetDesc.inc"
#endif

