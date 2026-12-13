/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* MC Register Information                                                    *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

namespace llvm {

extern const int16_t WebAssemblyRegDiffLists[] = {
  /* 0 */ 0,
};

extern const LaneBitmask WebAssemblyLaneMaskLists[] = {
  /* 0 */ LaneBitmask(0xFFFFFFFFFFFFFFFF), 
};

extern const uint16_t WebAssemblySubRegIdxLists[] = {
  /* 0 */ 
  /* dummy */ 0
};


#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
extern const char WebAssemblyRegStrings[] = {
  /* 0 */ "F32_0\000"
  /* 6 */ "I32_0\000"
  /* 12 */ "F64_0\000"
  /* 18 */ "I64_0\000"
  /* 24 */ "V128_0\000"
  /* 31 */ "FUNCREF_0\000"
  /* 41 */ "EXTERNREF_0\000"
  /* 53 */ "EXNREF_0\000"
  /* 62 */ "FP32\000"
  /* 67 */ "SP32\000"
  /* 72 */ "FP64\000"
  /* 77 */ "SP64\000"
  /* 82 */ "VALUE_STACK\000"
  /* 94 */ "ARGUMENTS\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

extern const MCRegisterDesc WebAssemblyRegDesc[] = { // Descriptors
  { 5, 0, 0, 0, 0, 0, 0, 0 },
  { 94, 0, 0, 0, 0, 0, 0, 0 },
  { 82, 0, 0, 0, 1, 0, 0, 0 },
  { 53, 0, 0, 0, 2, 0, 0, 0 },
  { 41, 0, 0, 0, 3, 0, 0, 0 },
  { 62, 0, 0, 0, 4, 0, 0, 0 },
  { 72, 0, 0, 0, 5, 0, 0, 0 },
  { 31, 0, 0, 0, 6, 0, 0, 0 },
  { 67, 0, 0, 0, 7, 0, 0, 0 },
  { 77, 0, 0, 0, 8, 0, 0, 0 },
  { 0, 0, 0, 0, 9, 0, 0, 0 },
  { 12, 0, 0, 0, 10, 0, 0, 0 },
  { 6, 0, 0, 0, 11, 0, 0, 0 },
  { 18, 0, 0, 0, 12, 0, 0, 0 },
  { 24, 0, 0, 0, 13, 0, 0, 0 },
};

extern const MCPhysReg WebAssemblyRegUnitRoots[][2] = {
  { WebAssembly::ARGUMENTS },
  { WebAssembly::VALUE_STACK },
  { WebAssembly::EXNREF_0 },
  { WebAssembly::EXTERNREF_0 },
  { WebAssembly::FP32 },
  { WebAssembly::FP64 },
  { WebAssembly::FUNCREF_0 },
  { WebAssembly::SP32 },
  { WebAssembly::SP64 },
  { WebAssembly::F32_0 },
  { WebAssembly::F64_0 },
  { WebAssembly::I32_0 },
  { WebAssembly::I64_0 },
  { WebAssembly::V128_0 },
};

namespace {     // Register classes...
  // EXNREF Register Class...
  const MCPhysReg EXNREF[] = {
    WebAssembly::EXNREF_0, 
  };

  // EXNREF Bit set.
  const uint8_t EXNREFBits[] = {
    0x08, 
  };

  // EXTERNREF Register Class...
  const MCPhysReg EXTERNREF[] = {
    WebAssembly::EXTERNREF_0, 
  };

  // EXTERNREF Bit set.
  const uint8_t EXTERNREFBits[] = {
    0x10, 
  };

  // FUNCREF Register Class...
  const MCPhysReg FUNCREF[] = {
    WebAssembly::FUNCREF_0, 
  };

  // FUNCREF Bit set.
  const uint8_t FUNCREFBits[] = {
    0x80, 
  };

  // I32 Register Class...
  const MCPhysReg I32[] = {
    WebAssembly::FP32, WebAssembly::SP32, WebAssembly::I32_0, 
  };

  // I32 Bit set.
  const uint8_t I32Bits[] = {
    0x20, 0x11, 
  };

  // F32 Register Class...
  const MCPhysReg F32[] = {
    WebAssembly::F32_0, 
  };

  // F32 Bit set.
  const uint8_t F32Bits[] = {
    0x00, 0x04, 
  };

  // I64 Register Class...
  const MCPhysReg I64[] = {
    WebAssembly::FP64, WebAssembly::SP64, WebAssembly::I64_0, 
  };

  // I64 Bit set.
  const uint8_t I64Bits[] = {
    0x40, 0x22, 
  };

  // F64 Register Class...
  const MCPhysReg F64[] = {
    WebAssembly::F64_0, 
  };

  // F64 Bit set.
  const uint8_t F64Bits[] = {
    0x00, 0x08, 
  };

  // V128 Register Class...
  const MCPhysReg V128[] = {
    WebAssembly::V128_0, 
  };

  // V128 Bit set.
  const uint8_t V128Bits[] = {
    0x00, 0x40, 
  };

} // end anonymous namespace


#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
extern const char WebAssemblyRegClassStrings[] = {
  /* 0 */ "F32\000"
  /* 4 */ "I32\000"
  /* 8 */ "F64\000"
  /* 12 */ "I64\000"
  /* 16 */ "V128\000"
  /* 21 */ "FUNCREF\000"
  /* 29 */ "EXTERNREF\000"
  /* 39 */ "EXNREF\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

extern const MCRegisterClass WebAssemblyMCRegisterClasses[] = {
  { EXNREF, EXNREFBits, 39, 1, sizeof(EXNREFBits), WebAssembly::EXNREFRegClassID, 0, 1, true, false },
  { EXTERNREF, EXTERNREFBits, 29, 1, sizeof(EXTERNREFBits), WebAssembly::EXTERNREFRegClassID, 0, 1, true, false },
  { FUNCREF, FUNCREFBits, 21, 1, sizeof(FUNCREFBits), WebAssembly::FUNCREFRegClassID, 0, 1, true, false },
  { I32, I32Bits, 4, 3, sizeof(I32Bits), WebAssembly::I32RegClassID, 32, 1, true, false },
  { F32, F32Bits, 0, 1, sizeof(F32Bits), WebAssembly::F32RegClassID, 32, 1, true, false },
  { I64, I64Bits, 12, 3, sizeof(I64Bits), WebAssembly::I64RegClassID, 64, 1, true, false },
  { F64, F64Bits, 8, 1, sizeof(F64Bits), WebAssembly::F64RegClassID, 64, 1, true, false },
  { V128, V128Bits, 16, 1, sizeof(V128Bits), WebAssembly::V128RegClassID, 128, 1, true, false },
};

extern const uint16_t WebAssemblyRegEncodingTable[] = {
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
};
static inline void InitWebAssemblyMCRegisterInfo(MCRegisterInfo *RI, unsigned RA, unsigned DwarfFlavour = 0, unsigned EHFlavour = 0, unsigned PC = 0) {
  RI->InitMCRegisterInfo(WebAssemblyRegDesc, 15, RA, PC, WebAssemblyMCRegisterClasses, 8, WebAssemblyRegUnitRoots, 14, WebAssemblyRegDiffLists, WebAssemblyLaneMaskLists, WebAssemblyRegStrings, WebAssemblyRegClassStrings, WebAssemblySubRegIdxLists, 1,
WebAssemblyRegEncodingTable);

}

} // end namespace llvm

