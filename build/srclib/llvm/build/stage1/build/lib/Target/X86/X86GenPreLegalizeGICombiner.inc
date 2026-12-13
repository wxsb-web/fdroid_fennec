/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* X86PreLegalizerCombinerImpl Combiner Match Table                           *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_GICOMBINER_DEPS
#include "llvm/ADT/SparseBitVector.h"
namespace llvm {
extern cl::OptionCategory GICombinerOptionCategory;
} // end namespace llvm
#endif // ifdef GET_GICOMBINER_DEPS

#ifdef GET_GICOMBINER_TYPES
struct X86PreLegalizerCombinerImplRuleConfig {
  SparseBitVector<> DisabledRules;

  bool isRuleEnabled(unsigned RuleID) const;
  bool parseCommandLineOption();
  bool setRuleEnabled(StringRef RuleIdentifier);
  bool setRuleDisabled(StringRef RuleIdentifier);
};

static std::optional<uint64_t> getRuleIdxForIdentifier(StringRef RuleIdentifier) {
  uint64_t I;
  // getAtInteger(...) returns false on success
  bool Parsed = !RuleIdentifier.getAsInteger(0, I);
  if (Parsed)
    return I;

#ifndef NDEBUG
  switch (RuleIdentifier.size()) {
  default: break;
  case 10:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'i':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "2p_to_p2i", 9) != 0)
        break;
      return 6;	 // "i2p_to_p2i"
    case 'p':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "2i_to_i2p", 9) != 0)
        break;
      return 5;	 // "p2i_to_i2p"
    }
    break;
  case 11:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "add_sub_reg", 11) != 0)
      break;
    return 11;	 // "add_sub_reg"
  case 14:	 // 3 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_same_val", 13) != 0)
        break;
      return 2;	 // "binop_same_val"
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "neg_fneg_fold", 13) != 0)
        break;
      return 8;	 // "fneg_fneg_fold"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "eassoc_ptradd", 13) != 0)
        break;
      return 20;	 // "reassoc_ptradd"
    }
    break;
  case 15:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "select_same_val", 15) != 0)
      break;
    return 0;	 // "select_same_val"
  case 17:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "anyext_trunc_fold", 17) != 0)
      break;
    return 7;	 // "anyext_trunc_fold"
  case 18:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_left_to_zero", 17) != 0)
        break;
      return 3;	 // "binop_left_to_zero"
    case 'f':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ptrunc_fpext_fold", 17) != 0)
        break;
      return 16;	 // "fptrunc_fpext_fold"
    }
    break;
  case 19:	 // 4 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "inop_right_to_zero", 18) != 0)
        break;
      return 4;	 // "binop_right_to_zero"
    case 'r':	 // 2 strings to match.
      switch (RuleIdentifier[1]) {
      default: break;
      case 'e':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "assoc_comm_binops", 17) != 0)
          break;
        return 21;	 // "reassoc_comm_binops"
      case 'i':	 // 1 string to match.
        if (memcmp(RuleIdentifier.data()+2, "ght_identity_zero", 17) != 0)
          break;
        return 1;	 // "right_identity_zero"
      }
      break;
    case 's':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "implify_add_to_sub", 18) != 0)
        break;
      return 22;	 // "simplify_add_to_sub"
    }
    break;
  case 20:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "bitcast_bitcast_fold", 20) != 0)
      break;
    return 15;	 // "bitcast_bitcast_fold"
  case 21:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "right_identity_one_fp", 21) != 0)
      break;
    return 10;	 // "right_identity_one_fp"
  case 22:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_one_int", 21) != 0)
        break;
      return 9;	 // "right_identity_one_int"
    case 't':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "runc_buildvector_fold", 21) != 0)
        break;
      return 13;	 // "trunc_buildvector_fold"
    }
    break;
  case 25:	 // 2 strings to match.
    switch (RuleIdentifier[0]) {
    default: break;
    case 'b':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "uildvector_identity_fold", 24) != 0)
        break;
      return 12;	 // "buildvector_identity_fold"
    case 'r':	 // 1 string to match.
      if (memcmp(RuleIdentifier.data()+1, "ight_identity_neg_one_fp", 24) != 0)
        break;
      return 19;	 // "right_identity_neg_one_fp"
    }
    break;
  case 26:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "right_identity_neg_zero_fp", 26) != 0)
      break;
    return 17;	 // "right_identity_neg_zero_fp"
  case 27:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "trunc_lshr_buildvector_fold", 27) != 0)
      break;
    return 14;	 // "trunc_lshr_buildvector_fold"
  case 30:	 // 1 string to match.
    if (memcmp(RuleIdentifier.data()+0, "right_identity_neg_zero_fp_nsz", 30) != 0)
      break;
    return 18;	 // "right_identity_neg_zero_fp_nsz"
  }
#endif // ifndef NDEBUG

  return std::nullopt;
}
static std::optional<std::pair<uint64_t, uint64_t>> getRuleRangeForIdentifier(StringRef RuleIdentifier) {
  std::pair<StringRef, StringRef> RangePair = RuleIdentifier.split('-');
  if (!RangePair.second.empty()) {
    const auto First = getRuleIdxForIdentifier(RangePair.first);
    const auto Last = getRuleIdxForIdentifier(RangePair.second);
    if (!First || !Last)
      return std::nullopt;
    if (First >= Last)
      report_fatal_error("Beginning of range should be before end of range");
    return {{*First, *Last + 1}};
  }
  if (RangePair.first == "*") {
    return {{0, 23}};
  }
  const auto I = getRuleIdxForIdentifier(RangePair.first);
  if (!I)
    return std::nullopt;
  return {{*I, *I + 1}};
}

bool X86PreLegalizerCombinerImplRuleConfig::setRuleEnabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.reset(I);
  return true;
}

bool X86PreLegalizerCombinerImplRuleConfig::setRuleDisabled(StringRef RuleIdentifier) {
  auto MaybeRange = getRuleRangeForIdentifier(RuleIdentifier);
  if (!MaybeRange)
    return false;
  for (auto I = MaybeRange->first; I < MaybeRange->second; ++I)
    DisabledRules.set(I);
  return true;
}

static std::vector<std::string> X86PreLegalizerCombinerOption;
static cl::list<std::string> X86PreLegalizerCombinerDisableOption(
    "x86prelegalizercombiner-disable-rule",
    cl::desc("Disable one or more combiner rules temporarily in the X86PreLegalizerCombiner pass"),
    cl::CommaSeparated,
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &Str) {
      X86PreLegalizerCombinerOption.push_back(Str);
    }));
static cl::list<std::string> X86PreLegalizerCombinerOnlyEnableOption(
    "x86prelegalizercombiner-only-enable-rule",
    cl::desc("Disable all rules in the X86PreLegalizerCombiner pass then re-enable the specified ones"),
    cl::Hidden,
    cl::cat(GICombinerOptionCategory),
    cl::callback([](const std::string &CommaSeparatedArg) {
      StringRef Str = CommaSeparatedArg;
      X86PreLegalizerCombinerOption.push_back("*");
      do {
        auto X = Str.split(",");
        X86PreLegalizerCombinerOption.push_back(("!" + X.first).str());
        Str = X.second;
      } while (!Str.empty());
    }));


bool X86PreLegalizerCombinerImplRuleConfig::isRuleEnabled(unsigned RuleID) const {
    return  !DisabledRules.test(RuleID);
}
bool X86PreLegalizerCombinerImplRuleConfig::parseCommandLineOption() {
  for (StringRef Identifier : X86PreLegalizerCombinerOption) {
    bool Enabled = Identifier.consume_front("!");
    if (Enabled && !setRuleEnabled(Identifier))
      return false;
    if (!Enabled && !setRuleDisabled(Identifier))
      return false;
  }
  return true;
}

#endif // ifdef GET_GICOMBINER_TYPES

#ifdef GET_GICOMBINER_TYPES
const unsigned MAX_SUBTARGET_PREDICATES = 0;
using PredicateBitset = llvm::Bitset<MAX_SUBTARGET_PREDICATES>;
#endif // ifdef GET_GICOMBINER_TYPES

#ifdef GET_GICOMBINER_CLASS_MEMBERS
PredicateBitset AvailableModuleFeatures;
mutable PredicateBitset AvailableFunctionFeatures;
PredicateBitset getAvailableFeatures() const {
  return AvailableModuleFeatures | AvailableFunctionFeatures;
}
PredicateBitset
computeAvailableModuleFeatures(const X86Subtarget *Subtarget) const;
PredicateBitset
computeAvailableFunctionFeatures(const X86Subtarget *Subtarget,
                                 const MachineFunction *MF) const;
void setupGeneratedPerFunctionState(MachineFunction &MF) override;
#endif // ifdef GET_GICOMBINER_CLASS_MEMBERS
#ifdef GET_GICOMBINER_CLASS_MEMBERS
  mutable MatcherState State;
  typedef ComplexRendererFns(X86PreLegalizerCombinerImpl::*ComplexMatcherMemFn)(MachineOperand &) const;
  typedef void(X86PreLegalizerCombinerImpl::*CustomRendererFn)(MachineInstrBuilder &, const MachineInstr &, int) const;
  const ExecInfoTy<PredicateBitset, ComplexMatcherMemFn, CustomRendererFn> ExecInfo;
  static X86PreLegalizerCombinerImpl::ComplexMatcherMemFn ComplexPredicateFns[];
  static X86PreLegalizerCombinerImpl::CustomRendererFn CustomRenderers[];
  bool testImmPredicate_I64(unsigned PredicateID, int64_t Imm) const override;
  bool testImmPredicate_APInt(unsigned PredicateID, const APInt &Imm) const override;
  bool testImmPredicate_APFloat(unsigned PredicateID, const APFloat &Imm) const override;
  const uint8_t *getMatchTable() const override;
  bool testMIPredicate_MI(unsigned PredicateID, const MachineInstr &MI, const MatcherState &State) const override;
  bool testMOPredicate_MO(unsigned PredicateID, const MachineOperand &MO, const MatcherState &State) const override;
  bool testSimplePredicate(unsigned PredicateID) const override;
  bool runCustomAction(unsigned FnID, const MatcherState &State, NewMIVector &OutMIs) const override;
#endif // ifdef GET_GICOMBINER_CLASS_MEMBERS

#ifdef GET_GICOMBINER_IMPL
// LLT Objects.
enum {
  GILLT_s1,
};
const static size_t NumTypeObjects = 1;
const static LLT TypeObjects[] = {
  LLT::scalar(1),
};

// Bits for subtarget features that participate in instruction matching.
enum SubtargetFeatureBits : uint8_t {
};

PredicateBitset X86PreLegalizerCombinerImpl::
computeAvailableModuleFeatures(const X86Subtarget *Subtarget) const {
  PredicateBitset Features{};
  return Features;
}

void X86PreLegalizerCombinerImpl::setupGeneratedPerFunctionState(MachineFunction &MF) {
  AvailableFunctionFeatures = computeAvailableFunctionFeatures((const X86Subtarget *)&MF.getSubtarget(), &MF);
}
PredicateBitset X86PreLegalizerCombinerImpl::
computeAvailableFunctionFeatures(const X86Subtarget *Subtarget, const MachineFunction *MF) const {
  PredicateBitset Features{};
  return Features;
}

// Feature bitsets.
enum {
  GIFBS_Invalid,
};
constexpr static PredicateBitset FeatureBitsets[] {
  {}, // GIFBS_Invalid
};

// ComplexPattern predicates.
enum {
  GICP_Invalid,
};
// See constructor for table contents

X86PreLegalizerCombinerImpl::ComplexMatcherMemFn
X86PreLegalizerCombinerImpl::ComplexPredicateFns[] = {
  nullptr, // GICP_Invalid
};

enum {
  GICXXPred_MI_Predicate_GICombiner0 = GICXXPred_Invalid + 1,
  GICXXPred_MI_Predicate_GICombiner1,
  GICXXPred_MI_Predicate_GICombiner2,
  GICXXPred_MI_Predicate_GICombiner3,
};
bool X86PreLegalizerCombinerImpl::testMIPredicate_MI(unsigned PredicateID, const MachineInstr & MI, const MatcherState &State) const {
  switch (PredicateID) {
  case GICXXPred_MI_Predicate_GICombiner0: {
    return Helper.matchConstantFPOp(State.MIs[0]->getOperand(2), 1.0);
  }
  case GICXXPred_MI_Predicate_GICombiner1: {
    return Helper.matchConstantFPOp(State.MIs[0]->getOperand(2), -0.0);
  }
  case GICXXPred_MI_Predicate_GICombiner2: {
    return Helper.matchConstantFPOp(State.MIs[0]->getOperand(2), 0.0);
  }
  case GICXXPred_MI_Predicate_GICombiner3: {
    return Helper.matchConstantFPOp(State.MIs[0]->getOperand(2), -1.0);
  }
  }
  llvm_unreachable("Unknown predicate");
  return false;
}
bool X86PreLegalizerCombinerImpl::testMOPredicate_MO(unsigned PredicateID, const MachineOperand & MO, const MatcherState &State) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool X86PreLegalizerCombinerImpl::testImmPredicate_I64(unsigned PredicateID, int64_t Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool X86PreLegalizerCombinerImpl::testImmPredicate_APFloat(unsigned PredicateID, const APFloat & Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
bool X86PreLegalizerCombinerImpl::testImmPredicate_APInt(unsigned PredicateID, const APInt & Imm) const {
  llvm_unreachable("Unknown predicate");
  return false;
}
enum {
  GICXXPred_Simple_IsRule0Enabled = GICXXPred_Invalid + 1,
  GICXXPred_Simple_IsRule1Enabled,
  GICXXPred_Simple_IsRule2Enabled,
  GICXXPred_Simple_IsRule3Enabled,
  GICXXPred_Simple_IsRule4Enabled,
  GICXXPred_Simple_IsRule5Enabled,
  GICXXPred_Simple_IsRule6Enabled,
  GICXXPred_Simple_IsRule7Enabled,
  GICXXPred_Simple_IsRule8Enabled,
  GICXXPred_Simple_IsRule9Enabled,
  GICXXPred_Simple_IsRule10Enabled,
  GICXXPred_Simple_IsRule11Enabled,
  GICXXPred_Simple_IsRule12Enabled,
  GICXXPred_Simple_IsRule13Enabled,
  GICXXPred_Simple_IsRule14Enabled,
  GICXXPred_Simple_IsRule15Enabled,
  GICXXPred_Simple_IsRule16Enabled,
  GICXXPred_Simple_IsRule17Enabled,
  GICXXPred_Simple_IsRule18Enabled,
  GICXXPred_Simple_IsRule19Enabled,
  GICXXPred_Simple_IsRule20Enabled,
  GICXXPred_Simple_IsRule21Enabled,
  GICXXPred_Simple_IsRule22Enabled,
};

bool X86PreLegalizerCombinerImpl::testSimplePredicate(unsigned Predicate) const {
    return RuleConfig.isRuleEnabled(Predicate - GICXXPred_Invalid - 1);
}
// Custom renderers.
enum {
  GICR_Invalid,
};
X86PreLegalizerCombinerImpl::CustomRendererFn
X86PreLegalizerCombinerImpl::CustomRenderers[] = {
  nullptr, // GICR_Invalid
};

bool X86PreLegalizerCombinerImpl::tryCombineAllImpl(MachineInstr &I) const {
  const TargetSubtargetInfo &ST = MF.getSubtarget();
  const PredicateBitset AvailableFeatures = getAvailableFeatures();
  B.setInstrAndDebugLoc(I);
  State.MIs.clear();
  State.MIs.push_back(&I);
  if (executeMatchTable(*this, State, ExecInfo, B, getMatchTable(), *ST.getInstrInfo(), MRI, *MRI.getTargetRegisterInfo(), *ST.getRegBankInfo(), AvailableFeatures, /*CoverageInfo*/ nullptr)) {
    return true;
  }

  return false;
}

enum {
  GICXXCustomAction_GICombiner0 = GICXXCustomAction_Invalid + 1,
  GICXXCustomAction_GICombiner1,
  GICXXCustomAction_GICombiner2,
  GICXXCustomAction_GICombiner3,
  GICXXCustomAction_GICombiner4,
  GICXXCustomAction_GICombiner5,
  GICXXCustomAction_GICombiner6,
  GICXXCustomAction_GICombiner7,
  GICXXCustomAction_GICombiner8,
  GICXXCustomAction_GICombiner9,
  GICXXCustomAction_GICombiner10,
  GICXXCustomAction_GICombiner11,
};
bool X86PreLegalizerCombinerImpl::runCustomAction(unsigned ApplyID, const MatcherState &State, NewMIVector &OutMIs) const {
  Helper.getBuilder().setInstrAndDebugLoc(*State.MIs[0]);
  switch(ApplyID) {
  case GICXXCustomAction_GICombiner0:{
    // Match Patterns
    if(![&](){return Helper.matchSelectSameVal(*State.MIs[0]);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithOperand(*State.MIs[0], 2);
    return true;
  }
  case GICXXCustomAction_GICombiner1:{
    // Match Patterns
    if(![&](){return Helper.matchOperandIsZero(*State.MIs[0], 1);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithOperand(*State.MIs[0], 1);
    return true;
  }
  case GICXXCustomAction_GICombiner2:{
    Register GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchCombineI2PToP2I(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineI2PToP2I(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner3:{
    Register GIMatchData_info;
    // Match Patterns
    if(![&](){GIMatchData_info = State.MIs[1]->getOperand(1).getReg(); return true;}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyCombineP2IToI2P(*State.MIs[0], GIMatchData_info);
    return true;
  }
  case GICXXCustomAction_GICombiner4:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchCombineAnyExtTrunc(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner5:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchBuildVectorIdentityFold(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner6:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchTruncBuildVectorFold(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner7:{
    Register GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchTruncLshrBuildVectorFold(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner8:{
    // Match Patterns
    if(![&](){return MRI.getType(State.MIs[1]->getOperand(1).getReg()) == MRI.getType(State.MIs[0]->getOperand(0).getReg());}()) {
      return false;
    }
    // Apply Patterns
    Helper.replaceSingleDefInstWithReg(*State.MIs[0], State.MIs[1]->getOperand(1).getReg());
    return true;
  }
  case GICXXCustomAction_GICombiner9:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchReassocPtrAdd(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFnNoErase(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner10:{
    std::function<void(MachineIRBuilder &)> GIMatchData_matchinfo;
    // Match Patterns
    if(![&](){return Helper.matchReassocCommBinOp(*State.MIs[0], GIMatchData_matchinfo);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applyBuildFn(*State.MIs[0], GIMatchData_matchinfo);
    return true;
  }
  case GICXXCustomAction_GICombiner11:{
    std::tuple<Register, Register> GIMatchData_info;
    // Match Patterns
    if(![&](){return Helper.matchSimplifyAddToSub(*State.MIs[0], GIMatchData_info);}()) {
      return false;
    }
    // Apply Patterns
    Helper.applySimplifyAddToSub(*State.MIs[0], GIMatchData_info);
    return true;
  }
  }
  llvm_unreachable("Unknown Apply Action");
}
#if __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__
#define GIMT_Encode2(Val) uint8_t(Val), uint8_t((Val) >> 8)
#define GIMT_Encode4(Val) uint8_t(Val), uint8_t((Val) >> 8), uint8_t((Val) >> 16), uint8_t((Val) >> 24)
#define GIMT_Encode8(Val) uint8_t(Val), uint8_t((Val) >> 8), uint8_t((Val) >> 16), uint8_t((Val) >> 24),  uint8_t(uint64_t(Val) >> 32), uint8_t(uint64_t(Val) >> 40), uint8_t(uint64_t(Val) >> 48), uint8_t(uint64_t(Val) >> 56)
#else
#define GIMT_Encode2(Val) uint8_t((Val) >> 8), uint8_t(Val)
#define GIMT_Encode4(Val) uint8_t((Val) >> 24), uint8_t((Val) >> 16), uint8_t((Val) >> 8), uint8_t(Val)
#define GIMT_Encode8(Val) uint8_t(uint64_t(Val) >> 56), uint8_t(uint64_t(Val) >> 48), uint8_t(uint64_t(Val) >> 40), uint8_t(uint64_t(Val) >> 32),  uint8_t((Val) >> 24), uint8_t((Val) >> 16), uint8_t((Val) >> 8), uint8_t(Val)
#endif
const uint8_t *X86PreLegalizerCombinerImpl::getMatchTable() const {
  constexpr static uint8_t MatchTable0[] = {
     /*    0 */ GIM_SwitchOpcode, /*MI*/0, /*[*/GIMT_Encode2(55), GIMT_Encode2(237), /*)*//*default:*//*Label 28*/ GIMT_Encode4(1532),
     /*   10 */ /*TargetOpcode::G_ADD*//*Label 0*/ GIMT_Encode4(738),
     /*   14 */ /*TargetOpcode::G_SUB*//*Label 1*/ GIMT_Encode4(852),
     /*   18 */ /*TargetOpcode::G_MUL*//*Label 2*/ GIMT_Encode4(876),
     /*   22 */ /*TargetOpcode::G_SDIV*//*Label 3*/ GIMT_Encode4(923),
     /*   26 */ /*TargetOpcode::G_UDIV*//*Label 4*/ GIMT_Encode4(935),
     /*   30 */ /*TargetOpcode::G_SREM*//*Label 5*/ GIMT_Encode4(947),
     /*   34 */ /*TargetOpcode::G_UREM*//*Label 6*/ GIMT_Encode4(959), GIMT_Encode4(0), GIMT_Encode4(0),
     /*   46 */ /*TargetOpcode::G_AND*//*Label 7*/ GIMT_Encode4(971),
     /*   50 */ /*TargetOpcode::G_OR*//*Label 8*/ GIMT_Encode4(996),
     /*   54 */ /*TargetOpcode::G_XOR*//*Label 9*/ GIMT_Encode4(1044), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  122 */ /*TargetOpcode::G_BUILD_VECTOR*//*Label 10*/ GIMT_Encode4(1068),
     /*  126 */ /*TargetOpcode::G_BUILD_VECTOR_TRUNC*//*Label 11*/ GIMT_Encode4(1080), GIMT_Encode4(0),
     /*  134 */ /*TargetOpcode::G_PTRTOINT*//*Label 12*/ GIMT_Encode4(1092),
     /*  138 */ /*TargetOpcode::G_INTTOPTR*//*Label 13*/ GIMT_Encode4(1114),
     /*  142 */ /*TargetOpcode::G_BITCAST*//*Label 14*/ GIMT_Encode4(1126), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  346 */ /*TargetOpcode::G_ANYEXT*//*Label 15*/ GIMT_Encode4(1148),
     /*  350 */ /*TargetOpcode::G_TRUNC*//*Label 16*/ GIMT_Encode4(1160), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  394 */ /*TargetOpcode::G_SHL*//*Label 17*/ GIMT_Encode4(1183),
     /*  398 */ /*TargetOpcode::G_LSHR*//*Label 18*/ GIMT_Encode4(1218),
     /*  402 */ /*TargetOpcode::G_ASHR*//*Label 19*/ GIMT_Encode4(1253), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  414 */ /*TargetOpcode::G_ROTR*//*Label 20*/ GIMT_Encode4(1288),
     /*  418 */ /*TargetOpcode::G_ROTL*//*Label 21*/ GIMT_Encode4(1312), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  438 */ /*TargetOpcode::G_SELECT*//*Label 22*/ GIMT_Encode4(1336), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  546 */ /*TargetOpcode::G_FADD*//*Label 23*/ GIMT_Encode4(1348), GIMT_Encode4(0),
     /*  554 */ /*TargetOpcode::G_FMUL*//*Label 24*/ GIMT_Encode4(1401), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  618 */ /*TargetOpcode::G_FNEG*//*Label 25*/ GIMT_Encode4(1445), GIMT_Encode4(0),
     /*  626 */ /*TargetOpcode::G_FPTRUNC*//*Label 26*/ GIMT_Encode4(1475), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0), GIMT_Encode4(0),
     /*  734 */ /*TargetOpcode::G_PTR_ADD*//*Label 27*/ GIMT_Encode4(1497),
     /*  738 */ // Label 0: @738
     /*  738 */ GIM_Try, /*On fail goto*//*Label 29*/ GIMT_Encode4(749), // Rule ID 40 //
     /*  743 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule22Enabled),
     /*  746 */   // Combiner Rule #22: simplify_add_to_sub; wip_match_opcode 'G_ADD'
     /*  746 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner11),
     /*  749 */ // Label 29: @749
     /*  749 */ GIM_Try, /*On fail goto*//*Label 30*/ GIMT_Encode4(783), // Rule ID 28 //
     /*  754 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule11Enabled),
     /*  757 */   // MIs[0] dst
     /*  757 */   // No operand predicates
     /*  757 */   // MIs[0] __add_sub_reg_match_0.tmp
     /*  757 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /*  761 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /*  765 */   // MIs[1] src
     /*  765 */   // No operand predicates
     /*  765 */   // MIs[1] __add_sub_reg_match_0.x
     /*  765 */   // No operand predicates
     /*  765 */   // MIs[0] __add_sub_reg_match_0.x
     /*  765 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/1, /*OtherOpIdx*/2,
     /*  770 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /*  775 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /*  777 */   // Combiner Rule #11: add_sub_reg @ [__add_sub_reg_match_0[1]]
     /*  777 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /*  782 */   GIR_EraseRootFromParent_Done,
     /*  783 */ // Label 30: @783
     /*  783 */ GIM_Try, /*On fail goto*//*Label 31*/ GIMT_Encode4(817), // Rule ID 27 //
     /*  788 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule11Enabled),
     /*  791 */   // MIs[0] dst
     /*  791 */   // No operand predicates
     /*  791 */   // MIs[0] __add_sub_reg_match_0.x
     /*  791 */   // No operand predicates
     /*  791 */   // MIs[0] __add_sub_reg_match_0.tmp
     /*  791 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/2, // MIs[1]
     /*  795 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_SUB),
     /*  799 */   // MIs[1] src
     /*  799 */   // No operand predicates
     /*  799 */   // MIs[1] __add_sub_reg_match_0.x
     /*  799 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/1, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /*  804 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /*  809 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /*  811 */   // Combiner Rule #11: add_sub_reg @ [__add_sub_reg_match_0[0]]
     /*  811 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /*  816 */   GIR_EraseRootFromParent_Done,
     /*  817 */ // Label 31: @817
     /*  817 */ GIM_Try, /*On fail goto*//*Label 32*/ GIMT_Encode4(840), // Rule ID 2 //
     /*  822 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /*  825 */   // MIs[0] dst
     /*  825 */   // No operand predicates
     /*  825 */   // MIs[0] lhs
     /*  825 */   // No operand predicates
     /*  825 */   // MIs[0] Operand 2
     /*  825 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /*  829 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /*  834 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[1]]
     /*  834 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /*  839 */   GIR_EraseRootFromParent_Done,
     /*  840 */ // Label 32: @840
     /*  840 */ GIM_Try, /*On fail goto*//*Label 33*/ GIMT_Encode4(851), // Rule ID 39 //
     /*  845 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule21Enabled),
     /*  848 */   // MIs[0] root
     /*  848 */   // No operand predicates
     /*  848 */   // MIs[0] src1
     /*  848 */   // No operand predicates
     /*  848 */   // MIs[0] src2
     /*  848 */   // No operand predicates
     /*  848 */   // Combiner Rule #21: reassoc_comm_binops
     /*  848 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner10),
     /*  851 */ // Label 33: @851
     /*  851 */ GIM_Reject,
     /*  852 */ // Label 1: @852
     /*  852 */ GIM_Try, /*On fail goto*//*Label 34*/ GIMT_Encode4(875), // Rule ID 1 //
     /*  857 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /*  860 */   // MIs[0] dst
     /*  860 */   // No operand predicates
     /*  860 */   // MIs[0] lhs
     /*  860 */   // No operand predicates
     /*  860 */   // MIs[0] Operand 2
     /*  860 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /*  864 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /*  869 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[0]]
     /*  869 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /*  874 */   GIR_EraseRootFromParent_Done,
     /*  875 */ // Label 34: @875
     /*  875 */ GIM_Reject,
     /*  876 */ // Label 2: @876
     /*  876 */ GIM_Try, /*On fail goto*//*Label 35*/ GIMT_Encode4(899), // Rule ID 20 //
     /*  881 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule4Enabled),
     /*  884 */   // MIs[0] dst
     /*  884 */   // No operand predicates
     /*  884 */   // MIs[0] lhs
     /*  884 */   // No operand predicates
     /*  884 */   // MIs[0] zero
     /*  884 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /*  888 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /*  893 */   // Combiner Rule #4: binop_right_to_zero
     /*  893 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/2,
     /*  898 */   GIR_EraseRootFromParent_Done,
     /*  899 */ // Label 35: @899
     /*  899 */ GIM_Try, /*On fail goto*//*Label 36*/ GIMT_Encode4(922), // Rule ID 25 //
     /*  904 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule9Enabled),
     /*  907 */   // MIs[0] dst
     /*  907 */   // No operand predicates
     /*  907 */   // MIs[0] x
     /*  907 */   // No operand predicates
     /*  907 */   // MIs[0] Operand 2
     /*  907 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 1,
     /*  911 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /*  916 */   // Combiner Rule #9: right_identity_one_int
     /*  916 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /*  921 */   GIR_EraseRootFromParent_Done,
     /*  922 */ // Label 36: @922
     /*  922 */ GIM_Reject,
     /*  923 */ // Label 3: @923
     /*  923 */ GIM_Try, /*On fail goto*//*Label 37*/ GIMT_Encode4(934), // Rule ID 16 //
     /*  928 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule3Enabled),
     /*  931 */   // Combiner Rule #3: binop_left_to_zero; wip_match_opcode 'G_SDIV'
     /*  931 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /*  934 */ // Label 37: @934
     /*  934 */ GIM_Reject,
     /*  935 */ // Label 4: @935
     /*  935 */ GIM_Try, /*On fail goto*//*Label 38*/ GIMT_Encode4(946), // Rule ID 17 //
     /*  940 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule3Enabled),
     /*  943 */   // Combiner Rule #3: binop_left_to_zero; wip_match_opcode 'G_UDIV'
     /*  943 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /*  946 */ // Label 38: @946
     /*  946 */ GIM_Reject,
     /*  947 */ // Label 5: @947
     /*  947 */ GIM_Try, /*On fail goto*//*Label 39*/ GIMT_Encode4(958), // Rule ID 18 //
     /*  952 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule3Enabled),
     /*  955 */   // Combiner Rule #3: binop_left_to_zero; wip_match_opcode 'G_SREM'
     /*  955 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /*  958 */ // Label 39: @958
     /*  958 */ GIM_Reject,
     /*  959 */ // Label 6: @959
     /*  959 */ GIM_Try, /*On fail goto*//*Label 40*/ GIMT_Encode4(970), // Rule ID 19 //
     /*  964 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule3Enabled),
     /*  967 */   // Combiner Rule #3: binop_left_to_zero; wip_match_opcode 'G_UREM'
     /*  967 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /*  970 */ // Label 40: @970
     /*  970 */ GIM_Reject,
     /*  971 */ // Label 7: @971
     /*  971 */ GIM_Try, /*On fail goto*//*Label 41*/ GIMT_Encode4(995), // Rule ID 11 //
     /*  976 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule2Enabled),
     /*  979 */   // MIs[0] dst
     /*  979 */   // No operand predicates
     /*  979 */   // MIs[0] src
     /*  979 */   // No operand predicates
     /*  979 */   // MIs[0] src
     /*  979 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /*  984 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /*  989 */   // Combiner Rule #2: binop_same_val @ [__binop_same_val_match_0[0]]
     /*  989 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /*  994 */   GIR_EraseRootFromParent_Done,
     /*  995 */ // Label 41: @995
     /*  995 */ GIM_Reject,
     /*  996 */ // Label 8: @996
     /*  996 */ GIM_Try, /*On fail goto*//*Label 42*/ GIMT_Encode4(1020), // Rule ID 12 //
     /* 1001 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule2Enabled),
     /* 1004 */   // MIs[0] dst
     /* 1004 */   // No operand predicates
     /* 1004 */   // MIs[0] src
     /* 1004 */   // No operand predicates
     /* 1004 */   // MIs[0] src
     /* 1004 */   GIM_CheckIsSameOperandIgnoreCopies, /*MI*/0, /*OpIdx*/2, /*OtherMI*/0, /*OtherOpIdx*/1,
     /* 1009 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1014 */   // Combiner Rule #2: binop_same_val @ [__binop_same_val_match_0[1]]
     /* 1014 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1019 */   GIR_EraseRootFromParent_Done,
     /* 1020 */ // Label 42: @1020
     /* 1020 */ GIM_Try, /*On fail goto*//*Label 43*/ GIMT_Encode4(1043), // Rule ID 3 //
     /* 1025 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 1028 */   // MIs[0] dst
     /* 1028 */   // No operand predicates
     /* 1028 */   // MIs[0] lhs
     /* 1028 */   // No operand predicates
     /* 1028 */   // MIs[0] Operand 2
     /* 1028 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1032 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1037 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[2]]
     /* 1037 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1042 */   GIR_EraseRootFromParent_Done,
     /* 1043 */ // Label 43: @1043
     /* 1043 */ GIM_Reject,
     /* 1044 */ // Label 9: @1044
     /* 1044 */ GIM_Try, /*On fail goto*//*Label 44*/ GIMT_Encode4(1067), // Rule ID 4 //
     /* 1049 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 1052 */   // MIs[0] dst
     /* 1052 */   // No operand predicates
     /* 1052 */   // MIs[0] lhs
     /* 1052 */   // No operand predicates
     /* 1052 */   // MIs[0] Operand 2
     /* 1052 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1056 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1061 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[3]]
     /* 1061 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1066 */   GIR_EraseRootFromParent_Done,
     /* 1067 */ // Label 44: @1067
     /* 1067 */ GIM_Reject,
     /* 1068 */ // Label 10: @1068
     /* 1068 */ GIM_Try, /*On fail goto*//*Label 45*/ GIMT_Encode4(1079), // Rule ID 30 //
     /* 1073 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule12Enabled),
     /* 1076 */   // Combiner Rule #12: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR'
     /* 1076 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner5),
     /* 1079 */ // Label 45: @1079
     /* 1079 */ GIM_Reject,
     /* 1080 */ // Label 11: @1080
     /* 1080 */ GIM_Try, /*On fail goto*//*Label 46*/ GIMT_Encode4(1091), // Rule ID 29 //
     /* 1085 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule12Enabled),
     /* 1088 */   // Combiner Rule #12: buildvector_identity_fold; wip_match_opcode 'G_BUILD_VECTOR_TRUNC'
     /* 1088 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner5),
     /* 1091 */ // Label 46: @1091
     /* 1091 */ GIM_Reject,
     /* 1092 */ // Label 12: @1092
     /* 1092 */ GIM_Try, /*On fail goto*//*Label 47*/ GIMT_Encode4(1113), // Rule ID 22 //
     /* 1097 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule6Enabled),
     /* 1100 */   // MIs[0] dst
     /* 1100 */   // No operand predicates
     /* 1100 */   // MIs[0] t
     /* 1100 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1104 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_INTTOPTR),
     /* 1108 */   // MIs[1] ptr
     /* 1108 */   // No operand predicates
     /* 1108 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1110 */   // Combiner Rule #6: i2p_to_p2i
     /* 1110 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner3),
     /* 1113 */ // Label 47: @1113
     /* 1113 */ GIM_Reject,
     /* 1114 */ // Label 13: @1114
     /* 1114 */ GIM_Try, /*On fail goto*//*Label 48*/ GIMT_Encode4(1125), // Rule ID 21 //
     /* 1119 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule5Enabled),
     /* 1122 */   // Combiner Rule #5: p2i_to_i2p; wip_match_opcode 'G_INTTOPTR'
     /* 1122 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner2),
     /* 1125 */ // Label 48: @1125
     /* 1125 */ GIM_Reject,
     /* 1126 */ // Label 14: @1126
     /* 1126 */ GIM_Try, /*On fail goto*//*Label 49*/ GIMT_Encode4(1147), // Rule ID 33 //
     /* 1131 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule15Enabled),
     /* 1134 */   // MIs[0] dst
     /* 1134 */   // No operand predicates
     /* 1134 */   // MIs[0] src1
     /* 1134 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1138 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_BITCAST),
     /* 1142 */   // MIs[1] src0
     /* 1142 */   // No operand predicates
     /* 1142 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1144 */   // Combiner Rule #15: bitcast_bitcast_fold
     /* 1144 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner8),
     /* 1147 */ // Label 49: @1147
     /* 1147 */ GIM_Reject,
     /* 1148 */ // Label 15: @1148
     /* 1148 */ GIM_Try, /*On fail goto*//*Label 50*/ GIMT_Encode4(1159), // Rule ID 23 //
     /* 1153 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule7Enabled),
     /* 1156 */   // Combiner Rule #7: anyext_trunc_fold; wip_match_opcode 'G_ANYEXT'
     /* 1156 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner4),
     /* 1159 */ // Label 50: @1159
     /* 1159 */ GIM_Reject,
     /* 1160 */ // Label 16: @1160
     /* 1160 */ GIM_Try, /*On fail goto*//*Label 51*/ GIMT_Encode4(1171), // Rule ID 31 //
     /* 1165 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule13Enabled),
     /* 1168 */   // Combiner Rule #13: trunc_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 1168 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner6),
     /* 1171 */ // Label 51: @1171
     /* 1171 */ GIM_Try, /*On fail goto*//*Label 52*/ GIMT_Encode4(1182), // Rule ID 32 //
     /* 1176 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule14Enabled),
     /* 1179 */   // Combiner Rule #14: trunc_lshr_buildvector_fold; wip_match_opcode 'G_TRUNC'
     /* 1179 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner7),
     /* 1182 */ // Label 52: @1182
     /* 1182 */ GIM_Reject,
     /* 1183 */ // Label 17: @1183
     /* 1183 */ GIM_Try, /*On fail goto*//*Label 53*/ GIMT_Encode4(1194), // Rule ID 13 //
     /* 1188 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule3Enabled),
     /* 1191 */   // Combiner Rule #3: binop_left_to_zero; wip_match_opcode 'G_SHL'
     /* 1191 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 1194 */ // Label 53: @1194
     /* 1194 */ GIM_Try, /*On fail goto*//*Label 54*/ GIMT_Encode4(1217), // Rule ID 5 //
     /* 1199 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 1202 */   // MIs[0] dst
     /* 1202 */   // No operand predicates
     /* 1202 */   // MIs[0] lhs
     /* 1202 */   // No operand predicates
     /* 1202 */   // MIs[0] Operand 2
     /* 1202 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1206 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1211 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[4]]
     /* 1211 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1216 */   GIR_EraseRootFromParent_Done,
     /* 1217 */ // Label 54: @1217
     /* 1217 */ GIM_Reject,
     /* 1218 */ // Label 18: @1218
     /* 1218 */ GIM_Try, /*On fail goto*//*Label 55*/ GIMT_Encode4(1229), // Rule ID 14 //
     /* 1223 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule3Enabled),
     /* 1226 */   // Combiner Rule #3: binop_left_to_zero; wip_match_opcode 'G_LSHR'
     /* 1226 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 1229 */ // Label 55: @1229
     /* 1229 */ GIM_Try, /*On fail goto*//*Label 56*/ GIMT_Encode4(1252), // Rule ID 7 //
     /* 1234 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 1237 */   // MIs[0] dst
     /* 1237 */   // No operand predicates
     /* 1237 */   // MIs[0] lhs
     /* 1237 */   // No operand predicates
     /* 1237 */   // MIs[0] Operand 2
     /* 1237 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1241 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1246 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[6]]
     /* 1246 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1251 */   GIR_EraseRootFromParent_Done,
     /* 1252 */ // Label 56: @1252
     /* 1252 */ GIM_Reject,
     /* 1253 */ // Label 19: @1253
     /* 1253 */ GIM_Try, /*On fail goto*//*Label 57*/ GIMT_Encode4(1264), // Rule ID 15 //
     /* 1258 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule3Enabled),
     /* 1261 */   // Combiner Rule #3: binop_left_to_zero; wip_match_opcode 'G_ASHR'
     /* 1261 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner1),
     /* 1264 */ // Label 57: @1264
     /* 1264 */ GIM_Try, /*On fail goto*//*Label 58*/ GIMT_Encode4(1287), // Rule ID 6 //
     /* 1269 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 1272 */   // MIs[0] dst
     /* 1272 */   // No operand predicates
     /* 1272 */   // MIs[0] lhs
     /* 1272 */   // No operand predicates
     /* 1272 */   // MIs[0] Operand 2
     /* 1272 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1276 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1281 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[5]]
     /* 1281 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1286 */   GIR_EraseRootFromParent_Done,
     /* 1287 */ // Label 58: @1287
     /* 1287 */ GIM_Reject,
     /* 1288 */ // Label 20: @1288
     /* 1288 */ GIM_Try, /*On fail goto*//*Label 59*/ GIMT_Encode4(1311), // Rule ID 10 //
     /* 1293 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 1296 */   // MIs[0] dst
     /* 1296 */   // No operand predicates
     /* 1296 */   // MIs[0] lhs
     /* 1296 */   // No operand predicates
     /* 1296 */   // MIs[0] Operand 2
     /* 1296 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1300 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1305 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[9]]
     /* 1305 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1310 */   GIR_EraseRootFromParent_Done,
     /* 1311 */ // Label 59: @1311
     /* 1311 */ GIM_Reject,
     /* 1312 */ // Label 21: @1312
     /* 1312 */ GIM_Try, /*On fail goto*//*Label 60*/ GIMT_Encode4(1335), // Rule ID 9 //
     /* 1317 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 1320 */   // MIs[0] dst
     /* 1320 */   // No operand predicates
     /* 1320 */   // MIs[0] lhs
     /* 1320 */   // No operand predicates
     /* 1320 */   // MIs[0] Operand 2
     /* 1320 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1324 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1329 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[8]]
     /* 1329 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1334 */   GIR_EraseRootFromParent_Done,
     /* 1335 */ // Label 60: @1335
     /* 1335 */ GIM_Reject,
     /* 1336 */ // Label 22: @1336
     /* 1336 */ GIM_Try, /*On fail goto*//*Label 61*/ GIMT_Encode4(1347), // Rule ID 0 //
     /* 1341 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule0Enabled),
     /* 1344 */   // Combiner Rule #0: select_same_val; wip_match_opcode 'G_SELECT'
     /* 1344 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner0),
     /* 1347 */ // Label 61: @1347
     /* 1347 */ GIM_Reject,
     /* 1348 */ // Label 23: @1348
     /* 1348 */ GIM_Try, /*On fail goto*//*Label 62*/ GIMT_Encode4(1371), // Rule ID 35 //
     /* 1353 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule17Enabled),
     /* 1356 */   // MIs[0] dst
     /* 1356 */   // No operand predicates
     /* 1356 */   // MIs[0] x
     /* 1356 */   // No operand predicates
     /* 1356 */   // MIs[0] y
     /* 1356 */   // No operand predicates
     /* 1356 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner1),
     /* 1360 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1365 */   // Combiner Rule #17: right_identity_neg_zero_fp
     /* 1365 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1370 */   GIR_EraseRootFromParent_Done,
     /* 1371 */ // Label 62: @1371
     /* 1371 */ GIM_Try, /*On fail goto*//*Label 63*/ GIMT_Encode4(1400), // Rule ID 36 //
     /* 1376 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule18Enabled),
     /* 1379 */   GIM_MIFlags, /*MI*/0, GIMT_Encode4(MachineInstr::FmNsz),
     /* 1385 */   // MIs[0] dst
     /* 1385 */   // No operand predicates
     /* 1385 */   // MIs[0] x
     /* 1385 */   // No operand predicates
     /* 1385 */   // MIs[0] y
     /* 1385 */   // No operand predicates
     /* 1385 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner2),
     /* 1389 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1394 */   // Combiner Rule #18: right_identity_neg_zero_fp_nsz
     /* 1394 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1399 */   GIR_EraseRootFromParent_Done,
     /* 1400 */ // Label 63: @1400
     /* 1400 */ GIM_Reject,
     /* 1401 */ // Label 24: @1401
     /* 1401 */ GIM_Try, /*On fail goto*//*Label 64*/ GIMT_Encode4(1424), // Rule ID 26 //
     /* 1406 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule10Enabled),
     /* 1409 */   // MIs[0] dst
     /* 1409 */   // No operand predicates
     /* 1409 */   // MIs[0] x
     /* 1409 */   // No operand predicates
     /* 1409 */   // MIs[0] y
     /* 1409 */   // No operand predicates
     /* 1409 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner0),
     /* 1413 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1418 */   // Combiner Rule #10: right_identity_one_fp
     /* 1418 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1423 */   GIR_EraseRootFromParent_Done,
     /* 1424 */ // Label 64: @1424
     /* 1424 */ GIM_Try, /*On fail goto*//*Label 65*/ GIMT_Encode4(1444), // Rule ID 37 //
     /* 1429 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule19Enabled),
     /* 1432 */   // MIs[0] dst
     /* 1432 */   // No operand predicates
     /* 1432 */   // MIs[0] x
     /* 1432 */   // No operand predicates
     /* 1432 */   // MIs[0] y
     /* 1432 */   // No operand predicates
     /* 1432 */   GIM_CheckCxxInsnPredicate, /*MI*/0, /*FnId*/GIMT_Encode2(GICXXPred_MI_Predicate_GICombiner3),
     /* 1436 */   // Combiner Rule #19: right_identity_neg_one_fp
     /* 1436 */   GIR_BuildRootMI, /*Opcode*/GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 1439 */   GIR_RootToRootCopy, /*OpIdx*/0, // dst
     /* 1441 */   GIR_RootToRootCopy, /*OpIdx*/1, // x
     /* 1443 */   GIR_EraseRootFromParent_Done,
     /* 1444 */ // Label 65: @1444
     /* 1444 */ GIM_Reject,
     /* 1445 */ // Label 25: @1445
     /* 1445 */ GIM_Try, /*On fail goto*//*Label 66*/ GIMT_Encode4(1474), // Rule ID 24 //
     /* 1450 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule8Enabled),
     /* 1453 */   // MIs[0] dst
     /* 1453 */   // No operand predicates
     /* 1453 */   // MIs[0] t
     /* 1453 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1457 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FNEG),
     /* 1461 */   // MIs[1] src
     /* 1461 */   // No operand predicates
     /* 1461 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1466 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1468 */   // Combiner Rule #8: fneg_fneg_fold
     /* 1468 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/1, /*NewOpIdx*/1,
     /* 1473 */   GIR_EraseRootFromParent_Done,
     /* 1474 */ // Label 66: @1474
     /* 1474 */ GIM_Reject,
     /* 1475 */ // Label 26: @1475
     /* 1475 */ GIM_Try, /*On fail goto*//*Label 67*/ GIMT_Encode4(1496), // Rule ID 34 //
     /* 1480 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule16Enabled),
     /* 1483 */   // MIs[0] dst
     /* 1483 */   // No operand predicates
     /* 1483 */   // MIs[0] src1
     /* 1483 */   GIM_RecordInsnIgnoreCopies, /*DefineMI*/1, /*MI*/0, /*OpIdx*/1, // MIs[1]
     /* 1487 */   GIM_CheckOpcode, /*MI*/1, GIMT_Encode2(TargetOpcode::G_FPEXT),
     /* 1491 */   // MIs[1] src0
     /* 1491 */   // No operand predicates
     /* 1491 */   GIM_CheckIsSafeToFold, /*NumInsns*/1,
     /* 1493 */   // Combiner Rule #16: fptrunc_fpext_fold
     /* 1493 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner8),
     /* 1496 */ // Label 67: @1496
     /* 1496 */ GIM_Reject,
     /* 1497 */ // Label 27: @1497
     /* 1497 */ GIM_Try, /*On fail goto*//*Label 68*/ GIMT_Encode4(1508), // Rule ID 38 //
     /* 1502 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule20Enabled),
     /* 1505 */   // Combiner Rule #20: reassoc_ptradd; wip_match_opcode 'G_PTR_ADD'
     /* 1505 */   GIR_DoneWithCustomAction, /*Fn*/GIMT_Encode2(GICXXCustomAction_GICombiner9),
     /* 1508 */ // Label 68: @1508
     /* 1508 */ GIM_Try, /*On fail goto*//*Label 69*/ GIMT_Encode4(1531), // Rule ID 8 //
     /* 1513 */   GIM_CheckSimplePredicate, GIMT_Encode2(GICXXPred_Simple_IsRule1Enabled),
     /* 1516 */   // MIs[0] dst
     /* 1516 */   // No operand predicates
     /* 1516 */   // MIs[0] lhs
     /* 1516 */   // No operand predicates
     /* 1516 */   // MIs[0] Operand 2
     /* 1516 */   GIM_CheckConstantInt8, /*MI*/0, /*Op*/2, 0,
     /* 1520 */   GIM_CheckCanReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1525 */   // Combiner Rule #1: right_identity_zero @ [__right_identity_zero_match_0[7]]
     /* 1525 */   GIR_ReplaceReg, /*OldInsnID*/0, /*OldOpIdx*/0, /*NewInsnId*/0, /*NewOpIdx*/1,
     /* 1530 */   GIR_EraseRootFromParent_Done,
     /* 1531 */ // Label 69: @1531
     /* 1531 */ GIM_Reject,
     /* 1532 */ // Label 28: @1532
     /* 1532 */ GIM_Reject,
     /* 1533 */ }; // Size: 1533 bytes
  return MatchTable0;
}
#undef GIMT_Encode2
#undef GIMT_Encode4
#undef GIMT_Encode8

#endif // ifdef GET_GICOMBINER_IMPL

#ifdef GET_GICOMBINER_CONSTRUCTOR_INITS
AvailableModuleFeatures(computeAvailableModuleFeatures(&STI)),
AvailableFunctionFeatures()
#endif // ifdef GET_GICOMBINER_CONSTRUCTOR_INITS
#ifdef GET_GICOMBINER_CONSTRUCTOR_INITS
, State(0),
ExecInfo(TypeObjects, NumTypeObjects, FeatureBitsets, ComplexPredicateFns, CustomRenderers)
#endif // ifdef GET_GICOMBINER_CONSTRUCTOR_INITS

