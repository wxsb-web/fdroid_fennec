/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|*  * WebAssembly Disassembler                                                *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/


#include "MCTargetDesc/WebAssemblyMCTargetDesc.h"

namespace {
enum EntryType : uint8_t { ET_Unused, ET_Prefix, ET_Instruction };

struct WebAssemblyInstruction {
  uint16_t Opcode;
  EntryType ET;
  uint8_t NumOperands;
  uint16_t OperandStart;
};
} // end anonymous namespace

constexpr WebAssemblyInstruction InstructionTable0[] = {
  // 0x0: unreachable
  { 1873, ET_Instruction, 0, 0  },
  // 0x1: nop
  { 1539, ET_Instruction, 0, 0  },
  // 0x2: block   	$sig
  { 701, ET_Instruction, 1, 0  },
  // 0x3: loop    	$sig
  { 1339, ET_Instruction, 1, 0  },
  // 0x4: if    	$sig
  { 1121, ET_Instruction, 1, 0  },
  // 0x5: else
  { 829, ET_Instruction, 0, 0  },
  // 0x6: try     	$sig
  { 1869, ET_Instruction, 1, 0  },
  // 0x7: catch   	$tag
  { 724, ET_Instruction, 1, 1  },
  // 0x8: throw   	$tag
  { 1857, ET_Instruction, 1, 1  },
  // 0x9: rethrow 	$ehpad
  { 1617, ET_Instruction, 1, 2  },
  // 0xa: throw_ref
  { 1856, ET_Instruction, 0, 0  },
  // 0xb: end
  { 839, ET_Instruction, 0, 0  },
  // 0xc: br      	$dst
  { 705, ET_Instruction, 1, 2  },
  // 0xd: br_if   	$dst
  { 704, ET_Instruction, 1, 2  },
  // 0xe: br_table 	$brl
  { 707, ET_Instruction, 1, 3  },
  // 0xf: return
  { 1619, ET_Instruction, 0, 0  },
  // 0x10: call	$callee
  { 715, ET_Instruction, 1, 4  },
  // 0x11: call_indirect	$type, $table
  { 714, ET_Instruction, 2, 5  },
  // 0x12: return_call	$callee
  { 1623, ET_Instruction, 1, 4  },
  // 0x13: return_call_indirect	$type, $table
  { 1622, ET_Instruction, 2, 5  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0x18: delegate 	 $dst
  { 791, ET_Instruction, 1, 2  },
  // 0x19: catch_all
  { 719, ET_Instruction, 0, 0  },
  // 0x1a: drop
  { 813, ET_Instruction, 0, 0  },
  // 0x1b: f32.select
  { 1637, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0x1f: try_table 	$sig $cal
  { 1871, ET_Instruction, 2, 7  },
  // 0x20: local.get	$local
  { 1291, ET_Instruction, 1, 9  },
  // 0x21: local.set	$local
  { 1307, ET_Instruction, 1, 9  },
  // 0x22: local.tee	$local
  { 1323, ET_Instruction, 1, 9  },
  // 0x23: global.get	$addr
  { 997, ET_Instruction, 1, 10  },
  // 0x24: global.set	$addr
  { 1013, ET_Instruction, 1, 10  },
  // 0x25: table.get	$table
  { 1819, ET_Instruction, 1, 6  },
  // 0x26: table.set	$table
  { 1831, ET_Instruction, 1, 6  },
  { 0, ET_Unused, 0, 0  },
  // 0x28: i32.load	${off}${p2align}
  { 1255, ET_Instruction, 2, 11  },
  // 0x29: i64.load	${off}${p2align}
  { 1259, ET_Instruction, 2, 11  },
  // 0x2a: f32.load	${off}${p2align}
  { 1247, ET_Instruction, 2, 11  },
  // 0x2b: f64.load	${off}${p2align}
  { 1251, ET_Instruction, 2, 11  },
  // 0x2c: i32.load8_s	${off}${p2align}
  { 1203, ET_Instruction, 2, 11  },
  // 0x2d: i32.load8_u	${off}${p2align}
  { 1211, ET_Instruction, 2, 11  },
  // 0x2e: i32.load16_s	${off}${p2align}
  { 1167, ET_Instruction, 2, 11  },
  // 0x2f: i32.load16_u	${off}${p2align}
  { 1175, ET_Instruction, 2, 11  },
  // 0x30: i64.load8_s	${off}${p2align}
  { 1207, ET_Instruction, 2, 11  },
  // 0x31: i64.load8_u	${off}${p2align}
  { 1215, ET_Instruction, 2, 11  },
  // 0x32: i64.load16_s	${off}${p2align}
  { 1171, ET_Instruction, 2, 11  },
  // 0x33: i64.load16_u	${off}${p2align}
  { 1179, ET_Instruction, 2, 11  },
  // 0x34: i64.load32_s	${off}${p2align}
  { 1187, ET_Instruction, 2, 11  },
  // 0x35: i64.load32_u	${off}${p2align}
  { 1191, ET_Instruction, 2, 11  },
  // 0x36: i32.store	${off}${p2align}
  { 1751, ET_Instruction, 2, 11  },
  // 0x37: i64.store	${off}${p2align}
  { 1755, ET_Instruction, 2, 11  },
  // 0x38: f32.store	${off}${p2align}
  { 1743, ET_Instruction, 2, 11  },
  // 0x39: f64.store	${off}${p2align}
  { 1747, ET_Instruction, 2, 11  },
  // 0x3a: i32.store8	${off}${p2align}
  { 1731, ET_Instruction, 2, 11  },
  // 0x3b: i32.store16	${off}${p2align}
  { 1719, ET_Instruction, 2, 11  },
  // 0x3c: i64.store8	${off}${p2align}
  { 1735, ET_Instruction, 2, 11  },
  // 0x3d: i64.store16	${off}${p2align}
  { 1723, ET_Instruction, 2, 11  },
  // 0x3e: i64.store32	${off}${p2align}
  { 1727, ET_Instruction, 2, 11  },
  // 0x3f: memory.size	$flags
  { 1883, ET_Instruction, 1, 13  },
  // 0x40: memory.grow	$flags
  { 1881, ET_Instruction, 1, 13  },
  // 0x41: i32.const	$imm
  { 747, ET_Instruction, 1, 14  },
  // 0x42: i64.const	$imm
  { 749, ET_Instruction, 1, 15  },
  // 0x43: f32.const	$imm
  { 743, ET_Instruction, 1, 16  },
  // 0x44: f64.const	$imm
  { 745, ET_Instruction, 1, 17  },
  // 0x45: i32.eqz
  { 845, ET_Instruction, 0, 0  },
  // 0x46: i32.eq  
  { 861, ET_Instruction, 0, 0  },
  // 0x47: i32.ne  
  { 1523, ET_Instruction, 0, 0  },
  // 0x48: i32.lt_s
  { 1353, ET_Instruction, 0, 0  },
  // 0x49: i32.lt_u
  { 1365, ET_Instruction, 0, 0  },
  // 0x4a: i32.gt_s
  { 1041, ET_Instruction, 0, 0  },
  // 0x4b: i32.gt_u
  { 1053, ET_Instruction, 0, 0  },
  // 0x4c: i32.le_s
  { 1143, ET_Instruction, 0, 0  },
  // 0x4d: i32.le_u
  { 1155, ET_Instruction, 0, 0  },
  // 0x4e: i32.ge_s
  { 977, ET_Instruction, 0, 0  },
  // 0x4f: i32.ge_u
  { 989, ET_Instruction, 0, 0  },
  // 0x50: i64.eqz
  { 847, ET_Instruction, 0, 0  },
  // 0x51: i64.eq  
  { 865, ET_Instruction, 0, 0  },
  // 0x52: i64.ne  
  { 1527, ET_Instruction, 0, 0  },
  // 0x53: i64.lt_s
  { 1357, ET_Instruction, 0, 0  },
  // 0x54: i64.lt_u
  { 1369, ET_Instruction, 0, 0  },
  // 0x55: i64.gt_s
  { 1045, ET_Instruction, 0, 0  },
  // 0x56: i64.gt_u
  { 1057, ET_Instruction, 0, 0  },
  // 0x57: i64.le_s
  { 1147, ET_Instruction, 0, 0  },
  // 0x58: i64.le_u
  { 1159, ET_Instruction, 0, 0  },
  // 0x59: i64.ge_s
  { 981, ET_Instruction, 0, 0  },
  // 0x5a: i64.ge_u
  { 993, ET_Instruction, 0, 0  },
  // 0x5b: f32.eq  
  { 851, ET_Instruction, 0, 0  },
  // 0x5c: f32.ne  
  { 1513, ET_Instruction, 0, 0  },
  // 0x5d: f32.lt  
  { 1343, ET_Instruction, 0, 0  },
  // 0x5e: f32.gt  
  { 1031, ET_Instruction, 0, 0  },
  // 0x5f: f32.le  
  { 1133, ET_Instruction, 0, 0  },
  // 0x60: f32.ge  
  { 967, ET_Instruction, 0, 0  },
  // 0x61: f64.eq  
  { 855, ET_Instruction, 0, 0  },
  // 0x62: f64.ne  
  { 1517, ET_Instruction, 0, 0  },
  // 0x63: f64.lt  
  { 1347, ET_Instruction, 0, 0  },
  // 0x64: f64.gt  
  { 1035, ET_Instruction, 0, 0  },
  // 0x65: f64.le  
  { 1137, ET_Instruction, 0, 0  },
  // 0x66: f64.ge  
  { 971, ET_Instruction, 0, 0  },
  // 0x67: i32.clz 
  { 739, ET_Instruction, 0, 0  },
  // 0x68: i32.ctz 
  { 783, ET_Instruction, 0, 0  },
  // 0x69: i32.popcnt
  { 1561, ET_Instruction, 0, 0  },
  // 0x6a: i32.add 
  { 365, ET_Instruction, 0, 0  },
  // 0x6b: i32.sub 
  { 1791, ET_Instruction, 0, 0  },
  // 0x6c: i32.mul 
  { 1467, ET_Instruction, 0, 0  },
  // 0x6d: i32.div_s
  { 803, ET_Instruction, 0, 0  },
  // 0x6e: i32.div_u
  { 807, ET_Instruction, 0, 0  },
  // 0x6f: i32.rem_s
  { 1595, ET_Instruction, 0, 0  },
  // 0x70: i32.rem_u
  { 1599, ET_Instruction, 0, 0  },
  // 0x71: i32.and 
  { 398, ET_Instruction, 0, 0  },
  // 0x72: i32.or  
  { 1544, ET_Instruction, 0, 0  },
  // 0x73: i32.xor 
  { 1876, ET_Instruction, 0, 0  },
  // 0x74: i32.shl 
  { 1651, ET_Instruction, 0, 0  },
  // 0x75: i32.shr_s
  { 1663, ET_Instruction, 0, 0  },
  // 0x76: i32.shr_u
  { 1675, ET_Instruction, 0, 0  },
  // 0x77: i32.rotl
  { 1625, ET_Instruction, 0, 0  },
  // 0x78: i32.rotr
  { 1629, ET_Instruction, 0, 0  },
  // 0x79: i64.clz 
  { 741, ET_Instruction, 0, 0  },
  // 0x7a: i64.ctz 
  { 785, ET_Instruction, 0, 0  },
  // 0x7b: i64.popcnt
  { 1563, ET_Instruction, 0, 0  },
  // 0x7c: i64.add 
  { 369, ET_Instruction, 0, 0  },
  // 0x7d: i64.sub 
  { 1795, ET_Instruction, 0, 0  },
  // 0x7e: i64.mul 
  { 1471, ET_Instruction, 0, 0  },
  // 0x7f: i64.div_s
  { 805, ET_Instruction, 0, 0  },
  // 0x80: i64.div_u
  { 809, ET_Instruction, 0, 0  },
  // 0x81: i64.rem_s
  { 1597, ET_Instruction, 0, 0  },
  // 0x82: i64.rem_u
  { 1601, ET_Instruction, 0, 0  },
  // 0x83: i64.and 
  { 400, ET_Instruction, 0, 0  },
  // 0x84: i64.or  
  { 1546, ET_Instruction, 0, 0  },
  // 0x85: i64.xor 
  { 1878, ET_Instruction, 0, 0  },
  // 0x86: i64.shl 
  { 1655, ET_Instruction, 0, 0  },
  // 0x87: i64.shr_s
  { 1667, ET_Instruction, 0, 0  },
  // 0x88: i64.shr_u
  { 1679, ET_Instruction, 0, 0  },
  // 0x89: i64.rotl
  { 1627, ET_Instruction, 0, 0  },
  // 0x8a: i64.rotr
  { 1631, ET_Instruction, 0, 0  },
  // 0x8b: f32.abs 
  { 337, ET_Instruction, 0, 0  },
  // 0x8c: f32.neg 
  { 1495, ET_Instruction, 0, 0  },
  // 0x8d: f32.ceil
  { 731, ET_Instruction, 0, 0  },
  // 0x8e: f32.floor
  { 941, ET_Instruction, 0, 0  },
  // 0x8f: f32.trunc
  { 1861, ET_Instruction, 0, 0  },
  // 0x90: f32.nearest
  { 1485, ET_Instruction, 0, 0  },
  // 0x91: f32.sqrt
  { 1711, ET_Instruction, 0, 0  },
  // 0x92: f32.add 
  { 355, ET_Instruction, 0, 0  },
  // 0x93: f32.sub 
  { 1781, ET_Instruction, 0, 0  },
  // 0x94: f32.mul 
  { 1457, ET_Instruction, 0, 0  },
  // 0x95: f32.div 
  { 795, ET_Instruction, 0, 0  },
  // 0x96: f32.min 
  { 1435, ET_Instruction, 0, 0  },
  // 0x97: f32.max 
  { 1381, ET_Instruction, 0, 0  },
  // 0x98: f32.copysign
  { 763, ET_Instruction, 0, 0  },
  // 0x99: f64.abs 
  { 341, ET_Instruction, 0, 0  },
  // 0x9a: f64.neg 
  { 1499, ET_Instruction, 0, 0  },
  // 0x9b: f64.ceil
  { 735, ET_Instruction, 0, 0  },
  // 0x9c: f64.floor
  { 945, ET_Instruction, 0, 0  },
  // 0x9d: f64.trunc
  { 1865, ET_Instruction, 0, 0  },
  // 0x9e: f64.nearest
  { 1489, ET_Instruction, 0, 0  },
  // 0x9f: f64.sqrt
  { 1715, ET_Instruction, 0, 0  },
  // 0xa0: f64.add 
  { 359, ET_Instruction, 0, 0  },
  // 0xa1: f64.sub 
  { 1785, ET_Instruction, 0, 0  },
  // 0xa2: f64.mul 
  { 1461, ET_Instruction, 0, 0  },
  // 0xa3: f64.div 
  { 799, ET_Instruction, 0, 0  },
  // 0xa4: f64.min 
  { 1439, ET_Instruction, 0, 0  },
  // 0xa5: f64.max 
  { 1385, ET_Instruction, 0, 0  },
  // 0xa6: f64.copysign
  { 765, ET_Instruction, 0, 0  },
  // 0xa7: i32.wrap_i64
  { 1083, ET_Instruction, 0, 0  },
  // 0xa8: i32.trunc_f32_s
  { 1067, ET_Instruction, 0, 0  },
  // 0xa9: i32.trunc_f32_u
  { 1075, ET_Instruction, 0, 0  },
  // 0xaa: i32.trunc_f64_s
  { 1069, ET_Instruction, 0, 0  },
  // 0xab: i32.trunc_f64_u
  { 1077, ET_Instruction, 0, 0  },
  // 0xac: i64.extend_i32_s
  { 1093, ET_Instruction, 0, 0  },
  // 0xad: i64.extend_i32_u
  { 1095, ET_Instruction, 0, 0  },
  // 0xae: i64.trunc_f32_s
  { 1105, ET_Instruction, 0, 0  },
  // 0xaf: i64.trunc_f32_u
  { 1113, ET_Instruction, 0, 0  },
  // 0xb0: i64.trunc_f64_s
  { 1107, ET_Instruction, 0, 0  },
  // 0xb1: i64.trunc_f64_u
  { 1115, ET_Instruction, 0, 0  },
  // 0xb2: f32.convert_i32_s
  { 913, ET_Instruction, 0, 0  },
  // 0xb3: f32.convert_i32_u
  { 917, ET_Instruction, 0, 0  },
  // 0xb4: f32.convert_i64_s
  { 915, ET_Instruction, 0, 0  },
  // 0xb5: f32.convert_i64_u
  { 919, ET_Instruction, 0, 0  },
  // 0xb6: f32.demote_f64
  { 921, ET_Instruction, 0, 0  },
  // 0xb7: f64.convert_i32_s
  { 925, ET_Instruction, 0, 0  },
  // 0xb8: f64.convert_i32_u
  { 929, ET_Instruction, 0, 0  },
  // 0xb9: f64.convert_i64_s
  { 927, ET_Instruction, 0, 0  },
  // 0xba: f64.convert_i64_u
  { 931, ET_Instruction, 0, 0  },
  // 0xbb: f64.promote_f32
  { 933, ET_Instruction, 0, 0  },
  // 0xbc: i32.reinterpret_f32
  { 1065, ET_Instruction, 0, 0  },
  // 0xbd: i64.reinterpret_f64
  { 1101, ET_Instruction, 0, 0  },
  // 0xbe: f32.reinterpret_i32
  { 923, ET_Instruction, 0, 0  },
  // 0xbf: f64.reinterpret_i64
  { 935, ET_Instruction, 0, 0  },
  // 0xc0: i32.extend8_s
  { 1063, ET_Instruction, 0, 0  },
  // 0xc1: i32.extend16_s
  { 1061, ET_Instruction, 0, 0  },
  // 0xc2: i64.extend8_s
  { 1091, ET_Instruction, 0, 0  },
  // 0xc3: i64.extend16_s
  { 1087, ET_Instruction, 0, 0  },
  // 0xc4: i64.extend32_s
  { 1089, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Prefix, 0, 0  },
  // 0xd1: ref.is_null
  { 1571, ET_Instruction, 0, 0  },
  // 0xd2: ref.func $func
  { 1569, ET_Instruction, 1, 4  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Prefix, 0, 0  },
  { 0, ET_Prefix, 0, 0  },
  { 0, ET_Prefix, 0, 0  },
  { 0, ET_Prefix, 0, 0  },
  { 0, ET_Unused, 0, 0  },
};

constexpr WebAssemblyInstruction InstructionTable208[] = {
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0x69: ref.null_exn
  { 1577, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0x6f: ref.null_extern
  { 1579, ET_Instruction, 0, 0  },
  // 0x70: ref.null_func
  { 1581, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
};

constexpr WebAssemblyInstruction InstructionTable251[] = {
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0x14: ref.test $type
  { 1583, ET_Instruction, 1, 5  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
};

constexpr WebAssemblyInstruction InstructionTable252[] = {
  // 0x0: i32.trunc_sat_f32_s
  { 1071, ET_Instruction, 0, 0  },
  // 0x1: i32.trunc_sat_f32_u
  { 1079, ET_Instruction, 0, 0  },
  // 0x2: i32.trunc_sat_f64_s
  { 1073, ET_Instruction, 0, 0  },
  // 0x3: i32.trunc_sat_f64_u
  { 1081, ET_Instruction, 0, 0  },
  // 0x4: i64.trunc_sat_f32_s
  { 1109, ET_Instruction, 0, 0  },
  // 0x5: i64.trunc_sat_f32_u
  { 1117, ET_Instruction, 0, 0  },
  // 0x6: i64.trunc_sat_f64_s
  { 1111, ET_Instruction, 0, 0  },
  // 0x7: i64.trunc_sat_f64_u
  { 1119, ET_Instruction, 0, 0  },
  // 0x8: memory.init	$seg, $idx
  { 1425, ET_Instruction, 2, 18  },
  // 0x9: data.drop	$seg
  { 787, ET_Instruction, 1, 14  },
  // 0xa: memory.copy	$src_idx, $dst_idx
  { 1417, ET_Instruction, 2, 18  },
  // 0xb: memory.fill	$idx
  { 1421, ET_Instruction, 1, 14  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xe: table.copy	$table1, $table2
  { 1811, ET_Instruction, 2, 20  },
  // 0xf: table.grow	$table
  { 1825, ET_Instruction, 1, 6  },
  // 0x10: table.size	$table
  { 1837, ET_Instruction, 1, 6  },
  // 0x11: table.fill	$table
  { 1813, ET_Instruction, 1, 6  },
  { 0, ET_Unused, 0, 0  },
  // 0x13: i64.add128
  { 1085, ET_Instruction, 0, 0  },
  // 0x14: i64.sub128
  { 1103, ET_Instruction, 0, 0  },
  // 0x15: i64.mul_wide_s
  { 1097, ET_Instruction, 0, 0  },
  // 0x16: i64.mul_wide_u
  { 1099, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0x30: f32.load_f16	${off}${p2align}
  { 1243, ET_Instruction, 2, 11  },
  // 0x31: f32.store_f16	${off}${p2align}
  { 1739, ET_Instruction, 2, 11  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
};

constexpr WebAssemblyInstruction InstructionTable253[] = {
  // 0x0: v128.load	$off$p2align
  { 1279, ET_Instruction, 2, 11  },
  // 0x1: i16x8.load8x8_s	$off$p2align
  { 1219, ET_Instruction, 2, 11  },
  // 0x2: i16x8.load8x8_u	$off$p2align
  { 1231, ET_Instruction, 2, 11  },
  // 0x3: i32x4.load16x4_s	$off$p2align
  { 1223, ET_Instruction, 2, 11  },
  // 0x4: i32x4.load16x4_u	$off$p2align
  { 1235, ET_Instruction, 2, 11  },
  // 0x5: i64x2.load32x2_s	$off$p2align
  { 1227, ET_Instruction, 2, 11  },
  // 0x6: i64x2.load32x2_u	$off$p2align
  { 1239, ET_Instruction, 2, 11  },
  // 0x7: v128.load8_splat	$off$p2align
  { 1199, ET_Instruction, 2, 11  },
  // 0x8: v128.load16_splat	$off$p2align
  { 1163, ET_Instruction, 2, 11  },
  // 0x9: v128.load32_splat	$off$p2align
  { 1183, ET_Instruction, 2, 11  },
  // 0xa: v128.load64_splat	$off$p2align
  { 1195, ET_Instruction, 2, 11  },
  // 0xb: v128.store	$off$p2align
  { 1775, ET_Instruction, 2, 11  },
  // 0xc: v128.const	$i0, $i1, $i2, $i3
  { 757, ET_Instruction, 4, 22  },
  // 0xd: i8x16.shuffle	$m0, $m1, $m2, $m3, $m4, $m5, $m6, $m7, $m8, $m9, $mA, $mB, $mC, $mD, $mE, $mF
  { 1685, ET_Instruction, 16, 26  },
  // 0xe: i8x16.swizzle
  { 1809, ET_Instruction, 0, 0  },
  // 0xf: i8x16.splat
  { 1707, ET_Instruction, 0, 0  },
  // 0x10: i16x8.splat
  { 1701, ET_Instruction, 0, 0  },
  // 0x11: i32x4.splat
  { 1703, ET_Instruction, 0, 0  },
  // 0x12: i64x2.splat
  { 1705, ET_Instruction, 0, 0  },
  // 0x13: f32x4.splat
  { 1697, ET_Instruction, 0, 0  },
  // 0x14: f64x2.splat
  { 1699, ET_Instruction, 0, 0  },
  // 0x15: i8x16.extract_lane_s	$idx
  { 909, ET_Instruction, 1, 26  },
  // 0x16: i8x16.extract_lane_u	$idx
  { 911, ET_Instruction, 1, 26  },
  // 0x17: i8x16.replace_lane	$idx
  { 1615, ET_Instruction, 1, 26  },
  // 0x18: i16x8.extract_lane_s	$idx
  { 901, ET_Instruction, 1, 26  },
  // 0x19: i16x8.extract_lane_u	$idx
  { 903, ET_Instruction, 1, 26  },
  // 0x1a: i16x8.replace_lane	$idx
  { 1609, ET_Instruction, 1, 26  },
  // 0x1b: i32x4.extract_lane	$idx
  { 905, ET_Instruction, 1, 26  },
  // 0x1c: i32x4.replace_lane	$idx
  { 1611, ET_Instruction, 1, 26  },
  // 0x1d: i64x2.extract_lane	$idx
  { 907, ET_Instruction, 1, 26  },
  // 0x1e: i64x2.replace_lane	$idx
  { 1613, ET_Instruction, 1, 26  },
  // 0x1f: f32x4.extract_lane	$idx
  { 897, ET_Instruction, 1, 26  },
  // 0x20: f32x4.replace_lane	$idx
  { 1605, ET_Instruction, 1, 26  },
  // 0x21: f64x2.extract_lane	$idx
  { 899, ET_Instruction, 1, 26  },
  // 0x22: f64x2.replace_lane	$idx
  { 1607, ET_Instruction, 1, 26  },
  // 0x23: i8x16.eq
  { 869, ET_Instruction, 0, 0  },
  // 0x24: i8x16.ne
  { 1531, ET_Instruction, 0, 0  },
  // 0x25: i8x16.lt_s
  { 1361, ET_Instruction, 0, 0  },
  // 0x26: i8x16.lt_u
  { 1371, ET_Instruction, 0, 0  },
  // 0x27: i8x16.gt_s
  { 1049, ET_Instruction, 0, 0  },
  // 0x28: i8x16.gt_u
  { 1059, ET_Instruction, 0, 0  },
  // 0x29: i8x16.le_s
  { 1151, ET_Instruction, 0, 0  },
  // 0x2a: i8x16.le_u
  { 1161, ET_Instruction, 0, 0  },
  // 0x2b: i8x16.ge_s
  { 985, ET_Instruction, 0, 0  },
  // 0x2c: i8x16.ge_u
  { 995, ET_Instruction, 0, 0  },
  // 0x2d: i16x8.eq
  { 859, ET_Instruction, 0, 0  },
  // 0x2e: i16x8.ne
  { 1521, ET_Instruction, 0, 0  },
  // 0x2f: i16x8.lt_s
  { 1351, ET_Instruction, 0, 0  },
  // 0x30: i16x8.lt_u
  { 1363, ET_Instruction, 0, 0  },
  // 0x31: i16x8.gt_s
  { 1039, ET_Instruction, 0, 0  },
  // 0x32: i16x8.gt_u
  { 1051, ET_Instruction, 0, 0  },
  // 0x33: i16x8.le_s
  { 1141, ET_Instruction, 0, 0  },
  // 0x34: i16x8.le_u
  { 1153, ET_Instruction, 0, 0  },
  // 0x35: i16x8.ge_s
  { 975, ET_Instruction, 0, 0  },
  // 0x36: i16x8.ge_u
  { 987, ET_Instruction, 0, 0  },
  // 0x37: i32x4.eq
  { 863, ET_Instruction, 0, 0  },
  // 0x38: i32x4.ne
  { 1525, ET_Instruction, 0, 0  },
  // 0x39: i32x4.lt_s
  { 1355, ET_Instruction, 0, 0  },
  // 0x3a: i32x4.lt_u
  { 1367, ET_Instruction, 0, 0  },
  // 0x3b: i32x4.gt_s
  { 1043, ET_Instruction, 0, 0  },
  // 0x3c: i32x4.gt_u
  { 1055, ET_Instruction, 0, 0  },
  // 0x3d: i32x4.le_s
  { 1145, ET_Instruction, 0, 0  },
  // 0x3e: i32x4.le_u
  { 1157, ET_Instruction, 0, 0  },
  // 0x3f: i32x4.ge_s
  { 979, ET_Instruction, 0, 0  },
  // 0x40: i32x4.ge_u
  { 991, ET_Instruction, 0, 0  },
  // 0x41: f32x4.eq
  { 853, ET_Instruction, 0, 0  },
  // 0x42: f32x4.ne
  { 1515, ET_Instruction, 0, 0  },
  // 0x43: f32x4.lt
  { 1345, ET_Instruction, 0, 0  },
  // 0x44: f32x4.gt
  { 1033, ET_Instruction, 0, 0  },
  // 0x45: f32x4.le
  { 1135, ET_Instruction, 0, 0  },
  // 0x46: f32x4.ge
  { 969, ET_Instruction, 0, 0  },
  // 0x47: f64x2.eq
  { 857, ET_Instruction, 0, 0  },
  // 0x48: f64x2.ne
  { 1519, ET_Instruction, 0, 0  },
  // 0x49: f64x2.lt
  { 1349, ET_Instruction, 0, 0  },
  // 0x4a: f64x2.gt
  { 1037, ET_Instruction, 0, 0  },
  // 0x4b: f64x2.le
  { 1139, ET_Instruction, 0, 0  },
  // 0x4c: f64x2.ge
  { 973, ET_Instruction, 0, 0  },
  // 0x4d: v128.not
  { 1541, ET_Instruction, 0, 0  },
  // 0x4e: v128.and
  { 401, ET_Instruction, 0, 0  },
  // 0x4f: v128.andnot
  { 396, ET_Instruction, 0, 0  },
  // 0x50: v128.or
  { 1547, ET_Instruction, 0, 0  },
  // 0x51: v128.xor
  { 1879, ET_Instruction, 0, 0  },
  // 0x52: v128.bitselect
  { 699, ET_Instruction, 0, 0  },
  // 0x53: v128.any_true
  { 403, ET_Instruction, 0, 0  },
  // 0x54: v128.load8_lane	$off$p2align, $idx
  { 1275, ET_Instruction, 3, 42  },
  // 0x55: v128.load16_lane	$off$p2align, $idx
  { 1263, ET_Instruction, 3, 42  },
  // 0x56: v128.load32_lane	$off$p2align, $idx
  { 1267, ET_Instruction, 3, 42  },
  // 0x57: v128.load64_lane	$off$p2align, $idx
  { 1271, ET_Instruction, 3, 42  },
  // 0x58: v128.store8_lane	$off$p2align, $idx
  { 1771, ET_Instruction, 3, 42  },
  // 0x59: v128.store16_lane	$off$p2align, $idx
  { 1759, ET_Instruction, 3, 42  },
  // 0x5a: v128.store32_lane	$off$p2align, $idx
  { 1763, ET_Instruction, 3, 42  },
  // 0x5b: v128.store64_lane	$off$p2align, $idx
  { 1767, ET_Instruction, 3, 42  },
  // 0x5c: v128.load32_zero	$off$p2align
  { 1283, ET_Instruction, 2, 11  },
  // 0x5d: v128.load64_zero	$off$p2align
  { 1287, ET_Instruction, 2, 11  },
  // 0x5e: f32x4.demote_f64x2_zero
  { 1893, ET_Instruction, 0, 0  },
  // 0x5f: f64x2.promote_low_f32x4
  { 1943, ET_Instruction, 0, 0  },
  // 0x60: i8x16.abs
  { 351, ET_Instruction, 0, 0  },
  // 0x61: i8x16.neg
  { 1509, ET_Instruction, 0, 0  },
  // 0x62: i8x16.popcnt
  { 1565, ET_Instruction, 0, 0  },
  // 0x63: i8x16.all_true
  { 393, ET_Instruction, 0, 0  },
  // 0x64: i8x16.bitmask
  { 697, ET_Instruction, 0, 0  },
  // 0x65: i8x16.narrow_i16x8_s
  { 1477, ET_Instruction, 0, 0  },
  // 0x66: i8x16.narrow_i16x8_u
  { 1481, ET_Instruction, 0, 0  },
  // 0x67: f32x4.ceil
  { 733, ET_Instruction, 0, 0  },
  // 0x68: f32x4.floor
  { 943, ET_Instruction, 0, 0  },
  // 0x69: f32x4.trunc
  { 1863, ET_Instruction, 0, 0  },
  // 0x6a: f32x4.nearest
  { 1487, ET_Instruction, 0, 0  },
  // 0x6b: i8x16.shl
  { 1659, ET_Instruction, 0, 0  },
  // 0x6c: i8x16.shr_s
  { 1671, ET_Instruction, 0, 0  },
  // 0x6d: i8x16.shr_u
  { 1683, ET_Instruction, 0, 0  },
  // 0x6e: i8x16.add
  { 373, ET_Instruction, 0, 0  },
  // 0x6f: i8x16.add_sat_s
  { 377, ET_Instruction, 0, 0  },
  // 0x70: i8x16.add_sat_u
  { 381, ET_Instruction, 0, 0  },
  // 0x71: i8x16.sub
  { 1799, ET_Instruction, 0, 0  },
  // 0x72: i8x16.sub_sat_s
  { 1803, ET_Instruction, 0, 0  },
  // 0x73: i8x16.sub_sat_u
  { 1807, ET_Instruction, 0, 0  },
  // 0x74: f64x2.ceil
  { 737, ET_Instruction, 0, 0  },
  // 0x75: f64x2.floor
  { 947, ET_Instruction, 0, 0  },
  // 0x76: i8x16.min_s
  { 1447, ET_Instruction, 0, 0  },
  // 0x77: i8x16.min_u
  { 1453, ET_Instruction, 0, 0  },
  // 0x78: i8x16.max_s
  { 1393, ET_Instruction, 0, 0  },
  // 0x79: i8x16.max_u
  { 1399, ET_Instruction, 0, 0  },
  // 0x7a: f64x2.trunc
  { 1867, ET_Instruction, 0, 0  },
  // 0x7b: i8x16.avgr_u
  { 689, ET_Instruction, 0, 0  },
  // 0x7c: i16x8.extadd_pairwise_i8x16_s
  { 1895, ET_Instruction, 0, 0  },
  // 0x7d: i16x8.extadd_pairwise_i8x16_u
  { 1899, ET_Instruction, 0, 0  },
  // 0x7e: i32x4.extadd_pairwise_i16x8_s
  { 1897, ET_Instruction, 0, 0  },
  // 0x7f: i32x4.extadd_pairwise_i16x8_u
  { 1901, ET_Instruction, 0, 0  },
  // 0x80: i16x8.abs
  { 345, ET_Instruction, 0, 0  },
  // 0x81: i16x8.neg
  { 1503, ET_Instruction, 0, 0  },
  // 0x82: i16x8.q15mulr_sat_s
  { 1567, ET_Instruction, 0, 0  },
  // 0x83: i16x8.all_true
  { 387, ET_Instruction, 0, 0  },
  // 0x84: i16x8.bitmask
  { 691, ET_Instruction, 0, 0  },
  // 0x85: i16x8.narrow_i32x4_s
  { 1475, ET_Instruction, 0, 0  },
  // 0x86: i16x8.narrow_i32x4_u
  { 1479, ET_Instruction, 0, 0  },
  // 0x87: i16x8.extend_low_i8x16_s
  { 1915, ET_Instruction, 0, 0  },
  // 0x88: i16x8.extend_high_i8x16_s
  { 1903, ET_Instruction, 0, 0  },
  // 0x89: i16x8.extend_low_i8x16_u
  { 1921, ET_Instruction, 0, 0  },
  // 0x8a: i16x8.extend_high_i8x16_u
  { 1909, ET_Instruction, 0, 0  },
  // 0x8b: i16x8.shl
  { 1649, ET_Instruction, 0, 0  },
  // 0x8c: i16x8.shr_s
  { 1661, ET_Instruction, 0, 0  },
  // 0x8d: i16x8.shr_u
  { 1673, ET_Instruction, 0, 0  },
  // 0x8e: i16x8.add
  { 363, ET_Instruction, 0, 0  },
  // 0x8f: i16x8.add_sat_s
  { 375, ET_Instruction, 0, 0  },
  // 0x90: i16x8.add_sat_u
  { 379, ET_Instruction, 0, 0  },
  // 0x91: i16x8.sub
  { 1789, ET_Instruction, 0, 0  },
  // 0x92: i16x8.sub_sat_s
  { 1801, ET_Instruction, 0, 0  },
  // 0x93: i16x8.sub_sat_u
  { 1805, ET_Instruction, 0, 0  },
  // 0x94: f64x2.nearest
  { 1491, ET_Instruction, 0, 0  },
  // 0x95: i16x8.mul
  { 1465, ET_Instruction, 0, 0  },
  // 0x96: i16x8.min_s
  { 1443, ET_Instruction, 0, 0  },
  // 0x97: i16x8.min_u
  { 1449, ET_Instruction, 0, 0  },
  // 0x98: i16x8.max_s
  { 1389, ET_Instruction, 0, 0  },
  // 0x99: i16x8.max_u
  { 1395, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0x9b: i16x8.avgr_u
  { 687, ET_Instruction, 0, 0  },
  // 0x9c: i16x8.extmul_low_i8x16_s
  { 883, ET_Instruction, 0, 0  },
  // 0x9d: i16x8.extmul_high_i8x16_s
  { 871, ET_Instruction, 0, 0  },
  // 0x9e: i16x8.extmul_low_i8x16_u
  { 889, ET_Instruction, 0, 0  },
  // 0x9f: i16x8.extmul_high_i8x16_u
  { 877, ET_Instruction, 0, 0  },
  // 0xa0: i32x4.abs
  { 347, ET_Instruction, 0, 0  },
  // 0xa1: i32x4.neg
  { 1505, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xa3: i32x4.all_true
  { 389, ET_Instruction, 0, 0  },
  // 0xa4: i32x4.bitmask
  { 693, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xa7: i32x4.extend_low_i16x8_s
  { 1917, ET_Instruction, 0, 0  },
  // 0xa8: i32x4.extend_high_i16x8_s
  { 1905, ET_Instruction, 0, 0  },
  // 0xa9: i32x4.extend_low_i16x8_u
  { 1923, ET_Instruction, 0, 0  },
  // 0xaa: i32x4.extend_high_i16x8_u
  { 1911, ET_Instruction, 0, 0  },
  // 0xab: i32x4.shl
  { 1653, ET_Instruction, 0, 0  },
  // 0xac: i32x4.shr_s
  { 1665, ET_Instruction, 0, 0  },
  // 0xad: i32x4.shr_u
  { 1677, ET_Instruction, 0, 0  },
  // 0xae: i32x4.add
  { 367, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xb1: i32x4.sub
  { 1793, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xb5: i32x4.mul
  { 1469, ET_Instruction, 0, 0  },
  // 0xb6: i32x4.min_s
  { 1445, ET_Instruction, 0, 0  },
  // 0xb7: i32x4.min_u
  { 1451, ET_Instruction, 0, 0  },
  // 0xb8: i32x4.max_s
  { 1391, ET_Instruction, 0, 0  },
  // 0xb9: i32x4.max_u
  { 1397, ET_Instruction, 0, 0  },
  // 0xba: i32x4.dot_i16x8_s
  { 811, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xbc: i32x4.extmul_low_i16x8_s
  { 885, ET_Instruction, 0, 0  },
  // 0xbd: i32x4.extmul_high_i16x8_s
  { 873, ET_Instruction, 0, 0  },
  // 0xbe: i32x4.extmul_low_i16x8_u
  { 891, ET_Instruction, 0, 0  },
  // 0xbf: i32x4.extmul_high_i16x8_u
  { 879, ET_Instruction, 0, 0  },
  // 0xc0: i64x2.abs
  { 349, ET_Instruction, 0, 0  },
  // 0xc1: i64x2.neg
  { 1507, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xc3: i64x2.all_true
  { 391, ET_Instruction, 0, 0  },
  // 0xc4: i64x2.bitmask
  { 695, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xc7: i64x2.extend_low_i32x4_s
  { 1919, ET_Instruction, 0, 0  },
  // 0xc8: i64x2.extend_high_i32x4_s
  { 1907, ET_Instruction, 0, 0  },
  // 0xc9: i64x2.extend_low_i32x4_u
  { 1925, ET_Instruction, 0, 0  },
  // 0xca: i64x2.extend_high_i32x4_u
  { 1913, ET_Instruction, 0, 0  },
  // 0xcb: i64x2.shl
  { 1657, ET_Instruction, 0, 0  },
  // 0xcc: i64x2.shr_s
  { 1669, ET_Instruction, 0, 0  },
  // 0xcd: i64x2.shr_u
  { 1681, ET_Instruction, 0, 0  },
  // 0xce: i64x2.add
  { 371, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xd1: i64x2.sub
  { 1797, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xd5: i64x2.mul
  { 1473, ET_Instruction, 0, 0  },
  // 0xd6: i64x2.eq
  { 867, ET_Instruction, 0, 0  },
  // 0xd7: i64x2.ne
  { 1529, ET_Instruction, 0, 0  },
  // 0xd8: i64x2.lt_s
  { 1359, ET_Instruction, 0, 0  },
  // 0xd9: i64x2.gt_s
  { 1047, ET_Instruction, 0, 0  },
  // 0xda: i64x2.le_s
  { 1149, ET_Instruction, 0, 0  },
  // 0xdb: i64x2.ge_s
  { 983, ET_Instruction, 0, 0  },
  // 0xdc: i64x2.extmul_low_i32x4_s
  { 887, ET_Instruction, 0, 0  },
  // 0xdd: i64x2.extmul_high_i32x4_s
  { 875, ET_Instruction, 0, 0  },
  // 0xde: i64x2.extmul_low_i32x4_u
  { 893, ET_Instruction, 0, 0  },
  // 0xdf: i64x2.extmul_high_i32x4_u
  { 881, ET_Instruction, 0, 0  },
  // 0xe0: f32x4.abs
  { 339, ET_Instruction, 0, 0  },
  // 0xe1: f32x4.neg
  { 1497, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xe3: f32x4.sqrt
  { 1713, ET_Instruction, 0, 0  },
  // 0xe4: f32x4.add
  { 357, ET_Instruction, 0, 0  },
  // 0xe5: f32x4.sub
  { 1783, ET_Instruction, 0, 0  },
  // 0xe6: f32x4.mul
  { 1459, ET_Instruction, 0, 0  },
  // 0xe7: f32x4.div
  { 797, ET_Instruction, 0, 0  },
  // 0xe8: f32x4.min
  { 1437, ET_Instruction, 0, 0  },
  // 0xe9: f32x4.max
  { 1383, ET_Instruction, 0, 0  },
  // 0xea: f32x4.pmin
  { 1557, ET_Instruction, 0, 0  },
  // 0xeb: f32x4.pmax
  { 1551, ET_Instruction, 0, 0  },
  // 0xec: f64x2.abs
  { 343, ET_Instruction, 0, 0  },
  // 0xed: f64x2.neg
  { 1501, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xef: f64x2.sqrt
  { 1717, ET_Instruction, 0, 0  },
  // 0xf0: f64x2.add
  { 361, ET_Instruction, 0, 0  },
  // 0xf1: f64x2.sub
  { 1787, ET_Instruction, 0, 0  },
  // 0xf2: f64x2.mul
  { 1463, ET_Instruction, 0, 0  },
  // 0xf3: f64x2.div
  { 801, ET_Instruction, 0, 0  },
  // 0xf4: f64x2.min
  { 1441, ET_Instruction, 0, 0  },
  // 0xf5: f64x2.max
  { 1387, ET_Instruction, 0, 0  },
  // 0xf6: f64x2.pmin
  { 1559, ET_Instruction, 0, 0  },
  // 0xf7: f64x2.pmax
  { 1553, ET_Instruction, 0, 0  },
  // 0xf8: i32x4.trunc_sat_f32x4_s
  { 1929, ET_Instruction, 0, 0  },
  // 0xf9: i32x4.trunc_sat_f32x4_u
  { 1933, ET_Instruction, 0, 0  },
  // 0xfa: f32x4.convert_i32x4_s
  { 1947, ET_Instruction, 0, 0  },
  // 0xfb: f32x4.convert_i32x4_u
  { 1955, ET_Instruction, 0, 0  },
  // 0xfc: i32x4.trunc_sat_f64x2_s_zero
  { 1949, ET_Instruction, 0, 0  },
  // 0xfd: i32x4.trunc_sat_f64x2_u_zero
  { 1951, ET_Instruction, 0, 0  },
  // 0xfe: f64x2.convert_low_i32x4_s
  { 1889, ET_Instruction, 0, 0  },
  // 0xff: f64x2.convert_low_i32x4_u
  { 1891, ET_Instruction, 0, 0  },
};

constexpr WebAssemblyInstruction InstructionTable254[] = {
  // 0x0: memory.atomic.notify 	${off}${p2align}
  { 1405, ET_Instruction, 2, 11  },
  // 0x1: memory.atomic.wait32 	${off}${p2align}
  { 1409, ET_Instruction, 2, 11  },
  // 0x2: memory.atomic.wait64 	${off}${p2align}
  { 1413, ET_Instruction, 2, 11  },
  // 0x3: atomic.fence
  { 433, ET_Instruction, 1, 13  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0x10: i32.atomic.load	${off}${p2align}
  { 455, ET_Instruction, 2, 11  },
  // 0x11: i64.atomic.load	${off}${p2align}
  { 459, ET_Instruction, 2, 11  },
  // 0x12: i32.atomic.load8_u	${off}${p2align}
  { 447, ET_Instruction, 2, 11  },
  // 0x13: i32.atomic.load16_u	${off}${p2align}
  { 435, ET_Instruction, 2, 11  },
  // 0x14: i64.atomic.load8_u	${off}${p2align}
  { 451, ET_Instruction, 2, 11  },
  // 0x15: i64.atomic.load16_u	${off}${p2align}
  { 439, ET_Instruction, 2, 11  },
  // 0x16: i64.atomic.load32_u	${off}${p2align}
  { 443, ET_Instruction, 2, 11  },
  // 0x17: i32.atomic.store	${off}${p2align}
  { 679, ET_Instruction, 2, 11  },
  // 0x18: i64.atomic.store	${off}${p2align}
  { 683, ET_Instruction, 2, 11  },
  // 0x19: i32.atomic.store8	${off}${p2align}
  { 671, ET_Instruction, 2, 11  },
  // 0x1a: i32.atomic.store16	${off}${p2align}
  { 659, ET_Instruction, 2, 11  },
  // 0x1b: i64.atomic.store8	${off}${p2align}
  { 675, ET_Instruction, 2, 11  },
  // 0x1c: i64.atomic.store16	${off}${p2align}
  { 663, ET_Instruction, 2, 11  },
  // 0x1d: i64.atomic.store32	${off}${p2align}
  { 667, ET_Instruction, 2, 11  },
  // 0x1e: i32.atomic.rmw.add	${off}${p2align}
  { 603, ET_Instruction, 2, 11  },
  // 0x1f: i64.atomic.rmw.add	${off}${p2align}
  { 607, ET_Instruction, 2, 11  },
  // 0x20: i32.atomic.rmw8.add_u	${off}${p2align}
  { 547, ET_Instruction, 2, 11  },
  // 0x21: i32.atomic.rmw16.add_u	${off}${p2align}
  { 463, ET_Instruction, 2, 11  },
  // 0x22: i64.atomic.rmw8.add_u	${off}${p2align}
  { 551, ET_Instruction, 2, 11  },
  // 0x23: i64.atomic.rmw16.add_u	${off}${p2align}
  { 467, ET_Instruction, 2, 11  },
  // 0x24: i64.atomic.rmw32.add_u	${off}${p2align}
  { 519, ET_Instruction, 2, 11  },
  // 0x25: i32.atomic.rmw.sub	${off}${p2align}
  { 635, ET_Instruction, 2, 11  },
  // 0x26: i64.atomic.rmw.sub	${off}${p2align}
  { 639, ET_Instruction, 2, 11  },
  // 0x27: i32.atomic.rmw8.sub_u	${off}${p2align}
  { 579, ET_Instruction, 2, 11  },
  // 0x28: i32.atomic.rmw16.sub_u	${off}${p2align}
  { 495, ET_Instruction, 2, 11  },
  // 0x29: i64.atomic.rmw8.sub_u	${off}${p2align}
  { 583, ET_Instruction, 2, 11  },
  // 0x2a: i64.atomic.rmw16.sub_u	${off}${p2align}
  { 499, ET_Instruction, 2, 11  },
  // 0x2b: i64.atomic.rmw32.sub_u	${off}${p2align}
  { 535, ET_Instruction, 2, 11  },
  // 0x2c: i32.atomic.rmw.and	${off}${p2align}
  { 611, ET_Instruction, 2, 11  },
  // 0x2d: i64.atomic.rmw.and	${off}${p2align}
  { 615, ET_Instruction, 2, 11  },
  // 0x2e: i32.atomic.rmw8.and_u	${off}${p2align}
  { 555, ET_Instruction, 2, 11  },
  // 0x2f: i32.atomic.rmw16.and_u	${off}${p2align}
  { 471, ET_Instruction, 2, 11  },
  // 0x30: i64.atomic.rmw8.and_u	${off}${p2align}
  { 559, ET_Instruction, 2, 11  },
  // 0x31: i64.atomic.rmw16.and_u	${off}${p2align}
  { 475, ET_Instruction, 2, 11  },
  // 0x32: i64.atomic.rmw32.and_u	${off}${p2align}
  { 523, ET_Instruction, 2, 11  },
  // 0x33: i32.atomic.rmw.or	${off}${p2align}
  { 627, ET_Instruction, 2, 11  },
  // 0x34: i64.atomic.rmw.or	${off}${p2align}
  { 631, ET_Instruction, 2, 11  },
  // 0x35: i32.atomic.rmw8.or_u	${off}${p2align}
  { 571, ET_Instruction, 2, 11  },
  // 0x36: i32.atomic.rmw16.or_u	${off}${p2align}
  { 487, ET_Instruction, 2, 11  },
  // 0x37: i64.atomic.rmw8.or_u	${off}${p2align}
  { 575, ET_Instruction, 2, 11  },
  // 0x38: i64.atomic.rmw16.or_u	${off}${p2align}
  { 491, ET_Instruction, 2, 11  },
  // 0x39: i64.atomic.rmw32.or_u	${off}${p2align}
  { 531, ET_Instruction, 2, 11  },
  // 0x3a: i32.atomic.rmw.xor	${off}${p2align}
  { 651, ET_Instruction, 2, 11  },
  // 0x3b: i64.atomic.rmw.xor	${off}${p2align}
  { 655, ET_Instruction, 2, 11  },
  // 0x3c: i32.atomic.rmw8.xor_u	${off}${p2align}
  { 595, ET_Instruction, 2, 11  },
  // 0x3d: i32.atomic.rmw16.xor_u	${off}${p2align}
  { 511, ET_Instruction, 2, 11  },
  // 0x3e: i64.atomic.rmw8.xor_u	${off}${p2align}
  { 599, ET_Instruction, 2, 11  },
  // 0x3f: i64.atomic.rmw16.xor_u	${off}${p2align}
  { 515, ET_Instruction, 2, 11  },
  // 0x40: i64.atomic.rmw32.xor_u	${off}${p2align}
  { 543, ET_Instruction, 2, 11  },
  // 0x41: i32.atomic.rmw.xchg	${off}${p2align}
  { 643, ET_Instruction, 2, 11  },
  // 0x42: i64.atomic.rmw.xchg	${off}${p2align}
  { 647, ET_Instruction, 2, 11  },
  // 0x43: i32.atomic.rmw8.xchg_u	${off}${p2align}
  { 587, ET_Instruction, 2, 11  },
  // 0x44: i32.atomic.rmw16.xchg_u	${off}${p2align}
  { 503, ET_Instruction, 2, 11  },
  // 0x45: i64.atomic.rmw8.xchg_u	${off}${p2align}
  { 591, ET_Instruction, 2, 11  },
  // 0x46: i64.atomic.rmw16.xchg_u	${off}${p2align}
  { 507, ET_Instruction, 2, 11  },
  // 0x47: i64.atomic.rmw32.xchg_u	${off}${p2align}
  { 539, ET_Instruction, 2, 11  },
  // 0x48: i32.atomic.rmw.cmpxchg	${off}${p2align}
  { 619, ET_Instruction, 2, 11  },
  // 0x49: i64.atomic.rmw.cmpxchg	${off}${p2align}
  { 623, ET_Instruction, 2, 11  },
  // 0x4a: i32.atomic.rmw8.cmpxchg_u	${off}${p2align}
  { 563, ET_Instruction, 2, 11  },
  // 0x4b: i32.atomic.rmw16.cmpxchg_u	${off}${p2align}
  { 479, ET_Instruction, 2, 11  },
  // 0x4c: i64.atomic.rmw8.cmpxchg_u	${off}${p2align}
  { 567, ET_Instruction, 2, 11  },
  // 0x4d: i64.atomic.rmw16.cmpxchg_u	${off}${p2align}
  { 483, ET_Instruction, 2, 11  },
  // 0x4e: i64.atomic.rmw32.cmpxchg_u	${off}${p2align}
  { 527, ET_Instruction, 2, 11  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xff: compiler_fence
  { 331, ET_Instruction, 0, 0  },
};

constexpr uint8_t OperandTable[] = {
  WebAssembly::OPERAND_SIGNATURE,
  WebAssembly::OPERAND_TAG,
  WebAssembly::OPERAND_BASIC_BLOCK,
  WebAssembly::OPERAND_BRLIST,
  WebAssembly::OPERAND_FUNCTION32,
  WebAssembly::OPERAND_TYPEINDEX,
  WebAssembly::OPERAND_TABLE,
  WebAssembly::OPERAND_SIGNATURE,
  WebAssembly::OPERAND_CATCH_LIST,
  WebAssembly::OPERAND_LOCAL,
  WebAssembly::OPERAND_GLOBAL,
  WebAssembly::OPERAND_P2ALIGN,
  WebAssembly::OPERAND_OFFSET32,
  MCOI::OPERAND_IMMEDIATE,
  WebAssembly::OPERAND_I32IMM,
  WebAssembly::OPERAND_I64IMM,
  WebAssembly::OPERAND_F32IMM,
  WebAssembly::OPERAND_F64IMM,
  WebAssembly::OPERAND_I32IMM,
  WebAssembly::OPERAND_I32IMM,
  WebAssembly::OPERAND_TABLE,
  WebAssembly::OPERAND_TABLE,
  WebAssembly::OPERAND_VEC_I32IMM,
  WebAssembly::OPERAND_VEC_I32IMM,
  WebAssembly::OPERAND_VEC_I32IMM,
  WebAssembly::OPERAND_VEC_I32IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_P2ALIGN,
  WebAssembly::OPERAND_OFFSET32,
  WebAssembly::OPERAND_VEC_I8IMM,
};


constexpr struct {
  uint8_t Prefix;
  const WebAssemblyInstruction *Table;
} PrefixTable[] = {
  { 208, InstructionTable208 },
  { 251, InstructionTable251 },
  { 252, InstructionTable252 },
  { 253, InstructionTable253 },
  { 254, InstructionTable254 },
};
