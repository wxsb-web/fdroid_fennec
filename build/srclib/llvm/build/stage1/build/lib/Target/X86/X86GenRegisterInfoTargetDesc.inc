/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Register and Register Classes Information                           *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

namespace llvm {

extern const MCRegisterClass X86MCRegisterClasses[];

static const MVT::SimpleValueType VTLists[] = {
  /* 0 */ MVT::i8, MVT::Other,
  /* 2 */ MVT::i16, MVT::Other,
  /* 4 */ MVT::i32, MVT::Other,
  /* 6 */ MVT::i64, MVT::Other,
  /* 8 */ MVT::f16, MVT::Other,
  /* 10 */ MVT::f80, MVT::f64, MVT::f32, MVT::Other,
  /* 14 */ MVT::f64, MVT::Other,
  /* 16 */ MVT::f80, MVT::Other,
  /* 18 */ MVT::v4f32, MVT::v2f64, MVT::v8f16, MVT::v8bf16, MVT::v16i8, MVT::v8i16, MVT::v4i32, MVT::v2i64, MVT::f128, MVT::Other,
  /* 28 */ MVT::v1i1, MVT::Other,
  /* 30 */ MVT::v2i1, MVT::Other,
  /* 32 */ MVT::v4i1, MVT::Other,
  /* 34 */ MVT::v8i1, MVT::Other,
  /* 36 */ MVT::v16i1, MVT::Other,
  /* 38 */ MVT::v32i1, MVT::Other,
  /* 40 */ MVT::v64i1, MVT::Other,
  /* 42 */ MVT::v8f32, MVT::v4f64, MVT::v16f16, MVT::v16bf16, MVT::v32i8, MVT::v16i16, MVT::v8i32, MVT::v4i64, MVT::Other,
  /* 51 */ MVT::v16f32, MVT::v8f64, MVT::v32f16, MVT::v32bf16, MVT::v64i8, MVT::v32i16, MVT::v16i32, MVT::v8i64, MVT::Other,
  /* 60 */ MVT::v16f32, MVT::v8f64, MVT::v64i8, MVT::v32i16, MVT::v16i32, MVT::v8i64, MVT::Other,
  /* 67 */ MVT::x86mmx, MVT::Other,
  /* 69 */ MVT::Untyped, MVT::Other,
  /* 71 */ MVT::x86amx, MVT::Other,
};

static const char *SubRegIndexNameTable[] = { "sub_8bit", "sub_8bit_hi", "sub_8bit_hi_phony", "sub_16bit", "sub_16bit_hi", "sub_32bit", "sub_mask_0", "sub_mask_1", "sub_xmm", "sub_ymm", "" };

static const TargetRegisterInfo::SubRegCoveredBits SubRegIdxRangeTable[] = {
  { 65535, 65535 },
  { 0, 8 },	// sub_8bit
  { 8, 8 },	// sub_8bit_hi
  { 8, 8 },	// sub_8bit_hi_phony
  { 0, 16 },	// sub_16bit
  { 16, 16 },	// sub_16bit_hi
  { 0, 32 },	// sub_32bit
  { 0, 65535 },	// sub_mask_0
  { 65535, 65535 },	// sub_mask_1
  { 0, 128 },	// sub_xmm
  { 0, 256 },	// sub_ymm
  { 65535, 65535 },
  { 0, 8 },	// sub_8bit
  { 8, 8 },	// sub_8bit_hi
  { 8, 8 },	// sub_8bit_hi_phony
  { 0, 16 },	// sub_16bit
  { 16, 16 },	// sub_16bit_hi
  { 0, 32 },	// sub_32bit
  { 0, 65535 },	// sub_mask_0
  { 65535, 65535 },	// sub_mask_1
  { 0, 128 },	// sub_xmm
  { 0, 256 },	// sub_ymm
  { 65535, 65535 },
  { 0, 8 },	// sub_8bit
  { 8, 8 },	// sub_8bit_hi
  { 8, 8 },	// sub_8bit_hi_phony
  { 0, 16 },	// sub_16bit
  { 16, 16 },	// sub_16bit_hi
  { 0, 32 },	// sub_32bit
  { 0, 65535 },	// sub_mask_0
  { 65535, 65535 },	// sub_mask_1
  { 0, 128 },	// sub_xmm
  { 0, 256 },	// sub_ymm
};


static const LaneBitmask SubRegIndexLaneMaskTable[] = {
  LaneBitmask::getAll(),
  LaneBitmask(0x0000000000000001), // sub_8bit
  LaneBitmask(0x0000000000000002), // sub_8bit_hi
  LaneBitmask(0x0000000000000004), // sub_8bit_hi_phony
  LaneBitmask(0x0000000000000007), // sub_16bit
  LaneBitmask(0x0000000000000008), // sub_16bit_hi
  LaneBitmask(0x000000000000000F), // sub_32bit
  LaneBitmask(0x0000000000000010), // sub_mask_0
  LaneBitmask(0x0000000000000020), // sub_mask_1
  LaneBitmask(0x0000000000000040), // sub_xmm
  LaneBitmask(0x0000000000000040), // sub_ymm
 };



static const TargetRegisterInfo::RegClassInfo RegClassInfos[] = {
  // Mode = 0 (Default)
  { 8, 8, 8, /*VTLists+*/0 },    // GR8
  { 8, 8, 8, /*VTLists+*/0 },    // GRH8
  { 8, 8, 8, /*VTLists+*/0 },    // GR8_NOREX2
  { 8, 8, 8, /*VTLists+*/0 },    // GR8_NOREX
  { 8, 8, 8, /*VTLists+*/0 },    // GR8_ABCD_H
  { 8, 8, 8, /*VTLists+*/0 },    // GR8_ABCD_L
  { 16, 16, 16, /*VTLists+*/2 },    // GRH16
  { 16, 16, 16, /*VTLists+*/2 },    // GR16
  { 16, 16, 16, /*VTLists+*/2 },    // GR16_NOREX2
  { 16, 16, 16, /*VTLists+*/2 },    // GR16_NOREX
  { 16, 16, 16, /*VTLists+*/28 },    // VK1
  { 16, 16, 16, /*VTLists+*/36 },    // VK16
  { 16, 16, 16, /*VTLists+*/30 },    // VK2
  { 16, 16, 16, /*VTLists+*/32 },    // VK4
  { 16, 16, 16, /*VTLists+*/34 },    // VK8
  { 16, 16, 16, /*VTLists+*/36 },    // VK16WM
  { 16, 16, 16, /*VTLists+*/28 },    // VK1WM
  { 16, 16, 16, /*VTLists+*/30 },    // VK2WM
  { 16, 16, 16, /*VTLists+*/32 },    // VK4WM
  { 16, 16, 16, /*VTLists+*/34 },    // VK8WM
  { 16, 16, 16, /*VTLists+*/2 },    // SEGMENT_REG
  { 16, 16, 16, /*VTLists+*/2 },    // GR16_ABCD
  { 16, 16, 16, /*VTLists+*/2 },    // FPCCR
  { 32, 32, 16, /*VTLists+*/8 },    // FR16X
  { 32, 32, 16, /*VTLists+*/8 },    // FR16
  { 32, 32, 16, /*VTLists+*/69 },    // VK16PAIR
  { 32, 32, 16, /*VTLists+*/69 },    // VK1PAIR
  { 32, 32, 16, /*VTLists+*/69 },    // VK2PAIR
  { 32, 32, 16, /*VTLists+*/69 },    // VK4PAIR
  { 32, 32, 16, /*VTLists+*/69 },    // VK8PAIR
  { 32, 32, 16, /*VTLists+*/69 },    // VK1PAIR_with_sub_mask_0_in_VK1WM
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP_with_sub_8bit
  { 32, 32, 32, /*VTLists+*/12 },    // FR32X
  { 32, 32, 32, /*VTLists+*/4 },    // GR32
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_NOSP
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2
  { 32, 32, 32, /*VTLists+*/4 },    // DEBUG_REG
  { 32, 32, 32, /*VTLists+*/12 },    // FR32
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_NOREX2
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_NOREX2_NOSP
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_NOREX
  { 32, 32, 32, /*VTLists+*/38 },    // VK32
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_NOREX_NOSP
  { 32, 32, 32, /*VTLists+*/12 },    // RFP32
  { 32, 32, 32, /*VTLists+*/38 },    // VK32WM
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_ABCD
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_TC
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_ABCD_and_GR32_TC
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_AD
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_ArgRef
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_BPSP
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_BSI
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_CB
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_DC
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_DIBP
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_SIDI
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP_with_sub_32bit
  { 32, 32, 32, /*VTLists+*/4 },    // CCR
  { 32, 32, 32, /*VTLists+*/4 },    // DFCCR
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_ABCD_and_GR32_BSI
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_AD_and_GR32_ArgRef
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_ArgRef_and_GR32_CB
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_BPSP_and_GR32_DIBP
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_BPSP_and_GR32_TC
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_BSI_and_GR32_SIDI
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_DIBP_and_GR32_SIDI
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_with_sub_32bit
  { 64, 64, 32, /*VTLists+*/14 },    // RFP64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64
  { 64, 64, 64, /*VTLists+*/14 },    // FR64X
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_8bit
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOSP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX2
  { 64, 64, 64, /*VTLists+*/6 },    // CONTROL_REG
  { 64, 64, 64, /*VTLists+*/14 },    // FR64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_16bit_in_GR16_NOREX2
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX2_NOSP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64PLTSafe
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TC_with_sub_8bit
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX2_NOSP_and_GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TCW64_with_sub_8bit
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TC_and_GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_16bit_in_GR16_NOREX
  { 64, 64, 64, /*VTLists+*/40 },    // VK64
  { 64, 64, 64, /*VTLists+*/67 },    // VR64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64PLTSafe_and_GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX2_NOSP_and_GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX_NOSP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX_and_GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TCW64_and_GR64_TC_with_sub_8bit
  { 64, 64, 64, /*VTLists+*/40 },    // VK64WM
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX
  { 64, 64, 64, /*VTLists+*/6 },    // GR64PLTSafe_and_GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX_and_GR64PLTSafe_and_GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX_and_GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_ABCD
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_AD
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_ArgRef
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_and_LOW32_ADDR_ACCESS_RBP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_ArgRef
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_BPSP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_BSI
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_CB
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_DIBP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_SIDI
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_A
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_ArgRef_and_GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_and_LOW32_ADDR_ACCESS
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI
  { 80, 80, 32, /*VTLists+*/10 },    // RST
  { 80, 80, 32, /*VTLists+*/16 },    // RFP80
  { 80, 80, 32, /*VTLists+*/16 },    // RFP80_7
  { 128, 128, 128, /*VTLists+*/18 },    // VR128X
  { 128, 128, 128, /*VTLists+*/18 },    // VR128
  { 256, 256, 256, /*VTLists+*/42 },    // VR256X
  { 256, 256, 256, /*VTLists+*/42 },    // VR256
  { 512, 512, 512, /*VTLists+*/51 },    // VR512
  { 512, 512, 512, /*VTLists+*/60 },    // VR512_0_15
  { 8192, 8192, 8192, /*VTLists+*/71 },    // TILE
  // Mode = 1 (X86_64)
  { 8, 8, 8, /*VTLists+*/0 },    // GR8
  { 8, 8, 8, /*VTLists+*/0 },    // GRH8
  { 8, 8, 8, /*VTLists+*/0 },    // GR8_NOREX2
  { 8, 8, 8, /*VTLists+*/0 },    // GR8_NOREX
  { 8, 8, 8, /*VTLists+*/0 },    // GR8_ABCD_H
  { 8, 8, 8, /*VTLists+*/0 },    // GR8_ABCD_L
  { 16, 16, 16, /*VTLists+*/2 },    // GRH16
  { 16, 16, 16, /*VTLists+*/2 },    // GR16
  { 16, 16, 16, /*VTLists+*/2 },    // GR16_NOREX2
  { 16, 16, 16, /*VTLists+*/2 },    // GR16_NOREX
  { 16, 16, 16, /*VTLists+*/28 },    // VK1
  { 16, 16, 16, /*VTLists+*/36 },    // VK16
  { 16, 16, 16, /*VTLists+*/30 },    // VK2
  { 16, 16, 16, /*VTLists+*/32 },    // VK4
  { 16, 16, 16, /*VTLists+*/34 },    // VK8
  { 16, 16, 16, /*VTLists+*/36 },    // VK16WM
  { 16, 16, 16, /*VTLists+*/28 },    // VK1WM
  { 16, 16, 16, /*VTLists+*/30 },    // VK2WM
  { 16, 16, 16, /*VTLists+*/32 },    // VK4WM
  { 16, 16, 16, /*VTLists+*/34 },    // VK8WM
  { 16, 16, 16, /*VTLists+*/2 },    // SEGMENT_REG
  { 16, 16, 16, /*VTLists+*/2 },    // GR16_ABCD
  { 16, 16, 16, /*VTLists+*/2 },    // FPCCR
  { 32, 32, 16, /*VTLists+*/8 },    // FR16X
  { 32, 32, 16, /*VTLists+*/8 },    // FR16
  { 32, 32, 16, /*VTLists+*/69 },    // VK16PAIR
  { 32, 32, 16, /*VTLists+*/69 },    // VK1PAIR
  { 32, 32, 16, /*VTLists+*/69 },    // VK2PAIR
  { 32, 32, 16, /*VTLists+*/69 },    // VK4PAIR
  { 32, 32, 16, /*VTLists+*/69 },    // VK8PAIR
  { 32, 32, 16, /*VTLists+*/69 },    // VK1PAIR_with_sub_mask_0_in_VK1WM
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP_with_sub_8bit
  { 32, 32, 32, /*VTLists+*/12 },    // FR32X
  { 32, 32, 32, /*VTLists+*/4 },    // GR32
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_NOSP
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2
  { 32, 32, 32, /*VTLists+*/4 },    // DEBUG_REG
  { 32, 32, 32, /*VTLists+*/12 },    // FR32
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_NOREX2
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_NOREX2_NOSP
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_NOREX
  { 32, 32, 32, /*VTLists+*/38 },    // VK32
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_NOREX_NOSP
  { 32, 32, 32, /*VTLists+*/12 },    // RFP32
  { 32, 32, 32, /*VTLists+*/38 },    // VK32WM
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_ABCD
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_TC
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_ABCD_and_GR32_TC
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_AD
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_ArgRef
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_BPSP
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_BSI
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_CB
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_DC
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_DIBP
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_SIDI
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP_with_sub_32bit
  { 32, 32, 32, /*VTLists+*/4 },    // CCR
  { 32, 32, 32, /*VTLists+*/4 },    // DFCCR
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_ABCD_and_GR32_BSI
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_AD_and_GR32_ArgRef
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_ArgRef_and_GR32_CB
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_BPSP_and_GR32_DIBP
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_BPSP_and_GR32_TC
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_BSI_and_GR32_SIDI
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_DIBP_and_GR32_SIDI
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_with_sub_32bit
  { 64, 64, 32, /*VTLists+*/14 },    // RFP64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64
  { 64, 64, 64, /*VTLists+*/14 },    // FR64X
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_8bit
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOSP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX2
  { 64, 64, 64, /*VTLists+*/6 },    // CONTROL_REG
  { 64, 64, 64, /*VTLists+*/14 },    // FR64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_16bit_in_GR16_NOREX2
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX2_NOSP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64PLTSafe
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TC_with_sub_8bit
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX2_NOSP_and_GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TCW64_with_sub_8bit
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TC_and_GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_16bit_in_GR16_NOREX
  { 64, 64, 64, /*VTLists+*/40 },    // VK64
  { 64, 64, 64, /*VTLists+*/67 },    // VR64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64PLTSafe_and_GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX2_NOSP_and_GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX_NOSP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX_and_GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TCW64_and_GR64_TC_with_sub_8bit
  { 64, 64, 64, /*VTLists+*/40 },    // VK64WM
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX
  { 64, 64, 64, /*VTLists+*/6 },    // GR64PLTSafe_and_GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX_and_GR64PLTSafe_and_GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX_and_GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_ABCD
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_AD
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_ArgRef
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_and_LOW32_ADDR_ACCESS_RBP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_ArgRef
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_BPSP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_BSI
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_CB
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_DIBP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_SIDI
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_A
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_ArgRef_and_GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_and_LOW32_ADDR_ACCESS
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI
  { 80, 80, 32, /*VTLists+*/10 },    // RST
  { 80, 80, 32, /*VTLists+*/16 },    // RFP80
  { 80, 80, 32, /*VTLists+*/16 },    // RFP80_7
  { 128, 128, 128, /*VTLists+*/18 },    // VR128X
  { 128, 128, 128, /*VTLists+*/18 },    // VR128
  { 256, 256, 256, /*VTLists+*/42 },    // VR256X
  { 256, 256, 256, /*VTLists+*/42 },    // VR256
  { 512, 512, 512, /*VTLists+*/51 },    // VR512
  { 512, 512, 512, /*VTLists+*/60 },    // VR512_0_15
  { 8192, 8192, 8192, /*VTLists+*/71 },    // TILE
  // Mode = 2 (X86_64_X32)
  { 8, 8, 8, /*VTLists+*/0 },    // GR8
  { 8, 8, 8, /*VTLists+*/0 },    // GRH8
  { 8, 8, 8, /*VTLists+*/0 },    // GR8_NOREX2
  { 8, 8, 8, /*VTLists+*/0 },    // GR8_NOREX
  { 8, 8, 8, /*VTLists+*/0 },    // GR8_ABCD_H
  { 8, 8, 8, /*VTLists+*/0 },    // GR8_ABCD_L
  { 16, 16, 16, /*VTLists+*/2 },    // GRH16
  { 16, 16, 16, /*VTLists+*/2 },    // GR16
  { 16, 16, 16, /*VTLists+*/2 },    // GR16_NOREX2
  { 16, 16, 16, /*VTLists+*/2 },    // GR16_NOREX
  { 16, 16, 16, /*VTLists+*/28 },    // VK1
  { 16, 16, 16, /*VTLists+*/36 },    // VK16
  { 16, 16, 16, /*VTLists+*/30 },    // VK2
  { 16, 16, 16, /*VTLists+*/32 },    // VK4
  { 16, 16, 16, /*VTLists+*/34 },    // VK8
  { 16, 16, 16, /*VTLists+*/36 },    // VK16WM
  { 16, 16, 16, /*VTLists+*/28 },    // VK1WM
  { 16, 16, 16, /*VTLists+*/30 },    // VK2WM
  { 16, 16, 16, /*VTLists+*/32 },    // VK4WM
  { 16, 16, 16, /*VTLists+*/34 },    // VK8WM
  { 16, 16, 16, /*VTLists+*/2 },    // SEGMENT_REG
  { 16, 16, 16, /*VTLists+*/2 },    // GR16_ABCD
  { 16, 16, 16, /*VTLists+*/2 },    // FPCCR
  { 32, 32, 16, /*VTLists+*/8 },    // FR16X
  { 32, 32, 16, /*VTLists+*/8 },    // FR16
  { 32, 32, 16, /*VTLists+*/69 },    // VK16PAIR
  { 32, 32, 16, /*VTLists+*/69 },    // VK1PAIR
  { 32, 32, 16, /*VTLists+*/69 },    // VK2PAIR
  { 32, 32, 16, /*VTLists+*/69 },    // VK4PAIR
  { 32, 32, 16, /*VTLists+*/69 },    // VK8PAIR
  { 32, 32, 16, /*VTLists+*/69 },    // VK1PAIR_with_sub_mask_0_in_VK1WM
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP_with_sub_8bit
  { 32, 32, 32, /*VTLists+*/12 },    // FR32X
  { 32, 32, 32, /*VTLists+*/4 },    // GR32
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_NOSP
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2
  { 32, 32, 32, /*VTLists+*/4 },    // DEBUG_REG
  { 32, 32, 32, /*VTLists+*/12 },    // FR32
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_NOREX2
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_NOREX2_NOSP
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_NOREX
  { 32, 32, 32, /*VTLists+*/38 },    // VK32
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_NOREX_NOSP
  { 32, 32, 32, /*VTLists+*/12 },    // RFP32
  { 32, 32, 32, /*VTLists+*/38 },    // VK32WM
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_ABCD
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_TC
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_ABCD_and_GR32_TC
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_AD
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_ArgRef
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_BPSP
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_BSI
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_CB
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_DC
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_DIBP
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_SIDI
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP_with_sub_32bit
  { 32, 32, 32, /*VTLists+*/4 },    // CCR
  { 32, 32, 32, /*VTLists+*/4 },    // DFCCR
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_ABCD_and_GR32_BSI
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_AD_and_GR32_ArgRef
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_ArgRef_and_GR32_CB
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_BPSP_and_GR32_DIBP
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_BPSP_and_GR32_TC
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_BSI_and_GR32_SIDI
  { 32, 32, 32, /*VTLists+*/4 },    // GR32_DIBP_and_GR32_SIDI
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit
  { 32, 32, 32, /*VTLists+*/4 },    // LOW32_ADDR_ACCESS_with_sub_32bit
  { 64, 64, 32, /*VTLists+*/14 },    // RFP64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64
  { 64, 64, 64, /*VTLists+*/14 },    // FR64X
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_8bit
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOSP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX2
  { 64, 64, 64, /*VTLists+*/6 },    // CONTROL_REG
  { 64, 64, 64, /*VTLists+*/14 },    // FR64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_16bit_in_GR16_NOREX2
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX2_NOSP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64PLTSafe
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TC_with_sub_8bit
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX2_NOSP_and_GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TCW64_with_sub_8bit
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TC_and_GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_16bit_in_GR16_NOREX
  { 64, 64, 64, /*VTLists+*/40 },    // VK64
  { 64, 64, 64, /*VTLists+*/67 },    // VR64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64PLTSafe_and_GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX2_NOSP_and_GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX_NOSP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX_and_GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TCW64_and_GR64_TC_with_sub_8bit
  { 64, 64, 64, /*VTLists+*/40 },    // VK64WM
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX
  { 64, 64, 64, /*VTLists+*/6 },    // GR64PLTSafe_and_GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX_and_GR64PLTSafe_and_GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_NOREX_and_GR64_TCW64
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_ABCD
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_AD
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_ArgRef
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_and_LOW32_ADDR_ACCESS_RBP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_ArgRef
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_BPSP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_BSI
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_CB
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_DIBP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_SIDI
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_A
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_ArgRef_and_GR64_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_and_LOW32_ADDR_ACCESS
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI
  { 64, 64, 64, /*VTLists+*/6 },    // GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI
  { 80, 80, 32, /*VTLists+*/10 },    // RST
  { 80, 80, 32, /*VTLists+*/16 },    // RFP80
  { 80, 80, 32, /*VTLists+*/16 },    // RFP80_7
  { 128, 128, 128, /*VTLists+*/18 },    // VR128X
  { 128, 128, 128, /*VTLists+*/18 },    // VR128
  { 256, 256, 256, /*VTLists+*/42 },    // VR256X
  { 256, 256, 256, /*VTLists+*/42 },    // VR256
  { 512, 512, 512, /*VTLists+*/51 },    // VR512
  { 512, 512, 512, /*VTLists+*/60 },    // VR512_0_15
  { 8192, 8192, 8192, /*VTLists+*/71 },    // TILE
};
static const uint32_t GR8SubClassMask[] = {
  0x0000003d, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
  0x00200380, 0xc7ff2f3a, 0x72e38c3f, 0x1fdfefbd, 0x00000000, // sub_8bit
  0x00200000, 0xc19d0000, 0x00000001, 0x01c92680, 0x00000000, // sub_8bit_hi
};

static const uint32_t GRH8SubClassMask[] = {
  0x00000002, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t GR8_NOREX2SubClassMask[] = {
  0x0000003c, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
  0x00200300, 0xc7ff2f20, 0x72e3803f, 0x1fdfefbd, 0x00000000, // sub_8bit
  0x00200000, 0xc19d0000, 0x00000001, 0x01c92680, 0x00000000, // sub_8bit_hi
};

static const uint32_t GR8_NOREXSubClassMask[] = {
  0x00000038, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
  0x00200000, 0xc19d0000, 0x00000001, 0x01c92680, 0x00000000, // sub_8bit
  0x00200000, 0xc19d0000, 0x00000001, 0x01c92680, 0x00000000, // sub_8bit_hi
};

static const uint32_t GR8_ABCD_HSubClassMask[] = {
  0x00000010, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
  0x00200000, 0xc19d0000, 0x00000001, 0x01c92680, 0x00000000, // sub_8bit_hi
};

static const uint32_t GR8_ABCD_LSubClassMask[] = {
  0x00000020, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
  0x00200000, 0xc19d0000, 0x00000001, 0x01c92680, 0x00000000, // sub_8bit
};

static const uint32_t GRH16SubClassMask[] = {
  0x00000040, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t GR16SubClassMask[] = {
  0x00200380, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
  0x00000000, 0xc7ff2f3a, 0x72e38c3f, 0x1fdfefbd, 0x00000000, // sub_16bit
};

static const uint32_t GR16_NOREX2SubClassMask[] = {
  0x00200300, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
  0x00000000, 0xc7ff2f20, 0x72e3803f, 0x1fdfefbd, 0x00000000, // sub_16bit
};

static const uint32_t GR16_NOREXSubClassMask[] = {
  0x00200200, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
  0x00000000, 0xc7ff2c00, 0x4200003f, 0x1fcfe7a8, 0x00000000, // sub_16bit
};

static const uint32_t VK1SubClassMask[] = {
  0x000ffc00, 0x00009000, 0x04000000, 0x00000002, 0x00000000, 
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_0
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_1
};

static const uint32_t VK16SubClassMask[] = {
  0x000ffc00, 0x00009000, 0x04000000, 0x00000002, 0x00000000, 
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_0
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_1
};

static const uint32_t VK2SubClassMask[] = {
  0x000ffc00, 0x00009000, 0x04000000, 0x00000002, 0x00000000, 
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_0
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_1
};

static const uint32_t VK4SubClassMask[] = {
  0x000ffc00, 0x00009000, 0x04000000, 0x00000002, 0x00000000, 
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_0
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_1
};

static const uint32_t VK8SubClassMask[] = {
  0x000ffc00, 0x00009000, 0x04000000, 0x00000002, 0x00000000, 
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_0
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_1
};

static const uint32_t VK16WMSubClassMask[] = {
  0x000f8000, 0x00008000, 0x00000000, 0x00000002, 0x00000000, 
  0x40000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_0
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_1
};

static const uint32_t VK1WMSubClassMask[] = {
  0x000f8000, 0x00008000, 0x00000000, 0x00000002, 0x00000000, 
  0x40000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_0
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_1
};

static const uint32_t VK2WMSubClassMask[] = {
  0x000f8000, 0x00008000, 0x00000000, 0x00000002, 0x00000000, 
  0x40000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_0
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_1
};

static const uint32_t VK4WMSubClassMask[] = {
  0x000f8000, 0x00008000, 0x00000000, 0x00000002, 0x00000000, 
  0x40000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_0
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_1
};

static const uint32_t VK8WMSubClassMask[] = {
  0x000f8000, 0x00008000, 0x00000000, 0x00000002, 0x00000000, 
  0x40000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_0
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_1
};

static const uint32_t SEGMENT_REGSubClassMask[] = {
  0x00100000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t GR16_ABCDSubClassMask[] = {
  0x00200000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
  0x00000000, 0xc19d0000, 0x00000001, 0x01c92680, 0x00000000, // sub_16bit
};

static const uint32_t FPCCRSubClassMask[] = {
  0x00400000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t FR16XSubClassMask[] = {
  0x01800000, 0x00000084, 0x00004200, 0x00000000, 0x00000003, 
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x0000003c, // sub_xmm
};

static const uint32_t FR16SubClassMask[] = {
  0x01000000, 0x00000080, 0x00004000, 0x00000000, 0x00000002, 
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000028, // sub_xmm
};

static const uint32_t VK16PAIRSubClassMask[] = {
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t VK1PAIRSubClassMask[] = {
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t VK2PAIRSubClassMask[] = {
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t VK4PAIRSubClassMask[] = {
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t VK8PAIRSubClassMask[] = {
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t VK1PAIR_with_sub_mask_0_in_VK1WMSubClassMask[] = {
  0x40000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t LOW32_ADDR_ACCESS_RBPSubClassMask[] = {
  0x80000000, 0xcfff2f3b, 0x0000007f, 0x02201000, 0x00000000, 
  0x00000000, 0x00000000, 0x72e38c20, 0x1fdfefbd, 0x00000000, // sub_32bit
};

static const uint32_t LOW32_ADDR_ACCESSSubClassMask[] = {
  0x00000000, 0xc7ff2b19, 0x0000005f, 0x00200000, 0x00000000, 
  0x00000000, 0x00000000, 0x72e38c20, 0x1fdfefbd, 0x00000000, // sub_32bit
};

static const uint32_t LOW32_ADDR_ACCESS_RBP_with_sub_8bitSubClassMask[] = {
  0x00000000, 0xc7ff2f3a, 0x0000003f, 0x02000000, 0x00000000, 
  0x00000000, 0x00000000, 0x72e38c20, 0x1fdfefbd, 0x00000000, // sub_32bit
};

static const uint32_t FR32XSubClassMask[] = {
  0x00000000, 0x00000084, 0x00004200, 0x00000000, 0x00000003, 
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x0000003c, // sub_xmm
};

static const uint32_t GR32SubClassMask[] = {
  0x00000000, 0xc7ff2b18, 0x0000001f, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x72e38c20, 0x1fdfefbd, 0x00000000, // sub_32bit
};

static const uint32_t GR32_NOSPSubClassMask[] = {
  0x00000000, 0xc7dd2210, 0x0000001b, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x70430820, 0x1bdfaeb4, 0x00000000, // sub_32bit
};

static const uint32_t LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2SubClassMask[] = {
  0x00000000, 0xc7ff2f20, 0x0000003f, 0x02000000, 0x00000000, 
  0x00000000, 0x00000000, 0x72e38020, 0x1fdfefbd, 0x00000000, // sub_32bit
};

static const uint32_t DEBUG_REGSubClassMask[] = {
  0x00000000, 0x00000040, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t FR32SubClassMask[] = {
  0x00000000, 0x00000080, 0x00004000, 0x00000000, 0x00000002, 
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000028, // sub_xmm
};

static const uint32_t GR32_NOREX2SubClassMask[] = {
  0x00000000, 0xc7ff2b00, 0x0000001f, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x72e38020, 0x1fdfefbd, 0x00000000, // sub_32bit
};

static const uint32_t GR32_NOREX2_NOSPSubClassMask[] = {
  0x00000000, 0xc7dd2200, 0x0000001b, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x70430020, 0x1bdfaeb4, 0x00000000, // sub_32bit
};

static const uint32_t LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXSubClassMask[] = {
  0x00000000, 0xc7ff2c00, 0x0000003f, 0x02000000, 0x00000000, 
  0x00000000, 0x00000000, 0x42000020, 0x1fcfe7a8, 0x00000000, // sub_32bit
};

static const uint32_t GR32_NOREXSubClassMask[] = {
  0x00000000, 0xc7ff2800, 0x0000001f, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x42000020, 0x1fcfe7a8, 0x00000000, // sub_32bit
};

static const uint32_t VK32SubClassMask[] = {
  0x00000000, 0x00009000, 0x04000000, 0x00000002, 0x00000000, 
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_0
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_1
};

static const uint32_t GR32_NOREX_NOSPSubClassMask[] = {
  0x00000000, 0xc7dd2000, 0x0000001b, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x40000020, 0x1bcfa6a0, 0x00000000, // sub_32bit
};

static const uint32_t RFP32SubClassMask[] = {
  0x00000000, 0x00004000, 0x00000080, 0x40000000, 0x00000000, 
};

static const uint32_t VK32WMSubClassMask[] = {
  0x00000000, 0x00008000, 0x00000000, 0x00000002, 0x00000000, 
  0x40000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_0
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_1
};

static const uint32_t GR32_ABCDSubClassMask[] = {
  0x00000000, 0xc19d0000, 0x00000001, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000000, 0x01c92680, 0x00000000, // sub_32bit
};

static const uint32_t GR32_TCSubClassMask[] = {
  0x00000000, 0x811e0000, 0x00000005, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000000, 0x05882700, 0x00000000, // sub_32bit
};

static const uint32_t GR32_ABCD_and_GR32_TCSubClassMask[] = {
  0x00000000, 0x811c0000, 0x00000001, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000000, 0x01882600, 0x00000000, // sub_32bit
};

static const uint32_t GR32_ADSubClassMask[] = {
  0x00000000, 0x80080000, 0x00000000, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000000, 0x00880400, 0x00000000, // sub_32bit
};

static const uint32_t GR32_ArgRefSubClassMask[] = {
  0x00000000, 0x81100000, 0x00000001, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000000, 0x01802000, 0x00000000, // sub_32bit
};

static const uint32_t GR32_BPSPSubClassMask[] = {
  0x00000000, 0x00200000, 0x00000006, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000020, 0x06004000, 0x00000000, // sub_32bit
};

static const uint32_t GR32_BSISubClassMask[] = {
  0x00000000, 0x40400000, 0x00000008, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000000, 0x08408000, 0x00000000, // sub_32bit
};

static const uint32_t GR32_CBSubClassMask[] = {
  0x00000000, 0x40800000, 0x00000001, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000000, 0x01410000, 0x00000000, // sub_32bit
};

static const uint32_t GR32_DCSubClassMask[] = {
  0x00000000, 0x81000000, 0x00000001, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000000, 0x01802000, 0x00000000, // sub_32bit
};

static const uint32_t GR32_DIBPSubClassMask[] = {
  0x00000000, 0x02000000, 0x00000012, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000020, 0x12020000, 0x00000000, // sub_32bit
};

static const uint32_t GR32_SIDISubClassMask[] = {
  0x00000000, 0x04000000, 0x00000018, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000000, 0x18040000, 0x00000000, // sub_32bit
};

static const uint32_t LOW32_ADDR_ACCESS_RBP_with_sub_32bitSubClassMask[] = {
  0x00000000, 0x08000000, 0x00000060, 0x02201000, 0x00000000, 
};

static const uint32_t CCRSubClassMask[] = {
  0x00000000, 0x10000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t DFCCRSubClassMask[] = {
  0x00000000, 0x20000000, 0x00000000, 0x00000000, 0x00000000, 
};

static const uint32_t GR32_ABCD_and_GR32_BSISubClassMask[] = {
  0x00000000, 0x40000000, 0x00000000, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000000, 0x00400000, 0x00000000, // sub_32bit
};

static const uint32_t GR32_AD_and_GR32_ArgRefSubClassMask[] = {
  0x00000000, 0x80000000, 0x00000000, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000000, 0x00800000, 0x00000000, // sub_32bit
};

static const uint32_t GR32_ArgRef_and_GR32_CBSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000001, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000000, 0x01000000, 0x00000000, // sub_32bit
};

static const uint32_t GR32_BPSP_and_GR32_DIBPSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000020, 0x02000000, 0x00000000, // sub_32bit
};

static const uint32_t GR32_BPSP_and_GR32_TCSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000004, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000000, 0x04000000, 0x00000000, // sub_32bit
};

static const uint32_t GR32_BSI_and_GR32_SIDISubClassMask[] = {
  0x00000000, 0x00000000, 0x00000008, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000000, 0x08000000, 0x00000000, // sub_32bit
};

static const uint32_t GR32_DIBP_and_GR32_SIDISubClassMask[] = {
  0x00000000, 0x00000000, 0x00000010, 0x00000000, 0x00000000, 
  0x00000000, 0x00000000, 0x00000000, 0x10000000, 0x00000000, // sub_32bit
};

static const uint32_t LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bitSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000020, 0x02000000, 0x00000000, 
};

static const uint32_t LOW32_ADDR_ACCESS_with_sub_32bitSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000040, 0x00200000, 0x00000000, 
};

static const uint32_t RFP64SubClassMask[] = {
  0x00000000, 0x00000000, 0x00000080, 0x40000000, 0x00000000, 
};

static const uint32_t GR64SubClassMask[] = {
  0x00000000, 0x00000000, 0xf3ff9d00, 0x1ffffffd, 0x00000000, 
};

static const uint32_t FR64XSubClassMask[] = {
  0x00000000, 0x00000000, 0x00004200, 0x00000000, 0x00000003, 
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x0000003c, // sub_xmm
};

static const uint32_t GR64_with_sub_8bitSubClassMask[] = {
  0x00000000, 0x00000000, 0x72e38c00, 0x1fdfefbd, 0x00000000, 
};

static const uint32_t GR64_NOSPSubClassMask[] = {
  0x00000000, 0x00000000, 0x70430800, 0x1bdfaeb4, 0x00000000, 
};

static const uint32_t GR64_NOREX2SubClassMask[] = {
  0x00000000, 0x00000000, 0xf3ff9000, 0x1ffffffd, 0x00000000, 
};

static const uint32_t CONTROL_REGSubClassMask[] = {
  0x00000000, 0x00000000, 0x00002000, 0x00000000, 0x00000000, 
};

static const uint32_t FR64SubClassMask[] = {
  0x00000000, 0x00000000, 0x00004000, 0x00000000, 0x00000002, 
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000028, // sub_xmm
};

static const uint32_t GR64_with_sub_16bit_in_GR16_NOREX2SubClassMask[] = {
  0x00000000, 0x00000000, 0x72e38000, 0x1fdfefbd, 0x00000000, 
};

static const uint32_t GR64_NOREX2_NOSPSubClassMask[] = {
  0x00000000, 0x00000000, 0x70430000, 0x1bdfaeb4, 0x00000000, 
};

static const uint32_t GR64PLTSafeSubClassMask[] = {
  0x00000000, 0x00000000, 0x50020000, 0x1bcfa6b0, 0x00000000, 
};

static const uint32_t GR64_TCSubClassMask[] = {
  0x00000000, 0x00000000, 0x91640000, 0x1dbc277d, 0x00000000, 
};

static const uint32_t GR64_NOREXSubClassMask[] = {
  0x00000000, 0x00000000, 0xc2080000, 0x1feff7e8, 0x00000000, 
};

static const uint32_t GR64_TCW64SubClassMask[] = {
  0x00000000, 0x00000000, 0x21900000, 0x05b82f55, 0x00000000, 
};

static const uint32_t GR64_TC_with_sub_8bitSubClassMask[] = {
  0x00000000, 0x00000000, 0x10600000, 0x1d9c273d, 0x00000000, 
};

static const uint32_t GR64_NOREX2_NOSP_and_GR64_TCSubClassMask[] = {
  0x00000000, 0x00000000, 0x10400000, 0x199c2634, 0x00000000, 
};

static const uint32_t GR64_TCW64_with_sub_8bitSubClassMask[] = {
  0x00000000, 0x00000000, 0x20800000, 0x05982f15, 0x00000000, 
};

static const uint32_t GR64_TC_and_GR64_TCW64SubClassMask[] = {
  0x00000000, 0x00000000, 0x01000000, 0x05b82755, 0x00000000, 
};

static const uint32_t GR64_with_sub_16bit_in_GR16_NOREXSubClassMask[] = {
  0x00000000, 0x00000000, 0x42000000, 0x1fcfe7a8, 0x00000000, 
};

static const uint32_t VK64SubClassMask[] = {
  0x00000000, 0x00000000, 0x04000000, 0x00000002, 0x00000000, 
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_0
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_1
};

static const uint32_t VR64SubClassMask[] = {
  0x00000000, 0x00000000, 0x08000000, 0x00000000, 0x00000000, 
};

static const uint32_t GR64PLTSafe_and_GR64_TCSubClassMask[] = {
  0x00000000, 0x00000000, 0x10000000, 0x198c2630, 0x00000000, 
};

static const uint32_t GR64_NOREX2_NOSP_and_GR64_TCW64SubClassMask[] = {
  0x00000000, 0x00000000, 0x20000000, 0x01982e14, 0x00000000, 
};

static const uint32_t GR64_NOREX_NOSPSubClassMask[] = {
  0x00000000, 0x00000000, 0x40000000, 0x1bcfa6a0, 0x00000000, 
};

static const uint32_t GR64_NOREX_and_GR64_TCSubClassMask[] = {
  0x00000000, 0x00000000, 0x80000000, 0x1dac2768, 0x00000000, 
};

static const uint32_t GR64_TCW64_and_GR64_TC_with_sub_8bitSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x05982715, 0x00000000, 
};

static const uint32_t VK64WMSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000002, 0x00000000, 
  0x40000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_0
  0x7e000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, // sub_mask_1
};

static const uint32_t GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64SubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x01982614, 0x00000000, 
};

static const uint32_t GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x1d8c2728, 0x00000000, 
};

static const uint32_t GR64PLTSafe_and_GR64_TCW64SubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x01882610, 0x00000000, 
};

static const uint32_t GR64_NOREX_and_GR64PLTSafe_and_GR64_TCSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x198c2620, 0x00000000, 
};

static const uint32_t GR64_NOREX_and_GR64_TCW64SubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x05a82740, 0x00000000, 
};

static const uint32_t GR64_ABCDSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x01c92680, 0x00000000, 
};

static const uint32_t GR64_with_sub_32bit_in_GR32_TCSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x05882700, 0x00000000, 
};

static const uint32_t GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TCSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x01882600, 0x00000000, 
};

static const uint32_t GR64_ADSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00880400, 0x00000000, 
};

static const uint32_t GR64_ArgRefSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00100800, 0x00000000, 
};

static const uint32_t GR64_and_LOW32_ADDR_ACCESS_RBPSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x02201000, 0x00000000, 
};

static const uint32_t GR64_with_sub_32bit_in_GR32_ArgRefSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x01802000, 0x00000000, 
};

static const uint32_t GR64_with_sub_32bit_in_GR32_BPSPSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x06004000, 0x00000000, 
};

static const uint32_t GR64_with_sub_32bit_in_GR32_BSISubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x08408000, 0x00000000, 
};

static const uint32_t GR64_with_sub_32bit_in_GR32_CBSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x01410000, 0x00000000, 
};

static const uint32_t GR64_with_sub_32bit_in_GR32_DIBPSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x12020000, 0x00000000, 
};

static const uint32_t GR64_with_sub_32bit_in_GR32_SIDISubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x18040000, 0x00000000, 
};

static const uint32_t GR64_ASubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00080000, 0x00000000, 
};

static const uint32_t GR64_ArgRef_and_GR64_TCSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00100000, 0x00000000, 
};

static const uint32_t GR64_and_LOW32_ADDR_ACCESSSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00200000, 0x00000000, 
};

static const uint32_t GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSISubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00400000, 0x00000000, 
};

static const uint32_t GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRefSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00800000, 0x00000000, 
};

static const uint32_t GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CBSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x01000000, 0x00000000, 
};

static const uint32_t GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBPSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x02000000, 0x00000000, 
};

static const uint32_t GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TCSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x04000000, 0x00000000, 
};

static const uint32_t GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDISubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x08000000, 0x00000000, 
};

static const uint32_t GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDISubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x10000000, 0x00000000, 
};

static const uint32_t RSTSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x20000000, 0x00000000, 
};

static const uint32_t RFP80SubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x40000000, 0x00000000, 
};

static const uint32_t RFP80_7SubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x80000000, 0x00000000, 
};

static const uint32_t VR128XSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000003, 
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x0000003c, // sub_xmm
};

static const uint32_t VR128SubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000002, 
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000028, // sub_xmm
};

static const uint32_t VR256XSubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x0000000c, 
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000030, // sub_ymm
};

static const uint32_t VR256SubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000008, 
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000020, // sub_ymm
};

static const uint32_t VR512SubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000030, 
};

static const uint32_t VR512_0_15SubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000020, 
};

static const uint32_t TILESubClassMask[] = {
  0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000040, 
};

static const uint16_t SuperRegIdxSeqs[] = {
  /* 0 */ 1, 0,
  /* 2 */ 1, 2, 0,
  /* 5 */ 4, 0,
  /* 7 */ 6, 0,
  /* 9 */ 7, 8, 0,
  /* 12 */ 9, 0,
  /* 14 */ 10, 0,
};

static unsigned const GR8_NOREX2Superclasses[] = {
  X86::GR8RegClassID,
};

static unsigned const GR8_NOREXSuperclasses[] = {
  X86::GR8RegClassID,
  X86::GR8_NOREX2RegClassID,
};

static unsigned const GR8_ABCD_HSuperclasses[] = {
  X86::GR8RegClassID,
  X86::GR8_NOREX2RegClassID,
  X86::GR8_NOREXRegClassID,
};

static unsigned const GR8_ABCD_LSuperclasses[] = {
  X86::GR8RegClassID,
  X86::GR8_NOREX2RegClassID,
  X86::GR8_NOREXRegClassID,
};

static unsigned const GR16_NOREX2Superclasses[] = {
  X86::GR16RegClassID,
};

static unsigned const GR16_NOREXSuperclasses[] = {
  X86::GR16RegClassID,
  X86::GR16_NOREX2RegClassID,
};

static unsigned const VK1Superclasses[] = {
  X86::VK16RegClassID,
  X86::VK2RegClassID,
  X86::VK4RegClassID,
  X86::VK8RegClassID,
};

static unsigned const VK16Superclasses[] = {
  X86::VK1RegClassID,
  X86::VK2RegClassID,
  X86::VK4RegClassID,
  X86::VK8RegClassID,
};

static unsigned const VK2Superclasses[] = {
  X86::VK1RegClassID,
  X86::VK16RegClassID,
  X86::VK4RegClassID,
  X86::VK8RegClassID,
};

static unsigned const VK4Superclasses[] = {
  X86::VK1RegClassID,
  X86::VK16RegClassID,
  X86::VK2RegClassID,
  X86::VK8RegClassID,
};

static unsigned const VK8Superclasses[] = {
  X86::VK1RegClassID,
  X86::VK16RegClassID,
  X86::VK2RegClassID,
  X86::VK4RegClassID,
};

static unsigned const VK16WMSuperclasses[] = {
  X86::VK1RegClassID,
  X86::VK16RegClassID,
  X86::VK2RegClassID,
  X86::VK4RegClassID,
  X86::VK8RegClassID,
  X86::VK1WMRegClassID,
  X86::VK2WMRegClassID,
  X86::VK4WMRegClassID,
  X86::VK8WMRegClassID,
};

static unsigned const VK1WMSuperclasses[] = {
  X86::VK1RegClassID,
  X86::VK16RegClassID,
  X86::VK2RegClassID,
  X86::VK4RegClassID,
  X86::VK8RegClassID,
  X86::VK16WMRegClassID,
  X86::VK2WMRegClassID,
  X86::VK4WMRegClassID,
  X86::VK8WMRegClassID,
};

static unsigned const VK2WMSuperclasses[] = {
  X86::VK1RegClassID,
  X86::VK16RegClassID,
  X86::VK2RegClassID,
  X86::VK4RegClassID,
  X86::VK8RegClassID,
  X86::VK16WMRegClassID,
  X86::VK1WMRegClassID,
  X86::VK4WMRegClassID,
  X86::VK8WMRegClassID,
};

static unsigned const VK4WMSuperclasses[] = {
  X86::VK1RegClassID,
  X86::VK16RegClassID,
  X86::VK2RegClassID,
  X86::VK4RegClassID,
  X86::VK8RegClassID,
  X86::VK16WMRegClassID,
  X86::VK1WMRegClassID,
  X86::VK2WMRegClassID,
  X86::VK8WMRegClassID,
};

static unsigned const VK8WMSuperclasses[] = {
  X86::VK1RegClassID,
  X86::VK16RegClassID,
  X86::VK2RegClassID,
  X86::VK4RegClassID,
  X86::VK8RegClassID,
  X86::VK16WMRegClassID,
  X86::VK1WMRegClassID,
  X86::VK2WMRegClassID,
  X86::VK4WMRegClassID,
};

static unsigned const GR16_ABCDSuperclasses[] = {
  X86::GR16RegClassID,
  X86::GR16_NOREX2RegClassID,
  X86::GR16_NOREXRegClassID,
};

static unsigned const FR16Superclasses[] = {
  X86::FR16XRegClassID,
};

static unsigned const VK16PAIRSuperclasses[] = {
  X86::VK1PAIRRegClassID,
  X86::VK2PAIRRegClassID,
  X86::VK4PAIRRegClassID,
  X86::VK8PAIRRegClassID,
};

static unsigned const VK1PAIRSuperclasses[] = {
  X86::VK16PAIRRegClassID,
  X86::VK2PAIRRegClassID,
  X86::VK4PAIRRegClassID,
  X86::VK8PAIRRegClassID,
};

static unsigned const VK2PAIRSuperclasses[] = {
  X86::VK16PAIRRegClassID,
  X86::VK1PAIRRegClassID,
  X86::VK4PAIRRegClassID,
  X86::VK8PAIRRegClassID,
};

static unsigned const VK4PAIRSuperclasses[] = {
  X86::VK16PAIRRegClassID,
  X86::VK1PAIRRegClassID,
  X86::VK2PAIRRegClassID,
  X86::VK8PAIRRegClassID,
};

static unsigned const VK8PAIRSuperclasses[] = {
  X86::VK16PAIRRegClassID,
  X86::VK1PAIRRegClassID,
  X86::VK2PAIRRegClassID,
  X86::VK4PAIRRegClassID,
};

static unsigned const VK1PAIR_with_sub_mask_0_in_VK1WMSuperclasses[] = {
  X86::VK16PAIRRegClassID,
  X86::VK1PAIRRegClassID,
  X86::VK2PAIRRegClassID,
  X86::VK4PAIRRegClassID,
  X86::VK8PAIRRegClassID,
};

static unsigned const LOW32_ADDR_ACCESSSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
};

static unsigned const LOW32_ADDR_ACCESS_RBP_with_sub_8bitSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
};

static unsigned const FR32XSuperclasses[] = {
  X86::FR16XRegClassID,
};

static unsigned const GR32Superclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
};

static unsigned const GR32_NOSPSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
};

static unsigned const LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2Superclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
};

static unsigned const FR32Superclasses[] = {
  X86::FR16XRegClassID,
  X86::FR16RegClassID,
  X86::FR32XRegClassID,
};

static unsigned const GR32_NOREX2Superclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
};

static unsigned const GR32_NOREX2_NOSPSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
};

static unsigned const LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
};

static unsigned const GR32_NOREXSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
};

static unsigned const VK32Superclasses[] = {
  X86::VK1RegClassID,
  X86::VK16RegClassID,
  X86::VK2RegClassID,
  X86::VK4RegClassID,
  X86::VK8RegClassID,
};

static unsigned const GR32_NOREX_NOSPSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::GR32_NOREX2_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
};

static unsigned const VK32WMSuperclasses[] = {
  X86::VK1RegClassID,
  X86::VK16RegClassID,
  X86::VK2RegClassID,
  X86::VK4RegClassID,
  X86::VK8RegClassID,
  X86::VK16WMRegClassID,
  X86::VK1WMRegClassID,
  X86::VK2WMRegClassID,
  X86::VK4WMRegClassID,
  X86::VK8WMRegClassID,
  X86::VK32RegClassID,
};

static unsigned const GR32_ABCDSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::GR32_NOREX2_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
  X86::GR32_NOREX_NOSPRegClassID,
};

static unsigned const GR32_TCSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
};

static unsigned const GR32_ABCD_and_GR32_TCSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::GR32_NOREX2_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
  X86::GR32_NOREX_NOSPRegClassID,
  X86::GR32_ABCDRegClassID,
  X86::GR32_TCRegClassID,
};

static unsigned const GR32_ADSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::GR32_NOREX2_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
  X86::GR32_NOREX_NOSPRegClassID,
  X86::GR32_ABCDRegClassID,
  X86::GR32_TCRegClassID,
  X86::GR32_ABCD_and_GR32_TCRegClassID,
};

static unsigned const GR32_ArgRefSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::GR32_NOREX2_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
  X86::GR32_NOREX_NOSPRegClassID,
  X86::GR32_ABCDRegClassID,
  X86::GR32_TCRegClassID,
  X86::GR32_ABCD_and_GR32_TCRegClassID,
};

static unsigned const GR32_BPSPSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
};

static unsigned const GR32_BSISuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::GR32_NOREX2_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
  X86::GR32_NOREX_NOSPRegClassID,
};

static unsigned const GR32_CBSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::GR32_NOREX2_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
  X86::GR32_NOREX_NOSPRegClassID,
  X86::GR32_ABCDRegClassID,
};

static unsigned const GR32_DCSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::GR32_NOREX2_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
  X86::GR32_NOREX_NOSPRegClassID,
  X86::GR32_ABCDRegClassID,
  X86::GR32_TCRegClassID,
  X86::GR32_ABCD_and_GR32_TCRegClassID,
  X86::GR32_ArgRefRegClassID,
};

static unsigned const GR32_DIBPSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::GR32_NOREX2_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
  X86::GR32_NOREX_NOSPRegClassID,
};

static unsigned const GR32_SIDISuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::GR32_NOREX2_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
  X86::GR32_NOREX_NOSPRegClassID,
};

static unsigned const LOW32_ADDR_ACCESS_RBP_with_sub_32bitSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
};

static unsigned const GR32_ABCD_and_GR32_BSISuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::GR32_NOREX2_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
  X86::GR32_NOREX_NOSPRegClassID,
  X86::GR32_ABCDRegClassID,
  X86::GR32_BSIRegClassID,
  X86::GR32_CBRegClassID,
};

static unsigned const GR32_AD_and_GR32_ArgRefSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::GR32_NOREX2_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
  X86::GR32_NOREX_NOSPRegClassID,
  X86::GR32_ABCDRegClassID,
  X86::GR32_TCRegClassID,
  X86::GR32_ABCD_and_GR32_TCRegClassID,
  X86::GR32_ADRegClassID,
  X86::GR32_ArgRefRegClassID,
  X86::GR32_DCRegClassID,
};

static unsigned const GR32_ArgRef_and_GR32_CBSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::GR32_NOREX2_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
  X86::GR32_NOREX_NOSPRegClassID,
  X86::GR32_ABCDRegClassID,
  X86::GR32_TCRegClassID,
  X86::GR32_ABCD_and_GR32_TCRegClassID,
  X86::GR32_ArgRefRegClassID,
  X86::GR32_CBRegClassID,
  X86::GR32_DCRegClassID,
};

static unsigned const GR32_BPSP_and_GR32_DIBPSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::GR32_NOREX2_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
  X86::GR32_NOREX_NOSPRegClassID,
  X86::GR32_BPSPRegClassID,
  X86::GR32_DIBPRegClassID,
};

static unsigned const GR32_BPSP_and_GR32_TCSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
  X86::GR32_TCRegClassID,
  X86::GR32_BPSPRegClassID,
};

static unsigned const GR32_BSI_and_GR32_SIDISuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::GR32_NOREX2_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
  X86::GR32_NOREX_NOSPRegClassID,
  X86::GR32_BSIRegClassID,
  X86::GR32_SIDIRegClassID,
};

static unsigned const GR32_DIBP_and_GR32_SIDISuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::GR32RegClassID,
  X86::GR32_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR32_NOREX2RegClassID,
  X86::GR32_NOREX2_NOSPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR32_NOREXRegClassID,
  X86::GR32_NOREX_NOSPRegClassID,
  X86::GR32_DIBPRegClassID,
  X86::GR32_SIDIRegClassID,
};

static unsigned const LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bitSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_32bitRegClassID,
};

static unsigned const LOW32_ADDR_ACCESS_with_sub_32bitSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_32bitRegClassID,
};

static unsigned const RFP64Superclasses[] = {
  X86::RFP32RegClassID,
};

static unsigned const FR64XSuperclasses[] = {
  X86::FR16XRegClassID,
  X86::FR32XRegClassID,
};

static unsigned const GR64_with_sub_8bitSuperclasses[] = {
  X86::GR64RegClassID,
};

static unsigned const GR64_NOSPSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
};

static unsigned const GR64_NOREX2Superclasses[] = {
  X86::GR64RegClassID,
};

static unsigned const FR64Superclasses[] = {
  X86::FR16XRegClassID,
  X86::FR16RegClassID,
  X86::FR32XRegClassID,
  X86::FR32RegClassID,
  X86::FR64XRegClassID,
};

static unsigned const GR64_with_sub_16bit_in_GR16_NOREX2Superclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOREX2RegClassID,
};

static unsigned const GR64_NOREX2_NOSPSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
};

static unsigned const GR64PLTSafeSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
};

static unsigned const GR64_TCSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_NOREX2RegClassID,
};

static unsigned const GR64_NOREXSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_NOREX2RegClassID,
};

static unsigned const GR64_TCW64Superclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_NOREX2RegClassID,
};

static unsigned const GR64_TC_with_sub_8bitSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_TCRegClassID,
};

static unsigned const GR64_NOREX2_NOSP_and_GR64_TCSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
};

static unsigned const GR64_TCW64_with_sub_8bitSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_TCW64RegClassID,
};

static unsigned const GR64_TC_and_GR64_TCW64Superclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_TCW64RegClassID,
};

static unsigned const GR64_with_sub_16bit_in_GR16_NOREXSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREXRegClassID,
};

static unsigned const VK64Superclasses[] = {
  X86::VK1RegClassID,
  X86::VK16RegClassID,
  X86::VK2RegClassID,
  X86::VK4RegClassID,
  X86::VK8RegClassID,
  X86::VK32RegClassID,
};

static unsigned const GR64PLTSafe_and_GR64_TCSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCRegClassID,
};

static unsigned const GR64_NOREX2_NOSP_and_GR64_TCW64Superclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64_TCW64RegClassID,
  X86::GR64_TCW64_with_sub_8bitRegClassID,
};

static unsigned const GR64_NOREX_NOSPSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
};

static unsigned const GR64_NOREX_and_GR64_TCSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_NOREXRegClassID,
};

static unsigned const GR64_TCW64_and_GR64_TC_with_sub_8bitSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_TCW64RegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_TCW64_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_TCW64RegClassID,
};

static unsigned const VK64WMSuperclasses[] = {
  X86::VK1RegClassID,
  X86::VK16RegClassID,
  X86::VK2RegClassID,
  X86::VK4RegClassID,
  X86::VK8RegClassID,
  X86::VK16WMRegClassID,
  X86::VK1WMRegClassID,
  X86::VK2WMRegClassID,
  X86::VK4WMRegClassID,
  X86::VK8WMRegClassID,
  X86::VK32RegClassID,
  X86::VK32WMRegClassID,
  X86::VK64RegClassID,
};

static unsigned const GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64Superclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_TCW64RegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCRegClassID,
  X86::GR64_TCW64_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_TCW64RegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
  X86::GR64_TCW64_and_GR64_TC_with_sub_8bitRegClassID,
};

static unsigned const GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64_NOREX_and_GR64_TCRegClassID,
};

static unsigned const GR64PLTSafe_and_GR64_TCW64Superclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_TCW64RegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCRegClassID,
  X86::GR64_TCW64_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_TCW64RegClassID,
  X86::GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
  X86::GR64_TCW64_and_GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
};

static unsigned const GR64_NOREX_and_GR64PLTSafe_and_GR64_TCSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCRegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX_NOSPRegClassID,
  X86::GR64_NOREX_and_GR64_TCRegClassID,
  X86::GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
};

static unsigned const GR64_NOREX_and_GR64_TCW64Superclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_TCW64RegClassID,
  X86::GR64_TC_and_GR64_TCW64RegClassID,
  X86::GR64_NOREX_and_GR64_TCRegClassID,
};

static unsigned const GR64_ABCDSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64_NOREX_NOSPRegClassID,
};

static unsigned const GR64_with_sub_32bit_in_GR32_TCSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_TCW64RegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_TCW64_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_TCW64RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64_NOREX_and_GR64_TCRegClassID,
  X86::GR64_TCW64_and_GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64_NOREX_and_GR64_TCW64RegClassID,
};

static unsigned const GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TCSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_TCW64RegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCRegClassID,
  X86::GR64_TCW64_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_TCW64RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
  X86::GR64_NOREX_NOSPRegClassID,
  X86::GR64_NOREX_and_GR64_TCRegClassID,
  X86::GR64_TCW64_and_GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
  X86::GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64PLTSafe_and_GR64_TCW64RegClassID,
  X86::GR64_NOREX_and_GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX_and_GR64_TCW64RegClassID,
  X86::GR64_ABCDRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_TCRegClassID,
};

static unsigned const GR64_ADSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_TCW64RegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCRegClassID,
  X86::GR64_TCW64_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_TCW64RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
  X86::GR64_NOREX_NOSPRegClassID,
  X86::GR64_NOREX_and_GR64_TCRegClassID,
  X86::GR64_TCW64_and_GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
  X86::GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64PLTSafe_and_GR64_TCW64RegClassID,
  X86::GR64_NOREX_and_GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX_and_GR64_TCW64RegClassID,
  X86::GR64_ABCDRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_TCRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TCRegClassID,
};

static unsigned const GR64_ArgRefSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64_TCW64RegClassID,
  X86::GR64_TCW64_with_sub_8bitRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
};

static unsigned const GR64_and_LOW32_ADDR_ACCESS_RBPSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_32bitRegClassID,
  X86::GR64RegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_NOREXRegClassID,
};

static unsigned const GR64_with_sub_32bit_in_GR32_ArgRefSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_TCW64RegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCRegClassID,
  X86::GR64_TCW64_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_TCW64RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
  X86::GR64_NOREX_NOSPRegClassID,
  X86::GR64_NOREX_and_GR64_TCRegClassID,
  X86::GR64_TCW64_and_GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
  X86::GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64PLTSafe_and_GR64_TCW64RegClassID,
  X86::GR64_NOREX_and_GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX_and_GR64_TCW64RegClassID,
  X86::GR64_ABCDRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_TCRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TCRegClassID,
};

static unsigned const GR64_with_sub_32bit_in_GR32_BPSPSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
};

static unsigned const GR64_with_sub_32bit_in_GR32_BSISuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64_NOREX_NOSPRegClassID,
};

static unsigned const GR64_with_sub_32bit_in_GR32_CBSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64_NOREX_NOSPRegClassID,
  X86::GR64_ABCDRegClassID,
};

static unsigned const GR64_with_sub_32bit_in_GR32_DIBPSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64_NOREX_NOSPRegClassID,
};

static unsigned const GR64_with_sub_32bit_in_GR32_SIDISuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCRegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX_NOSPRegClassID,
  X86::GR64_NOREX_and_GR64_TCRegClassID,
  X86::GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64_NOREX_and_GR64PLTSafe_and_GR64_TCRegClassID,
};

static unsigned const GR64_ASuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_TCW64RegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCRegClassID,
  X86::GR64_TCW64_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_TCW64RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
  X86::GR64_NOREX_NOSPRegClassID,
  X86::GR64_NOREX_and_GR64_TCRegClassID,
  X86::GR64_TCW64_and_GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
  X86::GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64PLTSafe_and_GR64_TCW64RegClassID,
  X86::GR64_NOREX_and_GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX_and_GR64_TCW64RegClassID,
  X86::GR64_ABCDRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_TCRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TCRegClassID,
  X86::GR64_ADRegClassID,
};

static unsigned const GR64_ArgRef_and_GR64_TCSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_TCW64RegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCRegClassID,
  X86::GR64_TCW64_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_TCW64RegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
  X86::GR64_TCW64_and_GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
  X86::GR64_ArgRefRegClassID,
};

static unsigned const GR64_and_LOW32_ADDR_ACCESSSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESSRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_32bitRegClassID,
  X86::LOW32_ADDR_ACCESS_with_sub_32bitRegClassID,
  X86::GR64RegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_TCW64RegClassID,
  X86::GR64_TC_and_GR64_TCW64RegClassID,
  X86::GR64_NOREX_and_GR64_TCRegClassID,
  X86::GR64_NOREX_and_GR64_TCW64RegClassID,
  X86::GR64_and_LOW32_ADDR_ACCESS_RBPRegClassID,
};

static unsigned const GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSISuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64_NOREX_NOSPRegClassID,
  X86::GR64_ABCDRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_BSIRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_CBRegClassID,
};

static unsigned const GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRefSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_TCW64RegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCRegClassID,
  X86::GR64_TCW64_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_TCW64RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
  X86::GR64_NOREX_NOSPRegClassID,
  X86::GR64_NOREX_and_GR64_TCRegClassID,
  X86::GR64_TCW64_and_GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
  X86::GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64PLTSafe_and_GR64_TCW64RegClassID,
  X86::GR64_NOREX_and_GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX_and_GR64_TCW64RegClassID,
  X86::GR64_ABCDRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_TCRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TCRegClassID,
  X86::GR64_ADRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_ArgRefRegClassID,
};

static unsigned const GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CBSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_TCW64RegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCRegClassID,
  X86::GR64_TCW64_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_TCW64RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
  X86::GR64_NOREX_NOSPRegClassID,
  X86::GR64_NOREX_and_GR64_TCRegClassID,
  X86::GR64_TCW64_and_GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID,
  X86::GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64PLTSafe_and_GR64_TCW64RegClassID,
  X86::GR64_NOREX_and_GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX_and_GR64_TCW64RegClassID,
  X86::GR64_ABCDRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_TCRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TCRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_ArgRefRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_CBRegClassID,
};

static unsigned const GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBPSuperclasses[] = {
  X86::LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_32bitRegClassID,
  X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bitRegClassID,
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64_NOREX_NOSPRegClassID,
  X86::GR64_and_LOW32_ADDR_ACCESS_RBPRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_BPSPRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_DIBPRegClassID,
};

static unsigned const GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TCSuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_TCW64RegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_TCW64_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_TCW64RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64_NOREX_and_GR64_TCRegClassID,
  X86::GR64_TCW64_and_GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64_NOREX_and_GR64_TCW64RegClassID,
  X86::GR64_with_sub_32bit_in_GR32_TCRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_BPSPRegClassID,
};

static unsigned const GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDISuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCRegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX_NOSPRegClassID,
  X86::GR64_NOREX_and_GR64_TCRegClassID,
  X86::GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64_NOREX_and_GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_BSIRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_SIDIRegClassID,
};

static unsigned const GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDISuperclasses[] = {
  X86::GR64RegClassID,
  X86::GR64_with_sub_8bitRegClassID,
  X86::GR64_NOSPRegClassID,
  X86::GR64_NOREX2RegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClassID,
  X86::GR64_NOREX2_NOSPRegClassID,
  X86::GR64PLTSafeRegClassID,
  X86::GR64_TCRegClassID,
  X86::GR64_NOREXRegClassID,
  X86::GR64_TC_with_sub_8bitRegClassID,
  X86::GR64_NOREX2_NOSP_and_GR64_TCRegClassID,
  X86::GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_NOREX_NOSPRegClassID,
  X86::GR64_NOREX_and_GR64_TCRegClassID,
  X86::GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXRegClassID,
  X86::GR64_NOREX_and_GR64PLTSafe_and_GR64_TCRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_DIBPRegClassID,
  X86::GR64_with_sub_32bit_in_GR32_SIDIRegClassID,
};

static unsigned const RFP80Superclasses[] = {
  X86::RFP32RegClassID,
  X86::RFP64RegClassID,
};

static unsigned const VR128XSuperclasses[] = {
  X86::FR16XRegClassID,
  X86::FR32XRegClassID,
  X86::FR64XRegClassID,
};

static unsigned const VR128Superclasses[] = {
  X86::FR16XRegClassID,
  X86::FR16RegClassID,
  X86::FR32XRegClassID,
  X86::FR32RegClassID,
  X86::FR64XRegClassID,
  X86::FR64RegClassID,
  X86::VR128XRegClassID,
};

static unsigned const VR256Superclasses[] = {
  X86::VR256XRegClassID,
};

static unsigned const VR512_0_15Superclasses[] = {
  X86::VR512RegClassID,
};


static inline unsigned GR8AltOrderSelect(const MachineFunction &MF, bool Rev) {
    return MF.getSubtarget<X86Subtarget>().is64Bit();
  }

static ArrayRef<MCPhysReg> GR8GetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { X86::AL, X86::CL, X86::DL, X86::BL, X86::SIL, X86::DIL, X86::BPL, X86::SPL, X86::R8B, X86::R9B, X86::R10B, X86::R11B, X86::R16B, X86::R17B, X86::R18B, X86::R19B, X86::R22B, X86::R23B, X86::R24B, X86::R25B, X86::R26B, X86::R27B, X86::R30B, X86::R31B, X86::R14B, X86::R15B, X86::R12B, X86::R13B, X86::R20B, X86::R21B, X86::R28B, X86::R29B };
  const MCRegisterClass &MCR = X86MCRegisterClasses[X86::GR8RegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = GR8AltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned GR8_NOREX2AltOrderSelect(const MachineFunction &MF, bool Rev) {
    return MF.getSubtarget<X86Subtarget>().is64Bit();
  }

static ArrayRef<MCPhysReg> GR8_NOREX2GetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { X86::AL, X86::CL, X86::DL, X86::BL, X86::SIL, X86::DIL, X86::BPL, X86::SPL, X86::R8B, X86::R9B, X86::R10B, X86::R11B, X86::R14B, X86::R15B, X86::R12B, X86::R13B };
  const MCRegisterClass &MCR = X86MCRegisterClasses[X86::GR8_NOREX2RegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = GR8_NOREX2AltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned GR8_NOREXAltOrderSelect(const MachineFunction &MF, bool Rev) {
    return MF.getSubtarget<X86Subtarget>().is64Bit();
  }

static ArrayRef<MCPhysReg> GR8_NOREXGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { X86::AL, X86::CL, X86::DL, X86::BL };
  const MCRegisterClass &MCR = X86MCRegisterClasses[X86::GR8_NOREXRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = GR8_NOREXAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned FR32XAltOrderSelect(const MachineFunction &MF, bool Rev) {
    return Rev;
  }

static ArrayRef<MCPhysReg> FR32XGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { X86::XMM16, X86::XMM17, X86::XMM18, X86::XMM19, X86::XMM20, X86::XMM21, X86::XMM22, X86::XMM23, X86::XMM24, X86::XMM25, X86::XMM26, X86::XMM27, X86::XMM28, X86::XMM29, X86::XMM30, X86::XMM31, X86::XMM0, X86::XMM1, X86::XMM2, X86::XMM3, X86::XMM4, X86::XMM5, X86::XMM6, X86::XMM7, X86::XMM8, X86::XMM9, X86::XMM10, X86::XMM11, X86::XMM12, X86::XMM13, X86::XMM14, X86::XMM15 };
  const MCRegisterClass &MCR = X86MCRegisterClasses[X86::FR32XRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = FR32XAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned FR64XAltOrderSelect(const MachineFunction &MF, bool Rev) {
    return Rev;
  }

static ArrayRef<MCPhysReg> FR64XGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { X86::XMM16, X86::XMM17, X86::XMM18, X86::XMM19, X86::XMM20, X86::XMM21, X86::XMM22, X86::XMM23, X86::XMM24, X86::XMM25, X86::XMM26, X86::XMM27, X86::XMM28, X86::XMM29, X86::XMM30, X86::XMM31, X86::XMM0, X86::XMM1, X86::XMM2, X86::XMM3, X86::XMM4, X86::XMM5, X86::XMM6, X86::XMM7, X86::XMM8, X86::XMM9, X86::XMM10, X86::XMM11, X86::XMM12, X86::XMM13, X86::XMM14, X86::XMM15 };
  const MCRegisterClass &MCR = X86MCRegisterClasses[X86::FR64XRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = FR64XAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned VR128XAltOrderSelect(const MachineFunction &MF, bool Rev) {
    return Rev;
  }

static ArrayRef<MCPhysReg> VR128XGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { X86::XMM16, X86::XMM17, X86::XMM18, X86::XMM19, X86::XMM20, X86::XMM21, X86::XMM22, X86::XMM23, X86::XMM24, X86::XMM25, X86::XMM26, X86::XMM27, X86::XMM28, X86::XMM29, X86::XMM30, X86::XMM31, X86::XMM0, X86::XMM1, X86::XMM2, X86::XMM3, X86::XMM4, X86::XMM5, X86::XMM6, X86::XMM7, X86::XMM8, X86::XMM9, X86::XMM10, X86::XMM11, X86::XMM12, X86::XMM13, X86::XMM14, X86::XMM15 };
  const MCRegisterClass &MCR = X86MCRegisterClasses[X86::VR128XRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = VR128XAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

static inline unsigned VR256XAltOrderSelect(const MachineFunction &MF, bool Rev) {
    return Rev;
  }

static ArrayRef<MCPhysReg> VR256XGetRawAllocationOrder(const MachineFunction &MF, bool Rev) {
  static const MCPhysReg AltOrder1[] = { X86::YMM16, X86::YMM17, X86::YMM18, X86::YMM19, X86::YMM20, X86::YMM21, X86::YMM22, X86::YMM23, X86::YMM24, X86::YMM25, X86::YMM26, X86::YMM27, X86::YMM28, X86::YMM29, X86::YMM30, X86::YMM31, X86::YMM0, X86::YMM1, X86::YMM2, X86::YMM3, X86::YMM4, X86::YMM5, X86::YMM6, X86::YMM7, X86::YMM8, X86::YMM9, X86::YMM10, X86::YMM11, X86::YMM12, X86::YMM13, X86::YMM14, X86::YMM15 };
  const MCRegisterClass &MCR = X86MCRegisterClasses[X86::VR256XRegClassID];
  const ArrayRef<MCPhysReg> Order[] = {
    ArrayRef(MCR.begin(), MCR.getNumRegs()),
    ArrayRef(AltOrder1)
  };
  const unsigned Select = VR256XAltOrderSelect(MF, Rev);
  assert(Select < 2);
  return Order[Select];
}

namespace X86 {   // Register class instances
  extern const TargetRegisterClass GR8RegClass = {
    &X86MCRegisterClasses[GR8RegClassID],
    GR8SubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    GR8GetRawAllocationOrder
  };

  extern const TargetRegisterClass GRH8RegClass = {
    &X86MCRegisterClasses[GRH8RegClassID],
    GRH8SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass GR8_NOREX2RegClass = {
    &X86MCRegisterClasses[GR8_NOREX2RegClassID],
    GR8_NOREX2SubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR8_NOREX2Superclasses,  1,
    GR8_NOREX2GetRawAllocationOrder
  };

  extern const TargetRegisterClass GR8_NOREXRegClass = {
    &X86MCRegisterClasses[GR8_NOREXRegClassID],
    GR8_NOREXSubClassMask,
    SuperRegIdxSeqs + 2,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR8_NOREXSuperclasses,  2,
    GR8_NOREXGetRawAllocationOrder
  };

  extern const TargetRegisterClass GR8_ABCD_HRegClass = {
    &X86MCRegisterClasses[GR8_ABCD_HRegClassID],
    GR8_ABCD_HSubClassMask,
    SuperRegIdxSeqs + 3,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR8_ABCD_HSuperclasses,  3,
    nullptr
  };

  extern const TargetRegisterClass GR8_ABCD_LRegClass = {
    &X86MCRegisterClasses[GR8_ABCD_LRegClassID],
    GR8_ABCD_LSubClassMask,
    SuperRegIdxSeqs + 0,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR8_ABCD_LSuperclasses,  3,
    nullptr
  };

  extern const TargetRegisterClass GRH16RegClass = {
    &X86MCRegisterClasses[GRH16RegClassID],
    GRH16SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass GR16RegClass = {
    &X86MCRegisterClasses[GR16RegClassID],
    GR16SubClassMask,
    SuperRegIdxSeqs + 5,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass GR16_NOREX2RegClass = {
    &X86MCRegisterClasses[GR16_NOREX2RegClassID],
    GR16_NOREX2SubClassMask,
    SuperRegIdxSeqs + 5,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR16_NOREX2Superclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass GR16_NOREXRegClass = {
    &X86MCRegisterClasses[GR16_NOREXRegClassID],
    GR16_NOREXSubClassMask,
    SuperRegIdxSeqs + 5,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR16_NOREXSuperclasses,  2,
    nullptr
  };

  extern const TargetRegisterClass VK1RegClass = {
    &X86MCRegisterClasses[VK1RegClassID],
    VK1SubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VK1Superclasses,  4,
    nullptr
  };

  extern const TargetRegisterClass VK16RegClass = {
    &X86MCRegisterClasses[VK16RegClassID],
    VK16SubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VK16Superclasses,  4,
    nullptr
  };

  extern const TargetRegisterClass VK2RegClass = {
    &X86MCRegisterClasses[VK2RegClassID],
    VK2SubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VK2Superclasses,  4,
    nullptr
  };

  extern const TargetRegisterClass VK4RegClass = {
    &X86MCRegisterClasses[VK4RegClassID],
    VK4SubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VK4Superclasses,  4,
    nullptr
  };

  extern const TargetRegisterClass VK8RegClass = {
    &X86MCRegisterClasses[VK8RegClassID],
    VK8SubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VK8Superclasses,  4,
    nullptr
  };

  extern const TargetRegisterClass VK16WMRegClass = {
    &X86MCRegisterClasses[VK16WMRegClassID],
    VK16WMSubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VK16WMSuperclasses,  9,
    nullptr
  };

  extern const TargetRegisterClass VK1WMRegClass = {
    &X86MCRegisterClasses[VK1WMRegClassID],
    VK1WMSubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VK1WMSuperclasses,  9,
    nullptr
  };

  extern const TargetRegisterClass VK2WMRegClass = {
    &X86MCRegisterClasses[VK2WMRegClassID],
    VK2WMSubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VK2WMSuperclasses,  9,
    nullptr
  };

  extern const TargetRegisterClass VK4WMRegClass = {
    &X86MCRegisterClasses[VK4WMRegClassID],
    VK4WMSubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VK4WMSuperclasses,  9,
    nullptr
  };

  extern const TargetRegisterClass VK8WMRegClass = {
    &X86MCRegisterClasses[VK8WMRegClassID],
    VK8WMSubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VK8WMSuperclasses,  9,
    nullptr
  };

  extern const TargetRegisterClass SEGMENT_REGRegClass = {
    &X86MCRegisterClasses[SEGMENT_REGRegClassID],
    SEGMENT_REGSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass GR16_ABCDRegClass = {
    &X86MCRegisterClasses[GR16_ABCDRegClassID],
    GR16_ABCDSubClassMask,
    SuperRegIdxSeqs + 5,
    LaneBitmask(0x0000000000000003),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR16_ABCDSuperclasses,  3,
    nullptr
  };

  extern const TargetRegisterClass FPCCRRegClass = {
    &X86MCRegisterClasses[FPCCRRegClassID],
    FPCCRSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass FR16XRegClass = {
    &X86MCRegisterClasses[FR16XRegClassID],
    FR16XSubClassMask,
    SuperRegIdxSeqs + 12,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass FR16RegClass = {
    &X86MCRegisterClasses[FR16RegClassID],
    FR16SubClassMask,
    SuperRegIdxSeqs + 12,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    FR16Superclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass VK16PAIRRegClass = {
    &X86MCRegisterClasses[VK16PAIRRegClassID],
    VK16PAIRSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000030),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    VK16PAIRSuperclasses,  4,
    nullptr
  };

  extern const TargetRegisterClass VK1PAIRRegClass = {
    &X86MCRegisterClasses[VK1PAIRRegClassID],
    VK1PAIRSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000030),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    VK1PAIRSuperclasses,  4,
    nullptr
  };

  extern const TargetRegisterClass VK2PAIRRegClass = {
    &X86MCRegisterClasses[VK2PAIRRegClassID],
    VK2PAIRSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000030),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    VK2PAIRSuperclasses,  4,
    nullptr
  };

  extern const TargetRegisterClass VK4PAIRRegClass = {
    &X86MCRegisterClasses[VK4PAIRRegClassID],
    VK4PAIRSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000030),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    VK4PAIRSuperclasses,  4,
    nullptr
  };

  extern const TargetRegisterClass VK8PAIRRegClass = {
    &X86MCRegisterClasses[VK8PAIRRegClassID],
    VK8PAIRSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000030),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    VK8PAIRSuperclasses,  4,
    nullptr
  };

  extern const TargetRegisterClass VK1PAIR_with_sub_mask_0_in_VK1WMRegClass = {
    &X86MCRegisterClasses[VK1PAIR_with_sub_mask_0_in_VK1WMRegClassID],
    VK1PAIR_with_sub_mask_0_in_VK1WMSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000030),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    VK1PAIR_with_sub_mask_0_in_VK1WMSuperclasses,  5,
    nullptr
  };

  extern const TargetRegisterClass LOW32_ADDR_ACCESS_RBPRegClass = {
    &X86MCRegisterClasses[LOW32_ADDR_ACCESS_RBPRegClassID],
    LOW32_ADDR_ACCESS_RBPSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass LOW32_ADDR_ACCESSRegClass = {
    &X86MCRegisterClasses[LOW32_ADDR_ACCESSRegClassID],
    LOW32_ADDR_ACCESSSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    LOW32_ADDR_ACCESSSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClass = {
    &X86MCRegisterClasses[LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClassID],
    LOW32_ADDR_ACCESS_RBP_with_sub_8bitSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    LOW32_ADDR_ACCESS_RBP_with_sub_8bitSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass FR32XRegClass = {
    &X86MCRegisterClasses[FR32XRegClassID],
    FR32XSubClassMask,
    SuperRegIdxSeqs + 12,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    FR32XSuperclasses,  1,
    FR32XGetRawAllocationOrder
  };

  extern const TargetRegisterClass GR32RegClass = {
    &X86MCRegisterClasses[GR32RegClassID],
    GR32SubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32Superclasses,  3,
    nullptr
  };

  extern const TargetRegisterClass GR32_NOSPRegClass = {
    &X86MCRegisterClasses[GR32_NOSPRegClassID],
    GR32_NOSPSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_NOSPSuperclasses,  4,
    nullptr
  };

  extern const TargetRegisterClass LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClass = {
    &X86MCRegisterClasses[LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClassID],
    LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2SubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2Superclasses,  2,
    nullptr
  };

  extern const TargetRegisterClass DEBUG_REGRegClass = {
    &X86MCRegisterClasses[DEBUG_REGRegClassID],
    DEBUG_REGSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass FR32RegClass = {
    &X86MCRegisterClasses[FR32RegClassID],
    FR32SubClassMask,
    SuperRegIdxSeqs + 12,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    FR32Superclasses,  3,
    nullptr
  };

  extern const TargetRegisterClass GR32_NOREX2RegClass = {
    &X86MCRegisterClasses[GR32_NOREX2RegClassID],
    GR32_NOREX2SubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_NOREX2Superclasses,  5,
    nullptr
  };

  extern const TargetRegisterClass GR32_NOREX2_NOSPRegClass = {
    &X86MCRegisterClasses[GR32_NOREX2_NOSPRegClassID],
    GR32_NOREX2_NOSPSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_NOREX2_NOSPSuperclasses,  7,
    nullptr
  };

  extern const TargetRegisterClass LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClass = {
    &X86MCRegisterClasses[LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClassID],
    LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXSuperclasses,  3,
    nullptr
  };

  extern const TargetRegisterClass GR32_NOREXRegClass = {
    &X86MCRegisterClasses[GR32_NOREXRegClassID],
    GR32_NOREXSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_NOREXSuperclasses,  7,
    nullptr
  };

  extern const TargetRegisterClass VK32RegClass = {
    &X86MCRegisterClasses[VK32RegClassID],
    VK32SubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VK32Superclasses,  5,
    nullptr
  };

  extern const TargetRegisterClass GR32_NOREX_NOSPRegClass = {
    &X86MCRegisterClasses[GR32_NOREX_NOSPRegClassID],
    GR32_NOREX_NOSPSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_NOREX_NOSPSuperclasses,  10,
    nullptr
  };

  extern const TargetRegisterClass RFP32RegClass = {
    &X86MCRegisterClasses[RFP32RegClassID],
    RFP32SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass VK32WMRegClass = {
    &X86MCRegisterClasses[VK32WMRegClassID],
    VK32WMSubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VK32WMSuperclasses,  11,
    nullptr
  };

  extern const TargetRegisterClass GR32_ABCDRegClass = {
    &X86MCRegisterClasses[GR32_ABCDRegClassID],
    GR32_ABCDSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_ABCDSuperclasses,  11,
    nullptr
  };

  extern const TargetRegisterClass GR32_TCRegClass = {
    &X86MCRegisterClasses[GR32_TCRegClassID],
    GR32_TCSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_TCSuperclasses,  8,
    nullptr
  };

  extern const TargetRegisterClass GR32_ABCD_and_GR32_TCRegClass = {
    &X86MCRegisterClasses[GR32_ABCD_and_GR32_TCRegClassID],
    GR32_ABCD_and_GR32_TCSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_ABCD_and_GR32_TCSuperclasses,  13,
    nullptr
  };

  extern const TargetRegisterClass GR32_ADRegClass = {
    &X86MCRegisterClasses[GR32_ADRegClassID],
    GR32_ADSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_ADSuperclasses,  14,
    nullptr
  };

  extern const TargetRegisterClass GR32_ArgRefRegClass = {
    &X86MCRegisterClasses[GR32_ArgRefRegClassID],
    GR32_ArgRefSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_ArgRefSuperclasses,  14,
    nullptr
  };

  extern const TargetRegisterClass GR32_BPSPRegClass = {
    &X86MCRegisterClasses[GR32_BPSPRegClassID],
    GR32_BPSPSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_BPSPSuperclasses,  8,
    nullptr
  };

  extern const TargetRegisterClass GR32_BSIRegClass = {
    &X86MCRegisterClasses[GR32_BSIRegClassID],
    GR32_BSISubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_BSISuperclasses,  11,
    nullptr
  };

  extern const TargetRegisterClass GR32_CBRegClass = {
    &X86MCRegisterClasses[GR32_CBRegClassID],
    GR32_CBSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_CBSuperclasses,  12,
    nullptr
  };

  extern const TargetRegisterClass GR32_DCRegClass = {
    &X86MCRegisterClasses[GR32_DCRegClassID],
    GR32_DCSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_DCSuperclasses,  15,
    nullptr
  };

  extern const TargetRegisterClass GR32_DIBPRegClass = {
    &X86MCRegisterClasses[GR32_DIBPRegClassID],
    GR32_DIBPSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_DIBPSuperclasses,  11,
    nullptr
  };

  extern const TargetRegisterClass GR32_SIDIRegClass = {
    &X86MCRegisterClasses[GR32_SIDIRegClassID],
    GR32_SIDISubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_SIDISuperclasses,  11,
    nullptr
  };

  extern const TargetRegisterClass LOW32_ADDR_ACCESS_RBP_with_sub_32bitRegClass = {
    &X86MCRegisterClasses[LOW32_ADDR_ACCESS_RBP_with_sub_32bitRegClassID],
    LOW32_ADDR_ACCESS_RBP_with_sub_32bitSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    LOW32_ADDR_ACCESS_RBP_with_sub_32bitSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass CCRRegClass = {
    &X86MCRegisterClasses[CCRRegClassID],
    CCRSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass DFCCRRegClass = {
    &X86MCRegisterClasses[DFCCRRegClassID],
    DFCCRSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass GR32_ABCD_and_GR32_BSIRegClass = {
    &X86MCRegisterClasses[GR32_ABCD_and_GR32_BSIRegClassID],
    GR32_ABCD_and_GR32_BSISubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_ABCD_and_GR32_BSISuperclasses,  14,
    nullptr
  };

  extern const TargetRegisterClass GR32_AD_and_GR32_ArgRefRegClass = {
    &X86MCRegisterClasses[GR32_AD_and_GR32_ArgRefRegClassID],
    GR32_AD_and_GR32_ArgRefSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_AD_and_GR32_ArgRefSuperclasses,  17,
    nullptr
  };

  extern const TargetRegisterClass GR32_ArgRef_and_GR32_CBRegClass = {
    &X86MCRegisterClasses[GR32_ArgRef_and_GR32_CBRegClassID],
    GR32_ArgRef_and_GR32_CBSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_ArgRef_and_GR32_CBSuperclasses,  17,
    nullptr
  };

  extern const TargetRegisterClass GR32_BPSP_and_GR32_DIBPRegClass = {
    &X86MCRegisterClasses[GR32_BPSP_and_GR32_DIBPRegClassID],
    GR32_BPSP_and_GR32_DIBPSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_BPSP_and_GR32_DIBPSuperclasses,  13,
    nullptr
  };

  extern const TargetRegisterClass GR32_BPSP_and_GR32_TCRegClass = {
    &X86MCRegisterClasses[GR32_BPSP_and_GR32_TCRegClassID],
    GR32_BPSP_and_GR32_TCSubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_BPSP_and_GR32_TCSuperclasses,  10,
    nullptr
  };

  extern const TargetRegisterClass GR32_BSI_and_GR32_SIDIRegClass = {
    &X86MCRegisterClasses[GR32_BSI_and_GR32_SIDIRegClassID],
    GR32_BSI_and_GR32_SIDISubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_BSI_and_GR32_SIDISuperclasses,  13,
    nullptr
  };

  extern const TargetRegisterClass GR32_DIBP_and_GR32_SIDIRegClass = {
    &X86MCRegisterClasses[GR32_DIBP_and_GR32_SIDIRegClassID],
    GR32_DIBP_and_GR32_SIDISubClassMask,
    SuperRegIdxSeqs + 7,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    true, /* CoveredBySubRegs */
    GR32_DIBP_and_GR32_SIDISuperclasses,  13,
    nullptr
  };

  extern const TargetRegisterClass LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bitRegClass = {
    &X86MCRegisterClasses[LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bitRegClassID],
    LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bitSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bitSuperclasses,  5,
    nullptr
  };

  extern const TargetRegisterClass LOW32_ADDR_ACCESS_with_sub_32bitRegClass = {
    &X86MCRegisterClasses[LOW32_ADDR_ACCESS_with_sub_32bitRegClassID],
    LOW32_ADDR_ACCESS_with_sub_32bitSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    LOW32_ADDR_ACCESS_with_sub_32bitSuperclasses,  3,
    nullptr
  };

  extern const TargetRegisterClass RFP64RegClass = {
    &X86MCRegisterClasses[RFP64RegClassID],
    RFP64SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    RFP64Superclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass GR64RegClass = {
    &X86MCRegisterClasses[GR64RegClassID],
    GR64SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass FR64XRegClass = {
    &X86MCRegisterClasses[FR64XRegClassID],
    FR64XSubClassMask,
    SuperRegIdxSeqs + 12,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    FR64XSuperclasses,  2,
    FR64XGetRawAllocationOrder
  };

  extern const TargetRegisterClass GR64_with_sub_8bitRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_8bitRegClassID],
    GR64_with_sub_8bitSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_8bitSuperclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass GR64_NOSPRegClass = {
    &X86MCRegisterClasses[GR64_NOSPRegClassID],
    GR64_NOSPSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_NOSPSuperclasses,  2,
    nullptr
  };

  extern const TargetRegisterClass GR64_NOREX2RegClass = {
    &X86MCRegisterClasses[GR64_NOREX2RegClassID],
    GR64_NOREX2SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_NOREX2Superclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass CONTROL_REGRegClass = {
    &X86MCRegisterClasses[CONTROL_REGRegClassID],
    CONTROL_REGSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass FR64RegClass = {
    &X86MCRegisterClasses[FR64RegClassID],
    FR64SubClassMask,
    SuperRegIdxSeqs + 12,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    FR64Superclasses,  5,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_16bit_in_GR16_NOREX2RegClass = {
    &X86MCRegisterClasses[GR64_with_sub_16bit_in_GR16_NOREX2RegClassID],
    GR64_with_sub_16bit_in_GR16_NOREX2SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_16bit_in_GR16_NOREX2Superclasses,  3,
    nullptr
  };

  extern const TargetRegisterClass GR64_NOREX2_NOSPRegClass = {
    &X86MCRegisterClasses[GR64_NOREX2_NOSPRegClassID],
    GR64_NOREX2_NOSPSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_NOREX2_NOSPSuperclasses,  5,
    nullptr
  };

  extern const TargetRegisterClass GR64PLTSafeRegClass = {
    &X86MCRegisterClasses[GR64PLTSafeRegClassID],
    GR64PLTSafeSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64PLTSafeSuperclasses,  6,
    nullptr
  };

  extern const TargetRegisterClass GR64_TCRegClass = {
    &X86MCRegisterClasses[GR64_TCRegClassID],
    GR64_TCSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_TCSuperclasses,  2,
    nullptr
  };

  extern const TargetRegisterClass GR64_NOREXRegClass = {
    &X86MCRegisterClasses[GR64_NOREXRegClassID],
    GR64_NOREXSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_NOREXSuperclasses,  2,
    nullptr
  };

  extern const TargetRegisterClass GR64_TCW64RegClass = {
    &X86MCRegisterClasses[GR64_TCW64RegClassID],
    GR64_TCW64SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_TCW64Superclasses,  2,
    nullptr
  };

  extern const TargetRegisterClass GR64_TC_with_sub_8bitRegClass = {
    &X86MCRegisterClasses[GR64_TC_with_sub_8bitRegClassID],
    GR64_TC_with_sub_8bitSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_TC_with_sub_8bitSuperclasses,  5,
    nullptr
  };

  extern const TargetRegisterClass GR64_NOREX2_NOSP_and_GR64_TCRegClass = {
    &X86MCRegisterClasses[GR64_NOREX2_NOSP_and_GR64_TCRegClassID],
    GR64_NOREX2_NOSP_and_GR64_TCSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_NOREX2_NOSP_and_GR64_TCSuperclasses,  8,
    nullptr
  };

  extern const TargetRegisterClass GR64_TCW64_with_sub_8bitRegClass = {
    &X86MCRegisterClasses[GR64_TCW64_with_sub_8bitRegClassID],
    GR64_TCW64_with_sub_8bitSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_TCW64_with_sub_8bitSuperclasses,  5,
    nullptr
  };

  extern const TargetRegisterClass GR64_TC_and_GR64_TCW64RegClass = {
    &X86MCRegisterClasses[GR64_TC_and_GR64_TCW64RegClassID],
    GR64_TC_and_GR64_TCW64SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_TC_and_GR64_TCW64Superclasses,  4,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_16bit_in_GR16_NOREXRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_16bit_in_GR16_NOREXRegClassID],
    GR64_with_sub_16bit_in_GR16_NOREXSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_16bit_in_GR16_NOREXSuperclasses,  5,
    nullptr
  };

  extern const TargetRegisterClass VK64RegClass = {
    &X86MCRegisterClasses[VK64RegClassID],
    VK64SubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VK64Superclasses,  6,
    nullptr
  };

  extern const TargetRegisterClass VR64RegClass = {
    &X86MCRegisterClasses[VR64RegClassID],
    VR64SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass GR64PLTSafe_and_GR64_TCRegClass = {
    &X86MCRegisterClasses[GR64PLTSafe_and_GR64_TCRegClassID],
    GR64PLTSafe_and_GR64_TCSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64PLTSafe_and_GR64_TCSuperclasses,  10,
    nullptr
  };

  extern const TargetRegisterClass GR64_NOREX2_NOSP_and_GR64_TCW64RegClass = {
    &X86MCRegisterClasses[GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID],
    GR64_NOREX2_NOSP_and_GR64_TCW64SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_NOREX2_NOSP_and_GR64_TCW64Superclasses,  8,
    nullptr
  };

  extern const TargetRegisterClass GR64_NOREX_NOSPRegClass = {
    &X86MCRegisterClasses[GR64_NOREX_NOSPRegClassID],
    GR64_NOREX_NOSPSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_NOREX_NOSPSuperclasses,  9,
    nullptr
  };

  extern const TargetRegisterClass GR64_NOREX_and_GR64_TCRegClass = {
    &X86MCRegisterClasses[GR64_NOREX_and_GR64_TCRegClassID],
    GR64_NOREX_and_GR64_TCSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_NOREX_and_GR64_TCSuperclasses,  4,
    nullptr
  };

  extern const TargetRegisterClass GR64_TCW64_and_GR64_TC_with_sub_8bitRegClass = {
    &X86MCRegisterClasses[GR64_TCW64_and_GR64_TC_with_sub_8bitRegClassID],
    GR64_TCW64_and_GR64_TC_with_sub_8bitSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_TCW64_and_GR64_TC_with_sub_8bitSuperclasses,  9,
    nullptr
  };

  extern const TargetRegisterClass VK64WMRegClass = {
    &X86MCRegisterClasses[VK64WMRegClassID],
    VK64WMSubClassMask,
    SuperRegIdxSeqs + 9,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VK64WMSuperclasses,  13,
    nullptr
  };

  extern const TargetRegisterClass GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64RegClass = {
    &X86MCRegisterClasses[GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64RegClassID],
    GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64Superclasses,  14,
    nullptr
  };

  extern const TargetRegisterClass GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXRegClass = {
    &X86MCRegisterClasses[GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXRegClassID],
    GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXSuperclasses,  9,
    nullptr
  };

  extern const TargetRegisterClass GR64PLTSafe_and_GR64_TCW64RegClass = {
    &X86MCRegisterClasses[GR64PLTSafe_and_GR64_TCW64RegClassID],
    GR64PLTSafe_and_GR64_TCW64SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64PLTSafe_and_GR64_TCW64Superclasses,  17,
    nullptr
  };

  extern const TargetRegisterClass GR64_NOREX_and_GR64PLTSafe_and_GR64_TCRegClass = {
    &X86MCRegisterClasses[GR64_NOREX_and_GR64PLTSafe_and_GR64_TCRegClassID],
    GR64_NOREX_and_GR64PLTSafe_and_GR64_TCSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_NOREX_and_GR64PLTSafe_and_GR64_TCSuperclasses,  16,
    nullptr
  };

  extern const TargetRegisterClass GR64_NOREX_and_GR64_TCW64RegClass = {
    &X86MCRegisterClasses[GR64_NOREX_and_GR64_TCW64RegClassID],
    GR64_NOREX_and_GR64_TCW64SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_NOREX_and_GR64_TCW64Superclasses,  7,
    nullptr
  };

  extern const TargetRegisterClass GR64_ABCDRegClass = {
    &X86MCRegisterClasses[GR64_ABCDRegClassID],
    GR64_ABCDSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_ABCDSuperclasses,  10,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_32bit_in_GR32_TCRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_32bit_in_GR32_TCRegClassID],
    GR64_with_sub_32bit_in_GR32_TCSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_32bit_in_GR32_TCSuperclasses,  15,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TCRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TCRegClassID],
    GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TCSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TCSuperclasses,  27,
    nullptr
  };

  extern const TargetRegisterClass GR64_ADRegClass = {
    &X86MCRegisterClasses[GR64_ADRegClassID],
    GR64_ADSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_ADSuperclasses,  28,
    nullptr
  };

  extern const TargetRegisterClass GR64_ArgRefRegClass = {
    &X86MCRegisterClasses[GR64_ArgRefRegClassID],
    GR64_ArgRefSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_ArgRefSuperclasses,  9,
    nullptr
  };

  extern const TargetRegisterClass GR64_and_LOW32_ADDR_ACCESS_RBPRegClass = {
    &X86MCRegisterClasses[GR64_and_LOW32_ADDR_ACCESS_RBPRegClassID],
    GR64_and_LOW32_ADDR_ACCESS_RBPSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_and_LOW32_ADDR_ACCESS_RBPSuperclasses,  5,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_32bit_in_GR32_ArgRefRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_32bit_in_GR32_ArgRefRegClassID],
    GR64_with_sub_32bit_in_GR32_ArgRefSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_32bit_in_GR32_ArgRefSuperclasses,  28,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_32bit_in_GR32_BPSPRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_32bit_in_GR32_BPSPRegClassID],
    GR64_with_sub_32bit_in_GR32_BPSPSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_32bit_in_GR32_BPSPSuperclasses,  6,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_32bit_in_GR32_BSIRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_32bit_in_GR32_BSIRegClassID],
    GR64_with_sub_32bit_in_GR32_BSISubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_32bit_in_GR32_BSISuperclasses,  10,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_32bit_in_GR32_CBRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_32bit_in_GR32_CBRegClassID],
    GR64_with_sub_32bit_in_GR32_CBSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_32bit_in_GR32_CBSuperclasses,  11,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_32bit_in_GR32_DIBPRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_32bit_in_GR32_DIBPRegClassID],
    GR64_with_sub_32bit_in_GR32_DIBPSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_32bit_in_GR32_DIBPSuperclasses,  10,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_32bit_in_GR32_SIDIRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_32bit_in_GR32_SIDIRegClassID],
    GR64_with_sub_32bit_in_GR32_SIDISubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_32bit_in_GR32_SIDISuperclasses,  17,
    nullptr
  };

  extern const TargetRegisterClass GR64_ARegClass = {
    &X86MCRegisterClasses[GR64_ARegClassID],
    GR64_ASubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_ASuperclasses,  29,
    nullptr
  };

  extern const TargetRegisterClass GR64_ArgRef_and_GR64_TCRegClass = {
    &X86MCRegisterClasses[GR64_ArgRef_and_GR64_TCRegClassID],
    GR64_ArgRef_and_GR64_TCSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_ArgRef_and_GR64_TCSuperclasses,  16,
    nullptr
  };

  extern const TargetRegisterClass GR64_and_LOW32_ADDR_ACCESSRegClass = {
    &X86MCRegisterClasses[GR64_and_LOW32_ADDR_ACCESSRegClassID],
    GR64_and_LOW32_ADDR_ACCESSSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_and_LOW32_ADDR_ACCESSSuperclasses,  13,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSIRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSIRegClassID],
    GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSISubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSISuperclasses,  13,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRefRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRefRegClassID],
    GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRefSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRefSuperclasses,  30,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CBRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CBRegClassID],
    GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CBSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CBSuperclasses,  30,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBPRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBPRegClassID],
    GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBPSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBPSuperclasses,  19,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TCRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TCRegClassID],
    GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TCSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TCSuperclasses,  17,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDIRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDIRegClassID],
    GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDISubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDISuperclasses,  19,
    nullptr
  };

  extern const TargetRegisterClass GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDIRegClass = {
    &X86MCRegisterClasses[GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDIRegClassID],
    GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDISubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x000000000000000F),
    0,
    false,
    0x00, /* TSFlags */
    true, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDISuperclasses,  19,
    nullptr
  };

  extern const TargetRegisterClass RSTRegClass = {
    &X86MCRegisterClasses[RSTRegClassID],
    RSTSubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass RFP80RegClass = {
    &X86MCRegisterClasses[RFP80RegClassID],
    RFP80SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    RFP80Superclasses,  2,
    nullptr
  };

  extern const TargetRegisterClass RFP80_7RegClass = {
    &X86MCRegisterClasses[RFP80_7RegClassID],
    RFP80_7SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass VR128XRegClass = {
    &X86MCRegisterClasses[VR128XRegClassID],
    VR128XSubClassMask,
    SuperRegIdxSeqs + 12,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VR128XSuperclasses,  3,
    VR128XGetRawAllocationOrder
  };

  extern const TargetRegisterClass VR128RegClass = {
    &X86MCRegisterClasses[VR128RegClassID],
    VR128SubClassMask,
    SuperRegIdxSeqs + 12,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VR128Superclasses,  7,
    nullptr
  };

  extern const TargetRegisterClass VR256XRegClass = {
    &X86MCRegisterClasses[VR256XRegClassID],
    VR256XSubClassMask,
    SuperRegIdxSeqs + 14,
    LaneBitmask(0x0000000000000040),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    VR256XGetRawAllocationOrder
  };

  extern const TargetRegisterClass VR256RegClass = {
    &X86MCRegisterClasses[VR256RegClassID],
    VR256SubClassMask,
    SuperRegIdxSeqs + 14,
    LaneBitmask(0x0000000000000040),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VR256Superclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass VR512RegClass = {
    &X86MCRegisterClasses[VR512RegClassID],
    VR512SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000040),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

  extern const TargetRegisterClass VR512_0_15RegClass = {
    &X86MCRegisterClasses[VR512_0_15RegClassID],
    VR512_0_15SubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000040),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    VR512_0_15Superclasses,  1,
    nullptr
  };

  extern const TargetRegisterClass TILERegClass = {
    &X86MCRegisterClasses[TILERegClassID],
    TILESubClassMask,
    SuperRegIdxSeqs + 1,
    LaneBitmask(0x0000000000000001),
    0,
    false,
    0x00, /* TSFlags */
    false, /* HasDisjunctSubRegs */
    false, /* CoveredBySubRegs */
    nullptr, 0,
    nullptr
  };

} // end namespace X86

namespace {
  const TargetRegisterClass *const RegisterClasses[] = {
    &X86::GR8RegClass,
    &X86::GRH8RegClass,
    &X86::GR8_NOREX2RegClass,
    &X86::GR8_NOREXRegClass,
    &X86::GR8_ABCD_HRegClass,
    &X86::GR8_ABCD_LRegClass,
    &X86::GRH16RegClass,
    &X86::GR16RegClass,
    &X86::GR16_NOREX2RegClass,
    &X86::GR16_NOREXRegClass,
    &X86::VK1RegClass,
    &X86::VK16RegClass,
    &X86::VK2RegClass,
    &X86::VK4RegClass,
    &X86::VK8RegClass,
    &X86::VK16WMRegClass,
    &X86::VK1WMRegClass,
    &X86::VK2WMRegClass,
    &X86::VK4WMRegClass,
    &X86::VK8WMRegClass,
    &X86::SEGMENT_REGRegClass,
    &X86::GR16_ABCDRegClass,
    &X86::FPCCRRegClass,
    &X86::FR16XRegClass,
    &X86::FR16RegClass,
    &X86::VK16PAIRRegClass,
    &X86::VK1PAIRRegClass,
    &X86::VK2PAIRRegClass,
    &X86::VK4PAIRRegClass,
    &X86::VK8PAIRRegClass,
    &X86::VK1PAIR_with_sub_mask_0_in_VK1WMRegClass,
    &X86::LOW32_ADDR_ACCESS_RBPRegClass,
    &X86::LOW32_ADDR_ACCESSRegClass,
    &X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bitRegClass,
    &X86::FR32XRegClass,
    &X86::GR32RegClass,
    &X86::GR32_NOSPRegClass,
    &X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2RegClass,
    &X86::DEBUG_REGRegClass,
    &X86::FR32RegClass,
    &X86::GR32_NOREX2RegClass,
    &X86::GR32_NOREX2_NOSPRegClass,
    &X86::LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREXRegClass,
    &X86::GR32_NOREXRegClass,
    &X86::VK32RegClass,
    &X86::GR32_NOREX_NOSPRegClass,
    &X86::RFP32RegClass,
    &X86::VK32WMRegClass,
    &X86::GR32_ABCDRegClass,
    &X86::GR32_TCRegClass,
    &X86::GR32_ABCD_and_GR32_TCRegClass,
    &X86::GR32_ADRegClass,
    &X86::GR32_ArgRefRegClass,
    &X86::GR32_BPSPRegClass,
    &X86::GR32_BSIRegClass,
    &X86::GR32_CBRegClass,
    &X86::GR32_DCRegClass,
    &X86::GR32_DIBPRegClass,
    &X86::GR32_SIDIRegClass,
    &X86::LOW32_ADDR_ACCESS_RBP_with_sub_32bitRegClass,
    &X86::CCRRegClass,
    &X86::DFCCRRegClass,
    &X86::GR32_ABCD_and_GR32_BSIRegClass,
    &X86::GR32_AD_and_GR32_ArgRefRegClass,
    &X86::GR32_ArgRef_and_GR32_CBRegClass,
    &X86::GR32_BPSP_and_GR32_DIBPRegClass,
    &X86::GR32_BPSP_and_GR32_TCRegClass,
    &X86::GR32_BSI_and_GR32_SIDIRegClass,
    &X86::GR32_DIBP_and_GR32_SIDIRegClass,
    &X86::LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bitRegClass,
    &X86::LOW32_ADDR_ACCESS_with_sub_32bitRegClass,
    &X86::RFP64RegClass,
    &X86::GR64RegClass,
    &X86::FR64XRegClass,
    &X86::GR64_with_sub_8bitRegClass,
    &X86::GR64_NOSPRegClass,
    &X86::GR64_NOREX2RegClass,
    &X86::CONTROL_REGRegClass,
    &X86::FR64RegClass,
    &X86::GR64_with_sub_16bit_in_GR16_NOREX2RegClass,
    &X86::GR64_NOREX2_NOSPRegClass,
    &X86::GR64PLTSafeRegClass,
    &X86::GR64_TCRegClass,
    &X86::GR64_NOREXRegClass,
    &X86::GR64_TCW64RegClass,
    &X86::GR64_TC_with_sub_8bitRegClass,
    &X86::GR64_NOREX2_NOSP_and_GR64_TCRegClass,
    &X86::GR64_TCW64_with_sub_8bitRegClass,
    &X86::GR64_TC_and_GR64_TCW64RegClass,
    &X86::GR64_with_sub_16bit_in_GR16_NOREXRegClass,
    &X86::VK64RegClass,
    &X86::VR64RegClass,
    &X86::GR64PLTSafe_and_GR64_TCRegClass,
    &X86::GR64_NOREX2_NOSP_and_GR64_TCW64RegClass,
    &X86::GR64_NOREX_NOSPRegClass,
    &X86::GR64_NOREX_and_GR64_TCRegClass,
    &X86::GR64_TCW64_and_GR64_TC_with_sub_8bitRegClass,
    &X86::VK64WMRegClass,
    &X86::GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64RegClass,
    &X86::GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREXRegClass,
    &X86::GR64PLTSafe_and_GR64_TCW64RegClass,
    &X86::GR64_NOREX_and_GR64PLTSafe_and_GR64_TCRegClass,
    &X86::GR64_NOREX_and_GR64_TCW64RegClass,
    &X86::GR64_ABCDRegClass,
    &X86::GR64_with_sub_32bit_in_GR32_TCRegClass,
    &X86::GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TCRegClass,
    &X86::GR64_ADRegClass,
    &X86::GR64_ArgRefRegClass,
    &X86::GR64_and_LOW32_ADDR_ACCESS_RBPRegClass,
    &X86::GR64_with_sub_32bit_in_GR32_ArgRefRegClass,
    &X86::GR64_with_sub_32bit_in_GR32_BPSPRegClass,
    &X86::GR64_with_sub_32bit_in_GR32_BSIRegClass,
    &X86::GR64_with_sub_32bit_in_GR32_CBRegClass,
    &X86::GR64_with_sub_32bit_in_GR32_DIBPRegClass,
    &X86::GR64_with_sub_32bit_in_GR32_SIDIRegClass,
    &X86::GR64_ARegClass,
    &X86::GR64_ArgRef_and_GR64_TCRegClass,
    &X86::GR64_and_LOW32_ADDR_ACCESSRegClass,
    &X86::GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSIRegClass,
    &X86::GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRefRegClass,
    &X86::GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CBRegClass,
    &X86::GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBPRegClass,
    &X86::GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TCRegClass,
    &X86::GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDIRegClass,
    &X86::GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDIRegClass,
    &X86::RSTRegClass,
    &X86::RFP80RegClass,
    &X86::RFP80_7RegClass,
    &X86::VR128XRegClass,
    &X86::VR128RegClass,
    &X86::VR256XRegClass,
    &X86::VR256RegClass,
    &X86::VR512RegClass,
    &X86::VR512_0_15RegClass,
    &X86::TILERegClass,
  };
} // end anonymous namespace

static const uint8_t CostPerUseTable[] = { 
0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, };


static const bool InAllocatableClassTable[] = { 
false, true, true, true, true, true, true, false, true, true, true, true, true, true, false, true, true, false, true, true, true, true, true, true, true, true, true, true, false, false, false, true, true, true, false, false, true, false, true, false, false, false, false, false, false, false, false, false, false, false, false, true, true, true, true, true, true, false, true, false, true, true, true, false, true, true, false, true, true, false, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, false, false, false, false, false, false, false, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, false, false, false, false, false, false, false, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, false, false, false, false, false, false, false, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, true, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, };


static const TargetRegisterInfoDesc X86RegInfoDesc = { // Extra Descriptors
CostPerUseTable, 1, InAllocatableClassTable};

unsigned X86GenRegisterInfo::composeSubRegIndicesImpl(unsigned IdxA, unsigned IdxB) const {
  static const uint8_t Rows[1][10] = {
    { X86::sub_8bit, X86::sub_8bit_hi, X86::sub_8bit_hi_phony, X86::sub_16bit, X86::sub_16bit_hi, 0, 0, 0, X86::sub_xmm, 0, },
  };

  --IdxA; assert(IdxA < 10); (void) IdxA;
  --IdxB; assert(IdxB < 10);
  return Rows[0][IdxB];
}

unsigned X86GenRegisterInfo::reverseComposeSubRegIndicesImpl(unsigned IdxA, unsigned IdxB) const {
  static const uint8_t Table[10][10] = {
    { X86::sub_8bit, X86::sub_8bit_hi, X86::sub_8bit_hi_phony, X86::sub_16bit, X86::sub_16bit_hi, 0, 0, 0, X86::sub_xmm, 0, },
    { X86::sub_8bit, X86::sub_8bit_hi, X86::sub_8bit_hi_phony, X86::sub_16bit, X86::sub_16bit_hi, 0, 0, 0, X86::sub_xmm, 0, },
    { X86::sub_8bit, X86::sub_8bit_hi, X86::sub_8bit_hi_phony, X86::sub_16bit, X86::sub_16bit_hi, 0, 0, 0, X86::sub_xmm, 0, },
    { X86::sub_8bit, X86::sub_8bit_hi, X86::sub_8bit_hi_phony, X86::sub_16bit, X86::sub_16bit_hi, 0, 0, 0, X86::sub_xmm, 0, },
    { X86::sub_8bit, X86::sub_8bit_hi, X86::sub_8bit_hi_phony, X86::sub_16bit, X86::sub_16bit_hi, 0, 0, 0, X86::sub_xmm, 0, },
    { X86::sub_8bit, X86::sub_8bit_hi, X86::sub_8bit_hi_phony, X86::sub_16bit, X86::sub_16bit_hi, 0, 0, 0, X86::sub_xmm, 0, },
    { X86::sub_8bit, X86::sub_8bit_hi, X86::sub_8bit_hi_phony, X86::sub_16bit, X86::sub_16bit_hi, 0, 0, 0, X86::sub_xmm, 0, },
    { X86::sub_8bit, X86::sub_8bit_hi, X86::sub_8bit_hi_phony, X86::sub_16bit, X86::sub_16bit_hi, 0, 0, 0, X86::sub_xmm, 0, },
    { X86::sub_8bit, X86::sub_8bit_hi, X86::sub_8bit_hi_phony, X86::sub_16bit, X86::sub_16bit_hi, 0, 0, 0, X86::sub_xmm, 0, },
    { X86::sub_8bit, X86::sub_8bit_hi, X86::sub_8bit_hi_phony, X86::sub_16bit, X86::sub_16bit_hi, 0, 0, 0, X86::sub_xmm, 0, },
  };

  --IdxA; assert(IdxA < 10);
  --IdxB; assert(IdxB < 10);
  return Table[IdxA][IdxB];
  }

  struct MaskRolOp {
    LaneBitmask Mask;
    uint8_t  RotateLeft;
  };
  static const MaskRolOp LaneMaskComposeSequences[] = {
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  0 }, { LaneBitmask::getNone(), 0 },   // Sequence 0
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  1 }, { LaneBitmask::getNone(), 0 },   // Sequence 2
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  2 }, { LaneBitmask::getNone(), 0 },   // Sequence 4
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  3 }, { LaneBitmask::getNone(), 0 },   // Sequence 6
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  4 }, { LaneBitmask::getNone(), 0 },   // Sequence 8
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  5 }, { LaneBitmask::getNone(), 0 },   // Sequence 10
    { LaneBitmask(0xFFFFFFFFFFFFFFFF),  6 }, { LaneBitmask::getNone(), 0 }  // Sequence 12
  };
  static const uint8_t CompositeSequences[] = {
    0, // to sub_8bit
    2, // to sub_8bit_hi
    4, // to sub_8bit_hi_phony
    0, // to sub_16bit
    6, // to sub_16bit_hi
    0, // to sub_32bit
    8, // to sub_mask_0
    10, // to sub_mask_1
    12, // to sub_xmm
    0 // to sub_ymm
  };

LaneBitmask X86GenRegisterInfo::composeSubRegIndexLaneMaskImpl(unsigned IdxA, LaneBitmask LaneMask) const {
  --IdxA; assert(IdxA < 10 && "Subregister index out of bounds");
  LaneBitmask Result;
  for (const MaskRolOp *Ops =
       &LaneMaskComposeSequences[CompositeSequences[IdxA]];
       Ops->Mask.any(); ++Ops) {
    LaneBitmask::Type M = LaneMask.getAsInteger() & Ops->Mask.getAsInteger();
    if (unsigned S = Ops->RotateLeft)
      Result |= LaneBitmask((M << S) | (M >> (LaneBitmask::BitWidth - S)));
    else
      Result |= LaneBitmask(M);
  }
  return Result;
}

LaneBitmask X86GenRegisterInfo::reverseComposeSubRegIndexLaneMaskImpl(unsigned IdxA,  LaneBitmask LaneMask) const {
  LaneMask &= getSubRegIndexLaneMask(IdxA);
  --IdxA; assert(IdxA < 10 && "Subregister index out of bounds");
  LaneBitmask Result;
  for (const MaskRolOp *Ops =
       &LaneMaskComposeSequences[CompositeSequences[IdxA]];
       Ops->Mask.any(); ++Ops) {
    LaneBitmask::Type M = LaneMask.getAsInteger();
    if (unsigned S = Ops->RotateLeft)
      Result |= LaneBitmask((M >> S) | (M << (LaneBitmask::BitWidth - S)));
    else
      Result |= LaneBitmask(M);
  }
  return Result;
}

const TargetRegisterClass *X86GenRegisterInfo::getSubClassWithSubReg(const TargetRegisterClass *RC, unsigned Idx) const {
  static const uint8_t Table[135][10] = {
    {	// GR8
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GRH8
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR8_NOREX2
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR8_NOREX
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR8_ABCD_H
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR8_ABCD_L
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GRH16
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR16
      8,	// sub_8bit -> GR16
      22,	// sub_8bit_hi -> GR16_ABCD
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR16_NOREX2
      9,	// sub_8bit -> GR16_NOREX2
      22,	// sub_8bit_hi -> GR16_ABCD
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR16_NOREX
      10,	// sub_8bit -> GR16_NOREX
      22,	// sub_8bit_hi -> GR16_ABCD
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK1
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK16
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK2
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK4
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK8
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK16WM
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK1WM
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK2WM
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK4WM
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK8WM
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// SEGMENT_REG
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR16_ABCD
      22,	// sub_8bit -> GR16_ABCD
      22,	// sub_8bit_hi -> GR16_ABCD
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// FPCCR
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// FR16X
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// FR16
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK16PAIR
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      26,	// sub_mask_0 -> VK16PAIR
      26,	// sub_mask_1 -> VK16PAIR
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK1PAIR
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      27,	// sub_mask_0 -> VK1PAIR
      27,	// sub_mask_1 -> VK1PAIR
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK2PAIR
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      28,	// sub_mask_0 -> VK2PAIR
      28,	// sub_mask_1 -> VK2PAIR
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK4PAIR
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      29,	// sub_mask_0 -> VK4PAIR
      29,	// sub_mask_1 -> VK4PAIR
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK8PAIR
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      30,	// sub_mask_0 -> VK8PAIR
      30,	// sub_mask_1 -> VK8PAIR
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK1PAIR_with_sub_mask_0_in_VK1WM
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      31,	// sub_mask_0 -> VK1PAIR_with_sub_mask_0_in_VK1WM
      31,	// sub_mask_1 -> VK1PAIR_with_sub_mask_0_in_VK1WM
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// LOW32_ADDR_ACCESS_RBP
      34,	// sub_8bit -> LOW32_ADDR_ACCESS_RBP_with_sub_8bit
      49,	// sub_8bit_hi -> GR32_ABCD
      0,	// sub_8bit_hi_phony
      32,	// sub_16bit -> LOW32_ADDR_ACCESS_RBP
      32,	// sub_16bit_hi -> LOW32_ADDR_ACCESS_RBP
      60,	// sub_32bit -> LOW32_ADDR_ACCESS_RBP_with_sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// LOW32_ADDR_ACCESS
      36,	// sub_8bit -> GR32
      49,	// sub_8bit_hi -> GR32_ABCD
      0,	// sub_8bit_hi_phony
      33,	// sub_16bit -> LOW32_ADDR_ACCESS
      33,	// sub_16bit_hi -> LOW32_ADDR_ACCESS
      71,	// sub_32bit -> LOW32_ADDR_ACCESS_with_sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit
      34,	// sub_8bit -> LOW32_ADDR_ACCESS_RBP_with_sub_8bit
      49,	// sub_8bit_hi -> GR32_ABCD
      0,	// sub_8bit_hi_phony
      34,	// sub_16bit -> LOW32_ADDR_ACCESS_RBP_with_sub_8bit
      34,	// sub_16bit_hi -> LOW32_ADDR_ACCESS_RBP_with_sub_8bit
      70,	// sub_32bit -> LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// FR32X
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32
      36,	// sub_8bit -> GR32
      49,	// sub_8bit_hi -> GR32_ABCD
      0,	// sub_8bit_hi_phony
      36,	// sub_16bit -> GR32
      36,	// sub_16bit_hi -> GR32
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_NOSP
      37,	// sub_8bit -> GR32_NOSP
      49,	// sub_8bit_hi -> GR32_ABCD
      0,	// sub_8bit_hi_phony
      37,	// sub_16bit -> GR32_NOSP
      37,	// sub_16bit_hi -> GR32_NOSP
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2
      38,	// sub_8bit -> LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2
      49,	// sub_8bit_hi -> GR32_ABCD
      0,	// sub_8bit_hi_phony
      38,	// sub_16bit -> LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2
      38,	// sub_16bit_hi -> LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2
      70,	// sub_32bit -> LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// DEBUG_REG
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// FR32
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_NOREX2
      41,	// sub_8bit -> GR32_NOREX2
      49,	// sub_8bit_hi -> GR32_ABCD
      0,	// sub_8bit_hi_phony
      41,	// sub_16bit -> GR32_NOREX2
      41,	// sub_16bit_hi -> GR32_NOREX2
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_NOREX2_NOSP
      42,	// sub_8bit -> GR32_NOREX2_NOSP
      49,	// sub_8bit_hi -> GR32_ABCD
      0,	// sub_8bit_hi_phony
      42,	// sub_16bit -> GR32_NOREX2_NOSP
      42,	// sub_16bit_hi -> GR32_NOREX2_NOSP
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX
      43,	// sub_8bit -> LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX
      49,	// sub_8bit_hi -> GR32_ABCD
      0,	// sub_8bit_hi_phony
      43,	// sub_16bit -> LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX
      43,	// sub_16bit_hi -> LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX
      70,	// sub_32bit -> LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_NOREX
      44,	// sub_8bit -> GR32_NOREX
      49,	// sub_8bit_hi -> GR32_ABCD
      0,	// sub_8bit_hi_phony
      44,	// sub_16bit -> GR32_NOREX
      44,	// sub_16bit_hi -> GR32_NOREX
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK32
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_NOREX_NOSP
      46,	// sub_8bit -> GR32_NOREX_NOSP
      49,	// sub_8bit_hi -> GR32_ABCD
      0,	// sub_8bit_hi_phony
      46,	// sub_16bit -> GR32_NOREX_NOSP
      46,	// sub_16bit_hi -> GR32_NOREX_NOSP
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// RFP32
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK32WM
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_ABCD
      49,	// sub_8bit -> GR32_ABCD
      49,	// sub_8bit_hi -> GR32_ABCD
      0,	// sub_8bit_hi_phony
      49,	// sub_16bit -> GR32_ABCD
      49,	// sub_16bit_hi -> GR32_ABCD
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_TC
      50,	// sub_8bit -> GR32_TC
      51,	// sub_8bit_hi -> GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      50,	// sub_16bit -> GR32_TC
      50,	// sub_16bit_hi -> GR32_TC
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_ABCD_and_GR32_TC
      51,	// sub_8bit -> GR32_ABCD_and_GR32_TC
      51,	// sub_8bit_hi -> GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      51,	// sub_16bit -> GR32_ABCD_and_GR32_TC
      51,	// sub_16bit_hi -> GR32_ABCD_and_GR32_TC
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_AD
      52,	// sub_8bit -> GR32_AD
      52,	// sub_8bit_hi -> GR32_AD
      0,	// sub_8bit_hi_phony
      52,	// sub_16bit -> GR32_AD
      52,	// sub_16bit_hi -> GR32_AD
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_ArgRef
      53,	// sub_8bit -> GR32_ArgRef
      53,	// sub_8bit_hi -> GR32_ArgRef
      0,	// sub_8bit_hi_phony
      53,	// sub_16bit -> GR32_ArgRef
      53,	// sub_16bit_hi -> GR32_ArgRef
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_BPSP
      54,	// sub_8bit -> GR32_BPSP
      0,	// sub_8bit_hi
      54,	// sub_8bit_hi_phony -> GR32_BPSP
      54,	// sub_16bit -> GR32_BPSP
      54,	// sub_16bit_hi -> GR32_BPSP
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_BSI
      55,	// sub_8bit -> GR32_BSI
      63,	// sub_8bit_hi -> GR32_ABCD_and_GR32_BSI
      0,	// sub_8bit_hi_phony
      55,	// sub_16bit -> GR32_BSI
      55,	// sub_16bit_hi -> GR32_BSI
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_CB
      56,	// sub_8bit -> GR32_CB
      56,	// sub_8bit_hi -> GR32_CB
      0,	// sub_8bit_hi_phony
      56,	// sub_16bit -> GR32_CB
      56,	// sub_16bit_hi -> GR32_CB
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_DC
      57,	// sub_8bit -> GR32_DC
      57,	// sub_8bit_hi -> GR32_DC
      0,	// sub_8bit_hi_phony
      57,	// sub_16bit -> GR32_DC
      57,	// sub_16bit_hi -> GR32_DC
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_DIBP
      58,	// sub_8bit -> GR32_DIBP
      0,	// sub_8bit_hi
      58,	// sub_8bit_hi_phony -> GR32_DIBP
      58,	// sub_16bit -> GR32_DIBP
      58,	// sub_16bit_hi -> GR32_DIBP
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_SIDI
      59,	// sub_8bit -> GR32_SIDI
      0,	// sub_8bit_hi
      59,	// sub_8bit_hi_phony -> GR32_SIDI
      59,	// sub_16bit -> GR32_SIDI
      59,	// sub_16bit_hi -> GR32_SIDI
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// LOW32_ADDR_ACCESS_RBP_with_sub_32bit
      70,	// sub_8bit -> LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      60,	// sub_16bit -> LOW32_ADDR_ACCESS_RBP_with_sub_32bit
      60,	// sub_16bit_hi -> LOW32_ADDR_ACCESS_RBP_with_sub_32bit
      60,	// sub_32bit -> LOW32_ADDR_ACCESS_RBP_with_sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// CCR
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// DFCCR
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_ABCD_and_GR32_BSI
      63,	// sub_8bit -> GR32_ABCD_and_GR32_BSI
      63,	// sub_8bit_hi -> GR32_ABCD_and_GR32_BSI
      0,	// sub_8bit_hi_phony
      63,	// sub_16bit -> GR32_ABCD_and_GR32_BSI
      63,	// sub_16bit_hi -> GR32_ABCD_and_GR32_BSI
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_AD_and_GR32_ArgRef
      64,	// sub_8bit -> GR32_AD_and_GR32_ArgRef
      64,	// sub_8bit_hi -> GR32_AD_and_GR32_ArgRef
      0,	// sub_8bit_hi_phony
      64,	// sub_16bit -> GR32_AD_and_GR32_ArgRef
      64,	// sub_16bit_hi -> GR32_AD_and_GR32_ArgRef
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_ArgRef_and_GR32_CB
      65,	// sub_8bit -> GR32_ArgRef_and_GR32_CB
      65,	// sub_8bit_hi -> GR32_ArgRef_and_GR32_CB
      0,	// sub_8bit_hi_phony
      65,	// sub_16bit -> GR32_ArgRef_and_GR32_CB
      65,	// sub_16bit_hi -> GR32_ArgRef_and_GR32_CB
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_BPSP_and_GR32_DIBP
      66,	// sub_8bit -> GR32_BPSP_and_GR32_DIBP
      0,	// sub_8bit_hi
      66,	// sub_8bit_hi_phony -> GR32_BPSP_and_GR32_DIBP
      66,	// sub_16bit -> GR32_BPSP_and_GR32_DIBP
      66,	// sub_16bit_hi -> GR32_BPSP_and_GR32_DIBP
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_BPSP_and_GR32_TC
      67,	// sub_8bit -> GR32_BPSP_and_GR32_TC
      0,	// sub_8bit_hi
      67,	// sub_8bit_hi_phony -> GR32_BPSP_and_GR32_TC
      67,	// sub_16bit -> GR32_BPSP_and_GR32_TC
      67,	// sub_16bit_hi -> GR32_BPSP_and_GR32_TC
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_BSI_and_GR32_SIDI
      68,	// sub_8bit -> GR32_BSI_and_GR32_SIDI
      0,	// sub_8bit_hi
      68,	// sub_8bit_hi_phony -> GR32_BSI_and_GR32_SIDI
      68,	// sub_16bit -> GR32_BSI_and_GR32_SIDI
      68,	// sub_16bit_hi -> GR32_BSI_and_GR32_SIDI
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR32_DIBP_and_GR32_SIDI
      69,	// sub_8bit -> GR32_DIBP_and_GR32_SIDI
      0,	// sub_8bit_hi
      69,	// sub_8bit_hi_phony -> GR32_DIBP_and_GR32_SIDI
      69,	// sub_16bit -> GR32_DIBP_and_GR32_SIDI
      69,	// sub_16bit_hi -> GR32_DIBP_and_GR32_SIDI
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit
      70,	// sub_8bit -> LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit
      0,	// sub_8bit_hi
      70,	// sub_8bit_hi_phony -> LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit
      70,	// sub_16bit -> LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit
      70,	// sub_16bit_hi -> LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit
      70,	// sub_32bit -> LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// LOW32_ADDR_ACCESS_with_sub_32bit
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      71,	// sub_16bit -> LOW32_ADDR_ACCESS_with_sub_32bit
      71,	// sub_16bit_hi -> LOW32_ADDR_ACCESS_with_sub_32bit
      71,	// sub_32bit -> LOW32_ADDR_ACCESS_with_sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// RFP64
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64
      75,	// sub_8bit -> GR64_with_sub_8bit
      104,	// sub_8bit_hi -> GR64_ABCD
      0,	// sub_8bit_hi_phony
      73,	// sub_16bit -> GR64
      73,	// sub_16bit_hi -> GR64
      73,	// sub_32bit -> GR64
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// FR64X
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_8bit
      75,	// sub_8bit -> GR64_with_sub_8bit
      104,	// sub_8bit_hi -> GR64_ABCD
      0,	// sub_8bit_hi_phony
      75,	// sub_16bit -> GR64_with_sub_8bit
      75,	// sub_16bit_hi -> GR64_with_sub_8bit
      75,	// sub_32bit -> GR64_with_sub_8bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_NOSP
      76,	// sub_8bit -> GR64_NOSP
      104,	// sub_8bit_hi -> GR64_ABCD
      0,	// sub_8bit_hi_phony
      76,	// sub_16bit -> GR64_NOSP
      76,	// sub_16bit_hi -> GR64_NOSP
      76,	// sub_32bit -> GR64_NOSP
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_NOREX2
      80,	// sub_8bit -> GR64_with_sub_16bit_in_GR16_NOREX2
      104,	// sub_8bit_hi -> GR64_ABCD
      0,	// sub_8bit_hi_phony
      77,	// sub_16bit -> GR64_NOREX2
      77,	// sub_16bit_hi -> GR64_NOREX2
      77,	// sub_32bit -> GR64_NOREX2
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// CONTROL_REG
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// FR64
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_16bit_in_GR16_NOREX2
      80,	// sub_8bit -> GR64_with_sub_16bit_in_GR16_NOREX2
      104,	// sub_8bit_hi -> GR64_ABCD
      0,	// sub_8bit_hi_phony
      80,	// sub_16bit -> GR64_with_sub_16bit_in_GR16_NOREX2
      80,	// sub_16bit_hi -> GR64_with_sub_16bit_in_GR16_NOREX2
      80,	// sub_32bit -> GR64_with_sub_16bit_in_GR16_NOREX2
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_NOREX2_NOSP
      81,	// sub_8bit -> GR64_NOREX2_NOSP
      104,	// sub_8bit_hi -> GR64_ABCD
      0,	// sub_8bit_hi_phony
      81,	// sub_16bit -> GR64_NOREX2_NOSP
      81,	// sub_16bit_hi -> GR64_NOREX2_NOSP
      81,	// sub_32bit -> GR64_NOREX2_NOSP
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64PLTSafe
      82,	// sub_8bit -> GR64PLTSafe
      104,	// sub_8bit_hi -> GR64_ABCD
      0,	// sub_8bit_hi_phony
      82,	// sub_16bit -> GR64PLTSafe
      82,	// sub_16bit_hi -> GR64PLTSafe
      82,	// sub_32bit -> GR64PLTSafe
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_TC
      86,	// sub_8bit -> GR64_TC_with_sub_8bit
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      83,	// sub_16bit -> GR64_TC
      83,	// sub_16bit_hi -> GR64_TC
      83,	// sub_32bit -> GR64_TC
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_NOREX
      90,	// sub_8bit -> GR64_with_sub_16bit_in_GR16_NOREX
      104,	// sub_8bit_hi -> GR64_ABCD
      0,	// sub_8bit_hi_phony
      84,	// sub_16bit -> GR64_NOREX
      84,	// sub_16bit_hi -> GR64_NOREX
      84,	// sub_32bit -> GR64_NOREX
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_TCW64
      88,	// sub_8bit -> GR64_TCW64_with_sub_8bit
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      85,	// sub_16bit -> GR64_TCW64
      85,	// sub_16bit_hi -> GR64_TCW64
      85,	// sub_32bit -> GR64_TCW64
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_TC_with_sub_8bit
      86,	// sub_8bit -> GR64_TC_with_sub_8bit
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      86,	// sub_16bit -> GR64_TC_with_sub_8bit
      86,	// sub_16bit_hi -> GR64_TC_with_sub_8bit
      86,	// sub_32bit -> GR64_TC_with_sub_8bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_NOREX2_NOSP_and_GR64_TC
      87,	// sub_8bit -> GR64_NOREX2_NOSP_and_GR64_TC
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      87,	// sub_16bit -> GR64_NOREX2_NOSP_and_GR64_TC
      87,	// sub_16bit_hi -> GR64_NOREX2_NOSP_and_GR64_TC
      87,	// sub_32bit -> GR64_NOREX2_NOSP_and_GR64_TC
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_TCW64_with_sub_8bit
      88,	// sub_8bit -> GR64_TCW64_with_sub_8bit
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      88,	// sub_16bit -> GR64_TCW64_with_sub_8bit
      88,	// sub_16bit_hi -> GR64_TCW64_with_sub_8bit
      88,	// sub_32bit -> GR64_TCW64_with_sub_8bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_TC_and_GR64_TCW64
      97,	// sub_8bit -> GR64_TCW64_and_GR64_TC_with_sub_8bit
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      89,	// sub_16bit -> GR64_TC_and_GR64_TCW64
      89,	// sub_16bit_hi -> GR64_TC_and_GR64_TCW64
      89,	// sub_32bit -> GR64_TC_and_GR64_TCW64
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_16bit_in_GR16_NOREX
      90,	// sub_8bit -> GR64_with_sub_16bit_in_GR16_NOREX
      104,	// sub_8bit_hi -> GR64_ABCD
      0,	// sub_8bit_hi_phony
      90,	// sub_16bit -> GR64_with_sub_16bit_in_GR16_NOREX
      90,	// sub_16bit_hi -> GR64_with_sub_16bit_in_GR16_NOREX
      90,	// sub_32bit -> GR64_with_sub_16bit_in_GR16_NOREX
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK64
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VR64
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64PLTSafe_and_GR64_TC
      93,	// sub_8bit -> GR64PLTSafe_and_GR64_TC
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      93,	// sub_16bit -> GR64PLTSafe_and_GR64_TC
      93,	// sub_16bit_hi -> GR64PLTSafe_and_GR64_TC
      93,	// sub_32bit -> GR64PLTSafe_and_GR64_TC
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_NOREX2_NOSP_and_GR64_TCW64
      94,	// sub_8bit -> GR64_NOREX2_NOSP_and_GR64_TCW64
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      94,	// sub_16bit -> GR64_NOREX2_NOSP_and_GR64_TCW64
      94,	// sub_16bit_hi -> GR64_NOREX2_NOSP_and_GR64_TCW64
      94,	// sub_32bit -> GR64_NOREX2_NOSP_and_GR64_TCW64
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_NOREX_NOSP
      95,	// sub_8bit -> GR64_NOREX_NOSP
      104,	// sub_8bit_hi -> GR64_ABCD
      0,	// sub_8bit_hi_phony
      95,	// sub_16bit -> GR64_NOREX_NOSP
      95,	// sub_16bit_hi -> GR64_NOREX_NOSP
      95,	// sub_32bit -> GR64_NOREX_NOSP
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_NOREX_and_GR64_TC
      100,	// sub_8bit -> GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      96,	// sub_16bit -> GR64_NOREX_and_GR64_TC
      96,	// sub_16bit_hi -> GR64_NOREX_and_GR64_TC
      96,	// sub_32bit -> GR64_NOREX_and_GR64_TC
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_TCW64_and_GR64_TC_with_sub_8bit
      97,	// sub_8bit -> GR64_TCW64_and_GR64_TC_with_sub_8bit
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      97,	// sub_16bit -> GR64_TCW64_and_GR64_TC_with_sub_8bit
      97,	// sub_16bit_hi -> GR64_TCW64_and_GR64_TC_with_sub_8bit
      97,	// sub_32bit -> GR64_TCW64_and_GR64_TC_with_sub_8bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VK64WM
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64
      99,	// sub_8bit -> GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      99,	// sub_16bit -> GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64
      99,	// sub_16bit_hi -> GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64
      99,	// sub_32bit -> GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX
      100,	// sub_8bit -> GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      100,	// sub_16bit -> GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX
      100,	// sub_16bit_hi -> GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX
      100,	// sub_32bit -> GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64PLTSafe_and_GR64_TCW64
      101,	// sub_8bit -> GR64PLTSafe_and_GR64_TCW64
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      101,	// sub_16bit -> GR64PLTSafe_and_GR64_TCW64
      101,	// sub_16bit_hi -> GR64PLTSafe_and_GR64_TCW64
      101,	// sub_32bit -> GR64PLTSafe_and_GR64_TCW64
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_NOREX_and_GR64PLTSafe_and_GR64_TC
      102,	// sub_8bit -> GR64_NOREX_and_GR64PLTSafe_and_GR64_TC
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      102,	// sub_16bit -> GR64_NOREX_and_GR64PLTSafe_and_GR64_TC
      102,	// sub_16bit_hi -> GR64_NOREX_and_GR64PLTSafe_and_GR64_TC
      102,	// sub_32bit -> GR64_NOREX_and_GR64PLTSafe_and_GR64_TC
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_NOREX_and_GR64_TCW64
      105,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_TC
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      103,	// sub_16bit -> GR64_NOREX_and_GR64_TCW64
      103,	// sub_16bit_hi -> GR64_NOREX_and_GR64_TCW64
      103,	// sub_32bit -> GR64_NOREX_and_GR64_TCW64
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_ABCD
      104,	// sub_8bit -> GR64_ABCD
      104,	// sub_8bit_hi -> GR64_ABCD
      0,	// sub_8bit_hi_phony
      104,	// sub_16bit -> GR64_ABCD
      104,	// sub_16bit_hi -> GR64_ABCD
      104,	// sub_32bit -> GR64_ABCD
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_TC
      105,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_TC
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      105,	// sub_16bit -> GR64_with_sub_32bit_in_GR32_TC
      105,	// sub_16bit_hi -> GR64_with_sub_32bit_in_GR32_TC
      105,	// sub_32bit -> GR64_with_sub_32bit_in_GR32_TC
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      106,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      106,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_8bit_hi_phony
      106,	// sub_16bit -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      106,	// sub_16bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      106,	// sub_32bit -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_AD
      107,	// sub_8bit -> GR64_AD
      107,	// sub_8bit_hi -> GR64_AD
      0,	// sub_8bit_hi_phony
      107,	// sub_16bit -> GR64_AD
      107,	// sub_16bit_hi -> GR64_AD
      107,	// sub_32bit -> GR64_AD
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_ArgRef
      108,	// sub_8bit -> GR64_ArgRef
      0,	// sub_8bit_hi
      108,	// sub_8bit_hi_phony -> GR64_ArgRef
      108,	// sub_16bit -> GR64_ArgRef
      108,	// sub_16bit_hi -> GR64_ArgRef
      108,	// sub_32bit -> GR64_ArgRef
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_and_LOW32_ADDR_ACCESS_RBP
      122,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      109,	// sub_16bit -> GR64_and_LOW32_ADDR_ACCESS_RBP
      109,	// sub_16bit_hi -> GR64_and_LOW32_ADDR_ACCESS_RBP
      109,	// sub_32bit -> GR64_and_LOW32_ADDR_ACCESS_RBP
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_ArgRef
      110,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_ArgRef
      110,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ArgRef
      0,	// sub_8bit_hi_phony
      110,	// sub_16bit -> GR64_with_sub_32bit_in_GR32_ArgRef
      110,	// sub_16bit_hi -> GR64_with_sub_32bit_in_GR32_ArgRef
      110,	// sub_32bit -> GR64_with_sub_32bit_in_GR32_ArgRef
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_BPSP
      111,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_BPSP
      0,	// sub_8bit_hi
      111,	// sub_8bit_hi_phony -> GR64_with_sub_32bit_in_GR32_BPSP
      111,	// sub_16bit -> GR64_with_sub_32bit_in_GR32_BPSP
      111,	// sub_16bit_hi -> GR64_with_sub_32bit_in_GR32_BPSP
      111,	// sub_32bit -> GR64_with_sub_32bit_in_GR32_BPSP
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_BSI
      112,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_BSI
      119,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI
      0,	// sub_8bit_hi_phony
      112,	// sub_16bit -> GR64_with_sub_32bit_in_GR32_BSI
      112,	// sub_16bit_hi -> GR64_with_sub_32bit_in_GR32_BSI
      112,	// sub_32bit -> GR64_with_sub_32bit_in_GR32_BSI
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_CB
      113,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_CB
      113,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_CB
      0,	// sub_8bit_hi_phony
      113,	// sub_16bit -> GR64_with_sub_32bit_in_GR32_CB
      113,	// sub_16bit_hi -> GR64_with_sub_32bit_in_GR32_CB
      113,	// sub_32bit -> GR64_with_sub_32bit_in_GR32_CB
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_DIBP
      114,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_DIBP
      0,	// sub_8bit_hi
      114,	// sub_8bit_hi_phony -> GR64_with_sub_32bit_in_GR32_DIBP
      114,	// sub_16bit -> GR64_with_sub_32bit_in_GR32_DIBP
      114,	// sub_16bit_hi -> GR64_with_sub_32bit_in_GR32_DIBP
      114,	// sub_32bit -> GR64_with_sub_32bit_in_GR32_DIBP
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_SIDI
      115,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_SIDI
      0,	// sub_8bit_hi
      115,	// sub_8bit_hi_phony -> GR64_with_sub_32bit_in_GR32_SIDI
      115,	// sub_16bit -> GR64_with_sub_32bit_in_GR32_SIDI
      115,	// sub_16bit_hi -> GR64_with_sub_32bit_in_GR32_SIDI
      115,	// sub_32bit -> GR64_with_sub_32bit_in_GR32_SIDI
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_A
      116,	// sub_8bit -> GR64_A
      116,	// sub_8bit_hi -> GR64_A
      0,	// sub_8bit_hi_phony
      116,	// sub_16bit -> GR64_A
      116,	// sub_16bit_hi -> GR64_A
      116,	// sub_32bit -> GR64_A
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_ArgRef_and_GR64_TC
      117,	// sub_8bit -> GR64_ArgRef_and_GR64_TC
      0,	// sub_8bit_hi
      117,	// sub_8bit_hi_phony -> GR64_ArgRef_and_GR64_TC
      117,	// sub_16bit -> GR64_ArgRef_and_GR64_TC
      117,	// sub_16bit_hi -> GR64_ArgRef_and_GR64_TC
      117,	// sub_32bit -> GR64_ArgRef_and_GR64_TC
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_and_LOW32_ADDR_ACCESS
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      118,	// sub_16bit -> GR64_and_LOW32_ADDR_ACCESS
      118,	// sub_16bit_hi -> GR64_and_LOW32_ADDR_ACCESS
      118,	// sub_32bit -> GR64_and_LOW32_ADDR_ACCESS
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI
      119,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI
      119,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI
      0,	// sub_8bit_hi_phony
      119,	// sub_16bit -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI
      119,	// sub_16bit_hi -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI
      119,	// sub_32bit -> GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef
      120,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef
      120,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef
      0,	// sub_8bit_hi_phony
      120,	// sub_16bit -> GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef
      120,	// sub_16bit_hi -> GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef
      120,	// sub_32bit -> GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB
      121,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB
      121,	// sub_8bit_hi -> GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB
      0,	// sub_8bit_hi_phony
      121,	// sub_16bit -> GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB
      121,	// sub_16bit_hi -> GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB
      121,	// sub_32bit -> GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP
      122,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP
      0,	// sub_8bit_hi
      122,	// sub_8bit_hi_phony -> GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP
      122,	// sub_16bit -> GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP
      122,	// sub_16bit_hi -> GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP
      122,	// sub_32bit -> GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC
      123,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC
      0,	// sub_8bit_hi
      123,	// sub_8bit_hi_phony -> GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC
      123,	// sub_16bit -> GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC
      123,	// sub_16bit_hi -> GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC
      123,	// sub_32bit -> GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI
      124,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI
      0,	// sub_8bit_hi
      124,	// sub_8bit_hi_phony -> GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI
      124,	// sub_16bit -> GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI
      124,	// sub_16bit_hi -> GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI
      124,	// sub_32bit -> GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI
      125,	// sub_8bit -> GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI
      0,	// sub_8bit_hi
      125,	// sub_8bit_hi_phony -> GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI
      125,	// sub_16bit -> GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI
      125,	// sub_16bit_hi -> GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI
      125,	// sub_32bit -> GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// RST
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// RFP80
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// RFP80_7
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VR128X
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VR128
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
    {	// VR256X
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      131,	// sub_xmm -> VR256X
      0,	// sub_ymm
    },
    {	// VR256
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      132,	// sub_xmm -> VR256
      0,	// sub_ymm
    },
    {	// VR512
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      133,	// sub_xmm -> VR512
      133,	// sub_ymm -> VR512
    },
    {	// VR512_0_15
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      134,	// sub_xmm -> VR512_0_15
      134,	// sub_ymm -> VR512_0_15
    },
    {	// TILE
      0,	// sub_8bit
      0,	// sub_8bit_hi
      0,	// sub_8bit_hi_phony
      0,	// sub_16bit
      0,	// sub_16bit_hi
      0,	// sub_32bit
      0,	// sub_mask_0
      0,	// sub_mask_1
      0,	// sub_xmm
      0,	// sub_ymm
    },
  };
  assert(RC && "Missing regclass");
  if (!Idx) return RC;
  --Idx;
  assert(Idx < 10 && "Bad subreg");
  unsigned TV = Table[RC->getID()][Idx];
  return TV ? getRegClass(TV - 1) : nullptr;
}

const TargetRegisterClass *X86GenRegisterInfo::getSubRegisterClass(const TargetRegisterClass *RC, unsigned Idx) const {
  static const uint8_t Table[135][10] = {
    {	// GR8
      0,	// GR8:sub_8bit
      0,	// GR8:sub_8bit_hi
      0,	// GR8:sub_8bit_hi_phony
      0,	// GR8:sub_16bit
      0,	// GR8:sub_16bit_hi
      0,	// GR8:sub_32bit
      0,	// GR8:sub_mask_0
      0,	// GR8:sub_mask_1
      0,	// GR8:sub_xmm
      0,	// GR8:sub_ymm
    },
    {	// GRH8
      0,	// GRH8:sub_8bit
      0,	// GRH8:sub_8bit_hi
      0,	// GRH8:sub_8bit_hi_phony
      0,	// GRH8:sub_16bit
      0,	// GRH8:sub_16bit_hi
      0,	// GRH8:sub_32bit
      0,	// GRH8:sub_mask_0
      0,	// GRH8:sub_mask_1
      0,	// GRH8:sub_xmm
      0,	// GRH8:sub_ymm
    },
    {	// GR8_NOREX2
      0,	// GR8_NOREX2:sub_8bit
      0,	// GR8_NOREX2:sub_8bit_hi
      0,	// GR8_NOREX2:sub_8bit_hi_phony
      0,	// GR8_NOREX2:sub_16bit
      0,	// GR8_NOREX2:sub_16bit_hi
      0,	// GR8_NOREX2:sub_32bit
      0,	// GR8_NOREX2:sub_mask_0
      0,	// GR8_NOREX2:sub_mask_1
      0,	// GR8_NOREX2:sub_xmm
      0,	// GR8_NOREX2:sub_ymm
    },
    {	// GR8_NOREX
      0,	// GR8_NOREX:sub_8bit
      0,	// GR8_NOREX:sub_8bit_hi
      0,	// GR8_NOREX:sub_8bit_hi_phony
      0,	// GR8_NOREX:sub_16bit
      0,	// GR8_NOREX:sub_16bit_hi
      0,	// GR8_NOREX:sub_32bit
      0,	// GR8_NOREX:sub_mask_0
      0,	// GR8_NOREX:sub_mask_1
      0,	// GR8_NOREX:sub_xmm
      0,	// GR8_NOREX:sub_ymm
    },
    {	// GR8_ABCD_H
      0,	// GR8_ABCD_H:sub_8bit
      0,	// GR8_ABCD_H:sub_8bit_hi
      0,	// GR8_ABCD_H:sub_8bit_hi_phony
      0,	// GR8_ABCD_H:sub_16bit
      0,	// GR8_ABCD_H:sub_16bit_hi
      0,	// GR8_ABCD_H:sub_32bit
      0,	// GR8_ABCD_H:sub_mask_0
      0,	// GR8_ABCD_H:sub_mask_1
      0,	// GR8_ABCD_H:sub_xmm
      0,	// GR8_ABCD_H:sub_ymm
    },
    {	// GR8_ABCD_L
      0,	// GR8_ABCD_L:sub_8bit
      0,	// GR8_ABCD_L:sub_8bit_hi
      0,	// GR8_ABCD_L:sub_8bit_hi_phony
      0,	// GR8_ABCD_L:sub_16bit
      0,	// GR8_ABCD_L:sub_16bit_hi
      0,	// GR8_ABCD_L:sub_32bit
      0,	// GR8_ABCD_L:sub_mask_0
      0,	// GR8_ABCD_L:sub_mask_1
      0,	// GR8_ABCD_L:sub_xmm
      0,	// GR8_ABCD_L:sub_ymm
    },
    {	// GRH16
      0,	// GRH16:sub_8bit
      0,	// GRH16:sub_8bit_hi
      0,	// GRH16:sub_8bit_hi_phony
      0,	// GRH16:sub_16bit
      0,	// GRH16:sub_16bit_hi
      0,	// GRH16:sub_32bit
      0,	// GRH16:sub_mask_0
      0,	// GRH16:sub_mask_1
      0,	// GRH16:sub_xmm
      0,	// GRH16:sub_ymm
    },
    {	// GR16
      1,	// GR16:sub_8bit -> GR8
      5,	// GR16:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR16:sub_8bit_hi_phony
      0,	// GR16:sub_16bit
      0,	// GR16:sub_16bit_hi
      0,	// GR16:sub_32bit
      0,	// GR16:sub_mask_0
      0,	// GR16:sub_mask_1
      0,	// GR16:sub_xmm
      0,	// GR16:sub_ymm
    },
    {	// GR16_NOREX2
      3,	// GR16_NOREX2:sub_8bit -> GR8_NOREX2
      5,	// GR16_NOREX2:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR16_NOREX2:sub_8bit_hi_phony
      0,	// GR16_NOREX2:sub_16bit
      0,	// GR16_NOREX2:sub_16bit_hi
      0,	// GR16_NOREX2:sub_32bit
      0,	// GR16_NOREX2:sub_mask_0
      0,	// GR16_NOREX2:sub_mask_1
      0,	// GR16_NOREX2:sub_xmm
      0,	// GR16_NOREX2:sub_ymm
    },
    {	// GR16_NOREX
      3,	// GR16_NOREX:sub_8bit -> GR8_NOREX2
      5,	// GR16_NOREX:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR16_NOREX:sub_8bit_hi_phony
      0,	// GR16_NOREX:sub_16bit
      0,	// GR16_NOREX:sub_16bit_hi
      0,	// GR16_NOREX:sub_32bit
      0,	// GR16_NOREX:sub_mask_0
      0,	// GR16_NOREX:sub_mask_1
      0,	// GR16_NOREX:sub_xmm
      0,	// GR16_NOREX:sub_ymm
    },
    {	// VK1
      0,	// VK1:sub_8bit
      0,	// VK1:sub_8bit_hi
      0,	// VK1:sub_8bit_hi_phony
      0,	// VK1:sub_16bit
      0,	// VK1:sub_16bit_hi
      0,	// VK1:sub_32bit
      0,	// VK1:sub_mask_0
      0,	// VK1:sub_mask_1
      0,	// VK1:sub_xmm
      0,	// VK1:sub_ymm
    },
    {	// VK16
      0,	// VK16:sub_8bit
      0,	// VK16:sub_8bit_hi
      0,	// VK16:sub_8bit_hi_phony
      0,	// VK16:sub_16bit
      0,	// VK16:sub_16bit_hi
      0,	// VK16:sub_32bit
      0,	// VK16:sub_mask_0
      0,	// VK16:sub_mask_1
      0,	// VK16:sub_xmm
      0,	// VK16:sub_ymm
    },
    {	// VK2
      0,	// VK2:sub_8bit
      0,	// VK2:sub_8bit_hi
      0,	// VK2:sub_8bit_hi_phony
      0,	// VK2:sub_16bit
      0,	// VK2:sub_16bit_hi
      0,	// VK2:sub_32bit
      0,	// VK2:sub_mask_0
      0,	// VK2:sub_mask_1
      0,	// VK2:sub_xmm
      0,	// VK2:sub_ymm
    },
    {	// VK4
      0,	// VK4:sub_8bit
      0,	// VK4:sub_8bit_hi
      0,	// VK4:sub_8bit_hi_phony
      0,	// VK4:sub_16bit
      0,	// VK4:sub_16bit_hi
      0,	// VK4:sub_32bit
      0,	// VK4:sub_mask_0
      0,	// VK4:sub_mask_1
      0,	// VK4:sub_xmm
      0,	// VK4:sub_ymm
    },
    {	// VK8
      0,	// VK8:sub_8bit
      0,	// VK8:sub_8bit_hi
      0,	// VK8:sub_8bit_hi_phony
      0,	// VK8:sub_16bit
      0,	// VK8:sub_16bit_hi
      0,	// VK8:sub_32bit
      0,	// VK8:sub_mask_0
      0,	// VK8:sub_mask_1
      0,	// VK8:sub_xmm
      0,	// VK8:sub_ymm
    },
    {	// VK16WM
      0,	// VK16WM:sub_8bit
      0,	// VK16WM:sub_8bit_hi
      0,	// VK16WM:sub_8bit_hi_phony
      0,	// VK16WM:sub_16bit
      0,	// VK16WM:sub_16bit_hi
      0,	// VK16WM:sub_32bit
      0,	// VK16WM:sub_mask_0
      0,	// VK16WM:sub_mask_1
      0,	// VK16WM:sub_xmm
      0,	// VK16WM:sub_ymm
    },
    {	// VK1WM
      0,	// VK1WM:sub_8bit
      0,	// VK1WM:sub_8bit_hi
      0,	// VK1WM:sub_8bit_hi_phony
      0,	// VK1WM:sub_16bit
      0,	// VK1WM:sub_16bit_hi
      0,	// VK1WM:sub_32bit
      0,	// VK1WM:sub_mask_0
      0,	// VK1WM:sub_mask_1
      0,	// VK1WM:sub_xmm
      0,	// VK1WM:sub_ymm
    },
    {	// VK2WM
      0,	// VK2WM:sub_8bit
      0,	// VK2WM:sub_8bit_hi
      0,	// VK2WM:sub_8bit_hi_phony
      0,	// VK2WM:sub_16bit
      0,	// VK2WM:sub_16bit_hi
      0,	// VK2WM:sub_32bit
      0,	// VK2WM:sub_mask_0
      0,	// VK2WM:sub_mask_1
      0,	// VK2WM:sub_xmm
      0,	// VK2WM:sub_ymm
    },
    {	// VK4WM
      0,	// VK4WM:sub_8bit
      0,	// VK4WM:sub_8bit_hi
      0,	// VK4WM:sub_8bit_hi_phony
      0,	// VK4WM:sub_16bit
      0,	// VK4WM:sub_16bit_hi
      0,	// VK4WM:sub_32bit
      0,	// VK4WM:sub_mask_0
      0,	// VK4WM:sub_mask_1
      0,	// VK4WM:sub_xmm
      0,	// VK4WM:sub_ymm
    },
    {	// VK8WM
      0,	// VK8WM:sub_8bit
      0,	// VK8WM:sub_8bit_hi
      0,	// VK8WM:sub_8bit_hi_phony
      0,	// VK8WM:sub_16bit
      0,	// VK8WM:sub_16bit_hi
      0,	// VK8WM:sub_32bit
      0,	// VK8WM:sub_mask_0
      0,	// VK8WM:sub_mask_1
      0,	// VK8WM:sub_xmm
      0,	// VK8WM:sub_ymm
    },
    {	// SEGMENT_REG
      0,	// SEGMENT_REG:sub_8bit
      0,	// SEGMENT_REG:sub_8bit_hi
      0,	// SEGMENT_REG:sub_8bit_hi_phony
      0,	// SEGMENT_REG:sub_16bit
      0,	// SEGMENT_REG:sub_16bit_hi
      0,	// SEGMENT_REG:sub_32bit
      0,	// SEGMENT_REG:sub_mask_0
      0,	// SEGMENT_REG:sub_mask_1
      0,	// SEGMENT_REG:sub_xmm
      0,	// SEGMENT_REG:sub_ymm
    },
    {	// GR16_ABCD
      6,	// GR16_ABCD:sub_8bit -> GR8_ABCD_L
      5,	// GR16_ABCD:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR16_ABCD:sub_8bit_hi_phony
      0,	// GR16_ABCD:sub_16bit
      0,	// GR16_ABCD:sub_16bit_hi
      0,	// GR16_ABCD:sub_32bit
      0,	// GR16_ABCD:sub_mask_0
      0,	// GR16_ABCD:sub_mask_1
      0,	// GR16_ABCD:sub_xmm
      0,	// GR16_ABCD:sub_ymm
    },
    {	// FPCCR
      0,	// FPCCR:sub_8bit
      0,	// FPCCR:sub_8bit_hi
      0,	// FPCCR:sub_8bit_hi_phony
      0,	// FPCCR:sub_16bit
      0,	// FPCCR:sub_16bit_hi
      0,	// FPCCR:sub_32bit
      0,	// FPCCR:sub_mask_0
      0,	// FPCCR:sub_mask_1
      0,	// FPCCR:sub_xmm
      0,	// FPCCR:sub_ymm
    },
    {	// FR16X
      0,	// FR16X:sub_8bit
      0,	// FR16X:sub_8bit_hi
      0,	// FR16X:sub_8bit_hi_phony
      0,	// FR16X:sub_16bit
      0,	// FR16X:sub_16bit_hi
      0,	// FR16X:sub_32bit
      0,	// FR16X:sub_mask_0
      0,	// FR16X:sub_mask_1
      0,	// FR16X:sub_xmm
      0,	// FR16X:sub_ymm
    },
    {	// FR16
      0,	// FR16:sub_8bit
      0,	// FR16:sub_8bit_hi
      0,	// FR16:sub_8bit_hi_phony
      0,	// FR16:sub_16bit
      0,	// FR16:sub_16bit_hi
      0,	// FR16:sub_32bit
      0,	// FR16:sub_mask_0
      0,	// FR16:sub_mask_1
      0,	// FR16:sub_xmm
      0,	// FR16:sub_ymm
    },
    {	// VK16PAIR
      0,	// VK16PAIR:sub_8bit
      0,	// VK16PAIR:sub_8bit_hi
      0,	// VK16PAIR:sub_8bit_hi_phony
      0,	// VK16PAIR:sub_16bit
      0,	// VK16PAIR:sub_16bit_hi
      0,	// VK16PAIR:sub_32bit
      91,	// VK16PAIR:sub_mask_0 -> VK64
      98,	// VK16PAIR:sub_mask_1 -> VK64WM
      0,	// VK16PAIR:sub_xmm
      0,	// VK16PAIR:sub_ymm
    },
    {	// VK1PAIR
      0,	// VK1PAIR:sub_8bit
      0,	// VK1PAIR:sub_8bit_hi
      0,	// VK1PAIR:sub_8bit_hi_phony
      0,	// VK1PAIR:sub_16bit
      0,	// VK1PAIR:sub_16bit_hi
      0,	// VK1PAIR:sub_32bit
      91,	// VK1PAIR:sub_mask_0 -> VK64
      98,	// VK1PAIR:sub_mask_1 -> VK64WM
      0,	// VK1PAIR:sub_xmm
      0,	// VK1PAIR:sub_ymm
    },
    {	// VK2PAIR
      0,	// VK2PAIR:sub_8bit
      0,	// VK2PAIR:sub_8bit_hi
      0,	// VK2PAIR:sub_8bit_hi_phony
      0,	// VK2PAIR:sub_16bit
      0,	// VK2PAIR:sub_16bit_hi
      0,	// VK2PAIR:sub_32bit
      91,	// VK2PAIR:sub_mask_0 -> VK64
      98,	// VK2PAIR:sub_mask_1 -> VK64WM
      0,	// VK2PAIR:sub_xmm
      0,	// VK2PAIR:sub_ymm
    },
    {	// VK4PAIR
      0,	// VK4PAIR:sub_8bit
      0,	// VK4PAIR:sub_8bit_hi
      0,	// VK4PAIR:sub_8bit_hi_phony
      0,	// VK4PAIR:sub_16bit
      0,	// VK4PAIR:sub_16bit_hi
      0,	// VK4PAIR:sub_32bit
      91,	// VK4PAIR:sub_mask_0 -> VK64
      98,	// VK4PAIR:sub_mask_1 -> VK64WM
      0,	// VK4PAIR:sub_xmm
      0,	// VK4PAIR:sub_ymm
    },
    {	// VK8PAIR
      0,	// VK8PAIR:sub_8bit
      0,	// VK8PAIR:sub_8bit_hi
      0,	// VK8PAIR:sub_8bit_hi_phony
      0,	// VK8PAIR:sub_16bit
      0,	// VK8PAIR:sub_16bit_hi
      0,	// VK8PAIR:sub_32bit
      91,	// VK8PAIR:sub_mask_0 -> VK64
      98,	// VK8PAIR:sub_mask_1 -> VK64WM
      0,	// VK8PAIR:sub_xmm
      0,	// VK8PAIR:sub_ymm
    },
    {	// VK1PAIR_with_sub_mask_0_in_VK1WM
      0,	// VK1PAIR_with_sub_mask_0_in_VK1WM:sub_8bit
      0,	// VK1PAIR_with_sub_mask_0_in_VK1WM:sub_8bit_hi
      0,	// VK1PAIR_with_sub_mask_0_in_VK1WM:sub_8bit_hi_phony
      0,	// VK1PAIR_with_sub_mask_0_in_VK1WM:sub_16bit
      0,	// VK1PAIR_with_sub_mask_0_in_VK1WM:sub_16bit_hi
      0,	// VK1PAIR_with_sub_mask_0_in_VK1WM:sub_32bit
      98,	// VK1PAIR_with_sub_mask_0_in_VK1WM:sub_mask_0 -> VK64WM
      98,	// VK1PAIR_with_sub_mask_0_in_VK1WM:sub_mask_1 -> VK64WM
      0,	// VK1PAIR_with_sub_mask_0_in_VK1WM:sub_xmm
      0,	// VK1PAIR_with_sub_mask_0_in_VK1WM:sub_ymm
    },
    {	// LOW32_ADDR_ACCESS_RBP
      1,	// LOW32_ADDR_ACCESS_RBP:sub_8bit -> GR8
      5,	// LOW32_ADDR_ACCESS_RBP:sub_8bit_hi -> GR8_ABCD_H
      0,	// LOW32_ADDR_ACCESS_RBP:sub_8bit_hi_phony
      8,	// LOW32_ADDR_ACCESS_RBP:sub_16bit -> GR16
      0,	// LOW32_ADDR_ACCESS_RBP:sub_16bit_hi
      66,	// LOW32_ADDR_ACCESS_RBP:sub_32bit -> GR32_BPSP_and_GR32_DIBP
      0,	// LOW32_ADDR_ACCESS_RBP:sub_mask_0
      0,	// LOW32_ADDR_ACCESS_RBP:sub_mask_1
      0,	// LOW32_ADDR_ACCESS_RBP:sub_xmm
      0,	// LOW32_ADDR_ACCESS_RBP:sub_ymm
    },
    {	// LOW32_ADDR_ACCESS
      1,	// LOW32_ADDR_ACCESS:sub_8bit -> GR8
      5,	// LOW32_ADDR_ACCESS:sub_8bit_hi -> GR8_ABCD_H
      0,	// LOW32_ADDR_ACCESS:sub_8bit_hi_phony
      8,	// LOW32_ADDR_ACCESS:sub_16bit -> GR16
      0,	// LOW32_ADDR_ACCESS:sub_16bit_hi
      0,	// LOW32_ADDR_ACCESS:sub_32bit
      0,	// LOW32_ADDR_ACCESS:sub_mask_0
      0,	// LOW32_ADDR_ACCESS:sub_mask_1
      0,	// LOW32_ADDR_ACCESS:sub_xmm
      0,	// LOW32_ADDR_ACCESS:sub_ymm
    },
    {	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit
      1,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit:sub_8bit -> GR8
      5,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit:sub_8bit_hi -> GR8_ABCD_H
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit:sub_8bit_hi_phony
      8,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit:sub_16bit -> GR16
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit:sub_16bit_hi
      66,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit:sub_32bit -> GR32_BPSP_and_GR32_DIBP
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit:sub_mask_0
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit:sub_mask_1
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit:sub_xmm
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit:sub_ymm
    },
    {	// FR32X
      0,	// FR32X:sub_8bit
      0,	// FR32X:sub_8bit_hi
      0,	// FR32X:sub_8bit_hi_phony
      0,	// FR32X:sub_16bit
      0,	// FR32X:sub_16bit_hi
      0,	// FR32X:sub_32bit
      0,	// FR32X:sub_mask_0
      0,	// FR32X:sub_mask_1
      0,	// FR32X:sub_xmm
      0,	// FR32X:sub_ymm
    },
    {	// GR32
      1,	// GR32:sub_8bit -> GR8
      5,	// GR32:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32:sub_8bit_hi_phony
      8,	// GR32:sub_16bit -> GR16
      0,	// GR32:sub_16bit_hi
      0,	// GR32:sub_32bit
      0,	// GR32:sub_mask_0
      0,	// GR32:sub_mask_1
      0,	// GR32:sub_xmm
      0,	// GR32:sub_ymm
    },
    {	// GR32_NOSP
      1,	// GR32_NOSP:sub_8bit -> GR8
      5,	// GR32_NOSP:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32_NOSP:sub_8bit_hi_phony
      8,	// GR32_NOSP:sub_16bit -> GR16
      0,	// GR32_NOSP:sub_16bit_hi
      0,	// GR32_NOSP:sub_32bit
      0,	// GR32_NOSP:sub_mask_0
      0,	// GR32_NOSP:sub_mask_1
      0,	// GR32_NOSP:sub_xmm
      0,	// GR32_NOSP:sub_ymm
    },
    {	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2
      3,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2:sub_8bit -> GR8_NOREX2
      5,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2:sub_8bit_hi -> GR8_ABCD_H
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2:sub_8bit_hi_phony
      9,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2:sub_16bit -> GR16_NOREX2
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2:sub_16bit_hi
      66,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2:sub_32bit -> GR32_BPSP_and_GR32_DIBP
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2:sub_mask_0
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2:sub_mask_1
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2:sub_xmm
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2:sub_ymm
    },
    {	// DEBUG_REG
      0,	// DEBUG_REG:sub_8bit
      0,	// DEBUG_REG:sub_8bit_hi
      0,	// DEBUG_REG:sub_8bit_hi_phony
      0,	// DEBUG_REG:sub_16bit
      0,	// DEBUG_REG:sub_16bit_hi
      0,	// DEBUG_REG:sub_32bit
      0,	// DEBUG_REG:sub_mask_0
      0,	// DEBUG_REG:sub_mask_1
      0,	// DEBUG_REG:sub_xmm
      0,	// DEBUG_REG:sub_ymm
    },
    {	// FR32
      0,	// FR32:sub_8bit
      0,	// FR32:sub_8bit_hi
      0,	// FR32:sub_8bit_hi_phony
      0,	// FR32:sub_16bit
      0,	// FR32:sub_16bit_hi
      0,	// FR32:sub_32bit
      0,	// FR32:sub_mask_0
      0,	// FR32:sub_mask_1
      0,	// FR32:sub_xmm
      0,	// FR32:sub_ymm
    },
    {	// GR32_NOREX2
      3,	// GR32_NOREX2:sub_8bit -> GR8_NOREX2
      5,	// GR32_NOREX2:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32_NOREX2:sub_8bit_hi_phony
      9,	// GR32_NOREX2:sub_16bit -> GR16_NOREX2
      0,	// GR32_NOREX2:sub_16bit_hi
      0,	// GR32_NOREX2:sub_32bit
      0,	// GR32_NOREX2:sub_mask_0
      0,	// GR32_NOREX2:sub_mask_1
      0,	// GR32_NOREX2:sub_xmm
      0,	// GR32_NOREX2:sub_ymm
    },
    {	// GR32_NOREX2_NOSP
      3,	// GR32_NOREX2_NOSP:sub_8bit -> GR8_NOREX2
      5,	// GR32_NOREX2_NOSP:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32_NOREX2_NOSP:sub_8bit_hi_phony
      9,	// GR32_NOREX2_NOSP:sub_16bit -> GR16_NOREX2
      0,	// GR32_NOREX2_NOSP:sub_16bit_hi
      0,	// GR32_NOREX2_NOSP:sub_32bit
      0,	// GR32_NOREX2_NOSP:sub_mask_0
      0,	// GR32_NOREX2_NOSP:sub_mask_1
      0,	// GR32_NOREX2_NOSP:sub_xmm
      0,	// GR32_NOREX2_NOSP:sub_ymm
    },
    {	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX
      3,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX:sub_8bit -> GR8_NOREX2
      5,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX:sub_8bit_hi -> GR8_ABCD_H
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX:sub_8bit_hi_phony
      10,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX:sub_16bit -> GR16_NOREX
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX:sub_16bit_hi
      66,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX:sub_32bit -> GR32_BPSP_and_GR32_DIBP
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX:sub_mask_0
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX:sub_mask_1
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX:sub_xmm
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX:sub_ymm
    },
    {	// GR32_NOREX
      3,	// GR32_NOREX:sub_8bit -> GR8_NOREX2
      5,	// GR32_NOREX:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32_NOREX:sub_8bit_hi_phony
      10,	// GR32_NOREX:sub_16bit -> GR16_NOREX
      0,	// GR32_NOREX:sub_16bit_hi
      0,	// GR32_NOREX:sub_32bit
      0,	// GR32_NOREX:sub_mask_0
      0,	// GR32_NOREX:sub_mask_1
      0,	// GR32_NOREX:sub_xmm
      0,	// GR32_NOREX:sub_ymm
    },
    {	// VK32
      0,	// VK32:sub_8bit
      0,	// VK32:sub_8bit_hi
      0,	// VK32:sub_8bit_hi_phony
      0,	// VK32:sub_16bit
      0,	// VK32:sub_16bit_hi
      0,	// VK32:sub_32bit
      0,	// VK32:sub_mask_0
      0,	// VK32:sub_mask_1
      0,	// VK32:sub_xmm
      0,	// VK32:sub_ymm
    },
    {	// GR32_NOREX_NOSP
      3,	// GR32_NOREX_NOSP:sub_8bit -> GR8_NOREX2
      5,	// GR32_NOREX_NOSP:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32_NOREX_NOSP:sub_8bit_hi_phony
      10,	// GR32_NOREX_NOSP:sub_16bit -> GR16_NOREX
      0,	// GR32_NOREX_NOSP:sub_16bit_hi
      0,	// GR32_NOREX_NOSP:sub_32bit
      0,	// GR32_NOREX_NOSP:sub_mask_0
      0,	// GR32_NOREX_NOSP:sub_mask_1
      0,	// GR32_NOREX_NOSP:sub_xmm
      0,	// GR32_NOREX_NOSP:sub_ymm
    },
    {	// RFP32
      0,	// RFP32:sub_8bit
      0,	// RFP32:sub_8bit_hi
      0,	// RFP32:sub_8bit_hi_phony
      0,	// RFP32:sub_16bit
      0,	// RFP32:sub_16bit_hi
      0,	// RFP32:sub_32bit
      0,	// RFP32:sub_mask_0
      0,	// RFP32:sub_mask_1
      0,	// RFP32:sub_xmm
      0,	// RFP32:sub_ymm
    },
    {	// VK32WM
      0,	// VK32WM:sub_8bit
      0,	// VK32WM:sub_8bit_hi
      0,	// VK32WM:sub_8bit_hi_phony
      0,	// VK32WM:sub_16bit
      0,	// VK32WM:sub_16bit_hi
      0,	// VK32WM:sub_32bit
      0,	// VK32WM:sub_mask_0
      0,	// VK32WM:sub_mask_1
      0,	// VK32WM:sub_xmm
      0,	// VK32WM:sub_ymm
    },
    {	// GR32_ABCD
      6,	// GR32_ABCD:sub_8bit -> GR8_ABCD_L
      5,	// GR32_ABCD:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32_ABCD:sub_8bit_hi_phony
      22,	// GR32_ABCD:sub_16bit -> GR16_ABCD
      0,	// GR32_ABCD:sub_16bit_hi
      0,	// GR32_ABCD:sub_32bit
      0,	// GR32_ABCD:sub_mask_0
      0,	// GR32_ABCD:sub_mask_1
      0,	// GR32_ABCD:sub_xmm
      0,	// GR32_ABCD:sub_ymm
    },
    {	// GR32_TC
      3,	// GR32_TC:sub_8bit -> GR8_NOREX2
      5,	// GR32_TC:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32_TC:sub_8bit_hi_phony
      10,	// GR32_TC:sub_16bit -> GR16_NOREX
      0,	// GR32_TC:sub_16bit_hi
      0,	// GR32_TC:sub_32bit
      0,	// GR32_TC:sub_mask_0
      0,	// GR32_TC:sub_mask_1
      0,	// GR32_TC:sub_xmm
      0,	// GR32_TC:sub_ymm
    },
    {	// GR32_ABCD_and_GR32_TC
      6,	// GR32_ABCD_and_GR32_TC:sub_8bit -> GR8_ABCD_L
      5,	// GR32_ABCD_and_GR32_TC:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32_ABCD_and_GR32_TC:sub_8bit_hi_phony
      22,	// GR32_ABCD_and_GR32_TC:sub_16bit -> GR16_ABCD
      0,	// GR32_ABCD_and_GR32_TC:sub_16bit_hi
      0,	// GR32_ABCD_and_GR32_TC:sub_32bit
      0,	// GR32_ABCD_and_GR32_TC:sub_mask_0
      0,	// GR32_ABCD_and_GR32_TC:sub_mask_1
      0,	// GR32_ABCD_and_GR32_TC:sub_xmm
      0,	// GR32_ABCD_and_GR32_TC:sub_ymm
    },
    {	// GR32_AD
      6,	// GR32_AD:sub_8bit -> GR8_ABCD_L
      5,	// GR32_AD:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32_AD:sub_8bit_hi_phony
      22,	// GR32_AD:sub_16bit -> GR16_ABCD
      0,	// GR32_AD:sub_16bit_hi
      0,	// GR32_AD:sub_32bit
      0,	// GR32_AD:sub_mask_0
      0,	// GR32_AD:sub_mask_1
      0,	// GR32_AD:sub_xmm
      0,	// GR32_AD:sub_ymm
    },
    {	// GR32_ArgRef
      6,	// GR32_ArgRef:sub_8bit -> GR8_ABCD_L
      5,	// GR32_ArgRef:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32_ArgRef:sub_8bit_hi_phony
      22,	// GR32_ArgRef:sub_16bit -> GR16_ABCD
      0,	// GR32_ArgRef:sub_16bit_hi
      0,	// GR32_ArgRef:sub_32bit
      0,	// GR32_ArgRef:sub_mask_0
      0,	// GR32_ArgRef:sub_mask_1
      0,	// GR32_ArgRef:sub_xmm
      0,	// GR32_ArgRef:sub_ymm
    },
    {	// GR32_BPSP
      3,	// GR32_BPSP:sub_8bit -> GR8_NOREX2
      0,	// GR32_BPSP:sub_8bit_hi
      0,	// GR32_BPSP:sub_8bit_hi_phony
      10,	// GR32_BPSP:sub_16bit -> GR16_NOREX
      0,	// GR32_BPSP:sub_16bit_hi
      0,	// GR32_BPSP:sub_32bit
      0,	// GR32_BPSP:sub_mask_0
      0,	// GR32_BPSP:sub_mask_1
      0,	// GR32_BPSP:sub_xmm
      0,	// GR32_BPSP:sub_ymm
    },
    {	// GR32_BSI
      3,	// GR32_BSI:sub_8bit -> GR8_NOREX2
      5,	// GR32_BSI:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32_BSI:sub_8bit_hi_phony
      10,	// GR32_BSI:sub_16bit -> GR16_NOREX
      0,	// GR32_BSI:sub_16bit_hi
      0,	// GR32_BSI:sub_32bit
      0,	// GR32_BSI:sub_mask_0
      0,	// GR32_BSI:sub_mask_1
      0,	// GR32_BSI:sub_xmm
      0,	// GR32_BSI:sub_ymm
    },
    {	// GR32_CB
      6,	// GR32_CB:sub_8bit -> GR8_ABCD_L
      5,	// GR32_CB:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32_CB:sub_8bit_hi_phony
      22,	// GR32_CB:sub_16bit -> GR16_ABCD
      0,	// GR32_CB:sub_16bit_hi
      0,	// GR32_CB:sub_32bit
      0,	// GR32_CB:sub_mask_0
      0,	// GR32_CB:sub_mask_1
      0,	// GR32_CB:sub_xmm
      0,	// GR32_CB:sub_ymm
    },
    {	// GR32_DC
      6,	// GR32_DC:sub_8bit -> GR8_ABCD_L
      5,	// GR32_DC:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32_DC:sub_8bit_hi_phony
      22,	// GR32_DC:sub_16bit -> GR16_ABCD
      0,	// GR32_DC:sub_16bit_hi
      0,	// GR32_DC:sub_32bit
      0,	// GR32_DC:sub_mask_0
      0,	// GR32_DC:sub_mask_1
      0,	// GR32_DC:sub_xmm
      0,	// GR32_DC:sub_ymm
    },
    {	// GR32_DIBP
      3,	// GR32_DIBP:sub_8bit -> GR8_NOREX2
      0,	// GR32_DIBP:sub_8bit_hi
      0,	// GR32_DIBP:sub_8bit_hi_phony
      10,	// GR32_DIBP:sub_16bit -> GR16_NOREX
      0,	// GR32_DIBP:sub_16bit_hi
      0,	// GR32_DIBP:sub_32bit
      0,	// GR32_DIBP:sub_mask_0
      0,	// GR32_DIBP:sub_mask_1
      0,	// GR32_DIBP:sub_xmm
      0,	// GR32_DIBP:sub_ymm
    },
    {	// GR32_SIDI
      3,	// GR32_SIDI:sub_8bit -> GR8_NOREX2
      0,	// GR32_SIDI:sub_8bit_hi
      0,	// GR32_SIDI:sub_8bit_hi_phony
      10,	// GR32_SIDI:sub_16bit -> GR16_NOREX
      0,	// GR32_SIDI:sub_16bit_hi
      0,	// GR32_SIDI:sub_32bit
      0,	// GR32_SIDI:sub_mask_0
      0,	// GR32_SIDI:sub_mask_1
      0,	// GR32_SIDI:sub_xmm
      0,	// GR32_SIDI:sub_ymm
    },
    {	// LOW32_ADDR_ACCESS_RBP_with_sub_32bit
      3,	// LOW32_ADDR_ACCESS_RBP_with_sub_32bit:sub_8bit -> GR8_NOREX2
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_32bit:sub_8bit_hi
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_32bit:sub_8bit_hi_phony
      10,	// LOW32_ADDR_ACCESS_RBP_with_sub_32bit:sub_16bit -> GR16_NOREX
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_32bit:sub_16bit_hi
      66,	// LOW32_ADDR_ACCESS_RBP_with_sub_32bit:sub_32bit -> GR32_BPSP_and_GR32_DIBP
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_32bit:sub_mask_0
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_32bit:sub_mask_1
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_32bit:sub_xmm
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_32bit:sub_ymm
    },
    {	// CCR
      0,	// CCR:sub_8bit
      0,	// CCR:sub_8bit_hi
      0,	// CCR:sub_8bit_hi_phony
      0,	// CCR:sub_16bit
      0,	// CCR:sub_16bit_hi
      0,	// CCR:sub_32bit
      0,	// CCR:sub_mask_0
      0,	// CCR:sub_mask_1
      0,	// CCR:sub_xmm
      0,	// CCR:sub_ymm
    },
    {	// DFCCR
      0,	// DFCCR:sub_8bit
      0,	// DFCCR:sub_8bit_hi
      0,	// DFCCR:sub_8bit_hi_phony
      0,	// DFCCR:sub_16bit
      0,	// DFCCR:sub_16bit_hi
      0,	// DFCCR:sub_32bit
      0,	// DFCCR:sub_mask_0
      0,	// DFCCR:sub_mask_1
      0,	// DFCCR:sub_xmm
      0,	// DFCCR:sub_ymm
    },
    {	// GR32_ABCD_and_GR32_BSI
      6,	// GR32_ABCD_and_GR32_BSI:sub_8bit -> GR8_ABCD_L
      5,	// GR32_ABCD_and_GR32_BSI:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32_ABCD_and_GR32_BSI:sub_8bit_hi_phony
      22,	// GR32_ABCD_and_GR32_BSI:sub_16bit -> GR16_ABCD
      0,	// GR32_ABCD_and_GR32_BSI:sub_16bit_hi
      0,	// GR32_ABCD_and_GR32_BSI:sub_32bit
      0,	// GR32_ABCD_and_GR32_BSI:sub_mask_0
      0,	// GR32_ABCD_and_GR32_BSI:sub_mask_1
      0,	// GR32_ABCD_and_GR32_BSI:sub_xmm
      0,	// GR32_ABCD_and_GR32_BSI:sub_ymm
    },
    {	// GR32_AD_and_GR32_ArgRef
      6,	// GR32_AD_and_GR32_ArgRef:sub_8bit -> GR8_ABCD_L
      5,	// GR32_AD_and_GR32_ArgRef:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32_AD_and_GR32_ArgRef:sub_8bit_hi_phony
      22,	// GR32_AD_and_GR32_ArgRef:sub_16bit -> GR16_ABCD
      0,	// GR32_AD_and_GR32_ArgRef:sub_16bit_hi
      0,	// GR32_AD_and_GR32_ArgRef:sub_32bit
      0,	// GR32_AD_and_GR32_ArgRef:sub_mask_0
      0,	// GR32_AD_and_GR32_ArgRef:sub_mask_1
      0,	// GR32_AD_and_GR32_ArgRef:sub_xmm
      0,	// GR32_AD_and_GR32_ArgRef:sub_ymm
    },
    {	// GR32_ArgRef_and_GR32_CB
      6,	// GR32_ArgRef_and_GR32_CB:sub_8bit -> GR8_ABCD_L
      5,	// GR32_ArgRef_and_GR32_CB:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR32_ArgRef_and_GR32_CB:sub_8bit_hi_phony
      22,	// GR32_ArgRef_and_GR32_CB:sub_16bit -> GR16_ABCD
      0,	// GR32_ArgRef_and_GR32_CB:sub_16bit_hi
      0,	// GR32_ArgRef_and_GR32_CB:sub_32bit
      0,	// GR32_ArgRef_and_GR32_CB:sub_mask_0
      0,	// GR32_ArgRef_and_GR32_CB:sub_mask_1
      0,	// GR32_ArgRef_and_GR32_CB:sub_xmm
      0,	// GR32_ArgRef_and_GR32_CB:sub_ymm
    },
    {	// GR32_BPSP_and_GR32_DIBP
      3,	// GR32_BPSP_and_GR32_DIBP:sub_8bit -> GR8_NOREX2
      0,	// GR32_BPSP_and_GR32_DIBP:sub_8bit_hi
      0,	// GR32_BPSP_and_GR32_DIBP:sub_8bit_hi_phony
      10,	// GR32_BPSP_and_GR32_DIBP:sub_16bit -> GR16_NOREX
      0,	// GR32_BPSP_and_GR32_DIBP:sub_16bit_hi
      0,	// GR32_BPSP_and_GR32_DIBP:sub_32bit
      0,	// GR32_BPSP_and_GR32_DIBP:sub_mask_0
      0,	// GR32_BPSP_and_GR32_DIBP:sub_mask_1
      0,	// GR32_BPSP_and_GR32_DIBP:sub_xmm
      0,	// GR32_BPSP_and_GR32_DIBP:sub_ymm
    },
    {	// GR32_BPSP_and_GR32_TC
      3,	// GR32_BPSP_and_GR32_TC:sub_8bit -> GR8_NOREX2
      0,	// GR32_BPSP_and_GR32_TC:sub_8bit_hi
      0,	// GR32_BPSP_and_GR32_TC:sub_8bit_hi_phony
      10,	// GR32_BPSP_and_GR32_TC:sub_16bit -> GR16_NOREX
      0,	// GR32_BPSP_and_GR32_TC:sub_16bit_hi
      0,	// GR32_BPSP_and_GR32_TC:sub_32bit
      0,	// GR32_BPSP_and_GR32_TC:sub_mask_0
      0,	// GR32_BPSP_and_GR32_TC:sub_mask_1
      0,	// GR32_BPSP_and_GR32_TC:sub_xmm
      0,	// GR32_BPSP_and_GR32_TC:sub_ymm
    },
    {	// GR32_BSI_and_GR32_SIDI
      3,	// GR32_BSI_and_GR32_SIDI:sub_8bit -> GR8_NOREX2
      0,	// GR32_BSI_and_GR32_SIDI:sub_8bit_hi
      0,	// GR32_BSI_and_GR32_SIDI:sub_8bit_hi_phony
      10,	// GR32_BSI_and_GR32_SIDI:sub_16bit -> GR16_NOREX
      0,	// GR32_BSI_and_GR32_SIDI:sub_16bit_hi
      0,	// GR32_BSI_and_GR32_SIDI:sub_32bit
      0,	// GR32_BSI_and_GR32_SIDI:sub_mask_0
      0,	// GR32_BSI_and_GR32_SIDI:sub_mask_1
      0,	// GR32_BSI_and_GR32_SIDI:sub_xmm
      0,	// GR32_BSI_and_GR32_SIDI:sub_ymm
    },
    {	// GR32_DIBP_and_GR32_SIDI
      3,	// GR32_DIBP_and_GR32_SIDI:sub_8bit -> GR8_NOREX2
      0,	// GR32_DIBP_and_GR32_SIDI:sub_8bit_hi
      0,	// GR32_DIBP_and_GR32_SIDI:sub_8bit_hi_phony
      10,	// GR32_DIBP_and_GR32_SIDI:sub_16bit -> GR16_NOREX
      0,	// GR32_DIBP_and_GR32_SIDI:sub_16bit_hi
      0,	// GR32_DIBP_and_GR32_SIDI:sub_32bit
      0,	// GR32_DIBP_and_GR32_SIDI:sub_mask_0
      0,	// GR32_DIBP_and_GR32_SIDI:sub_mask_1
      0,	// GR32_DIBP_and_GR32_SIDI:sub_xmm
      0,	// GR32_DIBP_and_GR32_SIDI:sub_ymm
    },
    {	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit
      3,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit:sub_8bit -> GR8_NOREX2
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit:sub_8bit_hi
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit:sub_8bit_hi_phony
      10,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit:sub_16bit -> GR16_NOREX
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit:sub_16bit_hi
      66,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit:sub_32bit -> GR32_BPSP_and_GR32_DIBP
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit:sub_mask_0
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit:sub_mask_1
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit:sub_xmm
      0,	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit:sub_ymm
    },
    {	// LOW32_ADDR_ACCESS_with_sub_32bit
      0,	// LOW32_ADDR_ACCESS_with_sub_32bit:sub_8bit
      0,	// LOW32_ADDR_ACCESS_with_sub_32bit:sub_8bit_hi
      0,	// LOW32_ADDR_ACCESS_with_sub_32bit:sub_8bit_hi_phony
      0,	// LOW32_ADDR_ACCESS_with_sub_32bit:sub_16bit
      0,	// LOW32_ADDR_ACCESS_with_sub_32bit:sub_16bit_hi
      0,	// LOW32_ADDR_ACCESS_with_sub_32bit:sub_32bit
      0,	// LOW32_ADDR_ACCESS_with_sub_32bit:sub_mask_0
      0,	// LOW32_ADDR_ACCESS_with_sub_32bit:sub_mask_1
      0,	// LOW32_ADDR_ACCESS_with_sub_32bit:sub_xmm
      0,	// LOW32_ADDR_ACCESS_with_sub_32bit:sub_ymm
    },
    {	// RFP64
      0,	// RFP64:sub_8bit
      0,	// RFP64:sub_8bit_hi
      0,	// RFP64:sub_8bit_hi_phony
      0,	// RFP64:sub_16bit
      0,	// RFP64:sub_16bit_hi
      0,	// RFP64:sub_32bit
      0,	// RFP64:sub_mask_0
      0,	// RFP64:sub_mask_1
      0,	// RFP64:sub_xmm
      0,	// RFP64:sub_ymm
    },
    {	// GR64
      1,	// GR64:sub_8bit -> GR8
      5,	// GR64:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64:sub_8bit_hi_phony
      8,	// GR64:sub_16bit -> GR16
      0,	// GR64:sub_16bit_hi
      36,	// GR64:sub_32bit -> GR32
      0,	// GR64:sub_mask_0
      0,	// GR64:sub_mask_1
      0,	// GR64:sub_xmm
      0,	// GR64:sub_ymm
    },
    {	// FR64X
      0,	// FR64X:sub_8bit
      0,	// FR64X:sub_8bit_hi
      0,	// FR64X:sub_8bit_hi_phony
      0,	// FR64X:sub_16bit
      0,	// FR64X:sub_16bit_hi
      0,	// FR64X:sub_32bit
      0,	// FR64X:sub_mask_0
      0,	// FR64X:sub_mask_1
      0,	// FR64X:sub_xmm
      0,	// FR64X:sub_ymm
    },
    {	// GR64_with_sub_8bit
      1,	// GR64_with_sub_8bit:sub_8bit -> GR8
      5,	// GR64_with_sub_8bit:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_with_sub_8bit:sub_8bit_hi_phony
      8,	// GR64_with_sub_8bit:sub_16bit -> GR16
      0,	// GR64_with_sub_8bit:sub_16bit_hi
      36,	// GR64_with_sub_8bit:sub_32bit -> GR32
      0,	// GR64_with_sub_8bit:sub_mask_0
      0,	// GR64_with_sub_8bit:sub_mask_1
      0,	// GR64_with_sub_8bit:sub_xmm
      0,	// GR64_with_sub_8bit:sub_ymm
    },
    {	// GR64_NOSP
      1,	// GR64_NOSP:sub_8bit -> GR8
      5,	// GR64_NOSP:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_NOSP:sub_8bit_hi_phony
      8,	// GR64_NOSP:sub_16bit -> GR16
      0,	// GR64_NOSP:sub_16bit_hi
      37,	// GR64_NOSP:sub_32bit -> GR32_NOSP
      0,	// GR64_NOSP:sub_mask_0
      0,	// GR64_NOSP:sub_mask_1
      0,	// GR64_NOSP:sub_xmm
      0,	// GR64_NOSP:sub_ymm
    },
    {	// GR64_NOREX2
      3,	// GR64_NOREX2:sub_8bit -> GR8_NOREX2
      5,	// GR64_NOREX2:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_NOREX2:sub_8bit_hi_phony
      9,	// GR64_NOREX2:sub_16bit -> GR16_NOREX2
      0,	// GR64_NOREX2:sub_16bit_hi
      41,	// GR64_NOREX2:sub_32bit -> GR32_NOREX2
      0,	// GR64_NOREX2:sub_mask_0
      0,	// GR64_NOREX2:sub_mask_1
      0,	// GR64_NOREX2:sub_xmm
      0,	// GR64_NOREX2:sub_ymm
    },
    {	// CONTROL_REG
      0,	// CONTROL_REG:sub_8bit
      0,	// CONTROL_REG:sub_8bit_hi
      0,	// CONTROL_REG:sub_8bit_hi_phony
      0,	// CONTROL_REG:sub_16bit
      0,	// CONTROL_REG:sub_16bit_hi
      0,	// CONTROL_REG:sub_32bit
      0,	// CONTROL_REG:sub_mask_0
      0,	// CONTROL_REG:sub_mask_1
      0,	// CONTROL_REG:sub_xmm
      0,	// CONTROL_REG:sub_ymm
    },
    {	// FR64
      0,	// FR64:sub_8bit
      0,	// FR64:sub_8bit_hi
      0,	// FR64:sub_8bit_hi_phony
      0,	// FR64:sub_16bit
      0,	// FR64:sub_16bit_hi
      0,	// FR64:sub_32bit
      0,	// FR64:sub_mask_0
      0,	// FR64:sub_mask_1
      0,	// FR64:sub_xmm
      0,	// FR64:sub_ymm
    },
    {	// GR64_with_sub_16bit_in_GR16_NOREX2
      3,	// GR64_with_sub_16bit_in_GR16_NOREX2:sub_8bit -> GR8_NOREX2
      5,	// GR64_with_sub_16bit_in_GR16_NOREX2:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_with_sub_16bit_in_GR16_NOREX2:sub_8bit_hi_phony
      9,	// GR64_with_sub_16bit_in_GR16_NOREX2:sub_16bit -> GR16_NOREX2
      0,	// GR64_with_sub_16bit_in_GR16_NOREX2:sub_16bit_hi
      41,	// GR64_with_sub_16bit_in_GR16_NOREX2:sub_32bit -> GR32_NOREX2
      0,	// GR64_with_sub_16bit_in_GR16_NOREX2:sub_mask_0
      0,	// GR64_with_sub_16bit_in_GR16_NOREX2:sub_mask_1
      0,	// GR64_with_sub_16bit_in_GR16_NOREX2:sub_xmm
      0,	// GR64_with_sub_16bit_in_GR16_NOREX2:sub_ymm
    },
    {	// GR64_NOREX2_NOSP
      3,	// GR64_NOREX2_NOSP:sub_8bit -> GR8_NOREX2
      5,	// GR64_NOREX2_NOSP:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_NOREX2_NOSP:sub_8bit_hi_phony
      9,	// GR64_NOREX2_NOSP:sub_16bit -> GR16_NOREX2
      0,	// GR64_NOREX2_NOSP:sub_16bit_hi
      42,	// GR64_NOREX2_NOSP:sub_32bit -> GR32_NOREX2_NOSP
      0,	// GR64_NOREX2_NOSP:sub_mask_0
      0,	// GR64_NOREX2_NOSP:sub_mask_1
      0,	// GR64_NOREX2_NOSP:sub_xmm
      0,	// GR64_NOREX2_NOSP:sub_ymm
    },
    {	// GR64PLTSafe
      3,	// GR64PLTSafe:sub_8bit -> GR8_NOREX2
      5,	// GR64PLTSafe:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64PLTSafe:sub_8bit_hi_phony
      9,	// GR64PLTSafe:sub_16bit -> GR16_NOREX2
      0,	// GR64PLTSafe:sub_16bit_hi
      42,	// GR64PLTSafe:sub_32bit -> GR32_NOREX2_NOSP
      0,	// GR64PLTSafe:sub_mask_0
      0,	// GR64PLTSafe:sub_mask_1
      0,	// GR64PLTSafe:sub_xmm
      0,	// GR64PLTSafe:sub_ymm
    },
    {	// GR64_TC
      3,	// GR64_TC:sub_8bit -> GR8_NOREX2
      5,	// GR64_TC:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_TC:sub_8bit_hi_phony
      9,	// GR64_TC:sub_16bit -> GR16_NOREX2
      0,	// GR64_TC:sub_16bit_hi
      41,	// GR64_TC:sub_32bit -> GR32_NOREX2
      0,	// GR64_TC:sub_mask_0
      0,	// GR64_TC:sub_mask_1
      0,	// GR64_TC:sub_xmm
      0,	// GR64_TC:sub_ymm
    },
    {	// GR64_NOREX
      3,	// GR64_NOREX:sub_8bit -> GR8_NOREX2
      5,	// GR64_NOREX:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_NOREX:sub_8bit_hi_phony
      10,	// GR64_NOREX:sub_16bit -> GR16_NOREX
      0,	// GR64_NOREX:sub_16bit_hi
      44,	// GR64_NOREX:sub_32bit -> GR32_NOREX
      0,	// GR64_NOREX:sub_mask_0
      0,	// GR64_NOREX:sub_mask_1
      0,	// GR64_NOREX:sub_xmm
      0,	// GR64_NOREX:sub_ymm
    },
    {	// GR64_TCW64
      3,	// GR64_TCW64:sub_8bit -> GR8_NOREX2
      5,	// GR64_TCW64:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_TCW64:sub_8bit_hi_phony
      9,	// GR64_TCW64:sub_16bit -> GR16_NOREX2
      0,	// GR64_TCW64:sub_16bit_hi
      41,	// GR64_TCW64:sub_32bit -> GR32_NOREX2
      0,	// GR64_TCW64:sub_mask_0
      0,	// GR64_TCW64:sub_mask_1
      0,	// GR64_TCW64:sub_xmm
      0,	// GR64_TCW64:sub_ymm
    },
    {	// GR64_TC_with_sub_8bit
      3,	// GR64_TC_with_sub_8bit:sub_8bit -> GR8_NOREX2
      5,	// GR64_TC_with_sub_8bit:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_TC_with_sub_8bit:sub_8bit_hi_phony
      9,	// GR64_TC_with_sub_8bit:sub_16bit -> GR16_NOREX2
      0,	// GR64_TC_with_sub_8bit:sub_16bit_hi
      41,	// GR64_TC_with_sub_8bit:sub_32bit -> GR32_NOREX2
      0,	// GR64_TC_with_sub_8bit:sub_mask_0
      0,	// GR64_TC_with_sub_8bit:sub_mask_1
      0,	// GR64_TC_with_sub_8bit:sub_xmm
      0,	// GR64_TC_with_sub_8bit:sub_ymm
    },
    {	// GR64_NOREX2_NOSP_and_GR64_TC
      3,	// GR64_NOREX2_NOSP_and_GR64_TC:sub_8bit -> GR8_NOREX2
      5,	// GR64_NOREX2_NOSP_and_GR64_TC:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_NOREX2_NOSP_and_GR64_TC:sub_8bit_hi_phony
      9,	// GR64_NOREX2_NOSP_and_GR64_TC:sub_16bit -> GR16_NOREX2
      0,	// GR64_NOREX2_NOSP_and_GR64_TC:sub_16bit_hi
      42,	// GR64_NOREX2_NOSP_and_GR64_TC:sub_32bit -> GR32_NOREX2_NOSP
      0,	// GR64_NOREX2_NOSP_and_GR64_TC:sub_mask_0
      0,	// GR64_NOREX2_NOSP_and_GR64_TC:sub_mask_1
      0,	// GR64_NOREX2_NOSP_and_GR64_TC:sub_xmm
      0,	// GR64_NOREX2_NOSP_and_GR64_TC:sub_ymm
    },
    {	// GR64_TCW64_with_sub_8bit
      3,	// GR64_TCW64_with_sub_8bit:sub_8bit -> GR8_NOREX2
      5,	// GR64_TCW64_with_sub_8bit:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_TCW64_with_sub_8bit:sub_8bit_hi_phony
      9,	// GR64_TCW64_with_sub_8bit:sub_16bit -> GR16_NOREX2
      0,	// GR64_TCW64_with_sub_8bit:sub_16bit_hi
      41,	// GR64_TCW64_with_sub_8bit:sub_32bit -> GR32_NOREX2
      0,	// GR64_TCW64_with_sub_8bit:sub_mask_0
      0,	// GR64_TCW64_with_sub_8bit:sub_mask_1
      0,	// GR64_TCW64_with_sub_8bit:sub_xmm
      0,	// GR64_TCW64_with_sub_8bit:sub_ymm
    },
    {	// GR64_TC_and_GR64_TCW64
      3,	// GR64_TC_and_GR64_TCW64:sub_8bit -> GR8_NOREX2
      5,	// GR64_TC_and_GR64_TCW64:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_TC_and_GR64_TCW64:sub_8bit_hi_phony
      9,	// GR64_TC_and_GR64_TCW64:sub_16bit -> GR16_NOREX2
      0,	// GR64_TC_and_GR64_TCW64:sub_16bit_hi
      41,	// GR64_TC_and_GR64_TCW64:sub_32bit -> GR32_NOREX2
      0,	// GR64_TC_and_GR64_TCW64:sub_mask_0
      0,	// GR64_TC_and_GR64_TCW64:sub_mask_1
      0,	// GR64_TC_and_GR64_TCW64:sub_xmm
      0,	// GR64_TC_and_GR64_TCW64:sub_ymm
    },
    {	// GR64_with_sub_16bit_in_GR16_NOREX
      3,	// GR64_with_sub_16bit_in_GR16_NOREX:sub_8bit -> GR8_NOREX2
      5,	// GR64_with_sub_16bit_in_GR16_NOREX:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_with_sub_16bit_in_GR16_NOREX:sub_8bit_hi_phony
      10,	// GR64_with_sub_16bit_in_GR16_NOREX:sub_16bit -> GR16_NOREX
      0,	// GR64_with_sub_16bit_in_GR16_NOREX:sub_16bit_hi
      44,	// GR64_with_sub_16bit_in_GR16_NOREX:sub_32bit -> GR32_NOREX
      0,	// GR64_with_sub_16bit_in_GR16_NOREX:sub_mask_0
      0,	// GR64_with_sub_16bit_in_GR16_NOREX:sub_mask_1
      0,	// GR64_with_sub_16bit_in_GR16_NOREX:sub_xmm
      0,	// GR64_with_sub_16bit_in_GR16_NOREX:sub_ymm
    },
    {	// VK64
      0,	// VK64:sub_8bit
      0,	// VK64:sub_8bit_hi
      0,	// VK64:sub_8bit_hi_phony
      0,	// VK64:sub_16bit
      0,	// VK64:sub_16bit_hi
      0,	// VK64:sub_32bit
      0,	// VK64:sub_mask_0
      0,	// VK64:sub_mask_1
      0,	// VK64:sub_xmm
      0,	// VK64:sub_ymm
    },
    {	// VR64
      0,	// VR64:sub_8bit
      0,	// VR64:sub_8bit_hi
      0,	// VR64:sub_8bit_hi_phony
      0,	// VR64:sub_16bit
      0,	// VR64:sub_16bit_hi
      0,	// VR64:sub_32bit
      0,	// VR64:sub_mask_0
      0,	// VR64:sub_mask_1
      0,	// VR64:sub_xmm
      0,	// VR64:sub_ymm
    },
    {	// GR64PLTSafe_and_GR64_TC
      3,	// GR64PLTSafe_and_GR64_TC:sub_8bit -> GR8_NOREX2
      5,	// GR64PLTSafe_and_GR64_TC:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64PLTSafe_and_GR64_TC:sub_8bit_hi_phony
      9,	// GR64PLTSafe_and_GR64_TC:sub_16bit -> GR16_NOREX2
      0,	// GR64PLTSafe_and_GR64_TC:sub_16bit_hi
      42,	// GR64PLTSafe_and_GR64_TC:sub_32bit -> GR32_NOREX2_NOSP
      0,	// GR64PLTSafe_and_GR64_TC:sub_mask_0
      0,	// GR64PLTSafe_and_GR64_TC:sub_mask_1
      0,	// GR64PLTSafe_and_GR64_TC:sub_xmm
      0,	// GR64PLTSafe_and_GR64_TC:sub_ymm
    },
    {	// GR64_NOREX2_NOSP_and_GR64_TCW64
      3,	// GR64_NOREX2_NOSP_and_GR64_TCW64:sub_8bit -> GR8_NOREX2
      5,	// GR64_NOREX2_NOSP_and_GR64_TCW64:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_NOREX2_NOSP_and_GR64_TCW64:sub_8bit_hi_phony
      9,	// GR64_NOREX2_NOSP_and_GR64_TCW64:sub_16bit -> GR16_NOREX2
      0,	// GR64_NOREX2_NOSP_and_GR64_TCW64:sub_16bit_hi
      42,	// GR64_NOREX2_NOSP_and_GR64_TCW64:sub_32bit -> GR32_NOREX2_NOSP
      0,	// GR64_NOREX2_NOSP_and_GR64_TCW64:sub_mask_0
      0,	// GR64_NOREX2_NOSP_and_GR64_TCW64:sub_mask_1
      0,	// GR64_NOREX2_NOSP_and_GR64_TCW64:sub_xmm
      0,	// GR64_NOREX2_NOSP_and_GR64_TCW64:sub_ymm
    },
    {	// GR64_NOREX_NOSP
      3,	// GR64_NOREX_NOSP:sub_8bit -> GR8_NOREX2
      5,	// GR64_NOREX_NOSP:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_NOREX_NOSP:sub_8bit_hi_phony
      10,	// GR64_NOREX_NOSP:sub_16bit -> GR16_NOREX
      0,	// GR64_NOREX_NOSP:sub_16bit_hi
      46,	// GR64_NOREX_NOSP:sub_32bit -> GR32_NOREX_NOSP
      0,	// GR64_NOREX_NOSP:sub_mask_0
      0,	// GR64_NOREX_NOSP:sub_mask_1
      0,	// GR64_NOREX_NOSP:sub_xmm
      0,	// GR64_NOREX_NOSP:sub_ymm
    },
    {	// GR64_NOREX_and_GR64_TC
      3,	// GR64_NOREX_and_GR64_TC:sub_8bit -> GR8_NOREX2
      5,	// GR64_NOREX_and_GR64_TC:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_NOREX_and_GR64_TC:sub_8bit_hi_phony
      10,	// GR64_NOREX_and_GR64_TC:sub_16bit -> GR16_NOREX
      0,	// GR64_NOREX_and_GR64_TC:sub_16bit_hi
      44,	// GR64_NOREX_and_GR64_TC:sub_32bit -> GR32_NOREX
      0,	// GR64_NOREX_and_GR64_TC:sub_mask_0
      0,	// GR64_NOREX_and_GR64_TC:sub_mask_1
      0,	// GR64_NOREX_and_GR64_TC:sub_xmm
      0,	// GR64_NOREX_and_GR64_TC:sub_ymm
    },
    {	// GR64_TCW64_and_GR64_TC_with_sub_8bit
      3,	// GR64_TCW64_and_GR64_TC_with_sub_8bit:sub_8bit -> GR8_NOREX2
      5,	// GR64_TCW64_and_GR64_TC_with_sub_8bit:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_TCW64_and_GR64_TC_with_sub_8bit:sub_8bit_hi_phony
      9,	// GR64_TCW64_and_GR64_TC_with_sub_8bit:sub_16bit -> GR16_NOREX2
      0,	// GR64_TCW64_and_GR64_TC_with_sub_8bit:sub_16bit_hi
      41,	// GR64_TCW64_and_GR64_TC_with_sub_8bit:sub_32bit -> GR32_NOREX2
      0,	// GR64_TCW64_and_GR64_TC_with_sub_8bit:sub_mask_0
      0,	// GR64_TCW64_and_GR64_TC_with_sub_8bit:sub_mask_1
      0,	// GR64_TCW64_and_GR64_TC_with_sub_8bit:sub_xmm
      0,	// GR64_TCW64_and_GR64_TC_with_sub_8bit:sub_ymm
    },
    {	// VK64WM
      0,	// VK64WM:sub_8bit
      0,	// VK64WM:sub_8bit_hi
      0,	// VK64WM:sub_8bit_hi_phony
      0,	// VK64WM:sub_16bit
      0,	// VK64WM:sub_16bit_hi
      0,	// VK64WM:sub_32bit
      0,	// VK64WM:sub_mask_0
      0,	// VK64WM:sub_mask_1
      0,	// VK64WM:sub_xmm
      0,	// VK64WM:sub_ymm
    },
    {	// GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64
      3,	// GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64:sub_8bit -> GR8_NOREX2
      5,	// GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64:sub_8bit_hi_phony
      9,	// GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64:sub_16bit -> GR16_NOREX2
      0,	// GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64:sub_16bit_hi
      42,	// GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64:sub_32bit -> GR32_NOREX2_NOSP
      0,	// GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64:sub_mask_0
      0,	// GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64:sub_mask_1
      0,	// GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64:sub_xmm
      0,	// GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64:sub_ymm
    },
    {	// GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX
      3,	// GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX:sub_8bit -> GR8_NOREX2
      5,	// GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX:sub_8bit_hi_phony
      10,	// GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX:sub_16bit -> GR16_NOREX
      0,	// GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX:sub_16bit_hi
      44,	// GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX:sub_32bit -> GR32_NOREX
      0,	// GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX:sub_mask_0
      0,	// GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX:sub_mask_1
      0,	// GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX:sub_xmm
      0,	// GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX:sub_ymm
    },
    {	// GR64PLTSafe_and_GR64_TCW64
      3,	// GR64PLTSafe_and_GR64_TCW64:sub_8bit -> GR8_NOREX2
      5,	// GR64PLTSafe_and_GR64_TCW64:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64PLTSafe_and_GR64_TCW64:sub_8bit_hi_phony
      9,	// GR64PLTSafe_and_GR64_TCW64:sub_16bit -> GR16_NOREX2
      0,	// GR64PLTSafe_and_GR64_TCW64:sub_16bit_hi
      42,	// GR64PLTSafe_and_GR64_TCW64:sub_32bit -> GR32_NOREX2_NOSP
      0,	// GR64PLTSafe_and_GR64_TCW64:sub_mask_0
      0,	// GR64PLTSafe_and_GR64_TCW64:sub_mask_1
      0,	// GR64PLTSafe_and_GR64_TCW64:sub_xmm
      0,	// GR64PLTSafe_and_GR64_TCW64:sub_ymm
    },
    {	// GR64_NOREX_and_GR64PLTSafe_and_GR64_TC
      3,	// GR64_NOREX_and_GR64PLTSafe_and_GR64_TC:sub_8bit -> GR8_NOREX2
      5,	// GR64_NOREX_and_GR64PLTSafe_and_GR64_TC:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_NOREX_and_GR64PLTSafe_and_GR64_TC:sub_8bit_hi_phony
      10,	// GR64_NOREX_and_GR64PLTSafe_and_GR64_TC:sub_16bit -> GR16_NOREX
      0,	// GR64_NOREX_and_GR64PLTSafe_and_GR64_TC:sub_16bit_hi
      46,	// GR64_NOREX_and_GR64PLTSafe_and_GR64_TC:sub_32bit -> GR32_NOREX_NOSP
      0,	// GR64_NOREX_and_GR64PLTSafe_and_GR64_TC:sub_mask_0
      0,	// GR64_NOREX_and_GR64PLTSafe_and_GR64_TC:sub_mask_1
      0,	// GR64_NOREX_and_GR64PLTSafe_and_GR64_TC:sub_xmm
      0,	// GR64_NOREX_and_GR64PLTSafe_and_GR64_TC:sub_ymm
    },
    {	// GR64_NOREX_and_GR64_TCW64
      3,	// GR64_NOREX_and_GR64_TCW64:sub_8bit -> GR8_NOREX2
      5,	// GR64_NOREX_and_GR64_TCW64:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_NOREX_and_GR64_TCW64:sub_8bit_hi_phony
      10,	// GR64_NOREX_and_GR64_TCW64:sub_16bit -> GR16_NOREX
      0,	// GR64_NOREX_and_GR64_TCW64:sub_16bit_hi
      50,	// GR64_NOREX_and_GR64_TCW64:sub_32bit -> GR32_TC
      0,	// GR64_NOREX_and_GR64_TCW64:sub_mask_0
      0,	// GR64_NOREX_and_GR64_TCW64:sub_mask_1
      0,	// GR64_NOREX_and_GR64_TCW64:sub_xmm
      0,	// GR64_NOREX_and_GR64_TCW64:sub_ymm
    },
    {	// GR64_ABCD
      6,	// GR64_ABCD:sub_8bit -> GR8_ABCD_L
      5,	// GR64_ABCD:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_ABCD:sub_8bit_hi_phony
      22,	// GR64_ABCD:sub_16bit -> GR16_ABCD
      0,	// GR64_ABCD:sub_16bit_hi
      49,	// GR64_ABCD:sub_32bit -> GR32_ABCD
      0,	// GR64_ABCD:sub_mask_0
      0,	// GR64_ABCD:sub_mask_1
      0,	// GR64_ABCD:sub_xmm
      0,	// GR64_ABCD:sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_TC
      3,	// GR64_with_sub_32bit_in_GR32_TC:sub_8bit -> GR8_NOREX2
      5,	// GR64_with_sub_32bit_in_GR32_TC:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_with_sub_32bit_in_GR32_TC:sub_8bit_hi_phony
      10,	// GR64_with_sub_32bit_in_GR32_TC:sub_16bit -> GR16_NOREX
      0,	// GR64_with_sub_32bit_in_GR32_TC:sub_16bit_hi
      50,	// GR64_with_sub_32bit_in_GR32_TC:sub_32bit -> GR32_TC
      0,	// GR64_with_sub_32bit_in_GR32_TC:sub_mask_0
      0,	// GR64_with_sub_32bit_in_GR32_TC:sub_mask_1
      0,	// GR64_with_sub_32bit_in_GR32_TC:sub_xmm
      0,	// GR64_with_sub_32bit_in_GR32_TC:sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
      6,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC:sub_8bit -> GR8_ABCD_L
      5,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC:sub_8bit_hi_phony
      22,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC:sub_16bit -> GR16_ABCD
      0,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC:sub_16bit_hi
      51,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC:sub_32bit -> GR32_ABCD_and_GR32_TC
      0,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC:sub_mask_0
      0,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC:sub_mask_1
      0,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC:sub_xmm
      0,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC:sub_ymm
    },
    {	// GR64_AD
      6,	// GR64_AD:sub_8bit -> GR8_ABCD_L
      5,	// GR64_AD:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_AD:sub_8bit_hi_phony
      22,	// GR64_AD:sub_16bit -> GR16_ABCD
      0,	// GR64_AD:sub_16bit_hi
      52,	// GR64_AD:sub_32bit -> GR32_AD
      0,	// GR64_AD:sub_mask_0
      0,	// GR64_AD:sub_mask_1
      0,	// GR64_AD:sub_xmm
      0,	// GR64_AD:sub_ymm
    },
    {	// GR64_ArgRef
      3,	// GR64_ArgRef:sub_8bit -> GR8_NOREX2
      0,	// GR64_ArgRef:sub_8bit_hi
      0,	// GR64_ArgRef:sub_8bit_hi_phony
      9,	// GR64_ArgRef:sub_16bit -> GR16_NOREX2
      0,	// GR64_ArgRef:sub_16bit_hi
      42,	// GR64_ArgRef:sub_32bit -> GR32_NOREX2_NOSP
      0,	// GR64_ArgRef:sub_mask_0
      0,	// GR64_ArgRef:sub_mask_1
      0,	// GR64_ArgRef:sub_xmm
      0,	// GR64_ArgRef:sub_ymm
    },
    {	// GR64_and_LOW32_ADDR_ACCESS_RBP
      3,	// GR64_and_LOW32_ADDR_ACCESS_RBP:sub_8bit -> GR8_NOREX2
      0,	// GR64_and_LOW32_ADDR_ACCESS_RBP:sub_8bit_hi
      0,	// GR64_and_LOW32_ADDR_ACCESS_RBP:sub_8bit_hi_phony
      10,	// GR64_and_LOW32_ADDR_ACCESS_RBP:sub_16bit -> GR16_NOREX
      0,	// GR64_and_LOW32_ADDR_ACCESS_RBP:sub_16bit_hi
      66,	// GR64_and_LOW32_ADDR_ACCESS_RBP:sub_32bit -> GR32_BPSP_and_GR32_DIBP
      0,	// GR64_and_LOW32_ADDR_ACCESS_RBP:sub_mask_0
      0,	// GR64_and_LOW32_ADDR_ACCESS_RBP:sub_mask_1
      0,	// GR64_and_LOW32_ADDR_ACCESS_RBP:sub_xmm
      0,	// GR64_and_LOW32_ADDR_ACCESS_RBP:sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_ArgRef
      6,	// GR64_with_sub_32bit_in_GR32_ArgRef:sub_8bit -> GR8_ABCD_L
      5,	// GR64_with_sub_32bit_in_GR32_ArgRef:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_with_sub_32bit_in_GR32_ArgRef:sub_8bit_hi_phony
      22,	// GR64_with_sub_32bit_in_GR32_ArgRef:sub_16bit -> GR16_ABCD
      0,	// GR64_with_sub_32bit_in_GR32_ArgRef:sub_16bit_hi
      53,	// GR64_with_sub_32bit_in_GR32_ArgRef:sub_32bit -> GR32_ArgRef
      0,	// GR64_with_sub_32bit_in_GR32_ArgRef:sub_mask_0
      0,	// GR64_with_sub_32bit_in_GR32_ArgRef:sub_mask_1
      0,	// GR64_with_sub_32bit_in_GR32_ArgRef:sub_xmm
      0,	// GR64_with_sub_32bit_in_GR32_ArgRef:sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_BPSP
      3,	// GR64_with_sub_32bit_in_GR32_BPSP:sub_8bit -> GR8_NOREX2
      0,	// GR64_with_sub_32bit_in_GR32_BPSP:sub_8bit_hi
      0,	// GR64_with_sub_32bit_in_GR32_BPSP:sub_8bit_hi_phony
      10,	// GR64_with_sub_32bit_in_GR32_BPSP:sub_16bit -> GR16_NOREX
      0,	// GR64_with_sub_32bit_in_GR32_BPSP:sub_16bit_hi
      54,	// GR64_with_sub_32bit_in_GR32_BPSP:sub_32bit -> GR32_BPSP
      0,	// GR64_with_sub_32bit_in_GR32_BPSP:sub_mask_0
      0,	// GR64_with_sub_32bit_in_GR32_BPSP:sub_mask_1
      0,	// GR64_with_sub_32bit_in_GR32_BPSP:sub_xmm
      0,	// GR64_with_sub_32bit_in_GR32_BPSP:sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_BSI
      3,	// GR64_with_sub_32bit_in_GR32_BSI:sub_8bit -> GR8_NOREX2
      5,	// GR64_with_sub_32bit_in_GR32_BSI:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_with_sub_32bit_in_GR32_BSI:sub_8bit_hi_phony
      10,	// GR64_with_sub_32bit_in_GR32_BSI:sub_16bit -> GR16_NOREX
      0,	// GR64_with_sub_32bit_in_GR32_BSI:sub_16bit_hi
      55,	// GR64_with_sub_32bit_in_GR32_BSI:sub_32bit -> GR32_BSI
      0,	// GR64_with_sub_32bit_in_GR32_BSI:sub_mask_0
      0,	// GR64_with_sub_32bit_in_GR32_BSI:sub_mask_1
      0,	// GR64_with_sub_32bit_in_GR32_BSI:sub_xmm
      0,	// GR64_with_sub_32bit_in_GR32_BSI:sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_CB
      6,	// GR64_with_sub_32bit_in_GR32_CB:sub_8bit -> GR8_ABCD_L
      5,	// GR64_with_sub_32bit_in_GR32_CB:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_with_sub_32bit_in_GR32_CB:sub_8bit_hi_phony
      22,	// GR64_with_sub_32bit_in_GR32_CB:sub_16bit -> GR16_ABCD
      0,	// GR64_with_sub_32bit_in_GR32_CB:sub_16bit_hi
      56,	// GR64_with_sub_32bit_in_GR32_CB:sub_32bit -> GR32_CB
      0,	// GR64_with_sub_32bit_in_GR32_CB:sub_mask_0
      0,	// GR64_with_sub_32bit_in_GR32_CB:sub_mask_1
      0,	// GR64_with_sub_32bit_in_GR32_CB:sub_xmm
      0,	// GR64_with_sub_32bit_in_GR32_CB:sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_DIBP
      3,	// GR64_with_sub_32bit_in_GR32_DIBP:sub_8bit -> GR8_NOREX2
      0,	// GR64_with_sub_32bit_in_GR32_DIBP:sub_8bit_hi
      0,	// GR64_with_sub_32bit_in_GR32_DIBP:sub_8bit_hi_phony
      10,	// GR64_with_sub_32bit_in_GR32_DIBP:sub_16bit -> GR16_NOREX
      0,	// GR64_with_sub_32bit_in_GR32_DIBP:sub_16bit_hi
      58,	// GR64_with_sub_32bit_in_GR32_DIBP:sub_32bit -> GR32_DIBP
      0,	// GR64_with_sub_32bit_in_GR32_DIBP:sub_mask_0
      0,	// GR64_with_sub_32bit_in_GR32_DIBP:sub_mask_1
      0,	// GR64_with_sub_32bit_in_GR32_DIBP:sub_xmm
      0,	// GR64_with_sub_32bit_in_GR32_DIBP:sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_SIDI
      3,	// GR64_with_sub_32bit_in_GR32_SIDI:sub_8bit -> GR8_NOREX2
      0,	// GR64_with_sub_32bit_in_GR32_SIDI:sub_8bit_hi
      0,	// GR64_with_sub_32bit_in_GR32_SIDI:sub_8bit_hi_phony
      10,	// GR64_with_sub_32bit_in_GR32_SIDI:sub_16bit -> GR16_NOREX
      0,	// GR64_with_sub_32bit_in_GR32_SIDI:sub_16bit_hi
      59,	// GR64_with_sub_32bit_in_GR32_SIDI:sub_32bit -> GR32_SIDI
      0,	// GR64_with_sub_32bit_in_GR32_SIDI:sub_mask_0
      0,	// GR64_with_sub_32bit_in_GR32_SIDI:sub_mask_1
      0,	// GR64_with_sub_32bit_in_GR32_SIDI:sub_xmm
      0,	// GR64_with_sub_32bit_in_GR32_SIDI:sub_ymm
    },
    {	// GR64_A
      6,	// GR64_A:sub_8bit -> GR8_ABCD_L
      5,	// GR64_A:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_A:sub_8bit_hi_phony
      22,	// GR64_A:sub_16bit -> GR16_ABCD
      0,	// GR64_A:sub_16bit_hi
      52,	// GR64_A:sub_32bit -> GR32_AD
      0,	// GR64_A:sub_mask_0
      0,	// GR64_A:sub_mask_1
      0,	// GR64_A:sub_xmm
      0,	// GR64_A:sub_ymm
    },
    {	// GR64_ArgRef_and_GR64_TC
      3,	// GR64_ArgRef_and_GR64_TC:sub_8bit -> GR8_NOREX2
      0,	// GR64_ArgRef_and_GR64_TC:sub_8bit_hi
      0,	// GR64_ArgRef_and_GR64_TC:sub_8bit_hi_phony
      9,	// GR64_ArgRef_and_GR64_TC:sub_16bit -> GR16_NOREX2
      0,	// GR64_ArgRef_and_GR64_TC:sub_16bit_hi
      42,	// GR64_ArgRef_and_GR64_TC:sub_32bit -> GR32_NOREX2_NOSP
      0,	// GR64_ArgRef_and_GR64_TC:sub_mask_0
      0,	// GR64_ArgRef_and_GR64_TC:sub_mask_1
      0,	// GR64_ArgRef_and_GR64_TC:sub_xmm
      0,	// GR64_ArgRef_and_GR64_TC:sub_ymm
    },
    {	// GR64_and_LOW32_ADDR_ACCESS
      0,	// GR64_and_LOW32_ADDR_ACCESS:sub_8bit
      0,	// GR64_and_LOW32_ADDR_ACCESS:sub_8bit_hi
      0,	// GR64_and_LOW32_ADDR_ACCESS:sub_8bit_hi_phony
      0,	// GR64_and_LOW32_ADDR_ACCESS:sub_16bit
      0,	// GR64_and_LOW32_ADDR_ACCESS:sub_16bit_hi
      0,	// GR64_and_LOW32_ADDR_ACCESS:sub_32bit
      0,	// GR64_and_LOW32_ADDR_ACCESS:sub_mask_0
      0,	// GR64_and_LOW32_ADDR_ACCESS:sub_mask_1
      0,	// GR64_and_LOW32_ADDR_ACCESS:sub_xmm
      0,	// GR64_and_LOW32_ADDR_ACCESS:sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI
      6,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI:sub_8bit -> GR8_ABCD_L
      5,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI:sub_8bit_hi_phony
      22,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI:sub_16bit -> GR16_ABCD
      0,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI:sub_16bit_hi
      63,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI:sub_32bit -> GR32_ABCD_and_GR32_BSI
      0,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI:sub_mask_0
      0,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI:sub_mask_1
      0,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI:sub_xmm
      0,	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI:sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef
      6,	// GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef:sub_8bit -> GR8_ABCD_L
      5,	// GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef:sub_8bit_hi_phony
      22,	// GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef:sub_16bit -> GR16_ABCD
      0,	// GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef:sub_16bit_hi
      64,	// GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef:sub_32bit -> GR32_AD_and_GR32_ArgRef
      0,	// GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef:sub_mask_0
      0,	// GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef:sub_mask_1
      0,	// GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef:sub_xmm
      0,	// GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef:sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB
      6,	// GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB:sub_8bit -> GR8_ABCD_L
      5,	// GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB:sub_8bit_hi -> GR8_ABCD_H
      0,	// GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB:sub_8bit_hi_phony
      22,	// GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB:sub_16bit -> GR16_ABCD
      0,	// GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB:sub_16bit_hi
      65,	// GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB:sub_32bit -> GR32_ArgRef_and_GR32_CB
      0,	// GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB:sub_mask_0
      0,	// GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB:sub_mask_1
      0,	// GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB:sub_xmm
      0,	// GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB:sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP
      3,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP:sub_8bit -> GR8_NOREX2
      0,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP:sub_8bit_hi
      0,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP:sub_8bit_hi_phony
      10,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP:sub_16bit -> GR16_NOREX
      0,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP:sub_16bit_hi
      66,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP:sub_32bit -> GR32_BPSP_and_GR32_DIBP
      0,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP:sub_mask_0
      0,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP:sub_mask_1
      0,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP:sub_xmm
      0,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP:sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC
      3,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC:sub_8bit -> GR8_NOREX2
      0,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC:sub_8bit_hi
      0,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC:sub_8bit_hi_phony
      10,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC:sub_16bit -> GR16_NOREX
      0,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC:sub_16bit_hi
      67,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC:sub_32bit -> GR32_BPSP_and_GR32_TC
      0,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC:sub_mask_0
      0,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC:sub_mask_1
      0,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC:sub_xmm
      0,	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC:sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI
      3,	// GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI:sub_8bit -> GR8_NOREX2
      0,	// GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI:sub_8bit_hi
      0,	// GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI:sub_8bit_hi_phony
      10,	// GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI:sub_16bit -> GR16_NOREX
      0,	// GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI:sub_16bit_hi
      68,	// GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI:sub_32bit -> GR32_BSI_and_GR32_SIDI
      0,	// GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI:sub_mask_0
      0,	// GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI:sub_mask_1
      0,	// GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI:sub_xmm
      0,	// GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI:sub_ymm
    },
    {	// GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI
      3,	// GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI:sub_8bit -> GR8_NOREX2
      0,	// GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI:sub_8bit_hi
      0,	// GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI:sub_8bit_hi_phony
      10,	// GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI:sub_16bit -> GR16_NOREX
      0,	// GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI:sub_16bit_hi
      69,	// GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI:sub_32bit -> GR32_DIBP_and_GR32_SIDI
      0,	// GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI:sub_mask_0
      0,	// GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI:sub_mask_1
      0,	// GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI:sub_xmm
      0,	// GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI:sub_ymm
    },
    {	// RST
      0,	// RST:sub_8bit
      0,	// RST:sub_8bit_hi
      0,	// RST:sub_8bit_hi_phony
      0,	// RST:sub_16bit
      0,	// RST:sub_16bit_hi
      0,	// RST:sub_32bit
      0,	// RST:sub_mask_0
      0,	// RST:sub_mask_1
      0,	// RST:sub_xmm
      0,	// RST:sub_ymm
    },
    {	// RFP80
      0,	// RFP80:sub_8bit
      0,	// RFP80:sub_8bit_hi
      0,	// RFP80:sub_8bit_hi_phony
      0,	// RFP80:sub_16bit
      0,	// RFP80:sub_16bit_hi
      0,	// RFP80:sub_32bit
      0,	// RFP80:sub_mask_0
      0,	// RFP80:sub_mask_1
      0,	// RFP80:sub_xmm
      0,	// RFP80:sub_ymm
    },
    {	// RFP80_7
      0,	// RFP80_7:sub_8bit
      0,	// RFP80_7:sub_8bit_hi
      0,	// RFP80_7:sub_8bit_hi_phony
      0,	// RFP80_7:sub_16bit
      0,	// RFP80_7:sub_16bit_hi
      0,	// RFP80_7:sub_32bit
      0,	// RFP80_7:sub_mask_0
      0,	// RFP80_7:sub_mask_1
      0,	// RFP80_7:sub_xmm
      0,	// RFP80_7:sub_ymm
    },
    {	// VR128X
      0,	// VR128X:sub_8bit
      0,	// VR128X:sub_8bit_hi
      0,	// VR128X:sub_8bit_hi_phony
      0,	// VR128X:sub_16bit
      0,	// VR128X:sub_16bit_hi
      0,	// VR128X:sub_32bit
      0,	// VR128X:sub_mask_0
      0,	// VR128X:sub_mask_1
      0,	// VR128X:sub_xmm
      0,	// VR128X:sub_ymm
    },
    {	// VR128
      0,	// VR128:sub_8bit
      0,	// VR128:sub_8bit_hi
      0,	// VR128:sub_8bit_hi_phony
      0,	// VR128:sub_16bit
      0,	// VR128:sub_16bit_hi
      0,	// VR128:sub_32bit
      0,	// VR128:sub_mask_0
      0,	// VR128:sub_mask_1
      0,	// VR128:sub_xmm
      0,	// VR128:sub_ymm
    },
    {	// VR256X
      0,	// VR256X:sub_8bit
      0,	// VR256X:sub_8bit_hi
      0,	// VR256X:sub_8bit_hi_phony
      0,	// VR256X:sub_16bit
      0,	// VR256X:sub_16bit_hi
      0,	// VR256X:sub_32bit
      0,	// VR256X:sub_mask_0
      0,	// VR256X:sub_mask_1
      24,	// VR256X:sub_xmm -> FR16X
      0,	// VR256X:sub_ymm
    },
    {	// VR256
      0,	// VR256:sub_8bit
      0,	// VR256:sub_8bit_hi
      0,	// VR256:sub_8bit_hi_phony
      0,	// VR256:sub_16bit
      0,	// VR256:sub_16bit_hi
      0,	// VR256:sub_32bit
      0,	// VR256:sub_mask_0
      0,	// VR256:sub_mask_1
      25,	// VR256:sub_xmm -> FR16
      0,	// VR256:sub_ymm
    },
    {	// VR512
      0,	// VR512:sub_8bit
      0,	// VR512:sub_8bit_hi
      0,	// VR512:sub_8bit_hi_phony
      0,	// VR512:sub_16bit
      0,	// VR512:sub_16bit_hi
      0,	// VR512:sub_32bit
      0,	// VR512:sub_mask_0
      0,	// VR512:sub_mask_1
      24,	// VR512:sub_xmm -> FR16X
      131,	// VR512:sub_ymm -> VR256X
    },
    {	// VR512_0_15
      0,	// VR512_0_15:sub_8bit
      0,	// VR512_0_15:sub_8bit_hi
      0,	// VR512_0_15:sub_8bit_hi_phony
      0,	// VR512_0_15:sub_16bit
      0,	// VR512_0_15:sub_16bit_hi
      0,	// VR512_0_15:sub_32bit
      0,	// VR512_0_15:sub_mask_0
      0,	// VR512_0_15:sub_mask_1
      25,	// VR512_0_15:sub_xmm -> FR16
      132,	// VR512_0_15:sub_ymm -> VR256
    },
    {	// TILE
      0,	// TILE:sub_8bit
      0,	// TILE:sub_8bit_hi
      0,	// TILE:sub_8bit_hi_phony
      0,	// TILE:sub_16bit
      0,	// TILE:sub_16bit_hi
      0,	// TILE:sub_32bit
      0,	// TILE:sub_mask_0
      0,	// TILE:sub_mask_1
      0,	// TILE:sub_xmm
      0,	// TILE:sub_ymm
    },
  };
  assert(RC && "Missing regclass");
  if (!Idx) return RC;
  --Idx;
  assert(Idx < 10 && "Bad subreg");
  unsigned TV = Table[RC->getID()][Idx];
  return TV ? getRegClass(TV - 1) : nullptr;
}

/// Get the weight in units of pressure for this register class.
const RegClassWeight &X86GenRegisterInfo::
getRegClassWeight(const TargetRegisterClass *RC) const {
  static const RegClassWeight RCWeightTable[] = {
    {1, 36},  	// GR8
    {0, 0},  	// GRH8
    {1, 20},  	// GR8_NOREX2
    {1, 8},  	// GR8_NOREX
    {1, 4},  	// GR8_ABCD_H
    {1, 4},  	// GR8_ABCD_L
    {0, 0},  	// GRH16
    {2, 64},  	// GR16
    {2, 32},  	// GR16_NOREX2
    {2, 16},  	// GR16_NOREX
    {1, 8},  	// VK1
    {1, 8},  	// VK16
    {1, 8},  	// VK2
    {1, 8},  	// VK4
    {1, 8},  	// VK8
    {1, 7},  	// VK16WM
    {1, 7},  	// VK1WM
    {1, 7},  	// VK2WM
    {1, 7},  	// VK4WM
    {1, 7},  	// VK8WM
    {1, 6},  	// SEGMENT_REG
    {2, 8},  	// GR16_ABCD
    {0, 0},  	// FPCCR
    {1, 32},  	// FR16X
    {1, 16},  	// FR16
    {2, 8},  	// VK16PAIR
    {2, 8},  	// VK1PAIR
    {2, 8},  	// VK2PAIR
    {2, 8},  	// VK4PAIR
    {2, 8},  	// VK8PAIR
    {2, 6},  	// VK1PAIR_with_sub_mask_0_in_VK1WM
    {2, 66},  	// LOW32_ADDR_ACCESS_RBP
    {2, 66},  	// LOW32_ADDR_ACCESS
    {2, 64},  	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit
    {1, 32},  	// FR32X
    {2, 64},  	// GR32
    {2, 62},  	// GR32_NOSP
    {2, 32},  	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2
    {1, 16},  	// DEBUG_REG
    {1, 16},  	// FR32
    {2, 32},  	// GR32_NOREX2
    {2, 30},  	// GR32_NOREX2_NOSP
    {2, 16},  	// LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX
    {2, 16},  	// GR32_NOREX
    {1, 8},  	// VK32
    {2, 14},  	// GR32_NOREX_NOSP
    {1, 7},  	// RFP32
    {1, 7},  	// VK32WM
    {2, 8},  	// GR32_ABCD
    {2, 8},  	// GR32_TC
    {2, 6},  	// GR32_ABCD_and_GR32_TC
    {2, 4},  	// GR32_AD
    {2, 4},  	// GR32_ArgRef
    {2, 4},  	// GR32_BPSP
    {2, 4},  	// GR32_BSI
    {2, 4},  	// GR32_CB
    {2, 4},  	// GR32_DC
    {2, 4},  	// GR32_DIBP
    {2, 4},  	// GR32_SIDI
    {2, 4},  	// LOW32_ADDR_ACCESS_RBP_with_sub_32bit
    {0, 0},  	// CCR
    {0, 0},  	// DFCCR
    {2, 2},  	// GR32_ABCD_and_GR32_BSI
    {2, 2},  	// GR32_AD_and_GR32_ArgRef
    {2, 2},  	// GR32_ArgRef_and_GR32_CB
    {2, 2},  	// GR32_BPSP_and_GR32_DIBP
    {2, 2},  	// GR32_BPSP_and_GR32_TC
    {2, 2},  	// GR32_BSI_and_GR32_SIDI
    {2, 2},  	// GR32_DIBP_and_GR32_SIDI
    {2, 2},  	// LOW32_ADDR_ACCESS_RBP_with_sub_8bit_with_sub_32bit
    {2, 2},  	// LOW32_ADDR_ACCESS_with_sub_32bit
    {1, 7},  	// RFP64
    {2, 66},  	// GR64
    {1, 32},  	// FR64X
    {2, 64},  	// GR64_with_sub_8bit
    {2, 62},  	// GR64_NOSP
    {2, 34},  	// GR64_NOREX2
    {1, 16},  	// CONTROL_REG
    {1, 16},  	// FR64
    {2, 32},  	// GR64_with_sub_16bit_in_GR16_NOREX2
    {2, 30},  	// GR64_NOREX2_NOSP
    {2, 26},  	// GR64PLTSafe
    {2, 20},  	// GR64_TC
    {2, 18},  	// GR64_NOREX
    {2, 18},  	// GR64_TCW64
    {2, 18},  	// GR64_TC_with_sub_8bit
    {2, 16},  	// GR64_NOREX2_NOSP_and_GR64_TC
    {2, 16},  	// GR64_TCW64_with_sub_8bit
    {2, 16},  	// GR64_TC_and_GR64_TCW64
    {2, 16},  	// GR64_with_sub_16bit_in_GR16_NOREX
    {1, 8},  	// VK64
    {1, 8},  	// VR64
    {2, 14},  	// GR64PLTSafe_and_GR64_TC
    {2, 14},  	// GR64_NOREX2_NOSP_and_GR64_TCW64
    {2, 14},  	// GR64_NOREX_NOSP
    {2, 14},  	// GR64_NOREX_and_GR64_TC
    {2, 14},  	// GR64_TCW64_and_GR64_TC_with_sub_8bit
    {1, 7},  	// VK64WM
    {2, 12},  	// GR64_TC_and_GR64_NOREX2_NOSP_and_GR64_TCW64
    {2, 12},  	// GR64_TC_and_GR64_with_sub_16bit_in_GR16_NOREX
    {2, 10},  	// GR64PLTSafe_and_GR64_TCW64
    {2, 10},  	// GR64_NOREX_and_GR64PLTSafe_and_GR64_TC
    {2, 10},  	// GR64_NOREX_and_GR64_TCW64
    {2, 8},  	// GR64_ABCD
    {2, 8},  	// GR64_with_sub_32bit_in_GR32_TC
    {2, 6},  	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_TC
    {2, 4},  	// GR64_AD
    {2, 4},  	// GR64_ArgRef
    {2, 4},  	// GR64_and_LOW32_ADDR_ACCESS_RBP
    {2, 4},  	// GR64_with_sub_32bit_in_GR32_ArgRef
    {2, 4},  	// GR64_with_sub_32bit_in_GR32_BPSP
    {2, 4},  	// GR64_with_sub_32bit_in_GR32_BSI
    {2, 4},  	// GR64_with_sub_32bit_in_GR32_CB
    {2, 4},  	// GR64_with_sub_32bit_in_GR32_DIBP
    {2, 4},  	// GR64_with_sub_32bit_in_GR32_SIDI
    {2, 2},  	// GR64_A
    {2, 2},  	// GR64_ArgRef_and_GR64_TC
    {2, 2},  	// GR64_and_LOW32_ADDR_ACCESS
    {2, 2},  	// GR64_with_sub_32bit_in_GR32_ABCD_and_GR32_BSI
    {2, 2},  	// GR64_with_sub_32bit_in_GR32_AD_and_GR32_ArgRef
    {2, 2},  	// GR64_with_sub_32bit_in_GR32_ArgRef_and_GR32_CB
    {2, 2},  	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_DIBP
    {2, 2},  	// GR64_with_sub_32bit_in_GR32_BPSP_and_GR32_TC
    {2, 2},  	// GR64_with_sub_32bit_in_GR32_BSI_and_GR32_SIDI
    {2, 2},  	// GR64_with_sub_32bit_in_GR32_DIBP_and_GR32_SIDI
    {0, 0},  	// RST
    {1, 7},  	// RFP80
    {0, 0},  	// RFP80_7
    {1, 32},  	// VR128X
    {1, 16},  	// VR128
    {1, 32},  	// VR256X
    {1, 16},  	// VR256
    {1, 32},  	// VR512
    {1, 16},  	// VR512_0_15
    {1, 8},  	// TILE
  };
  return RCWeightTable[RC->getID()];
}

/// Get the weight in units of pressure for this register unit.
unsigned X86GenRegisterInfo::
getRegUnitWeight(MCRegUnit RegUnit) const {
  assert(static_cast<unsigned>(RegUnit) < 221 && "invalid register unit");
  // All register units have unit weight.
  return 1;
}


// Get the number of dimensions of register pressure.
unsigned X86GenRegisterInfo::getNumRegPressureSets() const {
  return 36;
}

// Get the name of this register unit pressure set.
const char *X86GenRegisterInfo::
getRegPressureSetName(unsigned Idx) const {
  static const char *PressureNameTable[] = {
    "SEGMENT_REG",
    "GR32_BPSP",
    "LOW32_ADDR_ACCESS_with_sub_32bit",
    "GR32_BSI",
    "GR32_SIDI",
    "GR32_DIBP_with_GR32_SIDI",
    "GR32_DIBP_with_LOW32_ADDR_ACCESS_with_sub_32bit",
    "RFP32",
    "GR8_ABCD_H_with_GR32_BSI",
    "GR8_ABCD_L_with_GR32_BSI",
    "VK1",
    "VR64",
    "TILE",
    "GR8_NOREX",
    "GR32_TC",
    "GR32_BPSP_with_GR32_TC",
    "FR16",
    "DEBUG_REG",
    "CONTROL_REG",
    "GR64_NOREX",
    "GR64_TCW64",
    "GR32_BPSP_with_GR64_TCW64",
    "GR64_TC_with_GR64_TCW64",
    "GR64_TC",
    "FR16X",
    "GR64PLTSafe_with_GR64_TC",
    "GR8",
    "GR8_with_GR32_DIBP",
    "GR8_with_GR32_BSI",
    "GR8_with_LOW32_ADDR_ACCESS_with_sub_32bit",
    "GR8_with_GR64_NOREX",
    "GR8_with_GR64_TCW64",
    "GR8_with_GR64_TC",
    "GR8_with_GR64PLTSafe",
    "GR8_with_LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2",
    "GR16",
  };
  return PressureNameTable[Idx];
}

// Get the register unit pressure limit for this dimension.
// This limit must be adjusted dynamically for reserved registers.
unsigned X86GenRegisterInfo::
getRegPressureSetLimit(const MachineFunction &MF, unsigned Idx) const {
  static const uint8_t PressureLimitTable[] = {
    6,  	// 0: SEGMENT_REG
    6,  	// 1: GR32_BPSP
    6,  	// 2: LOW32_ADDR_ACCESS_with_sub_32bit
    6,  	// 3: GR32_BSI
    6,  	// 4: GR32_SIDI
    6,  	// 5: GR32_DIBP_with_GR32_SIDI
    6,  	// 6: GR32_DIBP_with_LOW32_ADDR_ACCESS_with_sub_32bit
    7,  	// 7: RFP32
    7,  	// 8: GR8_ABCD_H_with_GR32_BSI
    7,  	// 9: GR8_ABCD_L_with_GR32_BSI
    8,  	// 10: VK1
    8,  	// 11: VR64
    8,  	// 12: TILE
    10,  	// 13: GR8_NOREX
    12,  	// 14: GR32_TC
    12,  	// 15: GR32_BPSP_with_GR32_TC
    16,  	// 16: FR16
    16,  	// 17: DEBUG_REG
    16,  	// 18: CONTROL_REG
    18,  	// 19: GR64_NOREX
    20,  	// 20: GR64_TCW64
    20,  	// 21: GR32_BPSP_with_GR64_TCW64
    22,  	// 22: GR64_TC_with_GR64_TCW64
    26,  	// 23: GR64_TC
    32,  	// 24: FR16X
    34,  	// 25: GR64PLTSafe_with_GR64_TC
    38,  	// 26: GR8
    38,  	// 27: GR8_with_GR32_DIBP
    38,  	// 28: GR8_with_GR32_BSI
    39,  	// 29: GR8_with_LOW32_ADDR_ACCESS_with_sub_32bit
    42,  	// 30: GR8_with_GR64_NOREX
    43,  	// 31: GR8_with_GR64_TCW64
    44,  	// 32: GR8_with_GR64_TC
    45,  	// 33: GR8_with_GR64PLTSafe
    48,  	// 34: GR8_with_LOW32_ADDR_ACCESS_RBP_with_sub_16bit_in_GR16_NOREX2
    66,  	// 35: GR16
  };
  return PressureLimitTable[Idx];
}

/// Table of pressure sets per register class or unit.
static const int RCSetsTable[] = {
  /* 0 */ 0, -1,
  /* 2 */ 7, -1,
  /* 4 */ 10, -1,
  /* 6 */ 11, -1,
  /* 8 */ 12, -1,
  /* 10 */ 17, -1,
  /* 12 */ 18, -1,
  /* 14 */ 16, 24, -1,
  /* 17 */ 25, 35, -1,
  /* 20 */ 19, 23, 25, 30, 35, -1,
  /* 26 */ 2, 6, 15, 19, 21, 23, 25, 29, 30, 35, -1,
  /* 37 */ 20, 21, 22, 23, 25, 31, 35, -1,
  /* 45 */ 22, 23, 25, 32, 35, -1,
  /* 51 */ 19, 22, 23, 25, 30, 32, 35, -1,
  /* 59 */ 20, 21, 22, 23, 25, 31, 32, 35, -1,
  /* 68 */ 14, 15, 19, 20, 21, 22, 23, 25, 30, 31, 32, 35, -1,
  /* 81 */ 2, 6, 14, 15, 19, 20, 21, 22, 23, 25, 29, 30, 31, 32, 35, -1,
  /* 97 */ 25, 34, 35, -1,
  /* 101 */ 19, 23, 25, 30, 34, 35, -1,
  /* 108 */ 1, 2, 15, 19, 21, 23, 25, 26, 30, 34, 35, -1,
  /* 120 */ 20, 21, 22, 23, 25, 31, 34, 35, -1,
  /* 129 */ 22, 23, 25, 32, 34, 35, -1,
  /* 136 */ 19, 22, 23, 25, 30, 32, 34, 35, -1,
  /* 145 */ 20, 21, 22, 23, 25, 31, 32, 34, 35, -1,
  /* 155 */ 1, 2, 14, 15, 19, 20, 21, 22, 23, 25, 26, 30, 31, 32, 34, 35, -1,
  /* 172 */ 25, 33, 34, 35, -1,
  /* 177 */ 19, 23, 25, 30, 33, 34, 35, -1,
  /* 185 */ 1, 5, 6, 19, 23, 25, 27, 30, 33, 34, 35, -1,
  /* 197 */ 1, 2, 5, 6, 15, 19, 21, 23, 25, 26, 27, 29, 30, 33, 34, 35, -1,
  /* 214 */ 22, 23, 25, 32, 33, 34, 35, -1,
  /* 222 */ 3, 4, 8, 9, 13, 19, 23, 25, 28, 30, 32, 33, 34, 35, -1,
  /* 237 */ 4, 5, 19, 22, 23, 25, 28, 30, 32, 33, 34, 35, -1,
  /* 250 */ 3, 4, 5, 8, 9, 13, 19, 22, 23, 25, 28, 30, 32, 33, 34, 35, -1,
  /* 267 */ 1, 4, 5, 6, 19, 22, 23, 25, 27, 28, 30, 32, 33, 34, 35, -1,
  /* 283 */ 20, 21, 22, 23, 25, 31, 32, 33, 34, 35, -1,
  /* 294 */ 3, 13, 14, 19, 20, 23, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, -1,
  /* 312 */ 8, 13, 14, 19, 20, 23, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, -1,
  /* 330 */ 3, 4, 8, 9, 13, 14, 19, 20, 23, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, -1,
  /* 351 */ 1, 2, 5, 6, 15, 19, 21, 23, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, -1,
  /* 371 */ 1, 4, 5, 6, 19, 22, 23, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, -1,
  /* 390 */ 3, 4, 5, 8, 9, 13, 19, 22, 23, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, -1,
  /* 411 */ 1, 2, 14, 15, 19, 20, 21, 22, 23, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, -1,
  /* 432 */ 3, 13, 14, 15, 19, 20, 21, 22, 23, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, -1,
  /* 453 */ 3, 8, 13, 14, 15, 19, 20, 21, 22, 23, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, -1,
  /* 475 */ 3, 9, 13, 14, 15, 19, 20, 21, 22, 23, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, -1,
};

/// Get the dimensions of register pressure impacted by this register class.
/// Returns a -1 terminated array of pressure set IDs
const int *X86GenRegisterInfo::
getRegClassPressureSets(const TargetRegisterClass *RC) const {
  static const uint16_t RCSetStartTable[] = {
    301,1,300,295,312,333,1,18,97,101,4,4,4,4,4,4,4,4,4,4,0,295,1,15,14,4,4,4,4,4,4,18,18,18,15,18,18,97,10,14,97,97,101,101,4,177,2,4,295,157,433,433,433,108,222,294,433,185,237,26,1,1,330,433,432,197,155,250,267,197,81,2,18,15,18,18,17,12,14,97,97,172,45,20,37,129,129,120,59,101,4,6,214,120,177,51,145,4,145,136,283,239,68,295,157,433,433,120,26,433,108,222,294,185,237,433,145,81,330,433,432,197,155,250,267,1,2,1,15,14,15,14,15,14,8,};
  return &RCSetsTable[RCSetStartTable[RC->getID()]];
}

/// Get the dimensions of register pressure impacted by this register unit.
/// Returns a -1 terminated array of pressure set IDs
const int *X86GenRegisterInfo::
getRegUnitPressureSets(MCRegUnit RegUnit) const {
  assert(static_cast<unsigned>(RegUnit) < 221 && "invalid register unit");
  static const uint16_t RUSetStartTable[] = {
    454,476,330,330,351,1,453,475,0,1,454,371,1,476,0,1,1,1,1,1,1,1,81,1,1,0,390,1,1,411,1,1,1,1,0,1,0,1,1,1,1,0,1,1,12,12,12,12,12,12,12,12,12,12,12,12,12,12,12,12,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,2,2,2,2,2,2,2,1,6,6,6,6,6,6,6,6,416,1,1,416,1,1,416,1,1,416,1,1,300,1,1,300,1,1,300,1,1,300,1,1,1,1,1,1,1,1,1,1,14,14,14,14,14,14,14,14,14,14,14,14,14,14,14,14,4,4,4,4,4,4,4,4,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,15,1,8,8,8,8,8,8,8,8,301,1,1,301,1,1,301,1,1,301,1,1,301,1,1,301,1,1,301,1,1,301,1,1,301,1,1,301,1,1,301,1,1,301,1,1,301,1,1,301,1,1,301,1,1,301,1,1,};
  return &RCSetsTable[RUSetStartTable[static_cast<unsigned>(RegUnit)]];
}

extern const MCRegisterDesc X86RegDesc[];
extern const int16_t X86RegDiffLists[];
extern const LaneBitmask X86LaneMaskLists[];
extern const char X86RegStrings[];
extern const char X86RegClassStrings[];
extern const MCPhysReg X86RegUnitRoots[][2];
extern const uint16_t X86SubRegIdxLists[];
extern const uint16_t X86RegEncodingTable[];
// X86 Dwarf<->LLVM register mappings.
extern const MCRegisterInfo::DwarfLLVMRegPair X86DwarfFlavour0Dwarf2L[];
extern const unsigned X86DwarfFlavour0Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair X86DwarfFlavour1Dwarf2L[];
extern const unsigned X86DwarfFlavour1Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair X86DwarfFlavour2Dwarf2L[];
extern const unsigned X86DwarfFlavour2Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair X86EHFlavour0Dwarf2L[];
extern const unsigned X86EHFlavour0Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair X86EHFlavour1Dwarf2L[];
extern const unsigned X86EHFlavour1Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair X86EHFlavour2Dwarf2L[];
extern const unsigned X86EHFlavour2Dwarf2LSize;

extern const MCRegisterInfo::DwarfLLVMRegPair X86DwarfFlavour0L2Dwarf[];
extern const unsigned X86DwarfFlavour0L2DwarfSize;

extern const MCRegisterInfo::DwarfLLVMRegPair X86DwarfFlavour1L2Dwarf[];
extern const unsigned X86DwarfFlavour1L2DwarfSize;

extern const MCRegisterInfo::DwarfLLVMRegPair X86DwarfFlavour2L2Dwarf[];
extern const unsigned X86DwarfFlavour2L2DwarfSize;

extern const MCRegisterInfo::DwarfLLVMRegPair X86EHFlavour0L2Dwarf[];
extern const unsigned X86EHFlavour0L2DwarfSize;

extern const MCRegisterInfo::DwarfLLVMRegPair X86EHFlavour1L2Dwarf[];
extern const unsigned X86EHFlavour1L2DwarfSize;

extern const MCRegisterInfo::DwarfLLVMRegPair X86EHFlavour2L2Dwarf[];
extern const unsigned X86EHFlavour2L2DwarfSize;

X86GenRegisterInfo::
X86GenRegisterInfo(unsigned RA, unsigned DwarfFlavour, unsigned EHFlavour,
      unsigned PC, unsigned HwMode)
  : TargetRegisterInfo(&X86RegInfoDesc, RegisterClasses, RegisterClasses+135,
             SubRegIndexNameTable, SubRegIdxRangeTable, SubRegIndexLaneMaskTable,
             LaneBitmask(0xFFFFFFFFFFFFFFB0), RegClassInfos, VTLists, HwMode) {
  InitMCRegisterInfo(X86RegDesc, 388, RA, PC,
                     X86MCRegisterClasses, 135,
                     X86RegUnitRoots,
                     221,
                     X86RegDiffLists,
                     X86LaneMaskLists,
                     X86RegStrings,
                     X86RegClassStrings,
                     X86SubRegIdxLists,
                     11,
                     X86RegEncodingTable);

  switch (DwarfFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapDwarfRegsToLLVMRegs(X86DwarfFlavour0Dwarf2L, X86DwarfFlavour0Dwarf2LSize, false);
    break;
  case 1:
    mapDwarfRegsToLLVMRegs(X86DwarfFlavour1Dwarf2L, X86DwarfFlavour1Dwarf2LSize, false);
    break;
  case 2:
    mapDwarfRegsToLLVMRegs(X86DwarfFlavour2Dwarf2L, X86DwarfFlavour2Dwarf2LSize, false);
    break;
  }
  switch (EHFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapDwarfRegsToLLVMRegs(X86EHFlavour0Dwarf2L, X86EHFlavour0Dwarf2LSize, true);
    break;
  case 1:
    mapDwarfRegsToLLVMRegs(X86EHFlavour1Dwarf2L, X86EHFlavour1Dwarf2LSize, true);
    break;
  case 2:
    mapDwarfRegsToLLVMRegs(X86EHFlavour2Dwarf2L, X86EHFlavour2Dwarf2LSize, true);
    break;
  }
  switch (DwarfFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapLLVMRegsToDwarfRegs(X86DwarfFlavour0L2Dwarf, X86DwarfFlavour0L2DwarfSize, false);
    break;
  case 1:
    mapLLVMRegsToDwarfRegs(X86DwarfFlavour1L2Dwarf, X86DwarfFlavour1L2DwarfSize, false);
    break;
  case 2:
    mapLLVMRegsToDwarfRegs(X86DwarfFlavour2L2Dwarf, X86DwarfFlavour2L2DwarfSize, false);
    break;
  }
  switch (EHFlavour) {
  default:
    llvm_unreachable("Unknown DWARF flavour");
  case 0:
    mapLLVMRegsToDwarfRegs(X86EHFlavour0L2Dwarf, X86EHFlavour0L2DwarfSize, true);
    break;
  case 1:
    mapLLVMRegsToDwarfRegs(X86EHFlavour1L2Dwarf, X86EHFlavour1L2DwarfSize, true);
    break;
  case 2:
    mapLLVMRegsToDwarfRegs(X86EHFlavour2L2Dwarf, X86EHFlavour2L2DwarfSize, true);
    break;
  }
}

static const MCPhysReg CSR_32_SaveList[] = { X86::ESI, X86::EDI, X86::EBX, X86::EBP, 0 };
static const uint32_t CSR_32_RegMask[] = { 0x058703f0, 0xc0009601, 0x00000001, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_32EHRet_SaveList[] = { X86::EAX, X86::EDX, X86::ESI, X86::EDI, X86::EBX, X86::EBP, 0 };
static const uint32_t CSR_32EHRet_RegMask[] = { 0x0def83fe, 0xc000b701, 0x00000001, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_32_AllRegs_SaveList[] = { X86::EAX, X86::EBX, X86::ECX, X86::EDX, X86::EBP, X86::ESI, X86::EDI, 0 };
static const uint32_t CSR_32_AllRegs_RegMask[] = { 0x0fefaffe, 0xc000bf01, 0x00000001, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_32_AllRegs_AVX_SaveList[] = { X86::EAX, X86::EBX, X86::ECX, X86::EDX, X86::EBP, X86::ESI, X86::EDI, X86::YMM0, X86::YMM1, X86::YMM2, X86::YMM3, X86::YMM4, X86::YMM5, X86::YMM6, X86::YMM7, 0 };
static const uint32_t CSR_32_AllRegs_AVX_RegMask[] = { 0x0fefaffe, 0xc000bf01, 0x00000001, 0x00000000, 0x00007f80, 0x80000000, 0x0000007f, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_32_AllRegs_AVX512_SaveList[] = { X86::EAX, X86::EBX, X86::ECX, X86::EDX, X86::EBP, X86::ESI, X86::EDI, X86::ZMM0, X86::ZMM1, X86::ZMM2, X86::ZMM3, X86::ZMM4, X86::ZMM5, X86::ZMM6, X86::ZMM7, X86::K0, X86::K1, X86::K2, X86::K3, X86::K4, X86::K5, X86::K6, X86::K7, 0 };
static const uint32_t CSR_32_AllRegs_AVX512_RegMask[] = { 0x0fefaffe, 0xc000bf01, 0x00000001, 0x00000000, 0x00007f80, 0x80000000, 0x007f807f, 0x7f800000, 0x07800000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_32_AllRegs_SSE_SaveList[] = { X86::EAX, X86::EBX, X86::ECX, X86::EDX, X86::EBP, X86::ESI, X86::EDI, X86::XMM0, X86::XMM1, X86::XMM2, X86::XMM3, X86::XMM4, X86::XMM5, X86::XMM6, X86::XMM7, 0 };
static const uint32_t CSR_32_AllRegs_SSE_RegMask[] = { 0x0fefaffe, 0xc000bf01, 0x00000001, 0x00000000, 0x00007f80, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_32_RegCall_SaveList[] = { X86::ESI, X86::EDI, X86::EBX, X86::EBP, X86::XMM4, X86::XMM5, X86::XMM6, X86::XMM7, 0 };
static const uint32_t CSR_32_RegCall_RegMask[] = { 0x058703f0, 0xc0009601, 0x00000001, 0x00000000, 0x00007800, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_32_RegCall_NoSSE_SaveList[] = { X86::ESI, X86::EDI, X86::EBX, X86::EBP, 0 };
static const uint32_t CSR_32_RegCall_NoSSE_RegMask[] = { 0x058703f0, 0xc0009601, 0x00000001, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_SaveList[] = { X86::RBX, X86::R12, X86::R13, X86::R14, X86::R15, X86::RBP, 0 };
static const uint32_t CSR_64_RegMask[] = { 0x018003f0, 0x00300600, 0x00000000, 0x78000000, 0x78000000, 0x78787878, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64EHRet_SaveList[] = { X86::RAX, X86::RDX, X86::RBX, X86::R12, X86::R13, X86::R14, X86::R15, X86::RBP, 0 };
static const uint32_t CSR_64EHRet_RegMask[] = { 0x09e883fe, 0x01382700, 0x00000000, 0x78000000, 0x78000000, 0x78787878, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_AllRegs_SaveList[] = { X86::RBX, X86::RCX, X86::RDX, X86::RSI, X86::RDI, X86::R8, X86::R9, X86::R10, X86::R11, X86::R12, X86::R13, X86::R14, X86::R15, X86::RBP, X86::XMM0, X86::XMM1, X86::XMM2, X86::XMM3, X86::XMM4, X86::XMM5, X86::XMM6, X86::XMM7, X86::XMM8, X86::XMM9, X86::XMM10, X86::XMM11, X86::XMM12, X86::XMM13, X86::XMM14, X86::XMM15, X86::RAX, 0 };
static const uint32_t CSR_64_AllRegs_RegMask[] = { 0x0fefaffe, 0xd1f8bf01, 0x00000001, 0x7f800000, 0xffffff80, 0x7fffffff, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_AllRegs_AVX_SaveList[] = { X86::RBX, X86::RCX, X86::RDX, X86::RSI, X86::RDI, X86::R8, X86::R9, X86::R10, X86::R11, X86::R12, X86::R13, X86::R14, X86::R15, X86::RBP, X86::RAX, X86::YMM0, X86::YMM1, X86::YMM2, X86::YMM3, X86::YMM4, X86::YMM5, X86::YMM6, X86::YMM7, X86::YMM8, X86::YMM9, X86::YMM10, X86::YMM11, X86::YMM12, X86::YMM13, X86::YMM14, X86::YMM15, 0 };
static const uint32_t CSR_64_AllRegs_AVX_RegMask[] = { 0x0fefaffe, 0xd1f8bf01, 0x00000001, 0x7f800000, 0xffffff80, 0xffffffff, 0x00007fff, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_AllRegs_AVX512_SaveList[] = { X86::RBX, X86::RCX, X86::RDX, X86::RSI, X86::RDI, X86::R8, X86::R9, X86::R10, X86::R11, X86::R12, X86::R13, X86::R14, X86::R15, X86::RBP, X86::RAX, X86::ZMM0, X86::ZMM1, X86::ZMM2, X86::ZMM3, X86::ZMM4, X86::ZMM5, X86::ZMM6, X86::ZMM7, X86::ZMM8, X86::ZMM9, X86::ZMM10, X86::ZMM11, X86::ZMM12, X86::ZMM13, X86::ZMM14, X86::ZMM15, X86::ZMM16, X86::ZMM17, X86::ZMM18, X86::ZMM19, X86::ZMM20, X86::ZMM21, X86::ZMM22, X86::ZMM23, X86::ZMM24, X86::ZMM25, X86::ZMM26, X86::ZMM27, X86::ZMM28, X86::ZMM29, X86::ZMM30, X86::ZMM31, X86::K0, X86::K1, X86::K2, X86::K3, X86::K4, X86::K5, X86::K6, X86::K7, 0 };
static const uint32_t CSR_64_AllRegs_AVX512_RegMask[] = { 0x0fefaffe, 0xd1f8bf01, 0x00000001, 0x7f800000, 0xffffff80, 0xffffffff, 0xffffffff, 0xffffffff, 0x07ffffff, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_AllRegs_NoSSE_SaveList[] = { X86::RAX, X86::RBX, X86::RCX, X86::RDX, X86::RSI, X86::RDI, X86::R8, X86::R9, X86::R10, X86::R11, X86::R12, X86::R13, X86::R14, X86::R15, X86::RBP, 0 };
static const uint32_t CSR_64_AllRegs_NoSSE_RegMask[] = { 0x0fefaffe, 0xd1f8bf01, 0x00000001, 0x7f800000, 0xff800000, 0x7fffffff, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_CXX_TLS_Darwin_PE_SaveList[] = { X86::RBP, 0 };
static const uint32_t CSR_64_CXX_TLS_Darwin_PE_RegMask[] = { 0x008001c0, 0x00100200, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_CXX_TLS_Darwin_ViaCopy_SaveList[] = { X86::RBX, X86::R12, X86::R13, X86::R14, X86::R15, X86::RCX, X86::RDX, X86::RSI, X86::R8, X86::R9, X86::R10, X86::R11, 0 };
static const uint32_t CSR_64_CXX_TLS_Darwin_ViaCopy_RegMask[] = { 0x0b28ae30, 0xd160ac01, 0x00000001, 0x7f800000, 0xff800000, 0x7fffffff, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_Intel_OCL_BI_SaveList[] = { X86::RBX, X86::R12, X86::R13, X86::R14, X86::R15, X86::RBP, X86::XMM8, X86::XMM9, X86::XMM10, X86::XMM11, X86::XMM12, X86::XMM13, X86::XMM14, X86::XMM15, 0 };
static const uint32_t CSR_64_Intel_OCL_BI_RegMask[] = { 0x018003f0, 0x00300600, 0x00000000, 0x78000000, 0x787f8000, 0x78787878, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_Intel_OCL_BI_AVX_SaveList[] = { X86::RBX, X86::R12, X86::R13, X86::R14, X86::R15, X86::RBP, X86::YMM8, X86::YMM9, X86::YMM10, X86::YMM11, X86::YMM12, X86::YMM13, X86::YMM14, X86::YMM15, 0 };
static const uint32_t CSR_64_Intel_OCL_BI_AVX_RegMask[] = { 0x018003f0, 0x00300600, 0x00000000, 0x78000000, 0x787f8000, 0x78787878, 0x00007f80, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_Intel_OCL_BI_AVX512_SaveList[] = { X86::RBX, X86::RSI, X86::R14, X86::R15, X86::ZMM16, X86::ZMM17, X86::ZMM18, X86::ZMM19, X86::ZMM20, X86::ZMM21, X86::ZMM22, X86::ZMM23, X86::ZMM24, X86::ZMM25, X86::ZMM26, X86::ZMM27, X86::ZMM28, X86::ZMM29, X86::ZMM30, X86::ZMM31, X86::K4, X86::K5, X86::K6, X86::K7, 0 };
static const uint32_t CSR_64_Intel_OCL_BI_AVX512_RegMask[] = { 0x01000230, 0xd0208401, 0x00000001, 0x60000000, 0x60000000, 0x60606060, 0xfff80000, 0x007fffff, 0x067fff80, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_MostRegs_SaveList[] = { X86::RBX, X86::RCX, X86::RDX, X86::RSI, X86::RDI, X86::R8, X86::R9, X86::R10, X86::R11, X86::R12, X86::R13, X86::R14, X86::R15, X86::RBP, X86::XMM0, X86::XMM1, X86::XMM2, X86::XMM3, X86::XMM4, X86::XMM5, X86::XMM6, X86::XMM7, X86::XMM8, X86::XMM9, X86::XMM10, X86::XMM11, X86::XMM12, X86::XMM13, X86::XMM14, X86::XMM15, 0 };
static const uint32_t CSR_64_MostRegs_RegMask[] = { 0x0fafaff0, 0xd1f0be01, 0x00000001, 0x7f800000, 0xffffff80, 0x7fffffff, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_NoneRegs_SaveList[] = { X86::RBP, 0 };
static const uint32_t CSR_64_NoneRegs_RegMask[] = { 0x008001c0, 0x00100200, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_RT_AllRegs_SaveList[] = { X86::RBX, X86::R12, X86::R13, X86::R14, X86::R15, X86::RBP, X86::RAX, X86::RCX, X86::RDX, X86::RSI, X86::RDI, X86::R8, X86::R9, X86::R10, X86::XMM0, X86::XMM1, X86::XMM2, X86::XMM3, X86::XMM4, X86::XMM5, X86::XMM6, X86::XMM7, X86::XMM8, X86::XMM9, X86::XMM10, X86::XMM11, X86::XMM12, X86::XMM13, X86::XMM14, X86::XMM15, 0 };
static const uint32_t CSR_64_RT_AllRegs_RegMask[] = { 0x0fefaffe, 0xd1f8bf01, 0x00000001, 0x7b800000, 0xfbffff80, 0x7bfbfbfb, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_RT_AllRegs_AVX_SaveList[] = { X86::RBX, X86::R12, X86::R13, X86::R14, X86::R15, X86::RBP, X86::RAX, X86::RCX, X86::RDX, X86::RSI, X86::RDI, X86::R8, X86::R9, X86::R10, X86::YMM0, X86::YMM1, X86::YMM2, X86::YMM3, X86::YMM4, X86::YMM5, X86::YMM6, X86::YMM7, X86::YMM8, X86::YMM9, X86::YMM10, X86::YMM11, X86::YMM12, X86::YMM13, X86::YMM14, X86::YMM15, 0 };
static const uint32_t CSR_64_RT_AllRegs_AVX_RegMask[] = { 0x0fefaffe, 0xd1f8bf01, 0x00000001, 0x7b800000, 0xfbffff80, 0xfbfbfbfb, 0x00007fff, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_RT_MostRegs_SaveList[] = { X86::RBX, X86::R12, X86::R13, X86::R14, X86::R15, X86::RBP, X86::RAX, X86::RCX, X86::RDX, X86::RSI, X86::RDI, X86::R8, X86::R9, X86::R10, 0 };
static const uint32_t CSR_64_RT_MostRegs_RegMask[] = { 0x0fefaffe, 0xd1f8bf01, 0x00000001, 0x7b800000, 0xfb800000, 0x7bfbfbfb, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_SwiftError_SaveList[] = { X86::RBX, X86::R13, X86::R14, X86::R15, X86::RBP, 0 };
static const uint32_t CSR_64_SwiftError_RegMask[] = { 0x018003f0, 0x00300600, 0x00000000, 0x70000000, 0x70000000, 0x70707070, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_SwiftTail_SaveList[] = { X86::RBX, X86::R12, X86::R15, X86::RBP, 0 };
static const uint32_t CSR_64_SwiftTail_RegMask[] = { 0x018003f0, 0x00300600, 0x00000000, 0x48000000, 0x48000000, 0x48484848, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_64_TLS_Darwin_SaveList[] = { X86::RBX, X86::R12, X86::R13, X86::R14, X86::R15, X86::RBP, X86::RCX, X86::RDX, X86::RSI, X86::R8, X86::R9, X86::R10, X86::R11, 0 };
static const uint32_t CSR_64_TLS_Darwin_RegMask[] = { 0x0ba8aff0, 0xd170ae01, 0x00000001, 0x7f800000, 0xff800000, 0x7fffffff, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_IPRA_32_SaveList[] = { X86::EBP, X86::ESI, 0 };
static const uint32_t CSR_IPRA_32_RegMask[] = { 0x008001c0, 0xc0008201, 0x00000001, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_IPRA_64_SaveList[] = { X86::RBP, X86::RBX, 0 };
static const uint32_t CSR_IPRA_64_RegMask[] = { 0x018003f0, 0x00300600, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_NoRegs_SaveList[] = { 0 };
static const uint32_t CSR_NoRegs_RegMask[] = { 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_SysV64_RegCall_SaveList[] = { X86::RBX, X86::RBP, X86::R12, X86::R13, X86::R14, X86::R15, X86::XMM8, X86::XMM9, X86::XMM10, X86::XMM11, X86::XMM12, X86::XMM13, X86::XMM14, X86::XMM15, 0 };
static const uint32_t CSR_SysV64_RegCall_RegMask[] = { 0x018003f0, 0x00300600, 0x00000000, 0x78000000, 0x787f8000, 0x78787878, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_SysV64_RegCall_NoSSE_SaveList[] = { X86::RBX, X86::RBP, X86::R12, X86::R13, X86::R14, X86::R15, 0 };
static const uint32_t CSR_SysV64_RegCall_NoSSE_RegMask[] = { 0x018003f0, 0x00300600, 0x00000000, 0x78000000, 0x78000000, 0x78787878, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_Win32_CFGuard_Check_SaveList[] = { X86::ESI, X86::EDI, X86::EBX, X86::EBP, X86::XMM4, X86::XMM5, X86::XMM6, X86::XMM7, X86::ECX, 0 };
static const uint32_t CSR_Win32_CFGuard_Check_RegMask[] = { 0x07872ff0, 0xc0009e01, 0x00000001, 0x00000000, 0x00007800, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_Win32_CFGuard_Check_NoSSE_SaveList[] = { X86::ESI, X86::EDI, X86::EBX, X86::EBP, X86::ECX, 0 };
static const uint32_t CSR_Win32_CFGuard_Check_NoSSE_RegMask[] = { 0x07872ff0, 0xc0009e01, 0x00000001, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_Win64_SaveList[] = { X86::RBX, X86::RBP, X86::RDI, X86::RSI, X86::R12, X86::R13, X86::R14, X86::R15, X86::XMM6, X86::XMM7, X86::XMM8, X86::XMM9, X86::XMM10, X86::XMM11, X86::XMM12, X86::XMM13, X86::XMM14, X86::XMM15, 0 };
static const uint32_t CSR_Win64_RegMask[] = { 0x058703f0, 0xd0b09601, 0x00000001, 0x78000000, 0x787fe000, 0x78787878, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_Win64_Intel_OCL_BI_AVX_SaveList[] = { X86::RBX, X86::RBP, X86::RDI, X86::RSI, X86::R12, X86::R13, X86::R14, X86::R15, X86::YMM6, X86::YMM7, X86::YMM8, X86::YMM9, X86::YMM10, X86::YMM11, X86::YMM12, X86::YMM13, X86::YMM14, X86::YMM15, 0 };
static const uint32_t CSR_Win64_Intel_OCL_BI_AVX_RegMask[] = { 0x058703f0, 0xd0b09601, 0x00000001, 0x78000000, 0x787fe000, 0x78787878, 0x00007fe0, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_Win64_Intel_OCL_BI_AVX512_SaveList[] = { X86::RBX, X86::RBP, X86::RDI, X86::RSI, X86::R12, X86::R13, X86::R14, X86::R15, X86::ZMM6, X86::ZMM7, X86::ZMM8, X86::ZMM9, X86::ZMM10, X86::ZMM11, X86::ZMM12, X86::ZMM13, X86::ZMM14, X86::ZMM15, X86::ZMM16, X86::ZMM17, X86::ZMM18, X86::ZMM19, X86::ZMM20, X86::ZMM21, X86::K4, X86::K5, X86::K6, X86::K7, 0 };
static const uint32_t CSR_Win64_Intel_OCL_BI_AVX512_RegMask[] = { 0x058703f0, 0xd0b09601, 0x00000001, 0x78000000, 0x787fe000, 0x78787878, 0x1ff87fe0, 0xe0001f80, 0x06001fff, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_Win64_NoSSE_SaveList[] = { X86::RBX, X86::RBP, X86::RDI, X86::RSI, X86::R12, X86::R13, X86::R14, X86::R15, 0 };
static const uint32_t CSR_Win64_NoSSE_RegMask[] = { 0x058703f0, 0xd0b09601, 0x00000001, 0x78000000, 0x78000000, 0x78787878, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_Win64_RT_MostRegs_SaveList[] = { X86::RBX, X86::R12, X86::R13, X86::R14, X86::R15, X86::RBP, X86::RAX, X86::RCX, X86::RDX, X86::RSI, X86::RDI, X86::R8, X86::R9, X86::R10, X86::XMM6, X86::XMM7, X86::XMM8, X86::XMM9, X86::XMM10, X86::XMM11, X86::XMM12, X86::XMM13, X86::XMM14, X86::XMM15, 0 };
static const uint32_t CSR_Win64_RT_MostRegs_RegMask[] = { 0x0fefaffe, 0xd1f8bf01, 0x00000001, 0x7b800000, 0xfbffe000, 0x7bfbfbfb, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_Win64_RegCall_SaveList[] = { X86::RBX, X86::RBP, X86::R10, X86::R11, X86::R12, X86::R13, X86::R14, X86::R15, X86::XMM8, X86::XMM9, X86::XMM10, X86::XMM11, X86::XMM12, X86::XMM13, X86::XMM14, X86::XMM15, 0 };
static const uint32_t CSR_Win64_RegCall_RegMask[] = { 0x018003f0, 0x00300600, 0x00000000, 0x7e000000, 0x7e7f8000, 0x7e7e7e7e, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_Win64_RegCall_NoSSE_SaveList[] = { X86::RBX, X86::RBP, X86::R10, X86::R11, X86::R12, X86::R13, X86::R14, X86::R15, 0 };
static const uint32_t CSR_Win64_RegCall_NoSSE_RegMask[] = { 0x018003f0, 0x00300600, 0x00000000, 0x7e000000, 0x7e000000, 0x7e7e7e7e, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_Win64_SwiftError_SaveList[] = { X86::RBX, X86::RBP, X86::RDI, X86::RSI, X86::R13, X86::R14, X86::R15, X86::XMM6, X86::XMM7, X86::XMM8, X86::XMM9, X86::XMM10, X86::XMM11, X86::XMM12, X86::XMM13, X86::XMM14, X86::XMM15, 0 };
static const uint32_t CSR_Win64_SwiftError_RegMask[] = { 0x058703f0, 0xd0b09601, 0x00000001, 0x70000000, 0x707fe000, 0x70707070, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };
static const MCPhysReg CSR_Win64_SwiftTail_SaveList[] = { X86::RBX, X86::RBP, X86::RDI, X86::RSI, X86::R12, X86::R15, X86::XMM6, X86::XMM7, X86::XMM8, X86::XMM9, X86::XMM10, X86::XMM11, X86::XMM12, X86::XMM13, X86::XMM14, X86::XMM15, 0 };
static const uint32_t CSR_Win64_SwiftTail_RegMask[] = { 0x058703f0, 0xd0b09601, 0x00000001, 0x48000000, 0x487fe000, 0x48484848, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, };


ArrayRef<const uint32_t *> X86GenRegisterInfo::getRegMasks() const {
  static const uint32_t *const Masks[] = {
    CSR_32_RegMask,
    CSR_32EHRet_RegMask,
    CSR_32_AllRegs_RegMask,
    CSR_32_AllRegs_AVX_RegMask,
    CSR_32_AllRegs_AVX512_RegMask,
    CSR_32_AllRegs_SSE_RegMask,
    CSR_32_RegCall_RegMask,
    CSR_32_RegCall_NoSSE_RegMask,
    CSR_64_RegMask,
    CSR_64EHRet_RegMask,
    CSR_64_AllRegs_RegMask,
    CSR_64_AllRegs_AVX_RegMask,
    CSR_64_AllRegs_AVX512_RegMask,
    CSR_64_AllRegs_NoSSE_RegMask,
    CSR_64_CXX_TLS_Darwin_PE_RegMask,
    CSR_64_CXX_TLS_Darwin_ViaCopy_RegMask,
    CSR_64_Intel_OCL_BI_RegMask,
    CSR_64_Intel_OCL_BI_AVX_RegMask,
    CSR_64_Intel_OCL_BI_AVX512_RegMask,
    CSR_64_MostRegs_RegMask,
    CSR_64_NoneRegs_RegMask,
    CSR_64_RT_AllRegs_RegMask,
    CSR_64_RT_AllRegs_AVX_RegMask,
    CSR_64_RT_MostRegs_RegMask,
    CSR_64_SwiftError_RegMask,
    CSR_64_SwiftTail_RegMask,
    CSR_64_TLS_Darwin_RegMask,
    CSR_IPRA_32_RegMask,
    CSR_IPRA_64_RegMask,
    CSR_NoRegs_RegMask,
    CSR_SysV64_RegCall_RegMask,
    CSR_SysV64_RegCall_NoSSE_RegMask,
    CSR_Win32_CFGuard_Check_RegMask,
    CSR_Win32_CFGuard_Check_NoSSE_RegMask,
    CSR_Win64_RegMask,
    CSR_Win64_Intel_OCL_BI_AVX_RegMask,
    CSR_Win64_Intel_OCL_BI_AVX512_RegMask,
    CSR_Win64_NoSSE_RegMask,
    CSR_Win64_RT_MostRegs_RegMask,
    CSR_Win64_RegCall_RegMask,
    CSR_Win64_RegCall_NoSSE_RegMask,
    CSR_Win64_SwiftError_RegMask,
    CSR_Win64_SwiftTail_RegMask,
  };
  return ArrayRef(Masks);
}

bool X86GenRegisterInfo::
isGeneralPurposeRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      X86::GR64RegClass.contains(PhysReg) ||
      X86::GR32RegClass.contains(PhysReg) ||
      X86::GR16RegClass.contains(PhysReg) ||
      X86::GR8RegClass.contains(PhysReg) ||
      false;
}

bool X86GenRegisterInfo::
isGeneralPurposeRegisterClass(const TargetRegisterClass *RC) const {
  return
      X86::GR64RegClass.hasSubClassEq(RC) ||
      X86::GR32RegClass.hasSubClassEq(RC) ||
      X86::GR16RegClass.hasSubClassEq(RC) ||
      X86::GR8RegClass.hasSubClassEq(RC) ||
      false;
}

bool X86GenRegisterInfo::
isFixedRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      X86::DEBUG_REGRegClass.contains(PhysReg) ||
      X86::CONTROL_REGRegClass.contains(PhysReg) ||
      X86::CCRRegClass.contains(PhysReg) ||
      X86::FPCCRRegClass.contains(PhysReg) ||
      X86::DFCCRRegClass.contains(PhysReg) ||
      X86::TILERegClass.contains(PhysReg) ||
      X86::VK1PAIRRegClass.contains(PhysReg) ||
      X86::VK2PAIRRegClass.contains(PhysReg) ||
      X86::VK4PAIRRegClass.contains(PhysReg) ||
      X86::VK8PAIRRegClass.contains(PhysReg) ||
      X86::VK16PAIRRegClass.contains(PhysReg) ||
      false;
}

bool X86GenRegisterInfo::
isArgumentRegister(const MachineFunction &MF, MCRegister PhysReg) const {
  return
      false;
}

bool X86GenRegisterInfo::
isConstantPhysReg(MCRegister PhysReg) const {
  return
      false;
}

ArrayRef<const char *> X86GenRegisterInfo::getRegMaskNames() const {
  static const char *Names[] = {
    "CSR_32",
    "CSR_32EHRet",
    "CSR_32_AllRegs",
    "CSR_32_AllRegs_AVX",
    "CSR_32_AllRegs_AVX512",
    "CSR_32_AllRegs_SSE",
    "CSR_32_RegCall",
    "CSR_32_RegCall_NoSSE",
    "CSR_64",
    "CSR_64EHRet",
    "CSR_64_AllRegs",
    "CSR_64_AllRegs_AVX",
    "CSR_64_AllRegs_AVX512",
    "CSR_64_AllRegs_NoSSE",
    "CSR_64_CXX_TLS_Darwin_PE",
    "CSR_64_CXX_TLS_Darwin_ViaCopy",
    "CSR_64_Intel_OCL_BI",
    "CSR_64_Intel_OCL_BI_AVX",
    "CSR_64_Intel_OCL_BI_AVX512",
    "CSR_64_MostRegs",
    "CSR_64_NoneRegs",
    "CSR_64_RT_AllRegs",
    "CSR_64_RT_AllRegs_AVX",
    "CSR_64_RT_MostRegs",
    "CSR_64_SwiftError",
    "CSR_64_SwiftTail",
    "CSR_64_TLS_Darwin",
    "CSR_IPRA_32",
    "CSR_IPRA_64",
    "CSR_NoRegs",
    "CSR_SysV64_RegCall",
    "CSR_SysV64_RegCall_NoSSE",
    "CSR_Win32_CFGuard_Check",
    "CSR_Win32_CFGuard_Check_NoSSE",
    "CSR_Win64",
    "CSR_Win64_Intel_OCL_BI_AVX",
    "CSR_Win64_Intel_OCL_BI_AVX512",
    "CSR_Win64_NoSSE",
    "CSR_Win64_RT_MostRegs",
    "CSR_Win64_RegCall",
    "CSR_Win64_RegCall_NoSSE",
    "CSR_Win64_SwiftError",
    "CSR_Win64_SwiftTail",
  };
  return ArrayRef(Names);
}

const X86FrameLowering *
X86GenRegisterInfo::getFrameLowering(const MachineFunction &MF) {
  return static_cast<const X86FrameLowering *>(
      MF.getSubtarget().getFrameLowering());
}

} // end namespace llvm

