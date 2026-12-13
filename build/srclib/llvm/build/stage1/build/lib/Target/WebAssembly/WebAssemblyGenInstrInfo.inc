/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Instruction Enum Values and Descriptors                             *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_INSTRINFO_ENUM
#undef GET_INSTRINFO_ENUM

namespace llvm::WebAssembly {

  enum {
    PHI                                          = 0, // Target.td:1200
    INLINEASM                                    = 1, // Target.td:1206
    INLINEASM_BR                                 = 2, // Target.td:1212
    CFI_INSTRUCTION                              = 3, // Target.td:1221
    EH_LABEL                                     = 4, // Target.td:1230
    GC_LABEL                                     = 5, // Target.td:1239
    ANNOTATION_LABEL                             = 6, // Target.td:1248
    KILL                                         = 7, // Target.td:1256
    EXTRACT_SUBREG                               = 8, // Target.td:1263
    INSERT_SUBREG                                = 9, // Target.td:1269
    IMPLICIT_DEF                                 = 10, // Target.td:1276
    INIT_UNDEF                                   = 11, // Target.td:1285
    SUBREG_TO_REG                                = 12, // Target.td:1292
    COPY_TO_REGCLASS                             = 13, // Target.td:1298
    DBG_VALUE                                    = 14, // Target.td:1305
    DBG_VALUE_LIST                               = 15, // Target.td:1312
    DBG_INSTR_REF                                = 16, // Target.td:1319
    DBG_PHI                                      = 17, // Target.td:1326
    DBG_LABEL                                    = 18, // Target.td:1333
    REG_SEQUENCE                                 = 19, // Target.td:1340
    COPY                                         = 20, // Target.td:1347
    COPY_LANEMASK                                = 21, // Target.td:1355
    BUNDLE                                       = 22, // Target.td:1362
    LIFETIME_START                               = 23, // Target.td:1368
    LIFETIME_END                                 = 24, // Target.td:1375
    PSEUDO_PROBE                                 = 25, // Target.td:1382
    ARITH_FENCE                                  = 26, // Target.td:1389
    STACKMAP                                     = 27, // Target.td:1398
    FENTRY_CALL                                  = 28, // Target.td:1533
    PATCHPOINT                                   = 29, // Target.td:1406
    LOAD_STACK_GUARD                             = 30, // Target.td:1424
    PREALLOCATED_SETUP                           = 31, // Target.td:1432
    PREALLOCATED_ARG                             = 32, // Target.td:1438
    STATEPOINT                                   = 33, // Target.td:1415
    LOCAL_ESCAPE                                 = 34, // Target.td:1444
    FAULTING_OP                                  = 35, // Target.td:1453
    PATCHABLE_OP                                 = 36, // Target.td:1473
    PATCHABLE_FUNCTION_ENTER                     = 37, // Target.td:1481
    PATCHABLE_RET                                = 38, // Target.td:1488
    PATCHABLE_FUNCTION_EXIT                      = 39, // Target.td:1497
    PATCHABLE_TAIL_CALL                          = 40, // Target.td:1505
    PATCHABLE_EVENT_CALL                         = 41, // Target.td:1513
    PATCHABLE_TYPED_EVENT_CALL                   = 42, // Target.td:1523
    ICALL_BRANCH_FUNNEL                          = 43, // Target.td:1543
    FAKE_USE                                     = 44, // Target.td:1463
    MEMBARRIER                                   = 45, // Target.td:1549
    JUMP_TABLE_DEBUG_INFO                        = 46, // Target.td:1557
    RELOC_NONE                                   = 47, // Target.td:1565
    CONVERGENCECTRL_ENTRY                        = 48, // Target.td:1576
    CONVERGENCECTRL_ANCHOR                       = 49, // Target.td:1572
    CONVERGENCECTRL_LOOP                         = 50, // Target.td:1580
    CONVERGENCECTRL_GLUE                         = 51, // Target.td:1584
    G_ASSERT_SEXT                                = 52, // GenericOpcodes.td:1859
    G_ASSERT_ZEXT                                = 53, // GenericOpcodes.td:1851
    G_ASSERT_ALIGN                               = 54, // GenericOpcodes.td:1866
    G_ADD                                        = 55, // GenericOpcodes.td:294
    G_SUB                                        = 56, // GenericOpcodes.td:302
    G_MUL                                        = 57, // GenericOpcodes.td:310
    G_SDIV                                       = 58, // GenericOpcodes.td:318
    G_UDIV                                       = 59, // GenericOpcodes.td:326
    G_SREM                                       = 60, // GenericOpcodes.td:334
    G_UREM                                       = 61, // GenericOpcodes.td:342
    G_SDIVREM                                    = 62, // GenericOpcodes.td:350
    G_UDIVREM                                    = 63, // GenericOpcodes.td:358
    G_AND                                        = 64, // GenericOpcodes.td:366
    G_OR                                         = 65, // GenericOpcodes.td:374
    G_XOR                                        = 66, // GenericOpcodes.td:382
    G_ABDS                                       = 67, // GenericOpcodes.td:411
    G_ABDU                                       = 68, // GenericOpcodes.td:419
    G_UAVGFLOOR                                  = 69, // GenericOpcodes.td:427
    G_UAVGCEIL                                   = 70, // GenericOpcodes.td:434
    G_SAVGFLOOR                                  = 71, // GenericOpcodes.td:441
    G_SAVGCEIL                                   = 72, // GenericOpcodes.td:448
    G_IMPLICIT_DEF                               = 73, // GenericOpcodes.td:110
    G_PHI                                        = 74, // GenericOpcodes.td:116
    G_FRAME_INDEX                                = 75, // GenericOpcodes.td:122
    G_GLOBAL_VALUE                               = 76, // GenericOpcodes.td:128
    G_PTRAUTH_GLOBAL_VALUE                       = 77, // GenericOpcodes.td:134
    G_CONSTANT_POOL                              = 78, // GenericOpcodes.td:140
    G_EXTRACT                                    = 79, // GenericOpcodes.td:1466
    G_UNMERGE_VALUES                             = 80, // GenericOpcodes.td:1478
    G_INSERT                                     = 81, // GenericOpcodes.td:1486
    G_MERGE_VALUES                               = 82, // GenericOpcodes.td:1496
    G_BUILD_VECTOR                               = 83, // GenericOpcodes.td:1515
    G_BUILD_VECTOR_TRUNC                         = 84, // GenericOpcodes.td:1524
    G_CONCAT_VECTORS                             = 85, // GenericOpcodes.td:1531
    G_PTRTOINT                                   = 86, // GenericOpcodes.td:152
    G_INTTOPTR                                   = 87, // GenericOpcodes.td:146
    G_BITCAST                                    = 88, // GenericOpcodes.td:158
    G_FREEZE                                     = 89, // GenericOpcodes.td:271
    G_CONSTANT_FOLD_BARRIER                      = 90, // GenericOpcodes.td:1873
    G_INTRINSIC_FPTRUNC_ROUND                    = 91, // GenericOpcodes.td:1257
    G_INTRINSIC_TRUNC                            = 92, // GenericOpcodes.td:1263
    G_INTRINSIC_ROUND                            = 93, // GenericOpcodes.td:1269
    G_INTRINSIC_LRINT                            = 94, // GenericOpcodes.td:1275
    G_INTRINSIC_LLRINT                           = 95, // GenericOpcodes.td:1281
    G_INTRINSIC_ROUNDEVEN                        = 96, // GenericOpcodes.td:1287
    G_READCYCLECOUNTER                           = 97, // GenericOpcodes.td:1293
    G_READSTEADYCOUNTER                          = 98, // GenericOpcodes.td:1299
    G_LOAD                                       = 99, // GenericOpcodes.td:1326
    G_SEXTLOAD                                   = 100, // GenericOpcodes.td:1334
    G_ZEXTLOAD                                   = 101, // GenericOpcodes.td:1342
    G_INDEXED_LOAD                               = 102, // GenericOpcodes.td:1352
    G_INDEXED_SEXTLOAD                           = 103, // GenericOpcodes.td:1360
    G_INDEXED_ZEXTLOAD                           = 104, // GenericOpcodes.td:1368
    G_STORE                                      = 105, // GenericOpcodes.td:1376
    G_INDEXED_STORE                              = 106, // GenericOpcodes.td:1384
    G_ATOMIC_CMPXCHG_WITH_SUCCESS                = 107, // GenericOpcodes.td:1394
    G_ATOMIC_CMPXCHG                             = 108, // GenericOpcodes.td:1404
    G_ATOMICRMW_XCHG                             = 109, // GenericOpcodes.td:1422
    G_ATOMICRMW_ADD                              = 110, // GenericOpcodes.td:1423
    G_ATOMICRMW_SUB                              = 111, // GenericOpcodes.td:1424
    G_ATOMICRMW_AND                              = 112, // GenericOpcodes.td:1425
    G_ATOMICRMW_NAND                             = 113, // GenericOpcodes.td:1426
    G_ATOMICRMW_OR                               = 114, // GenericOpcodes.td:1427
    G_ATOMICRMW_XOR                              = 115, // GenericOpcodes.td:1428
    G_ATOMICRMW_MAX                              = 116, // GenericOpcodes.td:1429
    G_ATOMICRMW_MIN                              = 117, // GenericOpcodes.td:1430
    G_ATOMICRMW_UMAX                             = 118, // GenericOpcodes.td:1431
    G_ATOMICRMW_UMIN                             = 119, // GenericOpcodes.td:1432
    G_ATOMICRMW_FADD                             = 120, // GenericOpcodes.td:1433
    G_ATOMICRMW_FSUB                             = 121, // GenericOpcodes.td:1434
    G_ATOMICRMW_FMAX                             = 122, // GenericOpcodes.td:1435
    G_ATOMICRMW_FMIN                             = 123, // GenericOpcodes.td:1436
    G_ATOMICRMW_FMAXIMUM                         = 124, // GenericOpcodes.td:1437
    G_ATOMICRMW_FMINIMUM                         = 125, // GenericOpcodes.td:1438
    G_ATOMICRMW_UINC_WRAP                        = 126, // GenericOpcodes.td:1439
    G_ATOMICRMW_UDEC_WRAP                        = 127, // GenericOpcodes.td:1440
    G_ATOMICRMW_USUB_COND                        = 128, // GenericOpcodes.td:1441
    G_ATOMICRMW_USUB_SAT                         = 129, // GenericOpcodes.td:1442
    G_FENCE                                      = 130, // GenericOpcodes.td:1444
    G_PREFETCH                                   = 131, // GenericOpcodes.td:1451
    G_BRCOND                                     = 132, // GenericOpcodes.td:1586
    G_BRINDIRECT                                 = 133, // GenericOpcodes.td:1595
    G_INVOKE_REGION_START                        = 134, // GenericOpcodes.td:1618
    G_INTRINSIC                                  = 135, // GenericOpcodes.td:1538
    G_INTRINSIC_W_SIDE_EFFECTS                   = 136, // GenericOpcodes.td:1545
    G_INTRINSIC_CONVERGENT                       = 137, // GenericOpcodes.td:1554
    G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS        = 138, // GenericOpcodes.td:1562
    G_ANYEXT                                     = 139, // GenericOpcodes.td:44
    G_TRUNC                                      = 140, // GenericOpcodes.td:83
    G_TRUNC_SSAT_S                               = 141, // GenericOpcodes.td:90
    G_TRUNC_SSAT_U                               = 142, // GenericOpcodes.td:97
    G_TRUNC_USAT_U                               = 143, // GenericOpcodes.td:104
    G_CONSTANT                                   = 144, // GenericOpcodes.td:165
    G_FCONSTANT                                  = 145, // GenericOpcodes.td:172
    G_VASTART                                    = 146, // GenericOpcodes.td:178
    G_VAARG                                      = 147, // GenericOpcodes.td:185
    G_SEXT                                       = 148, // GenericOpcodes.td:52
    G_SEXT_INREG                                 = 149, // GenericOpcodes.td:66
    G_ZEXT                                       = 150, // GenericOpcodes.td:74
    G_SHL                                        = 151, // GenericOpcodes.td:390
    G_LSHR                                       = 152, // GenericOpcodes.td:397
    G_ASHR                                       = 153, // GenericOpcodes.td:404
    G_FSHL                                       = 154, // GenericOpcodes.td:456
    G_FSHR                                       = 155, // GenericOpcodes.td:464
    G_ROTR                                       = 156, // GenericOpcodes.td:471
    G_ROTL                                       = 157, // GenericOpcodes.td:478
    G_ICMP                                       = 158, // GenericOpcodes.td:485
    G_FCMP                                       = 159, // GenericOpcodes.td:492
    G_SCMP                                       = 160, // GenericOpcodes.td:499
    G_UCMP                                       = 161, // GenericOpcodes.td:506
    G_SELECT                                     = 162, // GenericOpcodes.td:513
    G_UADDO                                      = 163, // GenericOpcodes.td:578
    G_UADDE                                      = 164, // GenericOpcodes.td:586
    G_USUBO                                      = 165, // GenericOpcodes.td:608
    G_USUBE                                      = 166, // GenericOpcodes.td:614
    G_SADDO                                      = 167, // GenericOpcodes.td:593
    G_SADDE                                      = 168, // GenericOpcodes.td:601
    G_SSUBO                                      = 169, // GenericOpcodes.td:621
    G_SSUBE                                      = 170, // GenericOpcodes.td:628
    G_UMULO                                      = 171, // GenericOpcodes.td:635
    G_SMULO                                      = 172, // GenericOpcodes.td:643
    G_UMULH                                      = 173, // GenericOpcodes.td:652
    G_SMULH                                      = 174, // GenericOpcodes.td:661
    G_UADDSAT                                    = 175, // GenericOpcodes.td:673
    G_SADDSAT                                    = 176, // GenericOpcodes.td:681
    G_USUBSAT                                    = 177, // GenericOpcodes.td:689
    G_SSUBSAT                                    = 178, // GenericOpcodes.td:697
    G_USHLSAT                                    = 179, // GenericOpcodes.td:705
    G_SSHLSAT                                    = 180, // GenericOpcodes.td:713
    G_SMULFIX                                    = 181, // GenericOpcodes.td:725
    G_UMULFIX                                    = 182, // GenericOpcodes.td:732
    G_SMULFIXSAT                                 = 183, // GenericOpcodes.td:742
    G_UMULFIXSAT                                 = 184, // GenericOpcodes.td:749
    G_SDIVFIX                                    = 185, // GenericOpcodes.td:760
    G_UDIVFIX                                    = 186, // GenericOpcodes.td:767
    G_SDIVFIXSAT                                 = 187, // GenericOpcodes.td:777
    G_UDIVFIXSAT                                 = 188, // GenericOpcodes.td:784
    G_FADD                                       = 189, // GenericOpcodes.td:957
    G_FSUB                                       = 190, // GenericOpcodes.td:965
    G_FMUL                                       = 191, // GenericOpcodes.td:973
    G_FMA                                        = 192, // GenericOpcodes.td:982
    G_FMAD                                       = 193, // GenericOpcodes.td:991
    G_FDIV                                       = 194, // GenericOpcodes.td:999
    G_FREM                                       = 195, // GenericOpcodes.td:1006
    G_FMODF                                      = 196, // GenericOpcodes.td:1013
    G_FPOW                                       = 197, // GenericOpcodes.td:1020
    G_FPOWI                                      = 198, // GenericOpcodes.td:1027
    G_FEXP                                       = 199, // GenericOpcodes.td:1034
    G_FEXP2                                      = 200, // GenericOpcodes.td:1041
    G_FEXP10                                     = 201, // GenericOpcodes.td:1048
    G_FLOG                                       = 202, // GenericOpcodes.td:1055
    G_FLOG2                                      = 203, // GenericOpcodes.td:1062
    G_FLOG10                                     = 204, // GenericOpcodes.td:1069
    G_FLDEXP                                     = 205, // GenericOpcodes.td:1076
    G_FFREXP                                     = 206, // GenericOpcodes.td:1083
    G_FNEG                                       = 207, // GenericOpcodes.td:795
    G_FPEXT                                      = 208, // GenericOpcodes.td:801
    G_FPTRUNC                                    = 209, // GenericOpcodes.td:807
    G_FPTOSI                                     = 210, // GenericOpcodes.td:813
    G_FPTOUI                                     = 211, // GenericOpcodes.td:819
    G_SITOFP                                     = 212, // GenericOpcodes.td:825
    G_UITOFP                                     = 213, // GenericOpcodes.td:831
    G_FPTOSI_SAT                                 = 214, // GenericOpcodes.td:837
    G_FPTOUI_SAT                                 = 215, // GenericOpcodes.td:843
    G_FABS                                       = 216, // GenericOpcodes.td:849
    G_FCOPYSIGN                                  = 217, // GenericOpcodes.td:855
    G_IS_FPCLASS                                 = 218, // GenericOpcodes.td:868
    G_FCANONICALIZE                              = 219, // GenericOpcodes.td:861
    G_FMINNUM                                    = 220, // GenericOpcodes.td:881
    G_FMAXNUM                                    = 221, // GenericOpcodes.td:888
    G_FMINNUM_IEEE                               = 222, // GenericOpcodes.td:906
    G_FMAXNUM_IEEE                               = 223, // GenericOpcodes.td:913
    G_FMINIMUM                                   = 224, // GenericOpcodes.td:923
    G_FMAXIMUM                                   = 225, // GenericOpcodes.td:930
    G_FMINIMUMNUM                                = 226, // GenericOpcodes.td:938
    G_FMAXIMUMNUM                                = 227, // GenericOpcodes.td:945
    G_GET_FPENV                                  = 228, // GenericOpcodes.td:1213
    G_SET_FPENV                                  = 229, // GenericOpcodes.td:1220
    G_RESET_FPENV                                = 230, // GenericOpcodes.td:1227
    G_GET_FPMODE                                 = 231, // GenericOpcodes.td:1234
    G_SET_FPMODE                                 = 232, // GenericOpcodes.td:1241
    G_RESET_FPMODE                               = 233, // GenericOpcodes.td:1248
    G_GET_ROUNDING                               = 234, // GenericOpcodes.td:1305
    G_SET_ROUNDING                               = 235, // GenericOpcodes.td:1311
    G_PTR_ADD                                    = 236, // GenericOpcodes.td:520
    G_PTRMASK                                    = 237, // GenericOpcodes.td:528
    G_SMIN                                       = 238, // GenericOpcodes.td:535
    G_SMAX                                       = 239, // GenericOpcodes.td:543
    G_UMIN                                       = 240, // GenericOpcodes.td:551
    G_UMAX                                       = 241, // GenericOpcodes.td:559
    G_ABS                                        = 242, // GenericOpcodes.td:567
    G_LROUND                                     = 243, // GenericOpcodes.td:277
    G_LLROUND                                    = 244, // GenericOpcodes.td:283
    G_BR                                         = 245, // GenericOpcodes.td:1576
    G_BRJT                                       = 246, // GenericOpcodes.td:1606
    G_VSCALE                                     = 247, // GenericOpcodes.td:1506
    G_INSERT_SUBVECTOR                           = 248, // GenericOpcodes.td:1650
    G_EXTRACT_SUBVECTOR                          = 249, // GenericOpcodes.td:1657
    G_INSERT_VECTOR_ELT                          = 250, // GenericOpcodes.td:1664
    G_EXTRACT_VECTOR_ELT                         = 251, // GenericOpcodes.td:1671
    G_SHUFFLE_VECTOR                             = 252, // GenericOpcodes.td:1681
    G_SPLAT_VECTOR                               = 253, // GenericOpcodes.td:1688
    G_STEP_VECTOR                                = 254, // GenericOpcodes.td:1695
    G_VECTOR_COMPRESS                            = 255, // GenericOpcodes.td:1702
    G_CTTZ                                       = 256, // GenericOpcodes.td:205
    G_CTTZ_ZERO_UNDEF                            = 257, // GenericOpcodes.td:211
    G_CTLZ                                       = 258, // GenericOpcodes.td:193
    G_CTLZ_ZERO_UNDEF                            = 259, // GenericOpcodes.td:199
    G_CTPOP                                      = 260, // GenericOpcodes.td:217
    G_BSWAP                                      = 261, // GenericOpcodes.td:223
    G_BITREVERSE                                 = 262, // GenericOpcodes.td:229
    G_FCEIL                                      = 263, // GenericOpcodes.td:1090
    G_FCOS                                       = 264, // GenericOpcodes.td:1097
    G_FSIN                                       = 265, // GenericOpcodes.td:1104
    G_FSINCOS                                    = 266, // GenericOpcodes.td:1111
    G_FTAN                                       = 267, // GenericOpcodes.td:1118
    G_FACOS                                      = 268, // GenericOpcodes.td:1125
    G_FASIN                                      = 269, // GenericOpcodes.td:1132
    G_FATAN                                      = 270, // GenericOpcodes.td:1139
    G_FATAN2                                     = 271, // GenericOpcodes.td:1146
    G_FCOSH                                      = 272, // GenericOpcodes.td:1153
    G_FSINH                                      = 273, // GenericOpcodes.td:1160
    G_FTANH                                      = 274, // GenericOpcodes.td:1167
    G_FSQRT                                      = 275, // GenericOpcodes.td:1177
    G_FFLOOR                                     = 276, // GenericOpcodes.td:1184
    G_FRINT                                      = 277, // GenericOpcodes.td:1191
    G_FNEARBYINT                                 = 278, // GenericOpcodes.td:1198
    G_ADDRSPACE_CAST                             = 279, // GenericOpcodes.td:235
    G_BLOCK_ADDR                                 = 280, // GenericOpcodes.td:241
    G_JUMP_TABLE                                 = 281, // GenericOpcodes.td:247
    G_DYN_STACKALLOC                             = 282, // GenericOpcodes.td:253
    G_STACKSAVE                                  = 283, // GenericOpcodes.td:259
    G_STACKRESTORE                               = 284, // GenericOpcodes.td:265
    G_STRICT_FADD                                = 285, // GenericOpcodes.td:1752
    G_STRICT_FSUB                                = 286, // GenericOpcodes.td:1753
    G_STRICT_FMUL                                = 287, // GenericOpcodes.td:1754
    G_STRICT_FDIV                                = 288, // GenericOpcodes.td:1755
    G_STRICT_FREM                                = 289, // GenericOpcodes.td:1756
    G_STRICT_FMA                                 = 290, // GenericOpcodes.td:1757
    G_STRICT_FSQRT                               = 291, // GenericOpcodes.td:1758
    G_STRICT_FLDEXP                              = 292, // GenericOpcodes.td:1759
    G_READ_REGISTER                              = 293, // GenericOpcodes.td:1625
    G_WRITE_REGISTER                             = 294, // GenericOpcodes.td:1635
    G_MEMCPY                                     = 295, // GenericOpcodes.td:1765
    G_MEMCPY_INLINE                              = 296, // GenericOpcodes.td:1773
    G_MEMMOVE                                    = 297, // GenericOpcodes.td:1781
    G_MEMSET                                     = 298, // GenericOpcodes.td:1789
    G_BZERO                                      = 299, // GenericOpcodes.td:1796
    G_TRAP                                       = 300, // GenericOpcodes.td:1806
    G_DEBUGTRAP                                  = 301, // GenericOpcodes.td:1813
    G_UBSANTRAP                                  = 302, // GenericOpcodes.td:1819
    G_VECREDUCE_SEQ_FADD                         = 303, // GenericOpcodes.td:1718
    G_VECREDUCE_SEQ_FMUL                         = 304, // GenericOpcodes.td:1724
    G_VECREDUCE_FADD                             = 305, // GenericOpcodes.td:1730
    G_VECREDUCE_FMUL                             = 306, // GenericOpcodes.td:1731
    G_VECREDUCE_FMAX                             = 307, // GenericOpcodes.td:1733
    G_VECREDUCE_FMIN                             = 308, // GenericOpcodes.td:1734
    G_VECREDUCE_FMAXIMUM                         = 309, // GenericOpcodes.td:1735
    G_VECREDUCE_FMINIMUM                         = 310, // GenericOpcodes.td:1736
    G_VECREDUCE_ADD                              = 311, // GenericOpcodes.td:1738
    G_VECREDUCE_MUL                              = 312, // GenericOpcodes.td:1739
    G_VECREDUCE_AND                              = 313, // GenericOpcodes.td:1740
    G_VECREDUCE_OR                               = 314, // GenericOpcodes.td:1741
    G_VECREDUCE_XOR                              = 315, // GenericOpcodes.td:1742
    G_VECREDUCE_SMAX                             = 316, // GenericOpcodes.td:1743
    G_VECREDUCE_SMIN                             = 317, // GenericOpcodes.td:1744
    G_VECREDUCE_UMAX                             = 318, // GenericOpcodes.td:1745
    G_VECREDUCE_UMIN                             = 319, // GenericOpcodes.td:1746
    G_SBFX                                       = 320, // GenericOpcodes.td:1831
    G_UBFX                                       = 321, // GenericOpcodes.td:1839
    CALL_PARAMS                                  = 322, // WebAssemblyInstrFormats.td:59
    CALL_PARAMS_S                                = 323, // WebAssemblyInstrFormats.td:61
    CALL_RESULTS                                 = 324, // WebAssemblyInstrFormats.td:59
    CALL_RESULTS_S                               = 325, // WebAssemblyInstrFormats.td:61
    CATCHRET                                     = 326, // WebAssemblyInstrFormats.td:59
    CATCHRET_S                                   = 327, // WebAssemblyInstrFormats.td:61
    CLEANUPRET                                   = 328, // WebAssemblyInstrFormats.td:59
    CLEANUPRET_S                                 = 329, // WebAssemblyInstrFormats.td:61
    COMPILER_FENCE                               = 330, // WebAssemblyInstrFormats.td:59
    COMPILER_FENCE_S                             = 331, // WebAssemblyInstrFormats.td:61
    RET_CALL_RESULTS                             = 332, // WebAssemblyInstrFormats.td:59
    RET_CALL_RESULTS_S                           = 333, // WebAssemblyInstrFormats.td:61
    ABS_F16x8                                    = 334, // WebAssemblyInstrFormats.td:59
    ABS_F16x8_S                                  = 335, // WebAssemblyInstrFormats.td:61
    ABS_F32                                      = 336, // WebAssemblyInstrFormats.td:59
    ABS_F32_S                                    = 337, // WebAssemblyInstrFormats.td:61
    ABS_F32x4                                    = 338, // WebAssemblyInstrFormats.td:59
    ABS_F32x4_S                                  = 339, // WebAssemblyInstrFormats.td:61
    ABS_F64                                      = 340, // WebAssemblyInstrFormats.td:59
    ABS_F64_S                                    = 341, // WebAssemblyInstrFormats.td:61
    ABS_F64x2                                    = 342, // WebAssemblyInstrFormats.td:59
    ABS_F64x2_S                                  = 343, // WebAssemblyInstrFormats.td:61
    ABS_I16x8                                    = 344, // WebAssemblyInstrFormats.td:59
    ABS_I16x8_S                                  = 345, // WebAssemblyInstrFormats.td:61
    ABS_I32x4                                    = 346, // WebAssemblyInstrFormats.td:59
    ABS_I32x4_S                                  = 347, // WebAssemblyInstrFormats.td:61
    ABS_I64x2                                    = 348, // WebAssemblyInstrFormats.td:59
    ABS_I64x2_S                                  = 349, // WebAssemblyInstrFormats.td:61
    ABS_I8x16                                    = 350, // WebAssemblyInstrFormats.td:59
    ABS_I8x16_S                                  = 351, // WebAssemblyInstrFormats.td:61
    ADD_F16x8                                    = 352, // WebAssemblyInstrFormats.td:59
    ADD_F16x8_S                                  = 353, // WebAssemblyInstrFormats.td:61
    ADD_F32                                      = 354, // WebAssemblyInstrFormats.td:59
    ADD_F32_S                                    = 355, // WebAssemblyInstrFormats.td:61
    ADD_F32x4                                    = 356, // WebAssemblyInstrFormats.td:59
    ADD_F32x4_S                                  = 357, // WebAssemblyInstrFormats.td:61
    ADD_F64                                      = 358, // WebAssemblyInstrFormats.td:59
    ADD_F64_S                                    = 359, // WebAssemblyInstrFormats.td:61
    ADD_F64x2                                    = 360, // WebAssemblyInstrFormats.td:59
    ADD_F64x2_S                                  = 361, // WebAssemblyInstrFormats.td:61
    ADD_I16x8                                    = 362, // WebAssemblyInstrFormats.td:59
    ADD_I16x8_S                                  = 363, // WebAssemblyInstrFormats.td:61
    ADD_I32                                      = 364, // WebAssemblyInstrFormats.td:59
    ADD_I32_S                                    = 365, // WebAssemblyInstrFormats.td:61
    ADD_I32x4                                    = 366, // WebAssemblyInstrFormats.td:59
    ADD_I32x4_S                                  = 367, // WebAssemblyInstrFormats.td:61
    ADD_I64                                      = 368, // WebAssemblyInstrFormats.td:59
    ADD_I64_S                                    = 369, // WebAssemblyInstrFormats.td:61
    ADD_I64x2                                    = 370, // WebAssemblyInstrFormats.td:59
    ADD_I64x2_S                                  = 371, // WebAssemblyInstrFormats.td:61
    ADD_I8x16                                    = 372, // WebAssemblyInstrFormats.td:59
    ADD_I8x16_S                                  = 373, // WebAssemblyInstrFormats.td:61
    ADD_SAT_S_I16x8                              = 374, // WebAssemblyInstrFormats.td:59
    ADD_SAT_S_I16x8_S                            = 375, // WebAssemblyInstrFormats.td:61
    ADD_SAT_S_I8x16                              = 376, // WebAssemblyInstrFormats.td:59
    ADD_SAT_S_I8x16_S                            = 377, // WebAssemblyInstrFormats.td:61
    ADD_SAT_U_I16x8                              = 378, // WebAssemblyInstrFormats.td:59
    ADD_SAT_U_I16x8_S                            = 379, // WebAssemblyInstrFormats.td:61
    ADD_SAT_U_I8x16                              = 380, // WebAssemblyInstrFormats.td:59
    ADD_SAT_U_I8x16_S                            = 381, // WebAssemblyInstrFormats.td:61
    ADJCALLSTACKDOWN                             = 382, // WebAssemblyInstrFormats.td:59
    ADJCALLSTACKDOWN_S                           = 383, // WebAssemblyInstrFormats.td:61
    ADJCALLSTACKUP                               = 384, // WebAssemblyInstrFormats.td:59
    ADJCALLSTACKUP_S                             = 385, // WebAssemblyInstrFormats.td:61
    ALLTRUE_I16x8                                = 386, // WebAssemblyInstrFormats.td:59
    ALLTRUE_I16x8_S                              = 387, // WebAssemblyInstrFormats.td:61
    ALLTRUE_I32x4                                = 388, // WebAssemblyInstrFormats.td:59
    ALLTRUE_I32x4_S                              = 389, // WebAssemblyInstrFormats.td:61
    ALLTRUE_I64x2                                = 390, // WebAssemblyInstrFormats.td:59
    ALLTRUE_I64x2_S                              = 391, // WebAssemblyInstrFormats.td:61
    ALLTRUE_I8x16                                = 392, // WebAssemblyInstrFormats.td:59
    ALLTRUE_I8x16_S                              = 393, // WebAssemblyInstrFormats.td:61
    AND                                          = 394, // WebAssemblyInstrFormats.td:59
    ANDNOT                                       = 395, // WebAssemblyInstrFormats.td:59
    ANDNOT_S                                     = 396, // WebAssemblyInstrFormats.td:61
    AND_I32                                      = 397, // WebAssemblyInstrFormats.td:59
    AND_I32_S                                    = 398, // WebAssemblyInstrFormats.td:61
    AND_I64                                      = 399, // WebAssemblyInstrFormats.td:59
    AND_I64_S                                    = 400, // WebAssemblyInstrFormats.td:61
    AND_S                                        = 401, // WebAssemblyInstrFormats.td:61
    ANYTRUE                                      = 402, // WebAssemblyInstrFormats.td:59
    ANYTRUE_S                                    = 403, // WebAssemblyInstrFormats.td:61
    ARGUMENT_exnref                              = 404, // WebAssemblyInstrFormats.td:59
    ARGUMENT_exnref_S                            = 405, // WebAssemblyInstrFormats.td:61
    ARGUMENT_externref                           = 406, // WebAssemblyInstrFormats.td:59
    ARGUMENT_externref_S                         = 407, // WebAssemblyInstrFormats.td:61
    ARGUMENT_f32                                 = 408, // WebAssemblyInstrFormats.td:59
    ARGUMENT_f32_S                               = 409, // WebAssemblyInstrFormats.td:61
    ARGUMENT_f64                                 = 410, // WebAssemblyInstrFormats.td:59
    ARGUMENT_f64_S                               = 411, // WebAssemblyInstrFormats.td:61
    ARGUMENT_funcref                             = 412, // WebAssemblyInstrFormats.td:59
    ARGUMENT_funcref_S                           = 413, // WebAssemblyInstrFormats.td:61
    ARGUMENT_i32                                 = 414, // WebAssemblyInstrFormats.td:59
    ARGUMENT_i32_S                               = 415, // WebAssemblyInstrFormats.td:61
    ARGUMENT_i64                                 = 416, // WebAssemblyInstrFormats.td:59
    ARGUMENT_i64_S                               = 417, // WebAssemblyInstrFormats.td:61
    ARGUMENT_v16i8                               = 418, // WebAssemblyInstrFormats.td:59
    ARGUMENT_v16i8_S                             = 419, // WebAssemblyInstrFormats.td:61
    ARGUMENT_v2f64                               = 420, // WebAssemblyInstrFormats.td:59
    ARGUMENT_v2f64_S                             = 421, // WebAssemblyInstrFormats.td:61
    ARGUMENT_v2i64                               = 422, // WebAssemblyInstrFormats.td:59
    ARGUMENT_v2i64_S                             = 423, // WebAssemblyInstrFormats.td:61
    ARGUMENT_v4f32                               = 424, // WebAssemblyInstrFormats.td:59
    ARGUMENT_v4f32_S                             = 425, // WebAssemblyInstrFormats.td:61
    ARGUMENT_v4i32                               = 426, // WebAssemblyInstrFormats.td:59
    ARGUMENT_v4i32_S                             = 427, // WebAssemblyInstrFormats.td:61
    ARGUMENT_v8f16                               = 428, // WebAssemblyInstrFormats.td:59
    ARGUMENT_v8f16_S                             = 429, // WebAssemblyInstrFormats.td:61
    ARGUMENT_v8i16                               = 430, // WebAssemblyInstrFormats.td:59
    ARGUMENT_v8i16_S                             = 431, // WebAssemblyInstrFormats.td:61
    ATOMIC_FENCE                                 = 432, // WebAssemblyInstrFormats.td:59
    ATOMIC_FENCE_S                               = 433, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD16_U_I32_A32                      = 434, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD16_U_I32_A32_S                    = 435, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD16_U_I32_A64                      = 436, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD16_U_I32_A64_S                    = 437, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD16_U_I64_A32                      = 438, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD16_U_I64_A32_S                    = 439, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD16_U_I64_A64                      = 440, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD16_U_I64_A64_S                    = 441, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD32_U_I64_A32                      = 442, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD32_U_I64_A32_S                    = 443, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD32_U_I64_A64                      = 444, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD32_U_I64_A64_S                    = 445, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD8_U_I32_A32                       = 446, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD8_U_I32_A32_S                     = 447, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD8_U_I32_A64                       = 448, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD8_U_I32_A64_S                     = 449, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD8_U_I64_A32                       = 450, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD8_U_I64_A32_S                     = 451, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD8_U_I64_A64                       = 452, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD8_U_I64_A64_S                     = 453, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD_I32_A32                          = 454, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD_I32_A32_S                        = 455, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD_I32_A64                          = 456, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD_I32_A64_S                        = 457, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD_I64_A32                          = 458, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD_I64_A32_S                        = 459, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD_I64_A64                          = 460, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD_I64_A64_S                        = 461, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_ADD_I32_A32                   = 462, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_ADD_I32_A32_S                 = 463, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_ADD_I32_A64                   = 464, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_ADD_I32_A64_S                 = 465, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_ADD_I64_A32                   = 466, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_ADD_I64_A32_S                 = 467, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_ADD_I64_A64                   = 468, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_ADD_I64_A64_S                 = 469, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_AND_I32_A32                   = 470, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_AND_I32_A32_S                 = 471, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_AND_I32_A64                   = 472, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_AND_I32_A64_S                 = 473, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_AND_I64_A32                   = 474, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_AND_I64_A32_S                 = 475, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_AND_I64_A64                   = 476, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_AND_I64_A64_S                 = 477, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_CMPXCHG_I32_A32               = 478, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_CMPXCHG_I32_A32_S             = 479, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_CMPXCHG_I32_A64               = 480, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_CMPXCHG_I32_A64_S             = 481, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_CMPXCHG_I64_A32               = 482, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_CMPXCHG_I64_A32_S             = 483, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_CMPXCHG_I64_A64               = 484, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_CMPXCHG_I64_A64_S             = 485, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_OR_I32_A32                    = 486, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_OR_I32_A32_S                  = 487, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_OR_I32_A64                    = 488, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_OR_I32_A64_S                  = 489, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_OR_I64_A32                    = 490, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_OR_I64_A32_S                  = 491, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_OR_I64_A64                    = 492, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_OR_I64_A64_S                  = 493, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_SUB_I32_A32                   = 494, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_SUB_I32_A32_S                 = 495, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_SUB_I32_A64                   = 496, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_SUB_I32_A64_S                 = 497, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_SUB_I64_A32                   = 498, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_SUB_I64_A32_S                 = 499, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_SUB_I64_A64                   = 500, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_SUB_I64_A64_S                 = 501, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_XCHG_I32_A32                  = 502, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_XCHG_I32_A32_S                = 503, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_XCHG_I32_A64                  = 504, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_XCHG_I32_A64_S                = 505, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_XCHG_I64_A32                  = 506, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_XCHG_I64_A32_S                = 507, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_XCHG_I64_A64                  = 508, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_XCHG_I64_A64_S                = 509, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_XOR_I32_A32                   = 510, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_XOR_I32_A32_S                 = 511, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_XOR_I32_A64                   = 512, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_XOR_I32_A64_S                 = 513, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_XOR_I64_A32                   = 514, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_XOR_I64_A32_S                 = 515, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_XOR_I64_A64                   = 516, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_XOR_I64_A64_S                 = 517, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_ADD_I64_A32                   = 518, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_ADD_I64_A32_S                 = 519, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_ADD_I64_A64                   = 520, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_ADD_I64_A64_S                 = 521, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_AND_I64_A32                   = 522, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_AND_I64_A32_S                 = 523, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_AND_I64_A64                   = 524, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_AND_I64_A64_S                 = 525, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_CMPXCHG_I64_A32               = 526, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_CMPXCHG_I64_A32_S             = 527, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_CMPXCHG_I64_A64               = 528, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_CMPXCHG_I64_A64_S             = 529, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_OR_I64_A32                    = 530, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_OR_I64_A32_S                  = 531, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_OR_I64_A64                    = 532, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_OR_I64_A64_S                  = 533, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_SUB_I64_A32                   = 534, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_SUB_I64_A32_S                 = 535, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_SUB_I64_A64                   = 536, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_SUB_I64_A64_S                 = 537, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_XCHG_I64_A32                  = 538, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_XCHG_I64_A32_S                = 539, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_XCHG_I64_A64                  = 540, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_XCHG_I64_A64_S                = 541, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_XOR_I64_A32                   = 542, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_XOR_I64_A32_S                 = 543, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_XOR_I64_A64                   = 544, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_XOR_I64_A64_S                 = 545, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_ADD_I32_A32                    = 546, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_ADD_I32_A32_S                  = 547, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_ADD_I32_A64                    = 548, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_ADD_I32_A64_S                  = 549, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_ADD_I64_A32                    = 550, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_ADD_I64_A32_S                  = 551, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_ADD_I64_A64                    = 552, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_ADD_I64_A64_S                  = 553, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_AND_I32_A32                    = 554, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_AND_I32_A32_S                  = 555, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_AND_I32_A64                    = 556, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_AND_I32_A64_S                  = 557, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_AND_I64_A32                    = 558, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_AND_I64_A32_S                  = 559, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_AND_I64_A64                    = 560, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_AND_I64_A64_S                  = 561, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_CMPXCHG_I32_A32                = 562, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_CMPXCHG_I32_A32_S              = 563, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_CMPXCHG_I32_A64                = 564, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_CMPXCHG_I32_A64_S              = 565, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_CMPXCHG_I64_A32                = 566, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_CMPXCHG_I64_A32_S              = 567, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_CMPXCHG_I64_A64                = 568, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_CMPXCHG_I64_A64_S              = 569, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_OR_I32_A32                     = 570, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_OR_I32_A32_S                   = 571, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_OR_I32_A64                     = 572, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_OR_I32_A64_S                   = 573, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_OR_I64_A32                     = 574, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_OR_I64_A32_S                   = 575, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_OR_I64_A64                     = 576, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_OR_I64_A64_S                   = 577, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_SUB_I32_A32                    = 578, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_SUB_I32_A32_S                  = 579, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_SUB_I32_A64                    = 580, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_SUB_I32_A64_S                  = 581, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_SUB_I64_A32                    = 582, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_SUB_I64_A32_S                  = 583, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_SUB_I64_A64                    = 584, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_SUB_I64_A64_S                  = 585, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_XCHG_I32_A32                   = 586, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_XCHG_I32_A32_S                 = 587, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_XCHG_I32_A64                   = 588, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_XCHG_I32_A64_S                 = 589, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_XCHG_I64_A32                   = 590, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_XCHG_I64_A32_S                 = 591, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_XCHG_I64_A64                   = 592, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_XCHG_I64_A64_S                 = 593, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_XOR_I32_A32                    = 594, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_XOR_I32_A32_S                  = 595, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_XOR_I32_A64                    = 596, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_XOR_I32_A64_S                  = 597, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_XOR_I64_A32                    = 598, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_XOR_I64_A32_S                  = 599, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_XOR_I64_A64                    = 600, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_XOR_I64_A64_S                  = 601, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_ADD_I32_A32                       = 602, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_ADD_I32_A32_S                     = 603, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_ADD_I32_A64                       = 604, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_ADD_I32_A64_S                     = 605, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_ADD_I64_A32                       = 606, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_ADD_I64_A32_S                     = 607, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_ADD_I64_A64                       = 608, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_ADD_I64_A64_S                     = 609, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_AND_I32_A32                       = 610, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_AND_I32_A32_S                     = 611, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_AND_I32_A64                       = 612, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_AND_I32_A64_S                     = 613, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_AND_I64_A32                       = 614, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_AND_I64_A32_S                     = 615, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_AND_I64_A64                       = 616, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_AND_I64_A64_S                     = 617, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_CMPXCHG_I32_A32                   = 618, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_CMPXCHG_I32_A32_S                 = 619, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_CMPXCHG_I32_A64                   = 620, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_CMPXCHG_I32_A64_S                 = 621, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_CMPXCHG_I64_A32                   = 622, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_CMPXCHG_I64_A32_S                 = 623, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_CMPXCHG_I64_A64                   = 624, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_CMPXCHG_I64_A64_S                 = 625, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_OR_I32_A32                        = 626, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_OR_I32_A32_S                      = 627, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_OR_I32_A64                        = 628, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_OR_I32_A64_S                      = 629, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_OR_I64_A32                        = 630, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_OR_I64_A32_S                      = 631, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_OR_I64_A64                        = 632, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_OR_I64_A64_S                      = 633, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_SUB_I32_A32                       = 634, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_SUB_I32_A32_S                     = 635, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_SUB_I32_A64                       = 636, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_SUB_I32_A64_S                     = 637, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_SUB_I64_A32                       = 638, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_SUB_I64_A32_S                     = 639, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_SUB_I64_A64                       = 640, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_SUB_I64_A64_S                     = 641, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_XCHG_I32_A32                      = 642, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_XCHG_I32_A32_S                    = 643, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_XCHG_I32_A64                      = 644, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_XCHG_I32_A64_S                    = 645, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_XCHG_I64_A32                      = 646, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_XCHG_I64_A32_S                    = 647, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_XCHG_I64_A64                      = 648, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_XCHG_I64_A64_S                    = 649, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_XOR_I32_A32                       = 650, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_XOR_I32_A32_S                     = 651, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_XOR_I32_A64                       = 652, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_XOR_I32_A64_S                     = 653, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_XOR_I64_A32                       = 654, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_XOR_I64_A32_S                     = 655, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_XOR_I64_A64                       = 656, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_XOR_I64_A64_S                     = 657, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE16_I32_A32                       = 658, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE16_I32_A32_S                     = 659, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE16_I32_A64                       = 660, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE16_I32_A64_S                     = 661, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE16_I64_A32                       = 662, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE16_I64_A32_S                     = 663, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE16_I64_A64                       = 664, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE16_I64_A64_S                     = 665, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE32_I64_A32                       = 666, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE32_I64_A32_S                     = 667, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE32_I64_A64                       = 668, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE32_I64_A64_S                     = 669, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE8_I32_A32                        = 670, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE8_I32_A32_S                      = 671, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE8_I32_A64                        = 672, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE8_I32_A64_S                      = 673, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE8_I64_A32                        = 674, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE8_I64_A32_S                      = 675, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE8_I64_A64                        = 676, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE8_I64_A64_S                      = 677, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE_I32_A32                         = 678, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE_I32_A32_S                       = 679, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE_I32_A64                         = 680, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE_I32_A64_S                       = 681, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE_I64_A32                         = 682, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE_I64_A32_S                       = 683, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE_I64_A64                         = 684, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE_I64_A64_S                       = 685, // WebAssemblyInstrFormats.td:61
    AVGR_U_I16x8                                 = 686, // WebAssemblyInstrFormats.td:59
    AVGR_U_I16x8_S                               = 687, // WebAssemblyInstrFormats.td:61
    AVGR_U_I8x16                                 = 688, // WebAssemblyInstrFormats.td:59
    AVGR_U_I8x16_S                               = 689, // WebAssemblyInstrFormats.td:61
    BITMASK_I16x8                                = 690, // WebAssemblyInstrFormats.td:59
    BITMASK_I16x8_S                              = 691, // WebAssemblyInstrFormats.td:61
    BITMASK_I32x4                                = 692, // WebAssemblyInstrFormats.td:59
    BITMASK_I32x4_S                              = 693, // WebAssemblyInstrFormats.td:61
    BITMASK_I64x2                                = 694, // WebAssemblyInstrFormats.td:59
    BITMASK_I64x2_S                              = 695, // WebAssemblyInstrFormats.td:61
    BITMASK_I8x16                                = 696, // WebAssemblyInstrFormats.td:59
    BITMASK_I8x16_S                              = 697, // WebAssemblyInstrFormats.td:61
    BITSELECT                                    = 698, // WebAssemblyInstrFormats.td:59
    BITSELECT_S                                  = 699, // WebAssemblyInstrFormats.td:61
    BLOCK                                        = 700, // WebAssemblyInstrFormats.td:59
    BLOCK_S                                      = 701, // WebAssemblyInstrFormats.td:61
    BR                                           = 702, // WebAssemblyInstrFormats.td:59
    BR_IF                                        = 703, // WebAssemblyInstrFormats.td:59
    BR_IF_S                                      = 704, // WebAssemblyInstrFormats.td:61
    BR_S                                         = 705, // WebAssemblyInstrFormats.td:61
    BR_TABLE_I32                                 = 706, // WebAssemblyInstrFormats.td:59
    BR_TABLE_I32_S                               = 707, // WebAssemblyInstrFormats.td:61
    BR_TABLE_I64                                 = 708, // WebAssemblyInstrFormats.td:59
    BR_TABLE_I64_S                               = 709, // WebAssemblyInstrFormats.td:61
    BR_UNLESS                                    = 710, // WebAssemblyInstrFormats.td:59
    BR_UNLESS_S                                  = 711, // WebAssemblyInstrFormats.td:61
    CALL                                         = 712, // WebAssemblyInstrFormats.td:59
    CALL_INDIRECT                                = 713, // WebAssemblyInstrFormats.td:59
    CALL_INDIRECT_S                              = 714, // WebAssemblyInstrFormats.td:61
    CALL_S                                       = 715, // WebAssemblyInstrFormats.td:61
    CATCH                                        = 716, // WebAssemblyInstrFormats.td:59
    CATCH_ALL                                    = 717, // WebAssemblyInstrFormats.td:59
    CATCH_ALL_LEGACY                             = 718, // WebAssemblyInstrFormats.td:59
    CATCH_ALL_LEGACY_S                           = 719, // WebAssemblyInstrFormats.td:61
    CATCH_ALL_REF                                = 720, // WebAssemblyInstrFormats.td:59
    CATCH_ALL_REF_S                              = 721, // WebAssemblyInstrFormats.td:61
    CATCH_ALL_S                                  = 722, // WebAssemblyInstrFormats.td:61
    CATCH_LEGACY                                 = 723, // WebAssemblyInstrFormats.td:59
    CATCH_LEGACY_S                               = 724, // WebAssemblyInstrFormats.td:61
    CATCH_REF                                    = 725, // WebAssemblyInstrFormats.td:59
    CATCH_REF_S                                  = 726, // WebAssemblyInstrFormats.td:61
    CATCH_S                                      = 727, // WebAssemblyInstrFormats.td:61
    CEIL_F16x8                                   = 728, // WebAssemblyInstrFormats.td:59
    CEIL_F16x8_S                                 = 729, // WebAssemblyInstrFormats.td:61
    CEIL_F32                                     = 730, // WebAssemblyInstrFormats.td:59
    CEIL_F32_S                                   = 731, // WebAssemblyInstrFormats.td:61
    CEIL_F32x4                                   = 732, // WebAssemblyInstrFormats.td:59
    CEIL_F32x4_S                                 = 733, // WebAssemblyInstrFormats.td:61
    CEIL_F64                                     = 734, // WebAssemblyInstrFormats.td:59
    CEIL_F64_S                                   = 735, // WebAssemblyInstrFormats.td:61
    CEIL_F64x2                                   = 736, // WebAssemblyInstrFormats.td:59
    CEIL_F64x2_S                                 = 737, // WebAssemblyInstrFormats.td:61
    CLZ_I32                                      = 738, // WebAssemblyInstrFormats.td:59
    CLZ_I32_S                                    = 739, // WebAssemblyInstrFormats.td:61
    CLZ_I64                                      = 740, // WebAssemblyInstrFormats.td:59
    CLZ_I64_S                                    = 741, // WebAssemblyInstrFormats.td:61
    CONST_F32                                    = 742, // WebAssemblyInstrFormats.td:59
    CONST_F32_S                                  = 743, // WebAssemblyInstrFormats.td:61
    CONST_F64                                    = 744, // WebAssemblyInstrFormats.td:59
    CONST_F64_S                                  = 745, // WebAssemblyInstrFormats.td:61
    CONST_I32                                    = 746, // WebAssemblyInstrFormats.td:59
    CONST_I32_S                                  = 747, // WebAssemblyInstrFormats.td:61
    CONST_I64                                    = 748, // WebAssemblyInstrFormats.td:59
    CONST_I64_S                                  = 749, // WebAssemblyInstrFormats.td:61
    CONST_V128_F32x4                             = 750, // WebAssemblyInstrFormats.td:59
    CONST_V128_F32x4_S                           = 751, // WebAssemblyInstrFormats.td:61
    CONST_V128_F64x2                             = 752, // WebAssemblyInstrFormats.td:59
    CONST_V128_F64x2_S                           = 753, // WebAssemblyInstrFormats.td:61
    CONST_V128_I16x8                             = 754, // WebAssemblyInstrFormats.td:59
    CONST_V128_I16x8_S                           = 755, // WebAssemblyInstrFormats.td:61
    CONST_V128_I32x4                             = 756, // WebAssemblyInstrFormats.td:59
    CONST_V128_I32x4_S                           = 757, // WebAssemblyInstrFormats.td:61
    CONST_V128_I64x2                             = 758, // WebAssemblyInstrFormats.td:59
    CONST_V128_I64x2_S                           = 759, // WebAssemblyInstrFormats.td:61
    CONST_V128_I8x16                             = 760, // WebAssemblyInstrFormats.td:59
    CONST_V128_I8x16_S                           = 761, // WebAssemblyInstrFormats.td:61
    COPYSIGN_F32                                 = 762, // WebAssemblyInstrFormats.td:59
    COPYSIGN_F32_S                               = 763, // WebAssemblyInstrFormats.td:61
    COPYSIGN_F64                                 = 764, // WebAssemblyInstrFormats.td:59
    COPYSIGN_F64_S                               = 765, // WebAssemblyInstrFormats.td:61
    COPY_EXNREF                                  = 766, // WebAssemblyInstrFormats.td:59
    COPY_EXNREF_S                                = 767, // WebAssemblyInstrFormats.td:61
    COPY_EXTERNREF                               = 768, // WebAssemblyInstrFormats.td:59
    COPY_EXTERNREF_S                             = 769, // WebAssemblyInstrFormats.td:61
    COPY_F32                                     = 770, // WebAssemblyInstrFormats.td:59
    COPY_F32_S                                   = 771, // WebAssemblyInstrFormats.td:61
    COPY_F64                                     = 772, // WebAssemblyInstrFormats.td:59
    COPY_F64_S                                   = 773, // WebAssemblyInstrFormats.td:61
    COPY_FUNCREF                                 = 774, // WebAssemblyInstrFormats.td:59
    COPY_FUNCREF_S                               = 775, // WebAssemblyInstrFormats.td:61
    COPY_I32                                     = 776, // WebAssemblyInstrFormats.td:59
    COPY_I32_S                                   = 777, // WebAssemblyInstrFormats.td:61
    COPY_I64                                     = 778, // WebAssemblyInstrFormats.td:59
    COPY_I64_S                                   = 779, // WebAssemblyInstrFormats.td:61
    COPY_V128                                    = 780, // WebAssemblyInstrFormats.td:59
    COPY_V128_S                                  = 781, // WebAssemblyInstrFormats.td:61
    CTZ_I32                                      = 782, // WebAssemblyInstrFormats.td:59
    CTZ_I32_S                                    = 783, // WebAssemblyInstrFormats.td:61
    CTZ_I64                                      = 784, // WebAssemblyInstrFormats.td:59
    CTZ_I64_S                                    = 785, // WebAssemblyInstrFormats.td:61
    DATA_DROP                                    = 786, // WebAssemblyInstrFormats.td:59
    DATA_DROP_S                                  = 787, // WebAssemblyInstrFormats.td:61
    DEBUG_UNREACHABLE                            = 788, // WebAssemblyInstrFormats.td:59
    DEBUG_UNREACHABLE_S                          = 789, // WebAssemblyInstrFormats.td:61
    DELEGATE                                     = 790, // WebAssemblyInstrFormats.td:59
    DELEGATE_S                                   = 791, // WebAssemblyInstrFormats.td:61
    DIV_F16x8                                    = 792, // WebAssemblyInstrFormats.td:59
    DIV_F16x8_S                                  = 793, // WebAssemblyInstrFormats.td:61
    DIV_F32                                      = 794, // WebAssemblyInstrFormats.td:59
    DIV_F32_S                                    = 795, // WebAssemblyInstrFormats.td:61
    DIV_F32x4                                    = 796, // WebAssemblyInstrFormats.td:59
    DIV_F32x4_S                                  = 797, // WebAssemblyInstrFormats.td:61
    DIV_F64                                      = 798, // WebAssemblyInstrFormats.td:59
    DIV_F64_S                                    = 799, // WebAssemblyInstrFormats.td:61
    DIV_F64x2                                    = 800, // WebAssemblyInstrFormats.td:59
    DIV_F64x2_S                                  = 801, // WebAssemblyInstrFormats.td:61
    DIV_S_I32                                    = 802, // WebAssemblyInstrFormats.td:59
    DIV_S_I32_S                                  = 803, // WebAssemblyInstrFormats.td:61
    DIV_S_I64                                    = 804, // WebAssemblyInstrFormats.td:59
    DIV_S_I64_S                                  = 805, // WebAssemblyInstrFormats.td:61
    DIV_U_I32                                    = 806, // WebAssemblyInstrFormats.td:59
    DIV_U_I32_S                                  = 807, // WebAssemblyInstrFormats.td:61
    DIV_U_I64                                    = 808, // WebAssemblyInstrFormats.td:59
    DIV_U_I64_S                                  = 809, // WebAssemblyInstrFormats.td:61
    DOT                                          = 810, // WebAssemblyInstrFormats.td:59
    DOT_S                                        = 811, // WebAssemblyInstrFormats.td:61
    DROP_EXNREF                                  = 812, // WebAssemblyInstrFormats.td:59
    DROP_EXNREF_S                                = 813, // WebAssemblyInstrFormats.td:61
    DROP_EXTERNREF                               = 814, // WebAssemblyInstrFormats.td:59
    DROP_EXTERNREF_S                             = 815, // WebAssemblyInstrFormats.td:61
    DROP_F32                                     = 816, // WebAssemblyInstrFormats.td:59
    DROP_F32_S                                   = 817, // WebAssemblyInstrFormats.td:61
    DROP_F64                                     = 818, // WebAssemblyInstrFormats.td:59
    DROP_F64_S                                   = 819, // WebAssemblyInstrFormats.td:61
    DROP_FUNCREF                                 = 820, // WebAssemblyInstrFormats.td:59
    DROP_FUNCREF_S                               = 821, // WebAssemblyInstrFormats.td:61
    DROP_I32                                     = 822, // WebAssemblyInstrFormats.td:59
    DROP_I32_S                                   = 823, // WebAssemblyInstrFormats.td:61
    DROP_I64                                     = 824, // WebAssemblyInstrFormats.td:59
    DROP_I64_S                                   = 825, // WebAssemblyInstrFormats.td:61
    DROP_V128                                    = 826, // WebAssemblyInstrFormats.td:59
    DROP_V128_S                                  = 827, // WebAssemblyInstrFormats.td:61
    ELSE                                         = 828, // WebAssemblyInstrFormats.td:59
    ELSE_S                                       = 829, // WebAssemblyInstrFormats.td:61
    END                                          = 830, // WebAssemblyInstrFormats.td:59
    END_BLOCK                                    = 831, // WebAssemblyInstrFormats.td:59
    END_BLOCK_S                                  = 832, // WebAssemblyInstrFormats.td:61
    END_FUNCTION                                 = 833, // WebAssemblyInstrFormats.td:59
    END_FUNCTION_S                               = 834, // WebAssemblyInstrFormats.td:61
    END_IF                                       = 835, // WebAssemblyInstrFormats.td:59
    END_IF_S                                     = 836, // WebAssemblyInstrFormats.td:61
    END_LOOP                                     = 837, // WebAssemblyInstrFormats.td:59
    END_LOOP_S                                   = 838, // WebAssemblyInstrFormats.td:61
    END_S                                        = 839, // WebAssemblyInstrFormats.td:61
    END_TRY                                      = 840, // WebAssemblyInstrFormats.td:59
    END_TRY_S                                    = 841, // WebAssemblyInstrFormats.td:61
    END_TRY_TABLE                                = 842, // WebAssemblyInstrFormats.td:59
    END_TRY_TABLE_S                              = 843, // WebAssemblyInstrFormats.td:61
    EQZ_I32                                      = 844, // WebAssemblyInstrFormats.td:59
    EQZ_I32_S                                    = 845, // WebAssemblyInstrFormats.td:61
    EQZ_I64                                      = 846, // WebAssemblyInstrFormats.td:59
    EQZ_I64_S                                    = 847, // WebAssemblyInstrFormats.td:61
    EQ_F16x8                                     = 848, // WebAssemblyInstrFormats.td:59
    EQ_F16x8_S                                   = 849, // WebAssemblyInstrFormats.td:61
    EQ_F32                                       = 850, // WebAssemblyInstrFormats.td:59
    EQ_F32_S                                     = 851, // WebAssemblyInstrFormats.td:61
    EQ_F32x4                                     = 852, // WebAssemblyInstrFormats.td:59
    EQ_F32x4_S                                   = 853, // WebAssemblyInstrFormats.td:61
    EQ_F64                                       = 854, // WebAssemblyInstrFormats.td:59
    EQ_F64_S                                     = 855, // WebAssemblyInstrFormats.td:61
    EQ_F64x2                                     = 856, // WebAssemblyInstrFormats.td:59
    EQ_F64x2_S                                   = 857, // WebAssemblyInstrFormats.td:61
    EQ_I16x8                                     = 858, // WebAssemblyInstrFormats.td:59
    EQ_I16x8_S                                   = 859, // WebAssemblyInstrFormats.td:61
    EQ_I32                                       = 860, // WebAssemblyInstrFormats.td:59
    EQ_I32_S                                     = 861, // WebAssemblyInstrFormats.td:61
    EQ_I32x4                                     = 862, // WebAssemblyInstrFormats.td:59
    EQ_I32x4_S                                   = 863, // WebAssemblyInstrFormats.td:61
    EQ_I64                                       = 864, // WebAssemblyInstrFormats.td:59
    EQ_I64_S                                     = 865, // WebAssemblyInstrFormats.td:61
    EQ_I64x2                                     = 866, // WebAssemblyInstrFormats.td:59
    EQ_I64x2_S                                   = 867, // WebAssemblyInstrFormats.td:61
    EQ_I8x16                                     = 868, // WebAssemblyInstrFormats.td:59
    EQ_I8x16_S                                   = 869, // WebAssemblyInstrFormats.td:61
    EXTMUL_HIGH_S_I16x8                          = 870, // WebAssemblyInstrFormats.td:59
    EXTMUL_HIGH_S_I16x8_S                        = 871, // WebAssemblyInstrFormats.td:61
    EXTMUL_HIGH_S_I32x4                          = 872, // WebAssemblyInstrFormats.td:59
    EXTMUL_HIGH_S_I32x4_S                        = 873, // WebAssemblyInstrFormats.td:61
    EXTMUL_HIGH_S_I64x2                          = 874, // WebAssemblyInstrFormats.td:59
    EXTMUL_HIGH_S_I64x2_S                        = 875, // WebAssemblyInstrFormats.td:61
    EXTMUL_HIGH_U_I16x8                          = 876, // WebAssemblyInstrFormats.td:59
    EXTMUL_HIGH_U_I16x8_S                        = 877, // WebAssemblyInstrFormats.td:61
    EXTMUL_HIGH_U_I32x4                          = 878, // WebAssemblyInstrFormats.td:59
    EXTMUL_HIGH_U_I32x4_S                        = 879, // WebAssemblyInstrFormats.td:61
    EXTMUL_HIGH_U_I64x2                          = 880, // WebAssemblyInstrFormats.td:59
    EXTMUL_HIGH_U_I64x2_S                        = 881, // WebAssemblyInstrFormats.td:61
    EXTMUL_LOW_S_I16x8                           = 882, // WebAssemblyInstrFormats.td:59
    EXTMUL_LOW_S_I16x8_S                         = 883, // WebAssemblyInstrFormats.td:61
    EXTMUL_LOW_S_I32x4                           = 884, // WebAssemblyInstrFormats.td:59
    EXTMUL_LOW_S_I32x4_S                         = 885, // WebAssemblyInstrFormats.td:61
    EXTMUL_LOW_S_I64x2                           = 886, // WebAssemblyInstrFormats.td:59
    EXTMUL_LOW_S_I64x2_S                         = 887, // WebAssemblyInstrFormats.td:61
    EXTMUL_LOW_U_I16x8                           = 888, // WebAssemblyInstrFormats.td:59
    EXTMUL_LOW_U_I16x8_S                         = 889, // WebAssemblyInstrFormats.td:61
    EXTMUL_LOW_U_I32x4                           = 890, // WebAssemblyInstrFormats.td:59
    EXTMUL_LOW_U_I32x4_S                         = 891, // WebAssemblyInstrFormats.td:61
    EXTMUL_LOW_U_I64x2                           = 892, // WebAssemblyInstrFormats.td:59
    EXTMUL_LOW_U_I64x2_S                         = 893, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_F16x8                           = 894, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_F16x8_S                         = 895, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_F32x4                           = 896, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_F32x4_S                         = 897, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_F64x2                           = 898, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_F64x2_S                         = 899, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_I16x8_s                         = 900, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_I16x8_s_S                       = 901, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_I16x8_u                         = 902, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_I16x8_u_S                       = 903, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_I32x4                           = 904, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_I32x4_S                         = 905, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_I64x2                           = 906, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_I64x2_S                         = 907, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_I8x16_s                         = 908, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_I8x16_s_S                       = 909, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_I8x16_u                         = 910, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_I8x16_u_S                       = 911, // WebAssemblyInstrFormats.td:61
    F32_CONVERT_S_I32                            = 912, // WebAssemblyInstrFormats.td:59
    F32_CONVERT_S_I32_S                          = 913, // WebAssemblyInstrFormats.td:61
    F32_CONVERT_S_I64                            = 914, // WebAssemblyInstrFormats.td:59
    F32_CONVERT_S_I64_S                          = 915, // WebAssemblyInstrFormats.td:61
    F32_CONVERT_U_I32                            = 916, // WebAssemblyInstrFormats.td:59
    F32_CONVERT_U_I32_S                          = 917, // WebAssemblyInstrFormats.td:61
    F32_CONVERT_U_I64                            = 918, // WebAssemblyInstrFormats.td:59
    F32_CONVERT_U_I64_S                          = 919, // WebAssemblyInstrFormats.td:61
    F32_DEMOTE_F64                               = 920, // WebAssemblyInstrFormats.td:59
    F32_DEMOTE_F64_S                             = 921, // WebAssemblyInstrFormats.td:61
    F32_REINTERPRET_I32                          = 922, // WebAssemblyInstrFormats.td:59
    F32_REINTERPRET_I32_S                        = 923, // WebAssemblyInstrFormats.td:61
    F64_CONVERT_S_I32                            = 924, // WebAssemblyInstrFormats.td:59
    F64_CONVERT_S_I32_S                          = 925, // WebAssemblyInstrFormats.td:61
    F64_CONVERT_S_I64                            = 926, // WebAssemblyInstrFormats.td:59
    F64_CONVERT_S_I64_S                          = 927, // WebAssemblyInstrFormats.td:61
    F64_CONVERT_U_I32                            = 928, // WebAssemblyInstrFormats.td:59
    F64_CONVERT_U_I32_S                          = 929, // WebAssemblyInstrFormats.td:61
    F64_CONVERT_U_I64                            = 930, // WebAssemblyInstrFormats.td:59
    F64_CONVERT_U_I64_S                          = 931, // WebAssemblyInstrFormats.td:61
    F64_PROMOTE_F32                              = 932, // WebAssemblyInstrFormats.td:59
    F64_PROMOTE_F32_S                            = 933, // WebAssemblyInstrFormats.td:61
    F64_REINTERPRET_I64                          = 934, // WebAssemblyInstrFormats.td:59
    F64_REINTERPRET_I64_S                        = 935, // WebAssemblyInstrFormats.td:61
    FALLTHROUGH_RETURN                           = 936, // WebAssemblyInstrFormats.td:59
    FALLTHROUGH_RETURN_S                         = 937, // WebAssemblyInstrFormats.td:61
    FLOOR_F16x8                                  = 938, // WebAssemblyInstrFormats.td:59
    FLOOR_F16x8_S                                = 939, // WebAssemblyInstrFormats.td:61
    FLOOR_F32                                    = 940, // WebAssemblyInstrFormats.td:59
    FLOOR_F32_S                                  = 941, // WebAssemblyInstrFormats.td:61
    FLOOR_F32x4                                  = 942, // WebAssemblyInstrFormats.td:59
    FLOOR_F32x4_S                                = 943, // WebAssemblyInstrFormats.td:61
    FLOOR_F64                                    = 944, // WebAssemblyInstrFormats.td:59
    FLOOR_F64_S                                  = 945, // WebAssemblyInstrFormats.td:61
    FLOOR_F64x2                                  = 946, // WebAssemblyInstrFormats.td:59
    FLOOR_F64x2_S                                = 947, // WebAssemblyInstrFormats.td:61
    FP_TO_SINT_I32_F32                           = 948, // WebAssemblyInstrFormats.td:59
    FP_TO_SINT_I32_F32_S                         = 949, // WebAssemblyInstrFormats.td:61
    FP_TO_SINT_I32_F64                           = 950, // WebAssemblyInstrFormats.td:59
    FP_TO_SINT_I32_F64_S                         = 951, // WebAssemblyInstrFormats.td:61
    FP_TO_SINT_I64_F32                           = 952, // WebAssemblyInstrFormats.td:59
    FP_TO_SINT_I64_F32_S                         = 953, // WebAssemblyInstrFormats.td:61
    FP_TO_SINT_I64_F64                           = 954, // WebAssemblyInstrFormats.td:59
    FP_TO_SINT_I64_F64_S                         = 955, // WebAssemblyInstrFormats.td:61
    FP_TO_UINT_I32_F32                           = 956, // WebAssemblyInstrFormats.td:59
    FP_TO_UINT_I32_F32_S                         = 957, // WebAssemblyInstrFormats.td:61
    FP_TO_UINT_I32_F64                           = 958, // WebAssemblyInstrFormats.td:59
    FP_TO_UINT_I32_F64_S                         = 959, // WebAssemblyInstrFormats.td:61
    FP_TO_UINT_I64_F32                           = 960, // WebAssemblyInstrFormats.td:59
    FP_TO_UINT_I64_F32_S                         = 961, // WebAssemblyInstrFormats.td:61
    FP_TO_UINT_I64_F64                           = 962, // WebAssemblyInstrFormats.td:59
    FP_TO_UINT_I64_F64_S                         = 963, // WebAssemblyInstrFormats.td:61
    GE_F16x8                                     = 964, // WebAssemblyInstrFormats.td:59
    GE_F16x8_S                                   = 965, // WebAssemblyInstrFormats.td:61
    GE_F32                                       = 966, // WebAssemblyInstrFormats.td:59
    GE_F32_S                                     = 967, // WebAssemblyInstrFormats.td:61
    GE_F32x4                                     = 968, // WebAssemblyInstrFormats.td:59
    GE_F32x4_S                                   = 969, // WebAssemblyInstrFormats.td:61
    GE_F64                                       = 970, // WebAssemblyInstrFormats.td:59
    GE_F64_S                                     = 971, // WebAssemblyInstrFormats.td:61
    GE_F64x2                                     = 972, // WebAssemblyInstrFormats.td:59
    GE_F64x2_S                                   = 973, // WebAssemblyInstrFormats.td:61
    GE_S_I16x8                                   = 974, // WebAssemblyInstrFormats.td:59
    GE_S_I16x8_S                                 = 975, // WebAssemblyInstrFormats.td:61
    GE_S_I32                                     = 976, // WebAssemblyInstrFormats.td:59
    GE_S_I32_S                                   = 977, // WebAssemblyInstrFormats.td:61
    GE_S_I32x4                                   = 978, // WebAssemblyInstrFormats.td:59
    GE_S_I32x4_S                                 = 979, // WebAssemblyInstrFormats.td:61
    GE_S_I64                                     = 980, // WebAssemblyInstrFormats.td:59
    GE_S_I64_S                                   = 981, // WebAssemblyInstrFormats.td:61
    GE_S_I64x2                                   = 982, // WebAssemblyInstrFormats.td:59
    GE_S_I64x2_S                                 = 983, // WebAssemblyInstrFormats.td:61
    GE_S_I8x16                                   = 984, // WebAssemblyInstrFormats.td:59
    GE_S_I8x16_S                                 = 985, // WebAssemblyInstrFormats.td:61
    GE_U_I16x8                                   = 986, // WebAssemblyInstrFormats.td:59
    GE_U_I16x8_S                                 = 987, // WebAssemblyInstrFormats.td:61
    GE_U_I32                                     = 988, // WebAssemblyInstrFormats.td:59
    GE_U_I32_S                                   = 989, // WebAssemblyInstrFormats.td:61
    GE_U_I32x4                                   = 990, // WebAssemblyInstrFormats.td:59
    GE_U_I32x4_S                                 = 991, // WebAssemblyInstrFormats.td:61
    GE_U_I64                                     = 992, // WebAssemblyInstrFormats.td:59
    GE_U_I64_S                                   = 993, // WebAssemblyInstrFormats.td:61
    GE_U_I8x16                                   = 994, // WebAssemblyInstrFormats.td:59
    GE_U_I8x16_S                                 = 995, // WebAssemblyInstrFormats.td:61
    GLOBAL_GET_EXNREF                            = 996, // WebAssemblyInstrFormats.td:59
    GLOBAL_GET_EXNREF_S                          = 997, // WebAssemblyInstrFormats.td:61
    GLOBAL_GET_EXTERNREF                         = 998, // WebAssemblyInstrFormats.td:59
    GLOBAL_GET_EXTERNREF_S                       = 999, // WebAssemblyInstrFormats.td:61
    GLOBAL_GET_F32                               = 1000, // WebAssemblyInstrFormats.td:59
    GLOBAL_GET_F32_S                             = 1001, // WebAssemblyInstrFormats.td:61
    GLOBAL_GET_F64                               = 1002, // WebAssemblyInstrFormats.td:59
    GLOBAL_GET_F64_S                             = 1003, // WebAssemblyInstrFormats.td:61
    GLOBAL_GET_FUNCREF                           = 1004, // WebAssemblyInstrFormats.td:59
    GLOBAL_GET_FUNCREF_S                         = 1005, // WebAssemblyInstrFormats.td:61
    GLOBAL_GET_I32                               = 1006, // WebAssemblyInstrFormats.td:59
    GLOBAL_GET_I32_S                             = 1007, // WebAssemblyInstrFormats.td:61
    GLOBAL_GET_I64                               = 1008, // WebAssemblyInstrFormats.td:59
    GLOBAL_GET_I64_S                             = 1009, // WebAssemblyInstrFormats.td:61
    GLOBAL_GET_V128                              = 1010, // WebAssemblyInstrFormats.td:59
    GLOBAL_GET_V128_S                            = 1011, // WebAssemblyInstrFormats.td:61
    GLOBAL_SET_EXNREF                            = 1012, // WebAssemblyInstrFormats.td:59
    GLOBAL_SET_EXNREF_S                          = 1013, // WebAssemblyInstrFormats.td:61
    GLOBAL_SET_EXTERNREF                         = 1014, // WebAssemblyInstrFormats.td:59
    GLOBAL_SET_EXTERNREF_S                       = 1015, // WebAssemblyInstrFormats.td:61
    GLOBAL_SET_F32                               = 1016, // WebAssemblyInstrFormats.td:59
    GLOBAL_SET_F32_S                             = 1017, // WebAssemblyInstrFormats.td:61
    GLOBAL_SET_F64                               = 1018, // WebAssemblyInstrFormats.td:59
    GLOBAL_SET_F64_S                             = 1019, // WebAssemblyInstrFormats.td:61
    GLOBAL_SET_FUNCREF                           = 1020, // WebAssemblyInstrFormats.td:59
    GLOBAL_SET_FUNCREF_S                         = 1021, // WebAssemblyInstrFormats.td:61
    GLOBAL_SET_I32                               = 1022, // WebAssemblyInstrFormats.td:59
    GLOBAL_SET_I32_S                             = 1023, // WebAssemblyInstrFormats.td:61
    GLOBAL_SET_I64                               = 1024, // WebAssemblyInstrFormats.td:59
    GLOBAL_SET_I64_S                             = 1025, // WebAssemblyInstrFormats.td:61
    GLOBAL_SET_V128                              = 1026, // WebAssemblyInstrFormats.td:59
    GLOBAL_SET_V128_S                            = 1027, // WebAssemblyInstrFormats.td:61
    GT_F16x8                                     = 1028, // WebAssemblyInstrFormats.td:59
    GT_F16x8_S                                   = 1029, // WebAssemblyInstrFormats.td:61
    GT_F32                                       = 1030, // WebAssemblyInstrFormats.td:59
    GT_F32_S                                     = 1031, // WebAssemblyInstrFormats.td:61
    GT_F32x4                                     = 1032, // WebAssemblyInstrFormats.td:59
    GT_F32x4_S                                   = 1033, // WebAssemblyInstrFormats.td:61
    GT_F64                                       = 1034, // WebAssemblyInstrFormats.td:59
    GT_F64_S                                     = 1035, // WebAssemblyInstrFormats.td:61
    GT_F64x2                                     = 1036, // WebAssemblyInstrFormats.td:59
    GT_F64x2_S                                   = 1037, // WebAssemblyInstrFormats.td:61
    GT_S_I16x8                                   = 1038, // WebAssemblyInstrFormats.td:59
    GT_S_I16x8_S                                 = 1039, // WebAssemblyInstrFormats.td:61
    GT_S_I32                                     = 1040, // WebAssemblyInstrFormats.td:59
    GT_S_I32_S                                   = 1041, // WebAssemblyInstrFormats.td:61
    GT_S_I32x4                                   = 1042, // WebAssemblyInstrFormats.td:59
    GT_S_I32x4_S                                 = 1043, // WebAssemblyInstrFormats.td:61
    GT_S_I64                                     = 1044, // WebAssemblyInstrFormats.td:59
    GT_S_I64_S                                   = 1045, // WebAssemblyInstrFormats.td:61
    GT_S_I64x2                                   = 1046, // WebAssemblyInstrFormats.td:59
    GT_S_I64x2_S                                 = 1047, // WebAssemblyInstrFormats.td:61
    GT_S_I8x16                                   = 1048, // WebAssemblyInstrFormats.td:59
    GT_S_I8x16_S                                 = 1049, // WebAssemblyInstrFormats.td:61
    GT_U_I16x8                                   = 1050, // WebAssemblyInstrFormats.td:59
    GT_U_I16x8_S                                 = 1051, // WebAssemblyInstrFormats.td:61
    GT_U_I32                                     = 1052, // WebAssemblyInstrFormats.td:59
    GT_U_I32_S                                   = 1053, // WebAssemblyInstrFormats.td:61
    GT_U_I32x4                                   = 1054, // WebAssemblyInstrFormats.td:59
    GT_U_I32x4_S                                 = 1055, // WebAssemblyInstrFormats.td:61
    GT_U_I64                                     = 1056, // WebAssemblyInstrFormats.td:59
    GT_U_I64_S                                   = 1057, // WebAssemblyInstrFormats.td:61
    GT_U_I8x16                                   = 1058, // WebAssemblyInstrFormats.td:59
    GT_U_I8x16_S                                 = 1059, // WebAssemblyInstrFormats.td:61
    I32_EXTEND16_S_I32                           = 1060, // WebAssemblyInstrFormats.td:59
    I32_EXTEND16_S_I32_S                         = 1061, // WebAssemblyInstrFormats.td:61
    I32_EXTEND8_S_I32                            = 1062, // WebAssemblyInstrFormats.td:59
    I32_EXTEND8_S_I32_S                          = 1063, // WebAssemblyInstrFormats.td:61
    I32_REINTERPRET_F32                          = 1064, // WebAssemblyInstrFormats.td:59
    I32_REINTERPRET_F32_S                        = 1065, // WebAssemblyInstrFormats.td:61
    I32_TRUNC_S_F32                              = 1066, // WebAssemblyInstrFormats.td:59
    I32_TRUNC_S_F32_S                            = 1067, // WebAssemblyInstrFormats.td:61
    I32_TRUNC_S_F64                              = 1068, // WebAssemblyInstrFormats.td:59
    I32_TRUNC_S_F64_S                            = 1069, // WebAssemblyInstrFormats.td:61
    I32_TRUNC_S_SAT_F32                          = 1070, // WebAssemblyInstrFormats.td:59
    I32_TRUNC_S_SAT_F32_S                        = 1071, // WebAssemblyInstrFormats.td:61
    I32_TRUNC_S_SAT_F64                          = 1072, // WebAssemblyInstrFormats.td:59
    I32_TRUNC_S_SAT_F64_S                        = 1073, // WebAssemblyInstrFormats.td:61
    I32_TRUNC_U_F32                              = 1074, // WebAssemblyInstrFormats.td:59
    I32_TRUNC_U_F32_S                            = 1075, // WebAssemblyInstrFormats.td:61
    I32_TRUNC_U_F64                              = 1076, // WebAssemblyInstrFormats.td:59
    I32_TRUNC_U_F64_S                            = 1077, // WebAssemblyInstrFormats.td:61
    I32_TRUNC_U_SAT_F32                          = 1078, // WebAssemblyInstrFormats.td:59
    I32_TRUNC_U_SAT_F32_S                        = 1079, // WebAssemblyInstrFormats.td:61
    I32_TRUNC_U_SAT_F64                          = 1080, // WebAssemblyInstrFormats.td:59
    I32_TRUNC_U_SAT_F64_S                        = 1081, // WebAssemblyInstrFormats.td:61
    I32_WRAP_I64                                 = 1082, // WebAssemblyInstrFormats.td:59
    I32_WRAP_I64_S                               = 1083, // WebAssemblyInstrFormats.td:61
    I64_ADD128                                   = 1084, // WebAssemblyInstrFormats.td:59
    I64_ADD128_S                                 = 1085, // WebAssemblyInstrFormats.td:61
    I64_EXTEND16_S_I64                           = 1086, // WebAssemblyInstrFormats.td:59
    I64_EXTEND16_S_I64_S                         = 1087, // WebAssemblyInstrFormats.td:61
    I64_EXTEND32_S_I64                           = 1088, // WebAssemblyInstrFormats.td:59
    I64_EXTEND32_S_I64_S                         = 1089, // WebAssemblyInstrFormats.td:61
    I64_EXTEND8_S_I64                            = 1090, // WebAssemblyInstrFormats.td:59
    I64_EXTEND8_S_I64_S                          = 1091, // WebAssemblyInstrFormats.td:61
    I64_EXTEND_S_I32                             = 1092, // WebAssemblyInstrFormats.td:59
    I64_EXTEND_S_I32_S                           = 1093, // WebAssemblyInstrFormats.td:61
    I64_EXTEND_U_I32                             = 1094, // WebAssemblyInstrFormats.td:59
    I64_EXTEND_U_I32_S                           = 1095, // WebAssemblyInstrFormats.td:61
    I64_MUL_WIDE_S                               = 1096, // WebAssemblyInstrFormats.td:59
    I64_MUL_WIDE_S_S                             = 1097, // WebAssemblyInstrFormats.td:61
    I64_MUL_WIDE_U                               = 1098, // WebAssemblyInstrFormats.td:59
    I64_MUL_WIDE_U_S                             = 1099, // WebAssemblyInstrFormats.td:61
    I64_REINTERPRET_F64                          = 1100, // WebAssemblyInstrFormats.td:59
    I64_REINTERPRET_F64_S                        = 1101, // WebAssemblyInstrFormats.td:61
    I64_SUB128                                   = 1102, // WebAssemblyInstrFormats.td:59
    I64_SUB128_S                                 = 1103, // WebAssemblyInstrFormats.td:61
    I64_TRUNC_S_F32                              = 1104, // WebAssemblyInstrFormats.td:59
    I64_TRUNC_S_F32_S                            = 1105, // WebAssemblyInstrFormats.td:61
    I64_TRUNC_S_F64                              = 1106, // WebAssemblyInstrFormats.td:59
    I64_TRUNC_S_F64_S                            = 1107, // WebAssemblyInstrFormats.td:61
    I64_TRUNC_S_SAT_F32                          = 1108, // WebAssemblyInstrFormats.td:59
    I64_TRUNC_S_SAT_F32_S                        = 1109, // WebAssemblyInstrFormats.td:61
    I64_TRUNC_S_SAT_F64                          = 1110, // WebAssemblyInstrFormats.td:59
    I64_TRUNC_S_SAT_F64_S                        = 1111, // WebAssemblyInstrFormats.td:61
    I64_TRUNC_U_F32                              = 1112, // WebAssemblyInstrFormats.td:59
    I64_TRUNC_U_F32_S                            = 1113, // WebAssemblyInstrFormats.td:61
    I64_TRUNC_U_F64                              = 1114, // WebAssemblyInstrFormats.td:59
    I64_TRUNC_U_F64_S                            = 1115, // WebAssemblyInstrFormats.td:61
    I64_TRUNC_U_SAT_F32                          = 1116, // WebAssemblyInstrFormats.td:59
    I64_TRUNC_U_SAT_F32_S                        = 1117, // WebAssemblyInstrFormats.td:61
    I64_TRUNC_U_SAT_F64                          = 1118, // WebAssemblyInstrFormats.td:59
    I64_TRUNC_U_SAT_F64_S                        = 1119, // WebAssemblyInstrFormats.td:61
    IF                                           = 1120, // WebAssemblyInstrFormats.td:59
    IF_S                                         = 1121, // WebAssemblyInstrFormats.td:61
    LANESELECT_I16x8                             = 1122, // WebAssemblyInstrFormats.td:59
    LANESELECT_I16x8_S                           = 1123, // WebAssemblyInstrFormats.td:61
    LANESELECT_I32x4                             = 1124, // WebAssemblyInstrFormats.td:59
    LANESELECT_I32x4_S                           = 1125, // WebAssemblyInstrFormats.td:61
    LANESELECT_I64x2                             = 1126, // WebAssemblyInstrFormats.td:59
    LANESELECT_I64x2_S                           = 1127, // WebAssemblyInstrFormats.td:61
    LANESELECT_I8x16                             = 1128, // WebAssemblyInstrFormats.td:59
    LANESELECT_I8x16_S                           = 1129, // WebAssemblyInstrFormats.td:61
    LE_F16x8                                     = 1130, // WebAssemblyInstrFormats.td:59
    LE_F16x8_S                                   = 1131, // WebAssemblyInstrFormats.td:61
    LE_F32                                       = 1132, // WebAssemblyInstrFormats.td:59
    LE_F32_S                                     = 1133, // WebAssemblyInstrFormats.td:61
    LE_F32x4                                     = 1134, // WebAssemblyInstrFormats.td:59
    LE_F32x4_S                                   = 1135, // WebAssemblyInstrFormats.td:61
    LE_F64                                       = 1136, // WebAssemblyInstrFormats.td:59
    LE_F64_S                                     = 1137, // WebAssemblyInstrFormats.td:61
    LE_F64x2                                     = 1138, // WebAssemblyInstrFormats.td:59
    LE_F64x2_S                                   = 1139, // WebAssemblyInstrFormats.td:61
    LE_S_I16x8                                   = 1140, // WebAssemblyInstrFormats.td:59
    LE_S_I16x8_S                                 = 1141, // WebAssemblyInstrFormats.td:61
    LE_S_I32                                     = 1142, // WebAssemblyInstrFormats.td:59
    LE_S_I32_S                                   = 1143, // WebAssemblyInstrFormats.td:61
    LE_S_I32x4                                   = 1144, // WebAssemblyInstrFormats.td:59
    LE_S_I32x4_S                                 = 1145, // WebAssemblyInstrFormats.td:61
    LE_S_I64                                     = 1146, // WebAssemblyInstrFormats.td:59
    LE_S_I64_S                                   = 1147, // WebAssemblyInstrFormats.td:61
    LE_S_I64x2                                   = 1148, // WebAssemblyInstrFormats.td:59
    LE_S_I64x2_S                                 = 1149, // WebAssemblyInstrFormats.td:61
    LE_S_I8x16                                   = 1150, // WebAssemblyInstrFormats.td:59
    LE_S_I8x16_S                                 = 1151, // WebAssemblyInstrFormats.td:61
    LE_U_I16x8                                   = 1152, // WebAssemblyInstrFormats.td:59
    LE_U_I16x8_S                                 = 1153, // WebAssemblyInstrFormats.td:61
    LE_U_I32                                     = 1154, // WebAssemblyInstrFormats.td:59
    LE_U_I32_S                                   = 1155, // WebAssemblyInstrFormats.td:61
    LE_U_I32x4                                   = 1156, // WebAssemblyInstrFormats.td:59
    LE_U_I32x4_S                                 = 1157, // WebAssemblyInstrFormats.td:61
    LE_U_I64                                     = 1158, // WebAssemblyInstrFormats.td:59
    LE_U_I64_S                                   = 1159, // WebAssemblyInstrFormats.td:61
    LE_U_I8x16                                   = 1160, // WebAssemblyInstrFormats.td:59
    LE_U_I8x16_S                                 = 1161, // WebAssemblyInstrFormats.td:61
    LOAD16_SPLAT_A32                             = 1162, // WebAssemblyInstrFormats.td:59
    LOAD16_SPLAT_A32_S                           = 1163, // WebAssemblyInstrFormats.td:61
    LOAD16_SPLAT_A64                             = 1164, // WebAssemblyInstrFormats.td:59
    LOAD16_SPLAT_A64_S                           = 1165, // WebAssemblyInstrFormats.td:61
    LOAD16_S_I32_A32                             = 1166, // WebAssemblyInstrFormats.td:59
    LOAD16_S_I32_A32_S                           = 1167, // WebAssemblyInstrFormats.td:61
    LOAD16_S_I32_A64                             = 1168, // WebAssemblyInstrFormats.td:59
    LOAD16_S_I32_A64_S                           = 1169, // WebAssemblyInstrFormats.td:61
    LOAD16_S_I64_A32                             = 1170, // WebAssemblyInstrFormats.td:59
    LOAD16_S_I64_A32_S                           = 1171, // WebAssemblyInstrFormats.td:61
    LOAD16_S_I64_A64                             = 1172, // WebAssemblyInstrFormats.td:59
    LOAD16_S_I64_A64_S                           = 1173, // WebAssemblyInstrFormats.td:61
    LOAD16_U_I32_A32                             = 1174, // WebAssemblyInstrFormats.td:59
    LOAD16_U_I32_A32_S                           = 1175, // WebAssemblyInstrFormats.td:61
    LOAD16_U_I32_A64                             = 1176, // WebAssemblyInstrFormats.td:59
    LOAD16_U_I32_A64_S                           = 1177, // WebAssemblyInstrFormats.td:61
    LOAD16_U_I64_A32                             = 1178, // WebAssemblyInstrFormats.td:59
    LOAD16_U_I64_A32_S                           = 1179, // WebAssemblyInstrFormats.td:61
    LOAD16_U_I64_A64                             = 1180, // WebAssemblyInstrFormats.td:59
    LOAD16_U_I64_A64_S                           = 1181, // WebAssemblyInstrFormats.td:61
    LOAD32_SPLAT_A32                             = 1182, // WebAssemblyInstrFormats.td:59
    LOAD32_SPLAT_A32_S                           = 1183, // WebAssemblyInstrFormats.td:61
    LOAD32_SPLAT_A64                             = 1184, // WebAssemblyInstrFormats.td:59
    LOAD32_SPLAT_A64_S                           = 1185, // WebAssemblyInstrFormats.td:61
    LOAD32_S_I64_A32                             = 1186, // WebAssemblyInstrFormats.td:59
    LOAD32_S_I64_A32_S                           = 1187, // WebAssemblyInstrFormats.td:61
    LOAD32_S_I64_A64                             = 1188, // WebAssemblyInstrFormats.td:59
    LOAD32_S_I64_A64_S                           = 1189, // WebAssemblyInstrFormats.td:61
    LOAD32_U_I64_A32                             = 1190, // WebAssemblyInstrFormats.td:59
    LOAD32_U_I64_A32_S                           = 1191, // WebAssemblyInstrFormats.td:61
    LOAD32_U_I64_A64                             = 1192, // WebAssemblyInstrFormats.td:59
    LOAD32_U_I64_A64_S                           = 1193, // WebAssemblyInstrFormats.td:61
    LOAD64_SPLAT_A32                             = 1194, // WebAssemblyInstrFormats.td:59
    LOAD64_SPLAT_A32_S                           = 1195, // WebAssemblyInstrFormats.td:61
    LOAD64_SPLAT_A64                             = 1196, // WebAssemblyInstrFormats.td:59
    LOAD64_SPLAT_A64_S                           = 1197, // WebAssemblyInstrFormats.td:61
    LOAD8_SPLAT_A32                              = 1198, // WebAssemblyInstrFormats.td:59
    LOAD8_SPLAT_A32_S                            = 1199, // WebAssemblyInstrFormats.td:61
    LOAD8_SPLAT_A64                              = 1200, // WebAssemblyInstrFormats.td:59
    LOAD8_SPLAT_A64_S                            = 1201, // WebAssemblyInstrFormats.td:61
    LOAD8_S_I32_A32                              = 1202, // WebAssemblyInstrFormats.td:59
    LOAD8_S_I32_A32_S                            = 1203, // WebAssemblyInstrFormats.td:61
    LOAD8_S_I32_A64                              = 1204, // WebAssemblyInstrFormats.td:59
    LOAD8_S_I32_A64_S                            = 1205, // WebAssemblyInstrFormats.td:61
    LOAD8_S_I64_A32                              = 1206, // WebAssemblyInstrFormats.td:59
    LOAD8_S_I64_A32_S                            = 1207, // WebAssemblyInstrFormats.td:61
    LOAD8_S_I64_A64                              = 1208, // WebAssemblyInstrFormats.td:59
    LOAD8_S_I64_A64_S                            = 1209, // WebAssemblyInstrFormats.td:61
    LOAD8_U_I32_A32                              = 1210, // WebAssemblyInstrFormats.td:59
    LOAD8_U_I32_A32_S                            = 1211, // WebAssemblyInstrFormats.td:61
    LOAD8_U_I32_A64                              = 1212, // WebAssemblyInstrFormats.td:59
    LOAD8_U_I32_A64_S                            = 1213, // WebAssemblyInstrFormats.td:61
    LOAD8_U_I64_A32                              = 1214, // WebAssemblyInstrFormats.td:59
    LOAD8_U_I64_A32_S                            = 1215, // WebAssemblyInstrFormats.td:61
    LOAD8_U_I64_A64                              = 1216, // WebAssemblyInstrFormats.td:59
    LOAD8_U_I64_A64_S                            = 1217, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_S_I16x8_A32                      = 1218, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_S_I16x8_A32_S                    = 1219, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_S_I16x8_A64                      = 1220, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_S_I16x8_A64_S                    = 1221, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_S_I32x4_A32                      = 1222, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_S_I32x4_A32_S                    = 1223, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_S_I32x4_A64                      = 1224, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_S_I32x4_A64_S                    = 1225, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_S_I64x2_A32                      = 1226, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_S_I64x2_A32_S                    = 1227, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_S_I64x2_A64                      = 1228, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_S_I64x2_A64_S                    = 1229, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_U_I16x8_A32                      = 1230, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_U_I16x8_A32_S                    = 1231, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_U_I16x8_A64                      = 1232, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_U_I16x8_A64_S                    = 1233, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_U_I32x4_A32                      = 1234, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_U_I32x4_A32_S                    = 1235, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_U_I32x4_A64                      = 1236, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_U_I32x4_A64_S                    = 1237, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_U_I64x2_A32                      = 1238, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_U_I64x2_A32_S                    = 1239, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_U_I64x2_A64                      = 1240, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_U_I64x2_A64_S                    = 1241, // WebAssemblyInstrFormats.td:61
    LOAD_F16_F32_A32                             = 1242, // WebAssemblyInstrFormats.td:59
    LOAD_F16_F32_A32_S                           = 1243, // WebAssemblyInstrFormats.td:61
    LOAD_F16_F32_A64                             = 1244, // WebAssemblyInstrFormats.td:59
    LOAD_F16_F32_A64_S                           = 1245, // WebAssemblyInstrFormats.td:61
    LOAD_F32_A32                                 = 1246, // WebAssemblyInstrFormats.td:59
    LOAD_F32_A32_S                               = 1247, // WebAssemblyInstrFormats.td:61
    LOAD_F32_A64                                 = 1248, // WebAssemblyInstrFormats.td:59
    LOAD_F32_A64_S                               = 1249, // WebAssemblyInstrFormats.td:61
    LOAD_F64_A32                                 = 1250, // WebAssemblyInstrFormats.td:59
    LOAD_F64_A32_S                               = 1251, // WebAssemblyInstrFormats.td:61
    LOAD_F64_A64                                 = 1252, // WebAssemblyInstrFormats.td:59
    LOAD_F64_A64_S                               = 1253, // WebAssemblyInstrFormats.td:61
    LOAD_I32_A32                                 = 1254, // WebAssemblyInstrFormats.td:59
    LOAD_I32_A32_S                               = 1255, // WebAssemblyInstrFormats.td:61
    LOAD_I32_A64                                 = 1256, // WebAssemblyInstrFormats.td:59
    LOAD_I32_A64_S                               = 1257, // WebAssemblyInstrFormats.td:61
    LOAD_I64_A32                                 = 1258, // WebAssemblyInstrFormats.td:59
    LOAD_I64_A32_S                               = 1259, // WebAssemblyInstrFormats.td:61
    LOAD_I64_A64                                 = 1260, // WebAssemblyInstrFormats.td:59
    LOAD_I64_A64_S                               = 1261, // WebAssemblyInstrFormats.td:61
    LOAD_LANE_16_A32                             = 1262, // WebAssemblyInstrFormats.td:59
    LOAD_LANE_16_A32_S                           = 1263, // WebAssemblyInstrFormats.td:61
    LOAD_LANE_16_A64                             = 1264, // WebAssemblyInstrFormats.td:59
    LOAD_LANE_16_A64_S                           = 1265, // WebAssemblyInstrFormats.td:61
    LOAD_LANE_32_A32                             = 1266, // WebAssemblyInstrFormats.td:59
    LOAD_LANE_32_A32_S                           = 1267, // WebAssemblyInstrFormats.td:61
    LOAD_LANE_32_A64                             = 1268, // WebAssemblyInstrFormats.td:59
    LOAD_LANE_32_A64_S                           = 1269, // WebAssemblyInstrFormats.td:61
    LOAD_LANE_64_A32                             = 1270, // WebAssemblyInstrFormats.td:59
    LOAD_LANE_64_A32_S                           = 1271, // WebAssemblyInstrFormats.td:61
    LOAD_LANE_64_A64                             = 1272, // WebAssemblyInstrFormats.td:59
    LOAD_LANE_64_A64_S                           = 1273, // WebAssemblyInstrFormats.td:61
    LOAD_LANE_8_A32                              = 1274, // WebAssemblyInstrFormats.td:59
    LOAD_LANE_8_A32_S                            = 1275, // WebAssemblyInstrFormats.td:61
    LOAD_LANE_8_A64                              = 1276, // WebAssemblyInstrFormats.td:59
    LOAD_LANE_8_A64_S                            = 1277, // WebAssemblyInstrFormats.td:61
    LOAD_V128_A32                                = 1278, // WebAssemblyInstrFormats.td:59
    LOAD_V128_A32_S                              = 1279, // WebAssemblyInstrFormats.td:61
    LOAD_V128_A64                                = 1280, // WebAssemblyInstrFormats.td:59
    LOAD_V128_A64_S                              = 1281, // WebAssemblyInstrFormats.td:61
    LOAD_ZERO_32_A32                             = 1282, // WebAssemblyInstrFormats.td:59
    LOAD_ZERO_32_A32_S                           = 1283, // WebAssemblyInstrFormats.td:61
    LOAD_ZERO_32_A64                             = 1284, // WebAssemblyInstrFormats.td:59
    LOAD_ZERO_32_A64_S                           = 1285, // WebAssemblyInstrFormats.td:61
    LOAD_ZERO_64_A32                             = 1286, // WebAssemblyInstrFormats.td:59
    LOAD_ZERO_64_A32_S                           = 1287, // WebAssemblyInstrFormats.td:61
    LOAD_ZERO_64_A64                             = 1288, // WebAssemblyInstrFormats.td:59
    LOAD_ZERO_64_A64_S                           = 1289, // WebAssemblyInstrFormats.td:61
    LOCAL_GET_EXNREF                             = 1290, // WebAssemblyInstrFormats.td:59
    LOCAL_GET_EXNREF_S                           = 1291, // WebAssemblyInstrFormats.td:61
    LOCAL_GET_EXTERNREF                          = 1292, // WebAssemblyInstrFormats.td:59
    LOCAL_GET_EXTERNREF_S                        = 1293, // WebAssemblyInstrFormats.td:61
    LOCAL_GET_F32                                = 1294, // WebAssemblyInstrFormats.td:59
    LOCAL_GET_F32_S                              = 1295, // WebAssemblyInstrFormats.td:61
    LOCAL_GET_F64                                = 1296, // WebAssemblyInstrFormats.td:59
    LOCAL_GET_F64_S                              = 1297, // WebAssemblyInstrFormats.td:61
    LOCAL_GET_FUNCREF                            = 1298, // WebAssemblyInstrFormats.td:59
    LOCAL_GET_FUNCREF_S                          = 1299, // WebAssemblyInstrFormats.td:61
    LOCAL_GET_I32                                = 1300, // WebAssemblyInstrFormats.td:59
    LOCAL_GET_I32_S                              = 1301, // WebAssemblyInstrFormats.td:61
    LOCAL_GET_I64                                = 1302, // WebAssemblyInstrFormats.td:59
    LOCAL_GET_I64_S                              = 1303, // WebAssemblyInstrFormats.td:61
    LOCAL_GET_V128                               = 1304, // WebAssemblyInstrFormats.td:59
    LOCAL_GET_V128_S                             = 1305, // WebAssemblyInstrFormats.td:61
    LOCAL_SET_EXNREF                             = 1306, // WebAssemblyInstrFormats.td:59
    LOCAL_SET_EXNREF_S                           = 1307, // WebAssemblyInstrFormats.td:61
    LOCAL_SET_EXTERNREF                          = 1308, // WebAssemblyInstrFormats.td:59
    LOCAL_SET_EXTERNREF_S                        = 1309, // WebAssemblyInstrFormats.td:61
    LOCAL_SET_F32                                = 1310, // WebAssemblyInstrFormats.td:59
    LOCAL_SET_F32_S                              = 1311, // WebAssemblyInstrFormats.td:61
    LOCAL_SET_F64                                = 1312, // WebAssemblyInstrFormats.td:59
    LOCAL_SET_F64_S                              = 1313, // WebAssemblyInstrFormats.td:61
    LOCAL_SET_FUNCREF                            = 1314, // WebAssemblyInstrFormats.td:59
    LOCAL_SET_FUNCREF_S                          = 1315, // WebAssemblyInstrFormats.td:61
    LOCAL_SET_I32                                = 1316, // WebAssemblyInstrFormats.td:59
    LOCAL_SET_I32_S                              = 1317, // WebAssemblyInstrFormats.td:61
    LOCAL_SET_I64                                = 1318, // WebAssemblyInstrFormats.td:59
    LOCAL_SET_I64_S                              = 1319, // WebAssemblyInstrFormats.td:61
    LOCAL_SET_V128                               = 1320, // WebAssemblyInstrFormats.td:59
    LOCAL_SET_V128_S                             = 1321, // WebAssemblyInstrFormats.td:61
    LOCAL_TEE_EXNREF                             = 1322, // WebAssemblyInstrFormats.td:59
    LOCAL_TEE_EXNREF_S                           = 1323, // WebAssemblyInstrFormats.td:61
    LOCAL_TEE_EXTERNREF                          = 1324, // WebAssemblyInstrFormats.td:59
    LOCAL_TEE_EXTERNREF_S                        = 1325, // WebAssemblyInstrFormats.td:61
    LOCAL_TEE_F32                                = 1326, // WebAssemblyInstrFormats.td:59
    LOCAL_TEE_F32_S                              = 1327, // WebAssemblyInstrFormats.td:61
    LOCAL_TEE_F64                                = 1328, // WebAssemblyInstrFormats.td:59
    LOCAL_TEE_F64_S                              = 1329, // WebAssemblyInstrFormats.td:61
    LOCAL_TEE_FUNCREF                            = 1330, // WebAssemblyInstrFormats.td:59
    LOCAL_TEE_FUNCREF_S                          = 1331, // WebAssemblyInstrFormats.td:61
    LOCAL_TEE_I32                                = 1332, // WebAssemblyInstrFormats.td:59
    LOCAL_TEE_I32_S                              = 1333, // WebAssemblyInstrFormats.td:61
    LOCAL_TEE_I64                                = 1334, // WebAssemblyInstrFormats.td:59
    LOCAL_TEE_I64_S                              = 1335, // WebAssemblyInstrFormats.td:61
    LOCAL_TEE_V128                               = 1336, // WebAssemblyInstrFormats.td:59
    LOCAL_TEE_V128_S                             = 1337, // WebAssemblyInstrFormats.td:61
    LOOP                                         = 1338, // WebAssemblyInstrFormats.td:59
    LOOP_S                                       = 1339, // WebAssemblyInstrFormats.td:61
    LT_F16x8                                     = 1340, // WebAssemblyInstrFormats.td:59
    LT_F16x8_S                                   = 1341, // WebAssemblyInstrFormats.td:61
    LT_F32                                       = 1342, // WebAssemblyInstrFormats.td:59
    LT_F32_S                                     = 1343, // WebAssemblyInstrFormats.td:61
    LT_F32x4                                     = 1344, // WebAssemblyInstrFormats.td:59
    LT_F32x4_S                                   = 1345, // WebAssemblyInstrFormats.td:61
    LT_F64                                       = 1346, // WebAssemblyInstrFormats.td:59
    LT_F64_S                                     = 1347, // WebAssemblyInstrFormats.td:61
    LT_F64x2                                     = 1348, // WebAssemblyInstrFormats.td:59
    LT_F64x2_S                                   = 1349, // WebAssemblyInstrFormats.td:61
    LT_S_I16x8                                   = 1350, // WebAssemblyInstrFormats.td:59
    LT_S_I16x8_S                                 = 1351, // WebAssemblyInstrFormats.td:61
    LT_S_I32                                     = 1352, // WebAssemblyInstrFormats.td:59
    LT_S_I32_S                                   = 1353, // WebAssemblyInstrFormats.td:61
    LT_S_I32x4                                   = 1354, // WebAssemblyInstrFormats.td:59
    LT_S_I32x4_S                                 = 1355, // WebAssemblyInstrFormats.td:61
    LT_S_I64                                     = 1356, // WebAssemblyInstrFormats.td:59
    LT_S_I64_S                                   = 1357, // WebAssemblyInstrFormats.td:61
    LT_S_I64x2                                   = 1358, // WebAssemblyInstrFormats.td:59
    LT_S_I64x2_S                                 = 1359, // WebAssemblyInstrFormats.td:61
    LT_S_I8x16                                   = 1360, // WebAssemblyInstrFormats.td:59
    LT_S_I8x16_S                                 = 1361, // WebAssemblyInstrFormats.td:61
    LT_U_I16x8                                   = 1362, // WebAssemblyInstrFormats.td:59
    LT_U_I16x8_S                                 = 1363, // WebAssemblyInstrFormats.td:61
    LT_U_I32                                     = 1364, // WebAssemblyInstrFormats.td:59
    LT_U_I32_S                                   = 1365, // WebAssemblyInstrFormats.td:61
    LT_U_I32x4                                   = 1366, // WebAssemblyInstrFormats.td:59
    LT_U_I32x4_S                                 = 1367, // WebAssemblyInstrFormats.td:61
    LT_U_I64                                     = 1368, // WebAssemblyInstrFormats.td:59
    LT_U_I64_S                                   = 1369, // WebAssemblyInstrFormats.td:61
    LT_U_I8x16                                   = 1370, // WebAssemblyInstrFormats.td:59
    LT_U_I8x16_S                                 = 1371, // WebAssemblyInstrFormats.td:61
    MADD_F16x8                                   = 1372, // WebAssemblyInstrFormats.td:59
    MADD_F16x8_S                                 = 1373, // WebAssemblyInstrFormats.td:61
    MADD_F32x4                                   = 1374, // WebAssemblyInstrFormats.td:59
    MADD_F32x4_S                                 = 1375, // WebAssemblyInstrFormats.td:61
    MADD_F64x2                                   = 1376, // WebAssemblyInstrFormats.td:59
    MADD_F64x2_S                                 = 1377, // WebAssemblyInstrFormats.td:61
    MAX_F16x8                                    = 1378, // WebAssemblyInstrFormats.td:59
    MAX_F16x8_S                                  = 1379, // WebAssemblyInstrFormats.td:61
    MAX_F32                                      = 1380, // WebAssemblyInstrFormats.td:59
    MAX_F32_S                                    = 1381, // WebAssemblyInstrFormats.td:61
    MAX_F32x4                                    = 1382, // WebAssemblyInstrFormats.td:59
    MAX_F32x4_S                                  = 1383, // WebAssemblyInstrFormats.td:61
    MAX_F64                                      = 1384, // WebAssemblyInstrFormats.td:59
    MAX_F64_S                                    = 1385, // WebAssemblyInstrFormats.td:61
    MAX_F64x2                                    = 1386, // WebAssemblyInstrFormats.td:59
    MAX_F64x2_S                                  = 1387, // WebAssemblyInstrFormats.td:61
    MAX_S_I16x8                                  = 1388, // WebAssemblyInstrFormats.td:59
    MAX_S_I16x8_S                                = 1389, // WebAssemblyInstrFormats.td:61
    MAX_S_I32x4                                  = 1390, // WebAssemblyInstrFormats.td:59
    MAX_S_I32x4_S                                = 1391, // WebAssemblyInstrFormats.td:61
    MAX_S_I8x16                                  = 1392, // WebAssemblyInstrFormats.td:59
    MAX_S_I8x16_S                                = 1393, // WebAssemblyInstrFormats.td:61
    MAX_U_I16x8                                  = 1394, // WebAssemblyInstrFormats.td:59
    MAX_U_I16x8_S                                = 1395, // WebAssemblyInstrFormats.td:61
    MAX_U_I32x4                                  = 1396, // WebAssemblyInstrFormats.td:59
    MAX_U_I32x4_S                                = 1397, // WebAssemblyInstrFormats.td:61
    MAX_U_I8x16                                  = 1398, // WebAssemblyInstrFormats.td:59
    MAX_U_I8x16_S                                = 1399, // WebAssemblyInstrFormats.td:61
    MEMCPY_A32                                   = 1400, // WebAssemblyInstrFormats.td:59
    MEMCPY_A32_S                                 = 1401, // WebAssemblyInstrFormats.td:61
    MEMCPY_A64                                   = 1402, // WebAssemblyInstrFormats.td:59
    MEMCPY_A64_S                                 = 1403, // WebAssemblyInstrFormats.td:61
    MEMORY_ATOMIC_NOTIFY_A32                     = 1404, // WebAssemblyInstrFormats.td:59
    MEMORY_ATOMIC_NOTIFY_A32_S                   = 1405, // WebAssemblyInstrFormats.td:61
    MEMORY_ATOMIC_NOTIFY_A64                     = 1406, // WebAssemblyInstrFormats.td:59
    MEMORY_ATOMIC_NOTIFY_A64_S                   = 1407, // WebAssemblyInstrFormats.td:61
    MEMORY_ATOMIC_WAIT32_A32                     = 1408, // WebAssemblyInstrFormats.td:59
    MEMORY_ATOMIC_WAIT32_A32_S                   = 1409, // WebAssemblyInstrFormats.td:61
    MEMORY_ATOMIC_WAIT32_A64                     = 1410, // WebAssemblyInstrFormats.td:59
    MEMORY_ATOMIC_WAIT32_A64_S                   = 1411, // WebAssemblyInstrFormats.td:61
    MEMORY_ATOMIC_WAIT64_A32                     = 1412, // WebAssemblyInstrFormats.td:59
    MEMORY_ATOMIC_WAIT64_A32_S                   = 1413, // WebAssemblyInstrFormats.td:61
    MEMORY_ATOMIC_WAIT64_A64                     = 1414, // WebAssemblyInstrFormats.td:59
    MEMORY_ATOMIC_WAIT64_A64_S                   = 1415, // WebAssemblyInstrFormats.td:61
    MEMORY_COPY_A32                              = 1416, // WebAssemblyInstrFormats.td:59
    MEMORY_COPY_A32_S                            = 1417, // WebAssemblyInstrFormats.td:61
    MEMORY_COPY_A64                              = 1418, // WebAssemblyInstrFormats.td:59
    MEMORY_COPY_A64_S                            = 1419, // WebAssemblyInstrFormats.td:61
    MEMORY_FILL_A32                              = 1420, // WebAssemblyInstrFormats.td:59
    MEMORY_FILL_A32_S                            = 1421, // WebAssemblyInstrFormats.td:61
    MEMORY_FILL_A64                              = 1422, // WebAssemblyInstrFormats.td:59
    MEMORY_FILL_A64_S                            = 1423, // WebAssemblyInstrFormats.td:61
    MEMORY_INIT_A32                              = 1424, // WebAssemblyInstrFormats.td:59
    MEMORY_INIT_A32_S                            = 1425, // WebAssemblyInstrFormats.td:61
    MEMORY_INIT_A64                              = 1426, // WebAssemblyInstrFormats.td:59
    MEMORY_INIT_A64_S                            = 1427, // WebAssemblyInstrFormats.td:61
    MEMSET_A32                                   = 1428, // WebAssemblyInstrFormats.td:59
    MEMSET_A32_S                                 = 1429, // WebAssemblyInstrFormats.td:61
    MEMSET_A64                                   = 1430, // WebAssemblyInstrFormats.td:59
    MEMSET_A64_S                                 = 1431, // WebAssemblyInstrFormats.td:61
    MIN_F16x8                                    = 1432, // WebAssemblyInstrFormats.td:59
    MIN_F16x8_S                                  = 1433, // WebAssemblyInstrFormats.td:61
    MIN_F32                                      = 1434, // WebAssemblyInstrFormats.td:59
    MIN_F32_S                                    = 1435, // WebAssemblyInstrFormats.td:61
    MIN_F32x4                                    = 1436, // WebAssemblyInstrFormats.td:59
    MIN_F32x4_S                                  = 1437, // WebAssemblyInstrFormats.td:61
    MIN_F64                                      = 1438, // WebAssemblyInstrFormats.td:59
    MIN_F64_S                                    = 1439, // WebAssemblyInstrFormats.td:61
    MIN_F64x2                                    = 1440, // WebAssemblyInstrFormats.td:59
    MIN_F64x2_S                                  = 1441, // WebAssemblyInstrFormats.td:61
    MIN_S_I16x8                                  = 1442, // WebAssemblyInstrFormats.td:59
    MIN_S_I16x8_S                                = 1443, // WebAssemblyInstrFormats.td:61
    MIN_S_I32x4                                  = 1444, // WebAssemblyInstrFormats.td:59
    MIN_S_I32x4_S                                = 1445, // WebAssemblyInstrFormats.td:61
    MIN_S_I8x16                                  = 1446, // WebAssemblyInstrFormats.td:59
    MIN_S_I8x16_S                                = 1447, // WebAssemblyInstrFormats.td:61
    MIN_U_I16x8                                  = 1448, // WebAssemblyInstrFormats.td:59
    MIN_U_I16x8_S                                = 1449, // WebAssemblyInstrFormats.td:61
    MIN_U_I32x4                                  = 1450, // WebAssemblyInstrFormats.td:59
    MIN_U_I32x4_S                                = 1451, // WebAssemblyInstrFormats.td:61
    MIN_U_I8x16                                  = 1452, // WebAssemblyInstrFormats.td:59
    MIN_U_I8x16_S                                = 1453, // WebAssemblyInstrFormats.td:61
    MUL_F16x8                                    = 1454, // WebAssemblyInstrFormats.td:59
    MUL_F16x8_S                                  = 1455, // WebAssemblyInstrFormats.td:61
    MUL_F32                                      = 1456, // WebAssemblyInstrFormats.td:59
    MUL_F32_S                                    = 1457, // WebAssemblyInstrFormats.td:61
    MUL_F32x4                                    = 1458, // WebAssemblyInstrFormats.td:59
    MUL_F32x4_S                                  = 1459, // WebAssemblyInstrFormats.td:61
    MUL_F64                                      = 1460, // WebAssemblyInstrFormats.td:59
    MUL_F64_S                                    = 1461, // WebAssemblyInstrFormats.td:61
    MUL_F64x2                                    = 1462, // WebAssemblyInstrFormats.td:59
    MUL_F64x2_S                                  = 1463, // WebAssemblyInstrFormats.td:61
    MUL_I16x8                                    = 1464, // WebAssemblyInstrFormats.td:59
    MUL_I16x8_S                                  = 1465, // WebAssemblyInstrFormats.td:61
    MUL_I32                                      = 1466, // WebAssemblyInstrFormats.td:59
    MUL_I32_S                                    = 1467, // WebAssemblyInstrFormats.td:61
    MUL_I32x4                                    = 1468, // WebAssemblyInstrFormats.td:59
    MUL_I32x4_S                                  = 1469, // WebAssemblyInstrFormats.td:61
    MUL_I64                                      = 1470, // WebAssemblyInstrFormats.td:59
    MUL_I64_S                                    = 1471, // WebAssemblyInstrFormats.td:61
    MUL_I64x2                                    = 1472, // WebAssemblyInstrFormats.td:59
    MUL_I64x2_S                                  = 1473, // WebAssemblyInstrFormats.td:61
    NARROW_S_I16x8                               = 1474, // WebAssemblyInstrFormats.td:59
    NARROW_S_I16x8_S                             = 1475, // WebAssemblyInstrFormats.td:61
    NARROW_S_I8x16                               = 1476, // WebAssemblyInstrFormats.td:59
    NARROW_S_I8x16_S                             = 1477, // WebAssemblyInstrFormats.td:61
    NARROW_U_I16x8                               = 1478, // WebAssemblyInstrFormats.td:59
    NARROW_U_I16x8_S                             = 1479, // WebAssemblyInstrFormats.td:61
    NARROW_U_I8x16                               = 1480, // WebAssemblyInstrFormats.td:59
    NARROW_U_I8x16_S                             = 1481, // WebAssemblyInstrFormats.td:61
    NEAREST_F16x8                                = 1482, // WebAssemblyInstrFormats.td:59
    NEAREST_F16x8_S                              = 1483, // WebAssemblyInstrFormats.td:61
    NEAREST_F32                                  = 1484, // WebAssemblyInstrFormats.td:59
    NEAREST_F32_S                                = 1485, // WebAssemblyInstrFormats.td:61
    NEAREST_F32x4                                = 1486, // WebAssemblyInstrFormats.td:59
    NEAREST_F32x4_S                              = 1487, // WebAssemblyInstrFormats.td:61
    NEAREST_F64                                  = 1488, // WebAssemblyInstrFormats.td:59
    NEAREST_F64_S                                = 1489, // WebAssemblyInstrFormats.td:61
    NEAREST_F64x2                                = 1490, // WebAssemblyInstrFormats.td:59
    NEAREST_F64x2_S                              = 1491, // WebAssemblyInstrFormats.td:61
    NEG_F16x8                                    = 1492, // WebAssemblyInstrFormats.td:59
    NEG_F16x8_S                                  = 1493, // WebAssemblyInstrFormats.td:61
    NEG_F32                                      = 1494, // WebAssemblyInstrFormats.td:59
    NEG_F32_S                                    = 1495, // WebAssemblyInstrFormats.td:61
    NEG_F32x4                                    = 1496, // WebAssemblyInstrFormats.td:59
    NEG_F32x4_S                                  = 1497, // WebAssemblyInstrFormats.td:61
    NEG_F64                                      = 1498, // WebAssemblyInstrFormats.td:59
    NEG_F64_S                                    = 1499, // WebAssemblyInstrFormats.td:61
    NEG_F64x2                                    = 1500, // WebAssemblyInstrFormats.td:59
    NEG_F64x2_S                                  = 1501, // WebAssemblyInstrFormats.td:61
    NEG_I16x8                                    = 1502, // WebAssemblyInstrFormats.td:59
    NEG_I16x8_S                                  = 1503, // WebAssemblyInstrFormats.td:61
    NEG_I32x4                                    = 1504, // WebAssemblyInstrFormats.td:59
    NEG_I32x4_S                                  = 1505, // WebAssemblyInstrFormats.td:61
    NEG_I64x2                                    = 1506, // WebAssemblyInstrFormats.td:59
    NEG_I64x2_S                                  = 1507, // WebAssemblyInstrFormats.td:61
    NEG_I8x16                                    = 1508, // WebAssemblyInstrFormats.td:59
    NEG_I8x16_S                                  = 1509, // WebAssemblyInstrFormats.td:61
    NE_F16x8                                     = 1510, // WebAssemblyInstrFormats.td:59
    NE_F16x8_S                                   = 1511, // WebAssemblyInstrFormats.td:61
    NE_F32                                       = 1512, // WebAssemblyInstrFormats.td:59
    NE_F32_S                                     = 1513, // WebAssemblyInstrFormats.td:61
    NE_F32x4                                     = 1514, // WebAssemblyInstrFormats.td:59
    NE_F32x4_S                                   = 1515, // WebAssemblyInstrFormats.td:61
    NE_F64                                       = 1516, // WebAssemblyInstrFormats.td:59
    NE_F64_S                                     = 1517, // WebAssemblyInstrFormats.td:61
    NE_F64x2                                     = 1518, // WebAssemblyInstrFormats.td:59
    NE_F64x2_S                                   = 1519, // WebAssemblyInstrFormats.td:61
    NE_I16x8                                     = 1520, // WebAssemblyInstrFormats.td:59
    NE_I16x8_S                                   = 1521, // WebAssemblyInstrFormats.td:61
    NE_I32                                       = 1522, // WebAssemblyInstrFormats.td:59
    NE_I32_S                                     = 1523, // WebAssemblyInstrFormats.td:61
    NE_I32x4                                     = 1524, // WebAssemblyInstrFormats.td:59
    NE_I32x4_S                                   = 1525, // WebAssemblyInstrFormats.td:61
    NE_I64                                       = 1526, // WebAssemblyInstrFormats.td:59
    NE_I64_S                                     = 1527, // WebAssemblyInstrFormats.td:61
    NE_I64x2                                     = 1528, // WebAssemblyInstrFormats.td:59
    NE_I64x2_S                                   = 1529, // WebAssemblyInstrFormats.td:61
    NE_I8x16                                     = 1530, // WebAssemblyInstrFormats.td:59
    NE_I8x16_S                                   = 1531, // WebAssemblyInstrFormats.td:61
    NMADD_F16x8                                  = 1532, // WebAssemblyInstrFormats.td:59
    NMADD_F16x8_S                                = 1533, // WebAssemblyInstrFormats.td:61
    NMADD_F32x4                                  = 1534, // WebAssemblyInstrFormats.td:59
    NMADD_F32x4_S                                = 1535, // WebAssemblyInstrFormats.td:61
    NMADD_F64x2                                  = 1536, // WebAssemblyInstrFormats.td:59
    NMADD_F64x2_S                                = 1537, // WebAssemblyInstrFormats.td:61
    NOP                                          = 1538, // WebAssemblyInstrFormats.td:59
    NOP_S                                        = 1539, // WebAssemblyInstrFormats.td:61
    NOT                                          = 1540, // WebAssemblyInstrFormats.td:59
    NOT_S                                        = 1541, // WebAssemblyInstrFormats.td:61
    OR                                           = 1542, // WebAssemblyInstrFormats.td:59
    OR_I32                                       = 1543, // WebAssemblyInstrFormats.td:59
    OR_I32_S                                     = 1544, // WebAssemblyInstrFormats.td:61
    OR_I64                                       = 1545, // WebAssemblyInstrFormats.td:59
    OR_I64_S                                     = 1546, // WebAssemblyInstrFormats.td:61
    OR_S                                         = 1547, // WebAssemblyInstrFormats.td:61
    PMAX_F16x8                                   = 1548, // WebAssemblyInstrFormats.td:59
    PMAX_F16x8_S                                 = 1549, // WebAssemblyInstrFormats.td:61
    PMAX_F32x4                                   = 1550, // WebAssemblyInstrFormats.td:59
    PMAX_F32x4_S                                 = 1551, // WebAssemblyInstrFormats.td:61
    PMAX_F64x2                                   = 1552, // WebAssemblyInstrFormats.td:59
    PMAX_F64x2_S                                 = 1553, // WebAssemblyInstrFormats.td:61
    PMIN_F16x8                                   = 1554, // WebAssemblyInstrFormats.td:59
    PMIN_F16x8_S                                 = 1555, // WebAssemblyInstrFormats.td:61
    PMIN_F32x4                                   = 1556, // WebAssemblyInstrFormats.td:59
    PMIN_F32x4_S                                 = 1557, // WebAssemblyInstrFormats.td:61
    PMIN_F64x2                                   = 1558, // WebAssemblyInstrFormats.td:59
    PMIN_F64x2_S                                 = 1559, // WebAssemblyInstrFormats.td:61
    POPCNT_I32                                   = 1560, // WebAssemblyInstrFormats.td:59
    POPCNT_I32_S                                 = 1561, // WebAssemblyInstrFormats.td:61
    POPCNT_I64                                   = 1562, // WebAssemblyInstrFormats.td:59
    POPCNT_I64_S                                 = 1563, // WebAssemblyInstrFormats.td:61
    POPCNT_I8x16                                 = 1564, // WebAssemblyInstrFormats.td:59
    POPCNT_I8x16_S                               = 1565, // WebAssemblyInstrFormats.td:61
    Q15MULR_SAT_S_I16x8                          = 1566, // WebAssemblyInstrFormats.td:59
    Q15MULR_SAT_S_I16x8_S                        = 1567, // WebAssemblyInstrFormats.td:61
    REF_FUNC                                     = 1568, // WebAssemblyInstrFormats.td:59
    REF_FUNC_S                                   = 1569, // WebAssemblyInstrFormats.td:61
    REF_IS_NULL_EXNREF                           = 1570, // WebAssemblyInstrFormats.td:59
    REF_IS_NULL_EXNREF_S                         = 1571, // WebAssemblyInstrFormats.td:61
    REF_IS_NULL_EXTERNREF                        = 1572, // WebAssemblyInstrFormats.td:59
    REF_IS_NULL_EXTERNREF_S                      = 1573, // WebAssemblyInstrFormats.td:61
    REF_IS_NULL_FUNCREF                          = 1574, // WebAssemblyInstrFormats.td:59
    REF_IS_NULL_FUNCREF_S                        = 1575, // WebAssemblyInstrFormats.td:61
    REF_NULL_EXNREF                              = 1576, // WebAssemblyInstrFormats.td:59
    REF_NULL_EXNREF_S                            = 1577, // WebAssemblyInstrFormats.td:61
    REF_NULL_EXTERNREF                           = 1578, // WebAssemblyInstrFormats.td:59
    REF_NULL_EXTERNREF_S                         = 1579, // WebAssemblyInstrFormats.td:61
    REF_NULL_FUNCREF                             = 1580, // WebAssemblyInstrFormats.td:59
    REF_NULL_FUNCREF_S                           = 1581, // WebAssemblyInstrFormats.td:61
    REF_TEST_FUNCREF                             = 1582, // WebAssemblyInstrFormats.td:59
    REF_TEST_FUNCREF_S                           = 1583, // WebAssemblyInstrFormats.td:61
    RELAXED_DOT                                  = 1584, // WebAssemblyInstrFormats.td:59
    RELAXED_DOT_ADD                              = 1585, // WebAssemblyInstrFormats.td:59
    RELAXED_DOT_ADD_S                            = 1586, // WebAssemblyInstrFormats.td:61
    RELAXED_DOT_BFLOAT                           = 1587, // WebAssemblyInstrFormats.td:59
    RELAXED_DOT_BFLOAT_S                         = 1588, // WebAssemblyInstrFormats.td:61
    RELAXED_DOT_S                                = 1589, // WebAssemblyInstrFormats.td:61
    RELAXED_Q15MULR_S_I16x8                      = 1590, // WebAssemblyInstrFormats.td:59
    RELAXED_Q15MULR_S_I16x8_S                    = 1591, // WebAssemblyInstrFormats.td:61
    RELAXED_SWIZZLE                              = 1592, // WebAssemblyInstrFormats.td:59
    RELAXED_SWIZZLE_S                            = 1593, // WebAssemblyInstrFormats.td:61
    REM_S_I32                                    = 1594, // WebAssemblyInstrFormats.td:59
    REM_S_I32_S                                  = 1595, // WebAssemblyInstrFormats.td:61
    REM_S_I64                                    = 1596, // WebAssemblyInstrFormats.td:59
    REM_S_I64_S                                  = 1597, // WebAssemblyInstrFormats.td:61
    REM_U_I32                                    = 1598, // WebAssemblyInstrFormats.td:59
    REM_U_I32_S                                  = 1599, // WebAssemblyInstrFormats.td:61
    REM_U_I64                                    = 1600, // WebAssemblyInstrFormats.td:59
    REM_U_I64_S                                  = 1601, // WebAssemblyInstrFormats.td:61
    REPLACE_LANE_F16x8                           = 1602, // WebAssemblyInstrFormats.td:59
    REPLACE_LANE_F16x8_S                         = 1603, // WebAssemblyInstrFormats.td:61
    REPLACE_LANE_F32x4                           = 1604, // WebAssemblyInstrFormats.td:59
    REPLACE_LANE_F32x4_S                         = 1605, // WebAssemblyInstrFormats.td:61
    REPLACE_LANE_F64x2                           = 1606, // WebAssemblyInstrFormats.td:59
    REPLACE_LANE_F64x2_S                         = 1607, // WebAssemblyInstrFormats.td:61
    REPLACE_LANE_I16x8                           = 1608, // WebAssemblyInstrFormats.td:59
    REPLACE_LANE_I16x8_S                         = 1609, // WebAssemblyInstrFormats.td:61
    REPLACE_LANE_I32x4                           = 1610, // WebAssemblyInstrFormats.td:59
    REPLACE_LANE_I32x4_S                         = 1611, // WebAssemblyInstrFormats.td:61
    REPLACE_LANE_I64x2                           = 1612, // WebAssemblyInstrFormats.td:59
    REPLACE_LANE_I64x2_S                         = 1613, // WebAssemblyInstrFormats.td:61
    REPLACE_LANE_I8x16                           = 1614, // WebAssemblyInstrFormats.td:59
    REPLACE_LANE_I8x16_S                         = 1615, // WebAssemblyInstrFormats.td:61
    RETHROW                                      = 1616, // WebAssemblyInstrFormats.td:59
    RETHROW_S                                    = 1617, // WebAssemblyInstrFormats.td:61
    RETURN                                       = 1618, // WebAssemblyInstrFormats.td:59
    RETURN_S                                     = 1619, // WebAssemblyInstrFormats.td:61
    RET_CALL                                     = 1620, // WebAssemblyInstrFormats.td:59
    RET_CALL_INDIRECT                            = 1621, // WebAssemblyInstrFormats.td:59
    RET_CALL_INDIRECT_S                          = 1622, // WebAssemblyInstrFormats.td:61
    RET_CALL_S                                   = 1623, // WebAssemblyInstrFormats.td:61
    ROTL_I32                                     = 1624, // WebAssemblyInstrFormats.td:59
    ROTL_I32_S                                   = 1625, // WebAssemblyInstrFormats.td:61
    ROTL_I64                                     = 1626, // WebAssemblyInstrFormats.td:59
    ROTL_I64_S                                   = 1627, // WebAssemblyInstrFormats.td:61
    ROTR_I32                                     = 1628, // WebAssemblyInstrFormats.td:59
    ROTR_I32_S                                   = 1629, // WebAssemblyInstrFormats.td:61
    ROTR_I64                                     = 1630, // WebAssemblyInstrFormats.td:59
    ROTR_I64_S                                   = 1631, // WebAssemblyInstrFormats.td:61
    SELECT_EXNREF                                = 1632, // WebAssemblyInstrFormats.td:59
    SELECT_EXNREF_S                              = 1633, // WebAssemblyInstrFormats.td:61
    SELECT_EXTERNREF                             = 1634, // WebAssemblyInstrFormats.td:59
    SELECT_EXTERNREF_S                           = 1635, // WebAssemblyInstrFormats.td:61
    SELECT_F32                                   = 1636, // WebAssemblyInstrFormats.td:59
    SELECT_F32_S                                 = 1637, // WebAssemblyInstrFormats.td:61
    SELECT_F64                                   = 1638, // WebAssemblyInstrFormats.td:59
    SELECT_F64_S                                 = 1639, // WebAssemblyInstrFormats.td:61
    SELECT_FUNCREF                               = 1640, // WebAssemblyInstrFormats.td:59
    SELECT_FUNCREF_S                             = 1641, // WebAssemblyInstrFormats.td:61
    SELECT_I32                                   = 1642, // WebAssemblyInstrFormats.td:59
    SELECT_I32_S                                 = 1643, // WebAssemblyInstrFormats.td:61
    SELECT_I64                                   = 1644, // WebAssemblyInstrFormats.td:59
    SELECT_I64_S                                 = 1645, // WebAssemblyInstrFormats.td:61
    SELECT_V128                                  = 1646, // WebAssemblyInstrFormats.td:59
    SELECT_V128_S                                = 1647, // WebAssemblyInstrFormats.td:61
    SHL_I16x8                                    = 1648, // WebAssemblyInstrFormats.td:59
    SHL_I16x8_S                                  = 1649, // WebAssemblyInstrFormats.td:61
    SHL_I32                                      = 1650, // WebAssemblyInstrFormats.td:59
    SHL_I32_S                                    = 1651, // WebAssemblyInstrFormats.td:61
    SHL_I32x4                                    = 1652, // WebAssemblyInstrFormats.td:59
    SHL_I32x4_S                                  = 1653, // WebAssemblyInstrFormats.td:61
    SHL_I64                                      = 1654, // WebAssemblyInstrFormats.td:59
    SHL_I64_S                                    = 1655, // WebAssemblyInstrFormats.td:61
    SHL_I64x2                                    = 1656, // WebAssemblyInstrFormats.td:59
    SHL_I64x2_S                                  = 1657, // WebAssemblyInstrFormats.td:61
    SHL_I8x16                                    = 1658, // WebAssemblyInstrFormats.td:59
    SHL_I8x16_S                                  = 1659, // WebAssemblyInstrFormats.td:61
    SHR_S_I16x8                                  = 1660, // WebAssemblyInstrFormats.td:59
    SHR_S_I16x8_S                                = 1661, // WebAssemblyInstrFormats.td:61
    SHR_S_I32                                    = 1662, // WebAssemblyInstrFormats.td:59
    SHR_S_I32_S                                  = 1663, // WebAssemblyInstrFormats.td:61
    SHR_S_I32x4                                  = 1664, // WebAssemblyInstrFormats.td:59
    SHR_S_I32x4_S                                = 1665, // WebAssemblyInstrFormats.td:61
    SHR_S_I64                                    = 1666, // WebAssemblyInstrFormats.td:59
    SHR_S_I64_S                                  = 1667, // WebAssemblyInstrFormats.td:61
    SHR_S_I64x2                                  = 1668, // WebAssemblyInstrFormats.td:59
    SHR_S_I64x2_S                                = 1669, // WebAssemblyInstrFormats.td:61
    SHR_S_I8x16                                  = 1670, // WebAssemblyInstrFormats.td:59
    SHR_S_I8x16_S                                = 1671, // WebAssemblyInstrFormats.td:61
    SHR_U_I16x8                                  = 1672, // WebAssemblyInstrFormats.td:59
    SHR_U_I16x8_S                                = 1673, // WebAssemblyInstrFormats.td:61
    SHR_U_I32                                    = 1674, // WebAssemblyInstrFormats.td:59
    SHR_U_I32_S                                  = 1675, // WebAssemblyInstrFormats.td:61
    SHR_U_I32x4                                  = 1676, // WebAssemblyInstrFormats.td:59
    SHR_U_I32x4_S                                = 1677, // WebAssemblyInstrFormats.td:61
    SHR_U_I64                                    = 1678, // WebAssemblyInstrFormats.td:59
    SHR_U_I64_S                                  = 1679, // WebAssemblyInstrFormats.td:61
    SHR_U_I64x2                                  = 1680, // WebAssemblyInstrFormats.td:59
    SHR_U_I64x2_S                                = 1681, // WebAssemblyInstrFormats.td:61
    SHR_U_I8x16                                  = 1682, // WebAssemblyInstrFormats.td:59
    SHR_U_I8x16_S                                = 1683, // WebAssemblyInstrFormats.td:61
    SHUFFLE                                      = 1684, // WebAssemblyInstrFormats.td:59
    SHUFFLE_S                                    = 1685, // WebAssemblyInstrFormats.td:61
    SIMD_RELAXED_FMAX_F32x4                      = 1686, // WebAssemblyInstrFormats.td:59
    SIMD_RELAXED_FMAX_F32x4_S                    = 1687, // WebAssemblyInstrFormats.td:61
    SIMD_RELAXED_FMAX_F64x2                      = 1688, // WebAssemblyInstrFormats.td:59
    SIMD_RELAXED_FMAX_F64x2_S                    = 1689, // WebAssemblyInstrFormats.td:61
    SIMD_RELAXED_FMIN_F32x4                      = 1690, // WebAssemblyInstrFormats.td:59
    SIMD_RELAXED_FMIN_F32x4_S                    = 1691, // WebAssemblyInstrFormats.td:61
    SIMD_RELAXED_FMIN_F64x2                      = 1692, // WebAssemblyInstrFormats.td:59
    SIMD_RELAXED_FMIN_F64x2_S                    = 1693, // WebAssemblyInstrFormats.td:61
    SPLAT_F16x8                                  = 1694, // WebAssemblyInstrFormats.td:59
    SPLAT_F16x8_S                                = 1695, // WebAssemblyInstrFormats.td:61
    SPLAT_F32x4                                  = 1696, // WebAssemblyInstrFormats.td:59
    SPLAT_F32x4_S                                = 1697, // WebAssemblyInstrFormats.td:61
    SPLAT_F64x2                                  = 1698, // WebAssemblyInstrFormats.td:59
    SPLAT_F64x2_S                                = 1699, // WebAssemblyInstrFormats.td:61
    SPLAT_I16x8                                  = 1700, // WebAssemblyInstrFormats.td:59
    SPLAT_I16x8_S                                = 1701, // WebAssemblyInstrFormats.td:61
    SPLAT_I32x4                                  = 1702, // WebAssemblyInstrFormats.td:59
    SPLAT_I32x4_S                                = 1703, // WebAssemblyInstrFormats.td:61
    SPLAT_I64x2                                  = 1704, // WebAssemblyInstrFormats.td:59
    SPLAT_I64x2_S                                = 1705, // WebAssemblyInstrFormats.td:61
    SPLAT_I8x16                                  = 1706, // WebAssemblyInstrFormats.td:59
    SPLAT_I8x16_S                                = 1707, // WebAssemblyInstrFormats.td:61
    SQRT_F16x8                                   = 1708, // WebAssemblyInstrFormats.td:59
    SQRT_F16x8_S                                 = 1709, // WebAssemblyInstrFormats.td:61
    SQRT_F32                                     = 1710, // WebAssemblyInstrFormats.td:59
    SQRT_F32_S                                   = 1711, // WebAssemblyInstrFormats.td:61
    SQRT_F32x4                                   = 1712, // WebAssemblyInstrFormats.td:59
    SQRT_F32x4_S                                 = 1713, // WebAssemblyInstrFormats.td:61
    SQRT_F64                                     = 1714, // WebAssemblyInstrFormats.td:59
    SQRT_F64_S                                   = 1715, // WebAssemblyInstrFormats.td:61
    SQRT_F64x2                                   = 1716, // WebAssemblyInstrFormats.td:59
    SQRT_F64x2_S                                 = 1717, // WebAssemblyInstrFormats.td:61
    STORE16_I32_A32                              = 1718, // WebAssemblyInstrFormats.td:59
    STORE16_I32_A32_S                            = 1719, // WebAssemblyInstrFormats.td:61
    STORE16_I32_A64                              = 1720, // WebAssemblyInstrFormats.td:59
    STORE16_I32_A64_S                            = 1721, // WebAssemblyInstrFormats.td:61
    STORE16_I64_A32                              = 1722, // WebAssemblyInstrFormats.td:59
    STORE16_I64_A32_S                            = 1723, // WebAssemblyInstrFormats.td:61
    STORE16_I64_A64                              = 1724, // WebAssemblyInstrFormats.td:59
    STORE16_I64_A64_S                            = 1725, // WebAssemblyInstrFormats.td:61
    STORE32_I64_A32                              = 1726, // WebAssemblyInstrFormats.td:59
    STORE32_I64_A32_S                            = 1727, // WebAssemblyInstrFormats.td:61
    STORE32_I64_A64                              = 1728, // WebAssemblyInstrFormats.td:59
    STORE32_I64_A64_S                            = 1729, // WebAssemblyInstrFormats.td:61
    STORE8_I32_A32                               = 1730, // WebAssemblyInstrFormats.td:59
    STORE8_I32_A32_S                             = 1731, // WebAssemblyInstrFormats.td:61
    STORE8_I32_A64                               = 1732, // WebAssemblyInstrFormats.td:59
    STORE8_I32_A64_S                             = 1733, // WebAssemblyInstrFormats.td:61
    STORE8_I64_A32                               = 1734, // WebAssemblyInstrFormats.td:59
    STORE8_I64_A32_S                             = 1735, // WebAssemblyInstrFormats.td:61
    STORE8_I64_A64                               = 1736, // WebAssemblyInstrFormats.td:59
    STORE8_I64_A64_S                             = 1737, // WebAssemblyInstrFormats.td:61
    STORE_F16_F32_A32                            = 1738, // WebAssemblyInstrFormats.td:59
    STORE_F16_F32_A32_S                          = 1739, // WebAssemblyInstrFormats.td:61
    STORE_F16_F32_A64                            = 1740, // WebAssemblyInstrFormats.td:59
    STORE_F16_F32_A64_S                          = 1741, // WebAssemblyInstrFormats.td:61
    STORE_F32_A32                                = 1742, // WebAssemblyInstrFormats.td:59
    STORE_F32_A32_S                              = 1743, // WebAssemblyInstrFormats.td:61
    STORE_F32_A64                                = 1744, // WebAssemblyInstrFormats.td:59
    STORE_F32_A64_S                              = 1745, // WebAssemblyInstrFormats.td:61
    STORE_F64_A32                                = 1746, // WebAssemblyInstrFormats.td:59
    STORE_F64_A32_S                              = 1747, // WebAssemblyInstrFormats.td:61
    STORE_F64_A64                                = 1748, // WebAssemblyInstrFormats.td:59
    STORE_F64_A64_S                              = 1749, // WebAssemblyInstrFormats.td:61
    STORE_I32_A32                                = 1750, // WebAssemblyInstrFormats.td:59
    STORE_I32_A32_S                              = 1751, // WebAssemblyInstrFormats.td:61
    STORE_I32_A64                                = 1752, // WebAssemblyInstrFormats.td:59
    STORE_I32_A64_S                              = 1753, // WebAssemblyInstrFormats.td:61
    STORE_I64_A32                                = 1754, // WebAssemblyInstrFormats.td:59
    STORE_I64_A32_S                              = 1755, // WebAssemblyInstrFormats.td:61
    STORE_I64_A64                                = 1756, // WebAssemblyInstrFormats.td:59
    STORE_I64_A64_S                              = 1757, // WebAssemblyInstrFormats.td:61
    STORE_LANE_I16x8_A32                         = 1758, // WebAssemblyInstrFormats.td:59
    STORE_LANE_I16x8_A32_S                       = 1759, // WebAssemblyInstrFormats.td:61
    STORE_LANE_I16x8_A64                         = 1760, // WebAssemblyInstrFormats.td:59
    STORE_LANE_I16x8_A64_S                       = 1761, // WebAssemblyInstrFormats.td:61
    STORE_LANE_I32x4_A32                         = 1762, // WebAssemblyInstrFormats.td:59
    STORE_LANE_I32x4_A32_S                       = 1763, // WebAssemblyInstrFormats.td:61
    STORE_LANE_I32x4_A64                         = 1764, // WebAssemblyInstrFormats.td:59
    STORE_LANE_I32x4_A64_S                       = 1765, // WebAssemblyInstrFormats.td:61
    STORE_LANE_I64x2_A32                         = 1766, // WebAssemblyInstrFormats.td:59
    STORE_LANE_I64x2_A32_S                       = 1767, // WebAssemblyInstrFormats.td:61
    STORE_LANE_I64x2_A64                         = 1768, // WebAssemblyInstrFormats.td:59
    STORE_LANE_I64x2_A64_S                       = 1769, // WebAssemblyInstrFormats.td:61
    STORE_LANE_I8x16_A32                         = 1770, // WebAssemblyInstrFormats.td:59
    STORE_LANE_I8x16_A32_S                       = 1771, // WebAssemblyInstrFormats.td:61
    STORE_LANE_I8x16_A64                         = 1772, // WebAssemblyInstrFormats.td:59
    STORE_LANE_I8x16_A64_S                       = 1773, // WebAssemblyInstrFormats.td:61
    STORE_V128_A32                               = 1774, // WebAssemblyInstrFormats.td:59
    STORE_V128_A32_S                             = 1775, // WebAssemblyInstrFormats.td:61
    STORE_V128_A64                               = 1776, // WebAssemblyInstrFormats.td:59
    STORE_V128_A64_S                             = 1777, // WebAssemblyInstrFormats.td:61
    SUB_F16x8                                    = 1778, // WebAssemblyInstrFormats.td:59
    SUB_F16x8_S                                  = 1779, // WebAssemblyInstrFormats.td:61
    SUB_F32                                      = 1780, // WebAssemblyInstrFormats.td:59
    SUB_F32_S                                    = 1781, // WebAssemblyInstrFormats.td:61
    SUB_F32x4                                    = 1782, // WebAssemblyInstrFormats.td:59
    SUB_F32x4_S                                  = 1783, // WebAssemblyInstrFormats.td:61
    SUB_F64                                      = 1784, // WebAssemblyInstrFormats.td:59
    SUB_F64_S                                    = 1785, // WebAssemblyInstrFormats.td:61
    SUB_F64x2                                    = 1786, // WebAssemblyInstrFormats.td:59
    SUB_F64x2_S                                  = 1787, // WebAssemblyInstrFormats.td:61
    SUB_I16x8                                    = 1788, // WebAssemblyInstrFormats.td:59
    SUB_I16x8_S                                  = 1789, // WebAssemblyInstrFormats.td:61
    SUB_I32                                      = 1790, // WebAssemblyInstrFormats.td:59
    SUB_I32_S                                    = 1791, // WebAssemblyInstrFormats.td:61
    SUB_I32x4                                    = 1792, // WebAssemblyInstrFormats.td:59
    SUB_I32x4_S                                  = 1793, // WebAssemblyInstrFormats.td:61
    SUB_I64                                      = 1794, // WebAssemblyInstrFormats.td:59
    SUB_I64_S                                    = 1795, // WebAssemblyInstrFormats.td:61
    SUB_I64x2                                    = 1796, // WebAssemblyInstrFormats.td:59
    SUB_I64x2_S                                  = 1797, // WebAssemblyInstrFormats.td:61
    SUB_I8x16                                    = 1798, // WebAssemblyInstrFormats.td:59
    SUB_I8x16_S                                  = 1799, // WebAssemblyInstrFormats.td:61
    SUB_SAT_S_I16x8                              = 1800, // WebAssemblyInstrFormats.td:59
    SUB_SAT_S_I16x8_S                            = 1801, // WebAssemblyInstrFormats.td:61
    SUB_SAT_S_I8x16                              = 1802, // WebAssemblyInstrFormats.td:59
    SUB_SAT_S_I8x16_S                            = 1803, // WebAssemblyInstrFormats.td:61
    SUB_SAT_U_I16x8                              = 1804, // WebAssemblyInstrFormats.td:59
    SUB_SAT_U_I16x8_S                            = 1805, // WebAssemblyInstrFormats.td:61
    SUB_SAT_U_I8x16                              = 1806, // WebAssemblyInstrFormats.td:59
    SUB_SAT_U_I8x16_S                            = 1807, // WebAssemblyInstrFormats.td:61
    SWIZZLE                                      = 1808, // WebAssemblyInstrFormats.td:59
    SWIZZLE_S                                    = 1809, // WebAssemblyInstrFormats.td:61
    TABLE_COPY                                   = 1810, // WebAssemblyInstrFormats.td:59
    TABLE_COPY_S                                 = 1811, // WebAssemblyInstrFormats.td:61
    TABLE_FILL_EXNREF                            = 1812, // WebAssemblyInstrFormats.td:59
    TABLE_FILL_EXNREF_S                          = 1813, // WebAssemblyInstrFormats.td:61
    TABLE_FILL_EXTERNREF                         = 1814, // WebAssemblyInstrFormats.td:59
    TABLE_FILL_EXTERNREF_S                       = 1815, // WebAssemblyInstrFormats.td:61
    TABLE_FILL_FUNCREF                           = 1816, // WebAssemblyInstrFormats.td:59
    TABLE_FILL_FUNCREF_S                         = 1817, // WebAssemblyInstrFormats.td:61
    TABLE_GET_EXNREF                             = 1818, // WebAssemblyInstrFormats.td:59
    TABLE_GET_EXNREF_S                           = 1819, // WebAssemblyInstrFormats.td:61
    TABLE_GET_EXTERNREF                          = 1820, // WebAssemblyInstrFormats.td:59
    TABLE_GET_EXTERNREF_S                        = 1821, // WebAssemblyInstrFormats.td:61
    TABLE_GET_FUNCREF                            = 1822, // WebAssemblyInstrFormats.td:59
    TABLE_GET_FUNCREF_S                          = 1823, // WebAssemblyInstrFormats.td:61
    TABLE_GROW_EXNREF                            = 1824, // WebAssemblyInstrFormats.td:59
    TABLE_GROW_EXNREF_S                          = 1825, // WebAssemblyInstrFormats.td:61
    TABLE_GROW_EXTERNREF                         = 1826, // WebAssemblyInstrFormats.td:59
    TABLE_GROW_EXTERNREF_S                       = 1827, // WebAssemblyInstrFormats.td:61
    TABLE_GROW_FUNCREF                           = 1828, // WebAssemblyInstrFormats.td:59
    TABLE_GROW_FUNCREF_S                         = 1829, // WebAssemblyInstrFormats.td:61
    TABLE_SET_EXNREF                             = 1830, // WebAssemblyInstrFormats.td:59
    TABLE_SET_EXNREF_S                           = 1831, // WebAssemblyInstrFormats.td:61
    TABLE_SET_EXTERNREF                          = 1832, // WebAssemblyInstrFormats.td:59
    TABLE_SET_EXTERNREF_S                        = 1833, // WebAssemblyInstrFormats.td:61
    TABLE_SET_FUNCREF                            = 1834, // WebAssemblyInstrFormats.td:59
    TABLE_SET_FUNCREF_S                          = 1835, // WebAssemblyInstrFormats.td:61
    TABLE_SIZE                                   = 1836, // WebAssemblyInstrFormats.td:59
    TABLE_SIZE_S                                 = 1837, // WebAssemblyInstrFormats.td:61
    TEE_EXNREF                                   = 1838, // WebAssemblyInstrFormats.td:59
    TEE_EXNREF_S                                 = 1839, // WebAssemblyInstrFormats.td:61
    TEE_EXTERNREF                                = 1840, // WebAssemblyInstrFormats.td:59
    TEE_EXTERNREF_S                              = 1841, // WebAssemblyInstrFormats.td:61
    TEE_F32                                      = 1842, // WebAssemblyInstrFormats.td:59
    TEE_F32_S                                    = 1843, // WebAssemblyInstrFormats.td:61
    TEE_F64                                      = 1844, // WebAssemblyInstrFormats.td:59
    TEE_F64_S                                    = 1845, // WebAssemblyInstrFormats.td:61
    TEE_FUNCREF                                  = 1846, // WebAssemblyInstrFormats.td:59
    TEE_FUNCREF_S                                = 1847, // WebAssemblyInstrFormats.td:61
    TEE_I32                                      = 1848, // WebAssemblyInstrFormats.td:59
    TEE_I32_S                                    = 1849, // WebAssemblyInstrFormats.td:61
    TEE_I64                                      = 1850, // WebAssemblyInstrFormats.td:59
    TEE_I64_S                                    = 1851, // WebAssemblyInstrFormats.td:61
    TEE_V128                                     = 1852, // WebAssemblyInstrFormats.td:59
    TEE_V128_S                                   = 1853, // WebAssemblyInstrFormats.td:61
    THROW                                        = 1854, // WebAssemblyInstrFormats.td:59
    THROW_REF                                    = 1855, // WebAssemblyInstrFormats.td:59
    THROW_REF_S                                  = 1856, // WebAssemblyInstrFormats.td:61
    THROW_S                                      = 1857, // WebAssemblyInstrFormats.td:61
    TRUNC_F16x8                                  = 1858, // WebAssemblyInstrFormats.td:59
    TRUNC_F16x8_S                                = 1859, // WebAssemblyInstrFormats.td:61
    TRUNC_F32                                    = 1860, // WebAssemblyInstrFormats.td:59
    TRUNC_F32_S                                  = 1861, // WebAssemblyInstrFormats.td:61
    TRUNC_F32x4                                  = 1862, // WebAssemblyInstrFormats.td:59
    TRUNC_F32x4_S                                = 1863, // WebAssemblyInstrFormats.td:61
    TRUNC_F64                                    = 1864, // WebAssemblyInstrFormats.td:59
    TRUNC_F64_S                                  = 1865, // WebAssemblyInstrFormats.td:61
    TRUNC_F64x2                                  = 1866, // WebAssemblyInstrFormats.td:59
    TRUNC_F64x2_S                                = 1867, // WebAssemblyInstrFormats.td:61
    TRY                                          = 1868, // WebAssemblyInstrFormats.td:59
    TRY_S                                        = 1869, // WebAssemblyInstrFormats.td:61
    TRY_TABLE                                    = 1870, // WebAssemblyInstrFormats.td:59
    TRY_TABLE_S                                  = 1871, // WebAssemblyInstrFormats.td:61
    UNREACHABLE                                  = 1872, // WebAssemblyInstrFormats.td:59
    UNREACHABLE_S                                = 1873, // WebAssemblyInstrFormats.td:61
    XOR                                          = 1874, // WebAssemblyInstrFormats.td:59
    XOR_I32                                      = 1875, // WebAssemblyInstrFormats.td:59
    XOR_I32_S                                    = 1876, // WebAssemblyInstrFormats.td:61
    XOR_I64                                      = 1877, // WebAssemblyInstrFormats.td:59
    XOR_I64_S                                    = 1878, // WebAssemblyInstrFormats.td:61
    XOR_S                                        = 1879, // WebAssemblyInstrFormats.td:61
    anonymous_14627MEMORY_GROW_A32               = 1880, // WebAssemblyInstrFormats.td:59
    anonymous_14627MEMORY_GROW_A32_S             = 1881, // WebAssemblyInstrFormats.td:61
    anonymous_14627MEMORY_SIZE_A32               = 1882, // WebAssemblyInstrFormats.td:59
    anonymous_14627MEMORY_SIZE_A32_S             = 1883, // WebAssemblyInstrFormats.td:61
    anonymous_14628MEMORY_GROW_A64               = 1884, // WebAssemblyInstrFormats.td:59
    anonymous_14628MEMORY_GROW_A64_S             = 1885, // WebAssemblyInstrFormats.td:61
    anonymous_14628MEMORY_SIZE_A64               = 1886, // WebAssemblyInstrFormats.td:59
    anonymous_14628MEMORY_SIZE_A64_S             = 1887, // WebAssemblyInstrFormats.td:61
    convert_low_s_F64x2                          = 1888, // WebAssemblyInstrFormats.td:59
    convert_low_s_F64x2_S                        = 1889, // WebAssemblyInstrFormats.td:61
    convert_low_u_F64x2                          = 1890, // WebAssemblyInstrFormats.td:59
    convert_low_u_F64x2_S                        = 1891, // WebAssemblyInstrFormats.td:61
    demote_zero_F32x4                            = 1892, // WebAssemblyInstrFormats.td:59
    demote_zero_F32x4_S                          = 1893, // WebAssemblyInstrFormats.td:61
    extadd_pairwise_s_I16x8                      = 1894, // WebAssemblyInstrFormats.td:59
    extadd_pairwise_s_I16x8_S                    = 1895, // WebAssemblyInstrFormats.td:61
    extadd_pairwise_s_I32x4                      = 1896, // WebAssemblyInstrFormats.td:59
    extadd_pairwise_s_I32x4_S                    = 1897, // WebAssemblyInstrFormats.td:61
    extadd_pairwise_u_I16x8                      = 1898, // WebAssemblyInstrFormats.td:59
    extadd_pairwise_u_I16x8_S                    = 1899, // WebAssemblyInstrFormats.td:61
    extadd_pairwise_u_I32x4                      = 1900, // WebAssemblyInstrFormats.td:59
    extadd_pairwise_u_I32x4_S                    = 1901, // WebAssemblyInstrFormats.td:61
    extend_high_s_I16x8                          = 1902, // WebAssemblyInstrFormats.td:59
    extend_high_s_I16x8_S                        = 1903, // WebAssemblyInstrFormats.td:61
    extend_high_s_I32x4                          = 1904, // WebAssemblyInstrFormats.td:59
    extend_high_s_I32x4_S                        = 1905, // WebAssemblyInstrFormats.td:61
    extend_high_s_I64x2                          = 1906, // WebAssemblyInstrFormats.td:59
    extend_high_s_I64x2_S                        = 1907, // WebAssemblyInstrFormats.td:61
    extend_high_u_I16x8                          = 1908, // WebAssemblyInstrFormats.td:59
    extend_high_u_I16x8_S                        = 1909, // WebAssemblyInstrFormats.td:61
    extend_high_u_I32x4                          = 1910, // WebAssemblyInstrFormats.td:59
    extend_high_u_I32x4_S                        = 1911, // WebAssemblyInstrFormats.td:61
    extend_high_u_I64x2                          = 1912, // WebAssemblyInstrFormats.td:59
    extend_high_u_I64x2_S                        = 1913, // WebAssemblyInstrFormats.td:61
    extend_low_s_I16x8                           = 1914, // WebAssemblyInstrFormats.td:59
    extend_low_s_I16x8_S                         = 1915, // WebAssemblyInstrFormats.td:61
    extend_low_s_I32x4                           = 1916, // WebAssemblyInstrFormats.td:59
    extend_low_s_I32x4_S                         = 1917, // WebAssemblyInstrFormats.td:61
    extend_low_s_I64x2                           = 1918, // WebAssemblyInstrFormats.td:59
    extend_low_s_I64x2_S                         = 1919, // WebAssemblyInstrFormats.td:61
    extend_low_u_I16x8                           = 1920, // WebAssemblyInstrFormats.td:59
    extend_low_u_I16x8_S                         = 1921, // WebAssemblyInstrFormats.td:61
    extend_low_u_I32x4                           = 1922, // WebAssemblyInstrFormats.td:59
    extend_low_u_I32x4_S                         = 1923, // WebAssemblyInstrFormats.td:61
    extend_low_u_I64x2                           = 1924, // WebAssemblyInstrFormats.td:59
    extend_low_u_I64x2_S                         = 1925, // WebAssemblyInstrFormats.td:61
    fp_to_sint_I16x8                             = 1926, // WebAssemblyInstrFormats.td:59
    fp_to_sint_I16x8_S                           = 1927, // WebAssemblyInstrFormats.td:61
    fp_to_sint_I32x4                             = 1928, // WebAssemblyInstrFormats.td:59
    fp_to_sint_I32x4_S                           = 1929, // WebAssemblyInstrFormats.td:61
    fp_to_uint_I16x8                             = 1930, // WebAssemblyInstrFormats.td:59
    fp_to_uint_I16x8_S                           = 1931, // WebAssemblyInstrFormats.td:61
    fp_to_uint_I32x4                             = 1932, // WebAssemblyInstrFormats.td:59
    fp_to_uint_I32x4_S                           = 1933, // WebAssemblyInstrFormats.td:61
    int_wasm_relaxed_trunc_signed_I32x4          = 1934, // WebAssemblyInstrFormats.td:59
    int_wasm_relaxed_trunc_signed_I32x4_S        = 1935, // WebAssemblyInstrFormats.td:61
    int_wasm_relaxed_trunc_signed_zero_I32x4     = 1936, // WebAssemblyInstrFormats.td:59
    int_wasm_relaxed_trunc_signed_zero_I32x4_S   = 1937, // WebAssemblyInstrFormats.td:61
    int_wasm_relaxed_trunc_unsigned_I32x4        = 1938, // WebAssemblyInstrFormats.td:59
    int_wasm_relaxed_trunc_unsigned_I32x4_S      = 1939, // WebAssemblyInstrFormats.td:61
    int_wasm_relaxed_trunc_unsigned_zero_I32x4   = 1940, // WebAssemblyInstrFormats.td:59
    int_wasm_relaxed_trunc_unsigned_zero_I32x4_S = 1941, // WebAssemblyInstrFormats.td:61
    promote_low_F64x2                            = 1942, // WebAssemblyInstrFormats.td:59
    promote_low_F64x2_S                          = 1943, // WebAssemblyInstrFormats.td:61
    sint_to_fp_F16x8                             = 1944, // WebAssemblyInstrFormats.td:59
    sint_to_fp_F16x8_S                           = 1945, // WebAssemblyInstrFormats.td:61
    sint_to_fp_F32x4                             = 1946, // WebAssemblyInstrFormats.td:59
    sint_to_fp_F32x4_S                           = 1947, // WebAssemblyInstrFormats.td:61
    trunc_sat_zero_s_I32x4                       = 1948, // WebAssemblyInstrFormats.td:59
    trunc_sat_zero_s_I32x4_S                     = 1949, // WebAssemblyInstrFormats.td:61
    trunc_sat_zero_u_I32x4                       = 1950, // WebAssemblyInstrFormats.td:59
    trunc_sat_zero_u_I32x4_S                     = 1951, // WebAssemblyInstrFormats.td:61
    uint_to_fp_F16x8                             = 1952, // WebAssemblyInstrFormats.td:59
    uint_to_fp_F16x8_S                           = 1953, // WebAssemblyInstrFormats.td:61
    uint_to_fp_F32x4                             = 1954, // WebAssemblyInstrFormats.td:59
    uint_to_fp_F32x4_S                           = 1955, // WebAssemblyInstrFormats.td:61
    INSTRUCTION_LIST_END = 1956
  };
  enum RegClassByHwModeUses : uint16_t {
    wasm_ptr_rc,
  };

} // namespace llvm::WebAssembly

#endif // GET_INSTRINFO_ENUM

#ifdef GET_INSTRINFO_SCHED_ENUM
#undef GET_INSTRINFO_SCHED_ENUM

namespace llvm::WebAssembly::Sched {

  enum {
    NoInstrModel	= 0,
    SCHED_LIST_END = 1
  };

} // namespace llvm::WebAssembly::Sched

#endif // GET_INSTRINFO_SCHED_ENUM

#if defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

namespace llvm {

struct WebAssemblyInstrTable {
  MCInstrDesc Insts[1956];
  static_assert(alignof(MCInstrDesc) >= alignof(MCPhysReg), "Unwanted padding between Insts and ImplicitOps");
  MCPhysReg ImplicitOps[10];
  char Padding[sizeof(MCOperandInfo) - sizeof ImplicitOps % sizeof(MCOperandInfo)];
  static_assert(alignof(MCInstrDesc) >= alignof(MCOperandInfo), "Unwanted padding between Insts and OperandInfo");
  MCOperandInfo OperandInfo[829];
};
} // namespace llvm

#endif // defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

#ifdef GET_INSTRINFO_MC_DESC
#undef GET_INSTRINFO_MC_DESC

namespace llvm {

static_assert((sizeof WebAssemblyInstrTable::ImplicitOps + sizeof WebAssemblyInstrTable::Padding) % sizeof(MCOperandInfo) == 0);
static constexpr unsigned WebAssemblyOpInfoBase = (sizeof WebAssemblyInstrTable::ImplicitOps + sizeof WebAssemblyInstrTable::Padding) / sizeof(MCOperandInfo);

extern const WebAssemblyInstrTable WebAssemblyDescs = {
  {
    { 1955,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // uint_to_fp_F32x4_S
    { 1954,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // uint_to_fp_F32x4
    { 1953,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // uint_to_fp_F16x8_S
    { 1952,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // uint_to_fp_F16x8
    { 1951,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // trunc_sat_zero_u_I32x4_S
    { 1950,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // trunc_sat_zero_u_I32x4
    { 1949,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // trunc_sat_zero_s_I32x4_S
    { 1948,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // trunc_sat_zero_s_I32x4
    { 1947,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // sint_to_fp_F32x4_S
    { 1946,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // sint_to_fp_F32x4
    { 1945,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // sint_to_fp_F16x8_S
    { 1944,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // sint_to_fp_F16x8
    { 1943,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // promote_low_F64x2_S
    { 1942,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // promote_low_F64x2
    { 1941,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // int_wasm_relaxed_trunc_unsigned_zero_I32x4_S
    { 1940,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // int_wasm_relaxed_trunc_unsigned_zero_I32x4
    { 1939,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // int_wasm_relaxed_trunc_unsigned_I32x4_S
    { 1938,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // int_wasm_relaxed_trunc_unsigned_I32x4
    { 1937,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // int_wasm_relaxed_trunc_signed_zero_I32x4_S
    { 1936,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // int_wasm_relaxed_trunc_signed_zero_I32x4
    { 1935,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // int_wasm_relaxed_trunc_signed_I32x4_S
    { 1934,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // int_wasm_relaxed_trunc_signed_I32x4
    { 1933,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // fp_to_uint_I32x4_S
    { 1932,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // fp_to_uint_I32x4
    { 1931,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // fp_to_uint_I16x8_S
    { 1930,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // fp_to_uint_I16x8
    { 1929,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // fp_to_sint_I32x4_S
    { 1928,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // fp_to_sint_I32x4
    { 1927,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // fp_to_sint_I16x8_S
    { 1926,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // fp_to_sint_I16x8
    { 1925,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_u_I64x2_S
    { 1924,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_u_I64x2
    { 1923,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_u_I32x4_S
    { 1922,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_u_I32x4
    { 1921,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_u_I16x8_S
    { 1920,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_u_I16x8
    { 1919,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_s_I64x2_S
    { 1918,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_s_I64x2
    { 1917,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_s_I32x4_S
    { 1916,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_s_I32x4
    { 1915,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_s_I16x8_S
    { 1914,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_s_I16x8
    { 1913,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_u_I64x2_S
    { 1912,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_u_I64x2
    { 1911,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_u_I32x4_S
    { 1910,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_u_I32x4
    { 1909,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_u_I16x8_S
    { 1908,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_u_I16x8
    { 1907,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_s_I64x2_S
    { 1906,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_s_I64x2
    { 1905,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_s_I32x4_S
    { 1904,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_s_I32x4
    { 1903,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_s_I16x8_S
    { 1902,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_s_I16x8
    { 1901,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extadd_pairwise_u_I32x4_S
    { 1900,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extadd_pairwise_u_I32x4
    { 1899,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extadd_pairwise_u_I16x8_S
    { 1898,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extadd_pairwise_u_I16x8
    { 1897,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extadd_pairwise_s_I32x4_S
    { 1896,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extadd_pairwise_s_I32x4
    { 1895,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extadd_pairwise_s_I16x8_S
    { 1894,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extadd_pairwise_s_I16x8
    { 1893,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // demote_zero_F32x4_S
    { 1892,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // demote_zero_F32x4
    { 1891,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // convert_low_u_F64x2_S
    { 1890,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // convert_low_u_F64x2
    { 1889,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // convert_low_s_F64x2_S
    { 1888,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // convert_low_s_F64x2
    { 1887,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14628MEMORY_SIZE_A64_S
    { 1886,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 194,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14628MEMORY_SIZE_A64
    { 1885,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14628MEMORY_GROW_A64_S
    { 1884,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 826,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14628MEMORY_GROW_A64
    { 1883,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14627MEMORY_SIZE_A32_S
    { 1882,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 192,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14627MEMORY_SIZE_A32
    { 1881,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14627MEMORY_GROW_A32_S
    { 1880,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 823,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14627MEMORY_GROW_A32
    { 1879,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR_S
    { 1878,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR_I64_S
    { 1877,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 177,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR_I64
    { 1876,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR_I32_S
    { 1875,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR_I32
    { 1874,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR
    { 1873,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Trap)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // UNREACHABLE_S
    { 1872,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Trap)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // UNREACHABLE
    { 1871,	2,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 821,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRY_TABLE_S
    { 1870,	1,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 282,	8,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRY_TABLE
    { 1869,	1,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 282,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRY_S
    { 1868,	1,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 282,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRY
    { 1867,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F64x2_S
    { 1866,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F64x2
    { 1865,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F64_S
    { 1864,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 163,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F64
    { 1863,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F32x4_S
    { 1862,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F32x4
    { 1861,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F32_S
    { 1860,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F32
    { 1859,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F16x8_S
    { 1858,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F16x8
    { 1857,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 290,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // THROW_S
    { 1856,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // THROW_REF_S
    { 1855,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 291,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // THROW_REF
    { 1854,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 290,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // THROW
    { 1853,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_V128_S
    { 1852,	3,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_V128
    { 1851,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_I64_S
    { 1850,	3,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 177,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_I64
    { 1849,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_I32_S
    { 1848,	3,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_I32
    { 1847,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_FUNCREF_S
    { 1846,	3,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 818,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_FUNCREF
    { 1845,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_F64_S
    { 1844,	3,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 171,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_F64
    { 1843,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_F32_S
    { 1842,	3,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 168,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_F32
    { 1841,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_EXTERNREF_S
    { 1840,	3,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 815,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_EXTERNREF
    { 1839,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_EXNREF_S
    { 1838,	3,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 812,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_EXNREF
    { 1837,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 771,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_SIZE_S
    { 1836,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 810,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_SIZE
    { 1835,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 771,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_SET_FUNCREF_S
    { 1834,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 807,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_SET_FUNCREF
    { 1833,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 771,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_SET_EXTERNREF_S
    { 1832,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 804,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_SET_EXTERNREF
    { 1831,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 771,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_SET_EXNREF_S
    { 1830,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 801,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_SET_EXNREF
    { 1829,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 771,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GROW_FUNCREF_S
    { 1828,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 797,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GROW_FUNCREF
    { 1827,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 771,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GROW_EXTERNREF_S
    { 1826,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 793,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GROW_EXTERNREF
    { 1825,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 771,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GROW_EXNREF_S
    { 1824,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 789,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GROW_EXNREF
    { 1823,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 771,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GET_FUNCREF_S
    { 1822,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 786,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GET_FUNCREF
    { 1821,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 771,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GET_EXTERNREF_S
    { 1820,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 783,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GET_EXTERNREF
    { 1819,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 771,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GET_EXNREF_S
    { 1818,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 780,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GET_EXNREF
    { 1817,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 771,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_FILL_FUNCREF_S
    { 1816,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 776,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_FILL_FUNCREF
    { 1815,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 771,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_FILL_EXTERNREF_S
    { 1814,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 772,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_FILL_EXTERNREF
    { 1813,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 771,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_FILL_EXNREF_S
    { 1812,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 767,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_FILL_EXNREF
    { 1811,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 765,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_COPY_S
    { 1810,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 760,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_COPY
    { 1809,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SWIZZLE_S
    { 1808,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SWIZZLE
    { 1807,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_SAT_U_I8x16_S
    { 1806,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_SAT_U_I8x16
    { 1805,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_SAT_U_I16x8_S
    { 1804,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_SAT_U_I16x8
    { 1803,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_SAT_S_I8x16_S
    { 1802,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_SAT_S_I8x16
    { 1801,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_SAT_S_I16x8_S
    { 1800,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_SAT_S_I16x8
    { 1799,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I8x16_S
    { 1798,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I8x16
    { 1797,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I64x2_S
    { 1796,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I64x2
    { 1795,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I64_S
    { 1794,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 177,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I64
    { 1793,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I32x4_S
    { 1792,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I32x4
    { 1791,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I32_S
    { 1790,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I32
    { 1789,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I16x8_S
    { 1788,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I16x8
    { 1787,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F64x2_S
    { 1786,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F64x2
    { 1785,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F64_S
    { 1784,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 171,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F64
    { 1783,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F32x4_S
    { 1782,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F32x4
    { 1781,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F32_S
    { 1780,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 168,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F32
    { 1779,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F16x8_S
    { 1778,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F16x8
    { 1777,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_V128_A64_S
    { 1776,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 756,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_V128_A64
    { 1775,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_V128_A32_S
    { 1774,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 752,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_V128_A32
    { 1773,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 527,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I8x16_A64_S
    { 1772,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 747,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I8x16_A64
    { 1771,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 518,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I8x16_A32_S
    { 1770,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 742,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I8x16_A32
    { 1769,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 527,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I64x2_A64_S
    { 1768,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 747,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I64x2_A64
    { 1767,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 518,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I64x2_A32_S
    { 1766,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 742,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I64x2_A32
    { 1765,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 527,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I32x4_A64_S
    { 1764,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 747,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I32x4_A64
    { 1763,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 518,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I32x4_A32_S
    { 1762,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 742,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I32x4_A32
    { 1761,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 527,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I16x8_A64_S
    { 1760,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 747,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I16x8_A64
    { 1759,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 518,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I16x8_A32_S
    { 1758,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 742,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I16x8_A32
    { 1757,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_I64_A64_S
    { 1756,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 274,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_I64_A64
    { 1755,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_I64_A32_S
    { 1754,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 270,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_I64_A32
    { 1753,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_I32_A64_S
    { 1752,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 266,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_I32_A64
    { 1751,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_I32_A32_S
    { 1750,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 262,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_I32_A32
    { 1749,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F64_A64_S
    { 1748,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 738,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F64_A64
    { 1747,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F64_A32_S
    { 1746,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 734,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F64_A32
    { 1745,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F32_A64_S
    { 1744,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 730,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F32_A64
    { 1743,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F32_A32_S
    { 1742,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 726,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F32_A32
    { 1741,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F16_F32_A64_S
    { 1740,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 730,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F16_F32_A64
    { 1739,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F16_F32_A32_S
    { 1738,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 726,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F16_F32_A32
    { 1737,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE8_I64_A64_S
    { 1736,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 274,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE8_I64_A64
    { 1735,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE8_I64_A32_S
    { 1734,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 270,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE8_I64_A32
    { 1733,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE8_I32_A64_S
    { 1732,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 266,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE8_I32_A64
    { 1731,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE8_I32_A32_S
    { 1730,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 262,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE8_I32_A32
    { 1729,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE32_I64_A64_S
    { 1728,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 274,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE32_I64_A64
    { 1727,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE32_I64_A32_S
    { 1726,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 270,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE32_I64_A32
    { 1725,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE16_I64_A64_S
    { 1724,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 274,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE16_I64_A64
    { 1723,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE16_I64_A32_S
    { 1722,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 270,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE16_I64_A32
    { 1721,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE16_I32_A64_S
    { 1720,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 266,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE16_I32_A64
    { 1719,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE16_I32_A32_S
    { 1718,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 262,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE16_I32_A32
    { 1717,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F64x2_S
    { 1716,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F64x2
    { 1715,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F64_S
    { 1714,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 163,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F64
    { 1713,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F32x4_S
    { 1712,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F32x4
    { 1711,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F32_S
    { 1710,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F32
    { 1709,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F16x8_S
    { 1708,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F16x8
    { 1707,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_I8x16_S
    { 1706,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 722,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_I8x16
    { 1705,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_I64x2_S
    { 1704,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 724,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_I64x2
    { 1703,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_I32x4_S
    { 1702,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 722,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_I32x4
    { 1701,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_I16x8_S
    { 1700,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 722,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_I16x8
    { 1699,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_F64x2_S
    { 1698,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 720,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_F64x2
    { 1697,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_F32x4_S
    { 1696,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 718,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_F32x4
    { 1695,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_F16x8_S
    { 1694,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 718,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_F16x8
    { 1693,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SIMD_RELAXED_FMIN_F64x2_S
    { 1692,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SIMD_RELAXED_FMIN_F64x2
    { 1691,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SIMD_RELAXED_FMIN_F32x4_S
    { 1690,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SIMD_RELAXED_FMIN_F32x4
    { 1689,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SIMD_RELAXED_FMAX_F64x2_S
    { 1688,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SIMD_RELAXED_FMAX_F64x2
    { 1687,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SIMD_RELAXED_FMAX_F32x4_S
    { 1686,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SIMD_RELAXED_FMAX_F32x4
    { 1685,	16,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 370,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHUFFLE_S
    { 1684,	19,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 699,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHUFFLE
    { 1683,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I8x16_S
    { 1682,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 696,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I8x16
    { 1681,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I64x2_S
    { 1680,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 696,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I64x2
    { 1679,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I64_S
    { 1678,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 177,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I64
    { 1677,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I32x4_S
    { 1676,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 696,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I32x4
    { 1675,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I32_S
    { 1674,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I32
    { 1673,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I16x8_S
    { 1672,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 696,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I16x8
    { 1671,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I8x16_S
    { 1670,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 696,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I8x16
    { 1669,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I64x2_S
    { 1668,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 696,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I64x2
    { 1667,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I64_S
    { 1666,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 177,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I64
    { 1665,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I32x4_S
    { 1664,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 696,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I32x4
    { 1663,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I32_S
    { 1662,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I32
    { 1661,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I16x8_S
    { 1660,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 696,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I16x8
    { 1659,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I8x16_S
    { 1658,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 696,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I8x16
    { 1657,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I64x2_S
    { 1656,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 696,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I64x2
    { 1655,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I64_S
    { 1654,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 177,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I64
    { 1653,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I32x4_S
    { 1652,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 696,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I32x4
    { 1651,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I32_S
    { 1650,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I32
    { 1649,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I16x8_S
    { 1648,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 696,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I16x8
    { 1647,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_V128_S
    { 1646,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 692,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_V128
    { 1645,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_I64_S
    { 1644,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 688,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_I64
    { 1643,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_I32_S
    { 1642,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 684,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_I32
    { 1641,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_FUNCREF_S
    { 1640,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 680,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_FUNCREF
    { 1639,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_F64_S
    { 1638,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 676,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_F64
    { 1637,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_F32_S
    { 1636,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 672,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_F32
    { 1635,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_EXTERNREF_S
    { 1634,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 668,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_EXTERNREF
    { 1633,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_EXNREF_S
    { 1632,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 664,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_EXNREF
    { 1631,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ROTR_I64_S
    { 1630,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 177,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ROTR_I64
    { 1629,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ROTR_I32_S
    { 1628,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ROTR_I32
    { 1627,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ROTL_I64_S
    { 1626,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 177,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ROTL_I64
    { 1625,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ROTL_I32_S
    { 1624,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ROTL_I32
    { 1623,	1,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 155,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RET_CALL_S
    { 1622,	2,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 288,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RET_CALL_INDIRECT_S
    { 1621,	2,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 288,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RET_CALL_INDIRECT
    { 1620,	1,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 155,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RET_CALL
    { 1619,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RETURN_S
    { 1618,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RETURN
    { 1617,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 158,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RETHROW_S
    { 1616,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 158,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RETHROW
    { 1615,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_I8x16_S
    { 1614,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 656,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_I8x16
    { 1613,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_I64x2_S
    { 1612,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 660,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_I64x2
    { 1611,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_I32x4_S
    { 1610,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 656,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_I32x4
    { 1609,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_I16x8_S
    { 1608,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 656,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_I16x8
    { 1607,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_F64x2_S
    { 1606,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 652,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_F64x2
    { 1605,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_F32x4_S
    { 1604,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 648,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_F32x4
    { 1603,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_F16x8_S
    { 1602,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 648,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_F16x8
    { 1601,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REM_U_I64_S
    { 1600,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 177,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REM_U_I64
    { 1599,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REM_U_I32_S
    { 1598,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REM_U_I32
    { 1597,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REM_S_I64_S
    { 1596,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 177,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REM_S_I64
    { 1595,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REM_S_I32_S
    { 1594,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REM_S_I32
    { 1593,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_SWIZZLE_S
    { 1592,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_SWIZZLE
    { 1591,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_Q15MULR_S_I16x8_S
    { 1590,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_Q15MULR_S_I16x8
    { 1589,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_DOT_S
    { 1588,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_DOT_BFLOAT_S
    { 1587,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 278,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_DOT_BFLOAT
    { 1586,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_DOT_ADD_S
    { 1585,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 278,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_DOT_ADD
    { 1584,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_DOT
    { 1583,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 647,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_TEST_FUNCREF_S
    { 1582,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 644,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_TEST_FUNCREF
    { 1581,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_NULL_FUNCREF_S
    { 1580,	1,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 395,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_NULL_FUNCREF
    { 1579,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_NULL_EXTERNREF_S
    { 1578,	1,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 392,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_NULL_EXTERNREF
    { 1577,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_NULL_EXNREF_S
    { 1576,	1,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 291,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_NULL_EXNREF
    { 1575,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_IS_NULL_FUNCREF_S
    { 1574,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 642,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_IS_NULL_FUNCREF
    { 1573,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_IS_NULL_EXTERNREF_S
    { 1572,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 640,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_IS_NULL_EXTERNREF
    { 1571,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_IS_NULL_EXNREF_S
    { 1570,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 638,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_IS_NULL_EXNREF
    { 1569,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_FUNC_S
    { 1568,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 636,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_FUNC
    { 1567,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Q15MULR_SAT_S_I16x8_S
    { 1566,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Q15MULR_SAT_S_I16x8
    { 1565,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // POPCNT_I8x16_S
    { 1564,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // POPCNT_I8x16
    { 1563,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // POPCNT_I64_S
    { 1562,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 294,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // POPCNT_I64
    { 1561,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // POPCNT_I32_S
    { 1560,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 292,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // POPCNT_I32
    { 1559,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMIN_F64x2_S
    { 1558,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMIN_F64x2
    { 1557,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMIN_F32x4_S
    { 1556,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMIN_F32x4
    { 1555,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMIN_F16x8_S
    { 1554,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMIN_F16x8
    { 1553,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMAX_F64x2_S
    { 1552,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMAX_F64x2
    { 1551,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMAX_F32x4_S
    { 1550,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMAX_F32x4
    { 1549,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMAX_F16x8_S
    { 1548,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMAX_F16x8
    { 1547,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR_S
    { 1546,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR_I64_S
    { 1545,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 177,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR_I64
    { 1544,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR_I32_S
    { 1543,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR_I32
    { 1542,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR
    { 1541,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NOT_S
    { 1540,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NOT
    { 1539,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NOP_S
    { 1538,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NOP
    { 1537,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NMADD_F64x2_S
    { 1536,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 278,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NMADD_F64x2
    { 1535,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NMADD_F32x4_S
    { 1534,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 278,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NMADD_F32x4
    { 1533,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NMADD_F16x8_S
    { 1532,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 278,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NMADD_F16x8
    { 1531,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I8x16_S
    { 1530,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I8x16
    { 1529,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I64x2_S
    { 1528,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I64x2
    { 1527,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I64_S
    { 1526,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 405,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I64
    { 1525,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I32x4_S
    { 1524,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I32x4
    { 1523,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I32_S
    { 1522,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I32
    { 1521,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I16x8_S
    { 1520,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I16x8
    { 1519,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F64x2_S
    { 1518,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F64x2
    { 1517,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F64_S
    { 1516,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 402,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F64
    { 1515,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F32x4_S
    { 1514,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F32x4
    { 1513,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F32_S
    { 1512,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 399,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F32
    { 1511,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F16x8_S
    { 1510,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F16x8
    { 1509,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_I8x16_S
    { 1508,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_I8x16
    { 1507,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_I64x2_S
    { 1506,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_I64x2
    { 1505,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_I32x4_S
    { 1504,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_I32x4
    { 1503,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_I16x8_S
    { 1502,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_I16x8
    { 1501,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F64x2_S
    { 1500,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F64x2
    { 1499,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F64_S
    { 1498,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 163,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F64
    { 1497,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F32x4_S
    { 1496,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F32x4
    { 1495,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F32_S
    { 1494,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F32
    { 1493,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F16x8_S
    { 1492,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F16x8
    { 1491,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F64x2_S
    { 1490,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F64x2
    { 1489,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F64_S
    { 1488,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 163,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F64
    { 1487,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F32x4_S
    { 1486,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F32x4
    { 1485,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F32_S
    { 1484,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F32
    { 1483,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F16x8_S
    { 1482,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F16x8
    { 1481,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NARROW_U_I8x16_S
    { 1480,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NARROW_U_I8x16
    { 1479,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NARROW_U_I16x8_S
    { 1478,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NARROW_U_I16x8
    { 1477,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NARROW_S_I8x16_S
    { 1476,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NARROW_S_I8x16
    { 1475,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NARROW_S_I16x8_S
    { 1474,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NARROW_S_I16x8
    { 1473,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I64x2_S
    { 1472,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I64x2
    { 1471,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I64_S
    { 1470,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 177,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I64
    { 1469,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I32x4_S
    { 1468,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I32x4
    { 1467,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I32_S
    { 1466,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I32
    { 1465,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I16x8_S
    { 1464,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I16x8
    { 1463,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F64x2_S
    { 1462,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F64x2
    { 1461,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F64_S
    { 1460,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 171,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F64
    { 1459,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F32x4_S
    { 1458,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F32x4
    { 1457,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F32_S
    { 1456,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 168,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F32
    { 1455,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F16x8_S
    { 1454,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F16x8
    { 1453,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_U_I8x16_S
    { 1452,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_U_I8x16
    { 1451,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_U_I32x4_S
    { 1450,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_U_I32x4
    { 1449,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_U_I16x8_S
    { 1448,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_U_I16x8
    { 1447,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_S_I8x16_S
    { 1446,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_S_I8x16
    { 1445,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_S_I32x4_S
    { 1444,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_S_I32x4
    { 1443,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_S_I16x8_S
    { 1442,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_S_I16x8
    { 1441,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F64x2_S
    { 1440,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F64x2
    { 1439,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F64_S
    { 1438,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 171,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F64
    { 1437,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F32x4_S
    { 1436,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F32x4
    { 1435,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F32_S
    { 1434,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 168,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F32
    { 1433,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F16x8_S
    { 1432,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F16x8
    { 1431,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 304,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMSET_A64_S
    { 1430,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 627,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMSET_A64
    { 1429,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 304,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMSET_A32_S
    { 1428,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 623,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMSET_A32
    { 1427,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 592,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_INIT_A64_S
    { 1426,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 631,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_INIT_A64
    { 1425,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 592,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_INIT_A32_S
    { 1424,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 587,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_INIT_A32
    { 1423,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 304,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_FILL_A64_S
    { 1422,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 627,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_FILL_A64
    { 1421,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 304,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_FILL_A32_S
    { 1420,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 623,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_FILL_A32
    { 1419,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 592,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_COPY_A64_S
    { 1418,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 594,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_COPY_A64
    { 1417,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 592,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_COPY_A32_S
    { 1416,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 587,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_COPY_A32
    { 1415,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_WAIT64_A64_S
    { 1414,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 617,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_WAIT64_A64
    { 1413,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_WAIT64_A32_S
    { 1412,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 611,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_WAIT64_A32
    { 1411,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_WAIT32_A64_S
    { 1410,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 605,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_WAIT32_A64
    { 1409,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_WAIT32_A32_S
    { 1408,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 599,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_WAIT32_A32
    { 1407,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_NOTIFY_A64_S
    { 1406,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_NOTIFY_A64
    { 1405,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_NOTIFY_A32_S
    { 1404,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_NOTIFY_A32
    { 1403,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 592,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMCPY_A64_S
    { 1402,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 594,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMCPY_A64
    { 1401,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 592,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMCPY_A32_S
    { 1400,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 587,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMCPY_A32
    { 1399,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_U_I8x16_S
    { 1398,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_U_I8x16
    { 1397,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_U_I32x4_S
    { 1396,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_U_I32x4
    { 1395,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_U_I16x8_S
    { 1394,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_U_I16x8
    { 1393,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_S_I8x16_S
    { 1392,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_S_I8x16
    { 1391,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_S_I32x4_S
    { 1390,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_S_I32x4
    { 1389,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_S_I16x8_S
    { 1388,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_S_I16x8
    { 1387,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F64x2_S
    { 1386,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F64x2
    { 1385,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F64_S
    { 1384,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 171,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F64
    { 1383,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F32x4_S
    { 1382,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F32x4
    { 1381,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F32_S
    { 1380,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 168,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F32
    { 1379,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F16x8_S
    { 1378,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F16x8
    { 1377,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MADD_F64x2_S
    { 1376,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 278,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MADD_F64x2
    { 1375,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MADD_F32x4_S
    { 1374,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 278,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MADD_F32x4
    { 1373,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MADD_F16x8_S
    { 1372,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 278,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MADD_F16x8
    { 1371,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I8x16_S
    { 1370,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I8x16
    { 1369,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I64_S
    { 1368,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 405,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I64
    { 1367,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I32x4_S
    { 1366,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I32x4
    { 1365,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I32_S
    { 1364,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I32
    { 1363,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I16x8_S
    { 1362,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I16x8
    { 1361,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I8x16_S
    { 1360,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I8x16
    { 1359,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I64x2_S
    { 1358,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I64x2
    { 1357,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I64_S
    { 1356,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 405,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I64
    { 1355,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I32x4_S
    { 1354,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I32x4
    { 1353,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I32_S
    { 1352,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I32
    { 1351,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I16x8_S
    { 1350,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I16x8
    { 1349,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F64x2_S
    { 1348,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F64x2
    { 1347,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F64_S
    { 1346,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 402,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F64
    { 1345,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F32x4_S
    { 1344,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F32x4
    { 1343,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F32_S
    { 1342,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 399,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F32
    { 1341,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F16x8_S
    { 1340,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F16x8
    { 1339,	1,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 282,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOOP_S
    { 1338,	1,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 282,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOOP
    { 1337,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_V128_S
    { 1336,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 584,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_V128
    { 1335,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_I64_S
    { 1334,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 581,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_I64
    { 1333,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_I32_S
    { 1332,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 578,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_I32
    { 1331,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_FUNCREF_S
    { 1330,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 575,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_FUNCREF
    { 1329,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_F64_S
    { 1328,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 572,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_F64
    { 1327,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_F32_S
    { 1326,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 569,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_F32
    { 1325,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_EXTERNREF_S
    { 1324,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 566,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_EXTERNREF
    { 1323,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_EXNREF_S
    { 1322,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 563,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_EXNREF
    { 1321,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_V128_S
    { 1320,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 561,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_V128
    { 1319,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_I64_S
    { 1318,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 559,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_I64
    { 1317,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_I32_S
    { 1316,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 557,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_I32
    { 1315,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_FUNCREF_S
    { 1314,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 555,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_FUNCREF
    { 1313,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_F64_S
    { 1312,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 553,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_F64
    { 1311,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_F32_S
    { 1310,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 551,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_F32
    { 1309,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_EXTERNREF_S
    { 1308,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 549,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_EXTERNREF
    { 1307,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_EXNREF_S
    { 1306,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 547,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_EXNREF
    { 1305,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_V128_S
    { 1304,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 545,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_V128
    { 1303,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_I64_S
    { 1302,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 543,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_I64
    { 1301,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_I32_S
    { 1300,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 541,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_I32
    { 1299,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_FUNCREF_S
    { 1298,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 539,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_FUNCREF
    { 1297,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_F64_S
    { 1296,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 537,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_F64
    { 1295,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_F32_S
    { 1294,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 535,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_F32
    { 1293,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_EXTERNREF_S
    { 1292,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 533,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_EXTERNREF
    { 1291,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 532,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_EXNREF_S
    { 1290,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 530,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_EXNREF
    { 1289,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_ZERO_64_A64_S
    { 1288,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 492,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_ZERO_64_A64
    { 1287,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_ZERO_64_A32_S
    { 1286,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 488,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_ZERO_64_A32
    { 1285,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_ZERO_32_A64_S
    { 1284,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 492,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_ZERO_32_A64
    { 1283,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_ZERO_32_A32_S
    { 1282,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 488,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_ZERO_32_A32
    { 1281,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_V128_A64_S
    { 1280,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 492,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_V128_A64
    { 1279,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_V128_A32_S
    { 1278,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 488,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_V128_A32
    { 1277,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 527,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_8_A64_S
    { 1276,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 521,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_8_A64
    { 1275,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 518,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_8_A32_S
    { 1274,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 512,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_8_A32
    { 1273,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 527,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_64_A64_S
    { 1272,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 521,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_64_A64
    { 1271,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 518,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_64_A32_S
    { 1270,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 512,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_64_A32
    { 1269,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 527,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_32_A64_S
    { 1268,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 521,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_32_A64
    { 1267,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 518,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_32_A32_S
    { 1266,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 512,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_32_A32
    { 1265,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 527,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_16_A64_S
    { 1264,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 521,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_16_A64
    { 1263,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 518,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_16_A32_S
    { 1262,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 512,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_16_A32
    { 1261,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_I64_A64_S
    { 1260,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 214,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_I64_A64
    { 1259,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_I64_A32_S
    { 1258,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 210,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_I64_A32
    { 1257,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_I32_A64_S
    { 1256,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 204,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_I32_A64
    { 1255,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_I32_A32_S
    { 1254,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 198,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_I32_A32
    { 1253,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F64_A64_S
    { 1252,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 508,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F64_A64
    { 1251,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F64_A32_S
    { 1250,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 504,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F64_A32
    { 1249,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F32_A64_S
    { 1248,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 500,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F32_A64
    { 1247,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F32_A32_S
    { 1246,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 496,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F32_A32
    { 1245,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F16_F32_A64_S
    { 1244,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 500,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F16_F32_A64
    { 1243,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F16_F32_A32_S
    { 1242,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 496,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F16_F32_A32
    { 1241,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I64x2_A64_S
    { 1240,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 492,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I64x2_A64
    { 1239,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I64x2_A32_S
    { 1238,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 488,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I64x2_A32
    { 1237,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I32x4_A64_S
    { 1236,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 492,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I32x4_A64
    { 1235,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I32x4_A32_S
    { 1234,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 488,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I32x4_A32
    { 1233,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I16x8_A64_S
    { 1232,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 492,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I16x8_A64
    { 1231,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I16x8_A32_S
    { 1230,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 488,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I16x8_A32
    { 1229,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I64x2_A64_S
    { 1228,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 492,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I64x2_A64
    { 1227,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I64x2_A32_S
    { 1226,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 488,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I64x2_A32
    { 1225,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I32x4_A64_S
    { 1224,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 492,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I32x4_A64
    { 1223,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I32x4_A32_S
    { 1222,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 488,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I32x4_A32
    { 1221,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I16x8_A64_S
    { 1220,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 492,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I16x8_A64
    { 1219,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I16x8_A32_S
    { 1218,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 488,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I16x8_A32
    { 1217,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_U_I64_A64_S
    { 1216,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 214,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_U_I64_A64
    { 1215,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_U_I64_A32_S
    { 1214,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 210,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_U_I64_A32
    { 1213,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_U_I32_A64_S
    { 1212,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 204,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_U_I32_A64
    { 1211,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_U_I32_A32_S
    { 1210,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 198,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_U_I32_A32
    { 1209,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_S_I64_A64_S
    { 1208,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 214,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_S_I64_A64
    { 1207,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_S_I64_A32_S
    { 1206,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 210,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_S_I64_A32
    { 1205,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_S_I32_A64_S
    { 1204,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 204,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_S_I32_A64
    { 1203,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_S_I32_A32_S
    { 1202,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 198,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_S_I32_A32
    { 1201,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_SPLAT_A64_S
    { 1200,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 492,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_SPLAT_A64
    { 1199,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_SPLAT_A32_S
    { 1198,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 488,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_SPLAT_A32
    { 1197,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD64_SPLAT_A64_S
    { 1196,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 492,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD64_SPLAT_A64
    { 1195,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD64_SPLAT_A32_S
    { 1194,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 488,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD64_SPLAT_A32
    { 1193,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_U_I64_A64_S
    { 1192,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 214,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_U_I64_A64
    { 1191,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_U_I64_A32_S
    { 1190,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 210,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_U_I64_A32
    { 1189,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_S_I64_A64_S
    { 1188,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 214,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_S_I64_A64
    { 1187,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_S_I64_A32_S
    { 1186,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 210,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_S_I64_A32
    { 1185,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_SPLAT_A64_S
    { 1184,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 492,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_SPLAT_A64
    { 1183,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_SPLAT_A32_S
    { 1182,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 488,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_SPLAT_A32
    { 1181,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_U_I64_A64_S
    { 1180,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 214,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_U_I64_A64
    { 1179,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_U_I64_A32_S
    { 1178,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 210,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_U_I64_A32
    { 1177,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_U_I32_A64_S
    { 1176,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 204,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_U_I32_A64
    { 1175,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_U_I32_A32_S
    { 1174,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 198,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_U_I32_A32
    { 1173,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_S_I64_A64_S
    { 1172,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 214,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_S_I64_A64
    { 1171,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_S_I64_A32_S
    { 1170,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 210,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_S_I64_A32
    { 1169,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_S_I32_A64_S
    { 1168,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 204,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_S_I32_A64
    { 1167,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_S_I32_A32_S
    { 1166,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 198,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_S_I32_A32
    { 1165,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_SPLAT_A64_S
    { 1164,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 492,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_SPLAT_A64
    { 1163,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_SPLAT_A32_S
    { 1162,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 488,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_SPLAT_A32
    { 1161,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I8x16_S
    { 1160,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I8x16
    { 1159,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I64_S
    { 1158,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 405,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I64
    { 1157,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I32x4_S
    { 1156,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I32x4
    { 1155,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I32_S
    { 1154,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I32
    { 1153,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I16x8_S
    { 1152,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I16x8
    { 1151,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I8x16_S
    { 1150,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I8x16
    { 1149,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I64x2_S
    { 1148,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I64x2
    { 1147,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I64_S
    { 1146,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 405,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I64
    { 1145,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I32x4_S
    { 1144,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I32x4
    { 1143,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I32_S
    { 1142,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I32
    { 1141,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I16x8_S
    { 1140,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I16x8
    { 1139,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F64x2_S
    { 1138,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F64x2
    { 1137,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F64_S
    { 1136,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 402,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F64
    { 1135,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F32x4_S
    { 1134,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F32x4
    { 1133,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F32_S
    { 1132,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 399,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F32
    { 1131,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F16x8_S
    { 1130,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F16x8
    { 1129,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LANESELECT_I8x16_S
    { 1128,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 278,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LANESELECT_I8x16
    { 1127,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LANESELECT_I64x2_S
    { 1126,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 278,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LANESELECT_I64x2
    { 1125,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LANESELECT_I32x4_S
    { 1124,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 278,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LANESELECT_I32x4
    { 1123,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LANESELECT_I16x8_S
    { 1122,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 278,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LANESELECT_I16x8
    { 1121,	1,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 282,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // IF_S
    { 1120,	2,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 486,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // IF
    { 1119,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_U_SAT_F64_S
    { 1118,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 439,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_U_SAT_F64
    { 1117,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_U_SAT_F32_S
    { 1116,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 437,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_U_SAT_F32
    { 1115,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_U_F64_S
    { 1114,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 439,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_U_F64
    { 1113,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_U_F32_S
    { 1112,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 437,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_U_F32
    { 1111,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_S_SAT_F64_S
    { 1110,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 439,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_S_SAT_F64
    { 1109,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_S_SAT_F32_S
    { 1108,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 437,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_S_SAT_F32
    { 1107,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_S_F64_S
    { 1106,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 439,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_S_F64
    { 1105,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_S_F32_S
    { 1104,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 437,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_S_F32
    { 1103,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_SUB128_S
    { 1102,	6,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 474,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_SUB128
    { 1101,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_REINTERPRET_F64_S
    { 1100,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 439,	3,	0|(1ULL<<MCID::Bitcast)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_REINTERPRET_F64
    { 1099,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_MUL_WIDE_U_S
    { 1098,	4,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 482,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_MUL_WIDE_U
    { 1097,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_MUL_WIDE_S_S
    { 1096,	4,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 482,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_MUL_WIDE_S
    { 1095,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND_U_I32_S
    { 1094,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 480,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND_U_I32
    { 1093,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND_S_I32_S
    { 1092,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 480,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND_S_I32
    { 1091,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND8_S_I64_S
    { 1090,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 294,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND8_S_I64
    { 1089,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND32_S_I64_S
    { 1088,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 294,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND32_S_I64
    { 1087,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND16_S_I64_S
    { 1086,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 294,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND16_S_I64
    { 1085,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_ADD128_S
    { 1084,	6,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 474,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_ADD128
    { 1083,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_WRAP_I64_S
    { 1082,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 397,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_WRAP_I64
    { 1081,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_U_SAT_F64_S
    { 1080,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 435,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_U_SAT_F64
    { 1079,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_U_SAT_F32_S
    { 1078,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 433,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_U_SAT_F32
    { 1077,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_U_F64_S
    { 1076,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 435,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_U_F64
    { 1075,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_U_F32_S
    { 1074,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 433,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_U_F32
    { 1073,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_S_SAT_F64_S
    { 1072,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 435,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_S_SAT_F64
    { 1071,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_S_SAT_F32_S
    { 1070,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 433,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_S_SAT_F32
    { 1069,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_S_F64_S
    { 1068,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 435,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_S_F64
    { 1067,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_S_F32_S
    { 1066,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 433,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_S_F32
    { 1065,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_REINTERPRET_F32_S
    { 1064,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 433,	3,	0|(1ULL<<MCID::Bitcast)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_REINTERPRET_F32
    { 1063,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_EXTEND8_S_I32_S
    { 1062,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 292,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_EXTEND8_S_I32
    { 1061,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_EXTEND16_S_I32_S
    { 1060,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 292,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_EXTEND16_S_I32
    { 1059,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I8x16_S
    { 1058,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I8x16
    { 1057,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I64_S
    { 1056,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 405,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I64
    { 1055,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I32x4_S
    { 1054,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I32x4
    { 1053,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I32_S
    { 1052,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I32
    { 1051,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I16x8_S
    { 1050,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I16x8
    { 1049,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I8x16_S
    { 1048,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I8x16
    { 1047,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I64x2_S
    { 1046,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I64x2
    { 1045,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I64_S
    { 1044,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 405,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I64
    { 1043,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I32x4_S
    { 1042,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I32x4
    { 1041,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I32_S
    { 1040,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I32
    { 1039,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I16x8_S
    { 1038,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I16x8
    { 1037,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F64x2_S
    { 1036,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F64x2
    { 1035,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F64_S
    { 1034,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 402,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F64
    { 1033,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F32x4_S
    { 1032,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F32x4
    { 1031,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F32_S
    { 1030,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 399,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F32
    { 1029,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F16x8_S
    { 1028,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F16x8
    { 1027,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 443,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_V128_S
    { 1026,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 472,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_V128
    { 1025,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 443,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_I64_S
    { 1024,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 470,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_I64
    { 1023,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 443,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_I32_S
    { 1022,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 468,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_I32
    { 1021,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 443,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_FUNCREF_S
    { 1020,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 466,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_FUNCREF
    { 1019,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 443,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_F64_S
    { 1018,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 464,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_F64
    { 1017,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 443,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_F32_S
    { 1016,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 462,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_F32
    { 1015,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 443,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_EXTERNREF_S
    { 1014,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 460,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_EXTERNREF
    { 1013,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 443,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_EXNREF_S
    { 1012,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_EXNREF
    { 1011,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 443,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_V128_S
    { 1010,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 456,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_V128
    { 1009,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 443,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_I64_S
    { 1008,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 454,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_I64
    { 1007,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 443,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_I32_S
    { 1006,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 452,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_I32
    { 1005,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 443,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_FUNCREF_S
    { 1004,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 450,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_FUNCREF
    { 1003,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 443,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_F64_S
    { 1002,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 448,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_F64
    { 1001,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 443,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_F32_S
    { 1000,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 446,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_F32
    { 999,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 443,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_EXTERNREF_S
    { 998,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 444,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_EXTERNREF
    { 997,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 443,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_EXNREF_S
    { 996,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 441,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_EXNREF
    { 995,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I8x16_S
    { 994,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I8x16
    { 993,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I64_S
    { 992,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 405,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I64
    { 991,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I32x4_S
    { 990,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I32x4
    { 989,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I32_S
    { 988,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I32
    { 987,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I16x8_S
    { 986,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I16x8
    { 985,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I8x16_S
    { 984,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I8x16
    { 983,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I64x2_S
    { 982,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I64x2
    { 981,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I64_S
    { 980,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 405,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I64
    { 979,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I32x4_S
    { 978,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I32x4
    { 977,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I32_S
    { 976,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I32
    { 975,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I16x8_S
    { 974,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I16x8
    { 973,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F64x2_S
    { 972,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F64x2
    { 971,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F64_S
    { 970,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 402,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F64
    { 969,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F32x4_S
    { 968,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F32x4
    { 967,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F32_S
    { 966,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 399,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F32
    { 965,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F16x8_S
    { 964,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F16x8
    { 963,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_UINT_I64_F64_S
    { 962,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 439,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_UINT_I64_F64
    { 961,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_UINT_I64_F32_S
    { 960,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 437,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_UINT_I64_F32
    { 959,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_UINT_I32_F64_S
    { 958,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 435,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_UINT_I32_F64
    { 957,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_UINT_I32_F32_S
    { 956,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 433,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_UINT_I32_F32
    { 955,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_SINT_I64_F64_S
    { 954,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 439,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_SINT_I64_F64
    { 953,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_SINT_I64_F32_S
    { 952,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 437,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_SINT_I64_F32
    { 951,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_SINT_I32_F64_S
    { 950,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 435,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_SINT_I32_F64
    { 949,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_SINT_I32_F32_S
    { 948,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 433,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_SINT_I32_F32
    { 947,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F64x2_S
    { 946,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F64x2
    { 945,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F64_S
    { 944,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 163,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F64
    { 943,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F32x4_S
    { 942,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F32x4
    { 941,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F32_S
    { 940,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F32
    { 939,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F16x8_S
    { 938,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F16x8
    { 937,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FALLTHROUGH_RETURN_S
    { 936,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FALLTHROUGH_RETURN
    { 935,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_REINTERPRET_I64_S
    { 934,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 429,	3,	0|(1ULL<<MCID::Bitcast)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_REINTERPRET_I64
    { 933,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_PROMOTE_F32_S
    { 932,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 431,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_PROMOTE_F32
    { 931,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_CONVERT_U_I64_S
    { 930,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 429,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_CONVERT_U_I64
    { 929,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_CONVERT_U_I32_S
    { 928,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 427,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_CONVERT_U_I32
    { 927,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_CONVERT_S_I64_S
    { 926,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 429,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_CONVERT_S_I64
    { 925,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_CONVERT_S_I32_S
    { 924,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 427,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_CONVERT_S_I32
    { 923,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_REINTERPRET_I32_S
    { 922,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 421,	3,	0|(1ULL<<MCID::Bitcast)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_REINTERPRET_I32
    { 921,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_DEMOTE_F64_S
    { 920,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 425,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_DEMOTE_F64
    { 919,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_CONVERT_U_I64_S
    { 918,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 423,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_CONVERT_U_I64
    { 917,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_CONVERT_U_I32_S
    { 916,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 421,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_CONVERT_U_I32
    { 915,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_CONVERT_S_I64_S
    { 914,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 423,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_CONVERT_S_I64
    { 913,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_CONVERT_S_I32_S
    { 912,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 421,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_CONVERT_S_I32
    { 911,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I8x16_u_S
    { 910,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 415,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I8x16_u
    { 909,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I8x16_s_S
    { 908,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 415,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I8x16_s
    { 907,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I64x2_S
    { 906,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 418,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I64x2
    { 905,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I32x4_S
    { 904,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 415,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I32x4
    { 903,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I16x8_u_S
    { 902,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 415,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I16x8_u
    { 901,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I16x8_s_S
    { 900,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 415,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I16x8_s
    { 899,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_F64x2_S
    { 898,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 412,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_F64x2
    { 897,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_F32x4_S
    { 896,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 408,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_F32x4
    { 895,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_F16x8_S
    { 894,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 408,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_F16x8
    { 893,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_U_I64x2_S
    { 892,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_U_I64x2
    { 891,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_U_I32x4_S
    { 890,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_U_I32x4
    { 889,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_U_I16x8_S
    { 888,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_U_I16x8
    { 887,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_S_I64x2_S
    { 886,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_S_I64x2
    { 885,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_S_I32x4_S
    { 884,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_S_I32x4
    { 883,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_S_I16x8_S
    { 882,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_S_I16x8
    { 881,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_U_I64x2_S
    { 880,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_U_I64x2
    { 879,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_U_I32x4_S
    { 878,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_U_I32x4
    { 877,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_U_I16x8_S
    { 876,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_U_I16x8
    { 875,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_S_I64x2_S
    { 874,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_S_I64x2
    { 873,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_S_I32x4_S
    { 872,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_S_I32x4
    { 871,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_S_I16x8_S
    { 870,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_S_I16x8
    { 869,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I8x16_S
    { 868,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I8x16
    { 867,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I64x2_S
    { 866,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I64x2
    { 865,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I64_S
    { 864,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 405,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I64
    { 863,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I32x4_S
    { 862,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I32x4
    { 861,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I32_S
    { 860,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I32
    { 859,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I16x8_S
    { 858,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I16x8
    { 857,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F64x2_S
    { 856,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F64x2
    { 855,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F64_S
    { 854,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 402,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F64
    { 853,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F32x4_S
    { 852,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F32x4
    { 851,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F32_S
    { 850,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 399,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F32
    { 849,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F16x8_S
    { 848,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F16x8
    { 847,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQZ_I64_S
    { 846,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 397,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQZ_I64
    { 845,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQZ_I32_S
    { 844,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 292,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQZ_I32
    { 843,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_TRY_TABLE_S
    { 842,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_TRY_TABLE
    { 841,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_TRY_S
    { 840,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_TRY
    { 839,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_S
    { 838,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_LOOP_S
    { 837,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_LOOP
    { 836,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_IF_S
    { 835,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_IF
    { 834,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_FUNCTION_S
    { 833,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_FUNCTION
    { 832,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_BLOCK_S
    { 831,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_BLOCK
    { 830,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END
    { 829,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ELSE_S
    { 828,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ELSE
    { 827,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_V128_S
    { 826,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 396,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_V128
    { 825,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_I64_S
    { 824,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 287,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_I64
    { 823,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_I32_S
    { 822,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 285,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_I32
    { 821,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_FUNCREF_S
    { 820,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 395,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_FUNCREF
    { 819,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_F64_S
    { 818,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 394,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_F64
    { 817,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_F32_S
    { 816,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 393,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_F32
    { 815,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_EXTERNREF_S
    { 814,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 392,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_EXTERNREF
    { 813,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_EXNREF_S
    { 812,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 291,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_EXNREF
    { 811,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DOT_S
    { 810,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DOT
    { 809,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_U_I64_S
    { 808,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 177,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_U_I64
    { 807,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_U_I32_S
    { 806,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_U_I32
    { 805,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_S_I64_S
    { 804,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 177,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_S_I64
    { 803,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_S_I32_S
    { 802,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_S_I32
    { 801,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F64x2_S
    { 800,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F64x2
    { 799,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F64_S
    { 798,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 171,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F64
    { 797,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F32x4_S
    { 796,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F32x4
    { 795,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F32_S
    { 794,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 168,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F32
    { 793,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F16x8_S
    { 792,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F16x8
    { 791,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 158,	3,	0|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DELEGATE_S
    { 790,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 158,	3,	0|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DELEGATE
    { 789,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Trap)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DEBUG_UNREACHABLE_S
    { 788,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Trap)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DEBUG_UNREACHABLE
    { 787,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 304,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DATA_DROP_S
    { 786,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 304,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DATA_DROP
    { 785,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CTZ_I64_S
    { 784,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 294,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CTZ_I64
    { 783,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CTZ_I32_S
    { 782,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 292,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CTZ_I32
    { 781,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_V128_S
    { 780,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_V128
    { 779,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_I64_S
    { 778,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 294,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_I64
    { 777,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_I32_S
    { 776,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 292,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_I32
    { 775,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_FUNCREF_S
    { 774,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 390,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_FUNCREF
    { 773,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_F64_S
    { 772,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 163,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_F64
    { 771,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_F32_S
    { 770,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_F32
    { 769,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_EXTERNREF_S
    { 768,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 388,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_EXTERNREF
    { 767,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_EXNREF_S
    { 766,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 386,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_EXNREF
    { 765,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPYSIGN_F64_S
    { 764,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 171,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPYSIGN_F64
    { 763,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPYSIGN_F32_S
    { 762,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 168,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPYSIGN_F32
    { 761,	16,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 370,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_I8x16_S
    { 760,	17,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 353,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_I8x16
    { 759,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 351,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_I64x2_S
    { 758,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 348,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_I64x2
    { 757,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 344,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_I32x4_S
    { 756,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 339,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_I32x4
    { 755,	8,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 331,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_I16x8_S
    { 754,	9,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 322,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_I16x8
    { 753,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 320,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_F64x2_S
    { 752,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 317,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_F64x2
    { 751,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 313,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_F32x4_S
    { 750,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 308,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_F32x4
    { 749,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 307,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_I64_S
    { 748,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 305,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_I64
    { 747,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 304,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_I32_S
    { 746,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 302,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_I32
    { 745,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 301,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_F64_S
    { 744,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 299,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_F64
    { 743,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 298,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_F32_S
    { 742,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 296,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_F32
    { 741,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLZ_I64_S
    { 740,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 294,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLZ_I64
    { 739,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLZ_I32_S
    { 738,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 292,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLZ_I32
    { 737,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F64x2_S
    { 736,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F64x2
    { 735,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F64_S
    { 734,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 163,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F64
    { 733,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F32x4_S
    { 732,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F32x4
    { 731,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F32_S
    { 730,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F32
    { 729,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F16x8_S
    { 728,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F16x8
    { 727,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 290,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CATCH_S
    { 726,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 290,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CATCH_REF_S
    { 725,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 290,	3,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CATCH_REF
    { 724,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 290,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CATCH_LEGACY_S
    { 723,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 290,	3,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CATCH_LEGACY
    { 722,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CATCH_ALL_S
    { 721,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CATCH_ALL_REF_S
    { 720,	1,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 291,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CATCH_ALL_REF
    { 719,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CATCH_ALL_LEGACY_S
    { 718,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CATCH_ALL_LEGACY
    { 717,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CATCH_ALL
    { 716,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 290,	3,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CATCH
    { 715,	1,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 155,	0,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CALL_S
    { 714,	2,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 288,	0,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CALL_INDIRECT_S
    { 713,	2,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 288,	0,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CALL_INDIRECT
    { 712,	1,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 155,	0,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CALL
    { 711,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 158,	3,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_UNLESS_S
    { 710,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 283,	3,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_UNLESS
    { 709,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 286,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_TABLE_I64_S
    { 708,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 287,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_TABLE_I64
    { 707,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 286,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_TABLE_I32_S
    { 706,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 285,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_TABLE_I32
    { 705,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 158,	3,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_S
    { 704,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 158,	3,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_IF_S
    { 703,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 283,	3,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_IF
    { 702,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 158,	3,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR
    { 701,	1,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 282,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BLOCK_S
    { 700,	1,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 282,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BLOCK
    { 699,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITSELECT_S
    { 698,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 278,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITSELECT
    { 697,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITMASK_I8x16_S
    { 696,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 180,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITMASK_I8x16
    { 695,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITMASK_I64x2_S
    { 694,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 180,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITMASK_I64x2
    { 693,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITMASK_I32x4_S
    { 692,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 180,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITMASK_I32x4
    { 691,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITMASK_I16x8_S
    { 690,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 180,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITMASK_I16x8
    { 689,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AVGR_U_I8x16_S
    { 688,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AVGR_U_I8x16
    { 687,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AVGR_U_I16x8_S
    { 686,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AVGR_U_I16x8
    { 685,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE_I64_A64_S
    { 684,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 274,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE_I64_A64
    { 683,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE_I64_A32_S
    { 682,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 270,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE_I64_A32
    { 681,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE_I32_A64_S
    { 680,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 266,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE_I32_A64
    { 679,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE_I32_A32_S
    { 678,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 262,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE_I32_A32
    { 677,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE8_I64_A64_S
    { 676,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 274,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE8_I64_A64
    { 675,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE8_I64_A32_S
    { 674,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 270,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE8_I64_A32
    { 673,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE8_I32_A64_S
    { 672,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 266,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE8_I32_A64
    { 671,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE8_I32_A32_S
    { 670,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 262,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE8_I32_A32
    { 669,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE32_I64_A64_S
    { 668,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 274,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE32_I64_A64
    { 667,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE32_I64_A32_S
    { 666,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 270,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE32_I64_A32
    { 665,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE16_I64_A64_S
    { 664,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 274,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE16_I64_A64
    { 663,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE16_I64_A32_S
    { 662,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 270,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE16_I64_A32
    { 661,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE16_I32_A64_S
    { 660,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 266,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE16_I32_A64
    { 659,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE16_I32_A32_S
    { 658,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 262,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE16_I32_A32
    { 657,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XOR_I64_A64_S
    { 656,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XOR_I64_A64
    { 655,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XOR_I64_A32_S
    { 654,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XOR_I64_A32
    { 653,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XOR_I32_A64_S
    { 652,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XOR_I32_A64
    { 651,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XOR_I32_A32_S
    { 650,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XOR_I32_A32
    { 649,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XCHG_I64_A64_S
    { 648,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XCHG_I64_A64
    { 647,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XCHG_I64_A32_S
    { 646,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XCHG_I64_A32
    { 645,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XCHG_I32_A64_S
    { 644,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XCHG_I32_A64
    { 643,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XCHG_I32_A32_S
    { 642,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XCHG_I32_A32
    { 641,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_SUB_I64_A64_S
    { 640,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_SUB_I64_A64
    { 639,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_SUB_I64_A32_S
    { 638,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_SUB_I64_A32
    { 637,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_SUB_I32_A64_S
    { 636,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_SUB_I32_A64
    { 635,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_SUB_I32_A32_S
    { 634,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_SUB_I32_A32
    { 633,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_OR_I64_A64_S
    { 632,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_OR_I64_A64
    { 631,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_OR_I64_A32_S
    { 630,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_OR_I64_A32
    { 629,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_OR_I32_A64_S
    { 628,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_OR_I32_A64
    { 627,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_OR_I32_A32_S
    { 626,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_OR_I32_A32
    { 625,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_CMPXCHG_I64_A64_S
    { 624,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 256,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_CMPXCHG_I64_A64
    { 623,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_CMPXCHG_I64_A32_S
    { 622,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 250,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_CMPXCHG_I64_A32
    { 621,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_CMPXCHG_I32_A64_S
    { 620,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 244,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_CMPXCHG_I32_A64
    { 619,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_CMPXCHG_I32_A32_S
    { 618,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 238,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_CMPXCHG_I32_A32
    { 617,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_AND_I64_A64_S
    { 616,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_AND_I64_A64
    { 615,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_AND_I64_A32_S
    { 614,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_AND_I64_A32
    { 613,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_AND_I32_A64_S
    { 612,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_AND_I32_A64
    { 611,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_AND_I32_A32_S
    { 610,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_AND_I32_A32
    { 609,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_ADD_I64_A64_S
    { 608,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_ADD_I64_A64
    { 607,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_ADD_I64_A32_S
    { 606,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_ADD_I64_A32
    { 605,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_ADD_I32_A64_S
    { 604,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_ADD_I32_A64
    { 603,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_ADD_I32_A32_S
    { 602,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_ADD_I32_A32
    { 601,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XOR_I64_A64_S
    { 600,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XOR_I64_A64
    { 599,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XOR_I64_A32_S
    { 598,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XOR_I64_A32
    { 597,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XOR_I32_A64_S
    { 596,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XOR_I32_A64
    { 595,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XOR_I32_A32_S
    { 594,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XOR_I32_A32
    { 593,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XCHG_I64_A64_S
    { 592,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XCHG_I64_A64
    { 591,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XCHG_I64_A32_S
    { 590,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XCHG_I64_A32
    { 589,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XCHG_I32_A64_S
    { 588,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XCHG_I32_A64
    { 587,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XCHG_I32_A32_S
    { 586,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XCHG_I32_A32
    { 585,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_SUB_I64_A64_S
    { 584,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_SUB_I64_A64
    { 583,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_SUB_I64_A32_S
    { 582,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_SUB_I64_A32
    { 581,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_SUB_I32_A64_S
    { 580,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_SUB_I32_A64
    { 579,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_SUB_I32_A32_S
    { 578,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_SUB_I32_A32
    { 577,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_OR_I64_A64_S
    { 576,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_OR_I64_A64
    { 575,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_OR_I64_A32_S
    { 574,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_OR_I64_A32
    { 573,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_OR_I32_A64_S
    { 572,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_OR_I32_A64
    { 571,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_OR_I32_A32_S
    { 570,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_OR_I32_A32
    { 569,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_CMPXCHG_I64_A64_S
    { 568,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 256,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_CMPXCHG_I64_A64
    { 567,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_CMPXCHG_I64_A32_S
    { 566,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 250,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_CMPXCHG_I64_A32
    { 565,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_CMPXCHG_I32_A64_S
    { 564,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 244,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_CMPXCHG_I32_A64
    { 563,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_CMPXCHG_I32_A32_S
    { 562,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 238,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_CMPXCHG_I32_A32
    { 561,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_AND_I64_A64_S
    { 560,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_AND_I64_A64
    { 559,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_AND_I64_A32_S
    { 558,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_AND_I64_A32
    { 557,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_AND_I32_A64_S
    { 556,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_AND_I32_A64
    { 555,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_AND_I32_A32_S
    { 554,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_AND_I32_A32
    { 553,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_ADD_I64_A64_S
    { 552,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_ADD_I64_A64
    { 551,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_ADD_I64_A32_S
    { 550,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_ADD_I64_A32
    { 549,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_ADD_I32_A64_S
    { 548,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_ADD_I32_A64
    { 547,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_ADD_I32_A32_S
    { 546,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_ADD_I32_A32
    { 545,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_XOR_I64_A64_S
    { 544,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_XOR_I64_A64
    { 543,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_XOR_I64_A32_S
    { 542,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_XOR_I64_A32
    { 541,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_XCHG_I64_A64_S
    { 540,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_XCHG_I64_A64
    { 539,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_XCHG_I64_A32_S
    { 538,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_XCHG_I64_A32
    { 537,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_SUB_I64_A64_S
    { 536,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_SUB_I64_A64
    { 535,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_SUB_I64_A32_S
    { 534,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_SUB_I64_A32
    { 533,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_OR_I64_A64_S
    { 532,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_OR_I64_A64
    { 531,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_OR_I64_A32_S
    { 530,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_OR_I64_A32
    { 529,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_CMPXCHG_I64_A64_S
    { 528,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 256,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_CMPXCHG_I64_A64
    { 527,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_CMPXCHG_I64_A32_S
    { 526,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 250,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_CMPXCHG_I64_A32
    { 525,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_AND_I64_A64_S
    { 524,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_AND_I64_A64
    { 523,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_AND_I64_A32_S
    { 522,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_AND_I64_A32
    { 521,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_ADD_I64_A64_S
    { 520,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_ADD_I64_A64
    { 519,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_ADD_I64_A32_S
    { 518,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_ADD_I64_A32
    { 517,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XOR_I64_A64_S
    { 516,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XOR_I64_A64
    { 515,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XOR_I64_A32_S
    { 514,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XOR_I64_A32
    { 513,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XOR_I32_A64_S
    { 512,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XOR_I32_A64
    { 511,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XOR_I32_A32_S
    { 510,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XOR_I32_A32
    { 509,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XCHG_I64_A64_S
    { 508,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XCHG_I64_A64
    { 507,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XCHG_I64_A32_S
    { 506,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XCHG_I64_A32
    { 505,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XCHG_I32_A64_S
    { 504,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XCHG_I32_A64
    { 503,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XCHG_I32_A32_S
    { 502,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XCHG_I32_A32
    { 501,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_SUB_I64_A64_S
    { 500,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_SUB_I64_A64
    { 499,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_SUB_I64_A32_S
    { 498,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_SUB_I64_A32
    { 497,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_SUB_I32_A64_S
    { 496,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_SUB_I32_A64
    { 495,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_SUB_I32_A32_S
    { 494,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_SUB_I32_A32
    { 493,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_OR_I64_A64_S
    { 492,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_OR_I64_A64
    { 491,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_OR_I64_A32_S
    { 490,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_OR_I64_A32
    { 489,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_OR_I32_A64_S
    { 488,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_OR_I32_A64
    { 487,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_OR_I32_A32_S
    { 486,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_OR_I32_A32
    { 485,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_CMPXCHG_I64_A64_S
    { 484,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 256,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_CMPXCHG_I64_A64
    { 483,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_CMPXCHG_I64_A32_S
    { 482,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 250,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_CMPXCHG_I64_A32
    { 481,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_CMPXCHG_I32_A64_S
    { 480,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 244,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_CMPXCHG_I32_A64
    { 479,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_CMPXCHG_I32_A32_S
    { 478,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 238,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_CMPXCHG_I32_A32
    { 477,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_AND_I64_A64_S
    { 476,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_AND_I64_A64
    { 475,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_AND_I64_A32_S
    { 474,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_AND_I64_A32
    { 473,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_AND_I32_A64_S
    { 472,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_AND_I32_A64
    { 471,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_AND_I32_A32_S
    { 470,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_AND_I32_A32
    { 469,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_ADD_I64_A64_S
    { 468,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_ADD_I64_A64
    { 467,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_ADD_I64_A32_S
    { 466,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 228,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_ADD_I64_A32
    { 465,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_ADD_I32_A64_S
    { 464,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 223,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_ADD_I32_A64
    { 463,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_ADD_I32_A32_S
    { 462,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 218,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_ADD_I32_A32
    { 461,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD_I64_A64_S
    { 460,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 214,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD_I64_A64
    { 459,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD_I64_A32_S
    { 458,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 210,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD_I64_A32
    { 457,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD_I32_A64_S
    { 456,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 204,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD_I32_A64
    { 455,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD_I32_A32_S
    { 454,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 198,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD_I32_A32
    { 453,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD8_U_I64_A64_S
    { 452,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 214,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD8_U_I64_A64
    { 451,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD8_U_I64_A32_S
    { 450,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 210,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD8_U_I64_A32
    { 449,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD8_U_I32_A64_S
    { 448,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 204,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD8_U_I32_A64
    { 447,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD8_U_I32_A32_S
    { 446,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 198,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD8_U_I32_A32
    { 445,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD32_U_I64_A64_S
    { 444,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 214,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD32_U_I64_A64
    { 443,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD32_U_I64_A32_S
    { 442,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 210,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD32_U_I64_A32
    { 441,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD16_U_I64_A64_S
    { 440,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 214,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD16_U_I64_A64
    { 439,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD16_U_I64_A32_S
    { 438,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 210,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD16_U_I64_A32
    { 437,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD16_U_I32_A64_S
    { 436,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 204,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD16_U_I32_A64
    { 435,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 202,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD16_U_I32_A32_S
    { 434,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 198,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD16_U_I32_A32
    { 433,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_FENCE_S
    { 432,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_FENCE
    { 431,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v8i16_S
    { 430,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 196,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v8i16
    { 429,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v8f16_S
    { 428,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 196,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v8f16
    { 427,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v4i32_S
    { 426,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 196,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v4i32
    { 425,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v4f32_S
    { 424,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 196,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v4f32
    { 423,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v2i64_S
    { 422,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 196,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v2i64
    { 421,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v2f64_S
    { 420,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 196,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v2f64
    { 419,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v16i8_S
    { 418,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 196,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v16i8
    { 417,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_i64_S
    { 416,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 194,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_i64
    { 415,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_i32_S
    { 414,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 192,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_i32
    { 413,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_funcref_S
    { 412,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 190,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_funcref
    { 411,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_f64_S
    { 410,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 188,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_f64
    { 409,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_f32_S
    { 408,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 186,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_f32
    { 407,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_externref_S
    { 406,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 184,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_externref
    { 405,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_exnref_S
    { 404,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 182,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_exnref
    { 403,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ANYTRUE_S
    { 402,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 180,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ANYTRUE
    { 401,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND_S
    { 400,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND_I64_S
    { 399,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 177,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND_I64
    { 398,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND_I32_S
    { 397,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND_I32
    { 396,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ANDNOT_S
    { 395,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ANDNOT
    { 394,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND
    { 393,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ALLTRUE_I8x16_S
    { 392,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 180,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ALLTRUE_I8x16
    { 391,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ALLTRUE_I64x2_S
    { 390,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 180,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ALLTRUE_I64x2
    { 389,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ALLTRUE_I32x4_S
    { 388,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 180,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ALLTRUE_I32x4
    { 387,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ALLTRUE_I16x8_S
    { 386,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 180,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ALLTRUE_I16x8
    { 385,	2,	0,	0,	0,	2,	2,	WebAssemblyOpInfoBase + 24,	4,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADJCALLSTACKUP_S
    { 384,	2,	0,	0,	0,	2,	2,	WebAssemblyOpInfoBase + 24,	4,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADJCALLSTACKUP
    { 383,	2,	0,	0,	0,	2,	2,	WebAssemblyOpInfoBase + 24,	4,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADJCALLSTACKDOWN_S
    { 382,	2,	0,	0,	0,	2,	2,	WebAssemblyOpInfoBase + 24,	4,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADJCALLSTACKDOWN
    { 381,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_SAT_U_I8x16_S
    { 380,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_SAT_U_I8x16
    { 379,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_SAT_U_I16x8_S
    { 378,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_SAT_U_I16x8
    { 377,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_SAT_S_I8x16_S
    { 376,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_SAT_S_I8x16
    { 375,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_SAT_S_I16x8_S
    { 374,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_SAT_S_I16x8
    { 373,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I8x16_S
    { 372,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I8x16
    { 371,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I64x2_S
    { 370,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I64x2
    { 369,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I64_S
    { 368,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 177,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I64
    { 367,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I32x4_S
    { 366,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I32x4
    { 365,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I32_S
    { 364,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 174,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I32
    { 363,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I16x8_S
    { 362,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I16x8
    { 361,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F64x2_S
    { 360,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F64x2
    { 359,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F64_S
    { 358,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 171,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F64
    { 357,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F32x4_S
    { 356,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F32x4
    { 355,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F32_S
    { 354,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 168,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F32
    { 353,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F16x8_S
    { 352,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 165,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F16x8
    { 351,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_I8x16_S
    { 350,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_I8x16
    { 349,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_I64x2_S
    { 348,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_I64x2
    { 347,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_I32x4_S
    { 346,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_I32x4
    { 345,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_I16x8_S
    { 344,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_I16x8
    { 343,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F64x2_S
    { 342,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F64x2
    { 341,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F64_S
    { 340,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 163,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F64
    { 339,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F32x4_S
    { 338,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F32x4
    { 337,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F32_S
    { 336,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F32
    { 335,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F16x8_S
    { 334,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F16x8
    { 333,	0,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // RET_CALL_RESULTS_S
    { 332,	0,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // RET_CALL_RESULTS
    { 331,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COMPILER_FENCE_S
    { 330,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COMPILER_FENCE
    { 329,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 158,	3,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::EHScopeReturn)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLEANUPRET_S
    { 328,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 158,	3,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::EHScopeReturn)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLEANUPRET
    { 327,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 156,	3,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::EHScopeReturn)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CATCHRET_S
    { 326,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 156,	3,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::EHScopeReturn)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CATCHRET
    { 325,	0,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CALL_RESULTS_S
    { 324,	0,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CALL_RESULTS
    { 323,	1,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CALL_PARAMS_S
    { 322,	1,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 155,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CALL_PARAMS
    { 321,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 151,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UBFX
    { 320,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 151,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SBFX
    { 319,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_UMIN
    { 318,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_UMAX
    { 317,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SMIN
    { 316,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SMAX
    { 315,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_XOR
    { 314,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_OR
    { 313,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_AND
    { 312,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_MUL
    { 311,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_ADD
    { 310,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMINIMUM
    { 309,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMAXIMUM
    { 308,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMIN
    { 307,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMAX
    { 306,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMUL
    { 305,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FADD
    { 304,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 134,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SEQ_FMUL
    { 303,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 134,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SEQ_FADD
    { 302,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UBSANTRAP
    { 301,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_DEBUGTRAP
    { 300,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRAP
    { 299,	3,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 61,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BZERO
    { 298,	4,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMSET
    { 297,	4,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMMOVE
    { 296,	3,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 134,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMCPY_INLINE
    { 295,	4,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMCPY
    { 294,	2,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 145,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_WRITE_REGISTER
    { 293,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 54,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_READ_REGISTER
    { 292,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 104,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FLDEXP
    { 291,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FSQRT
    { 290,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FMA
    { 289,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FREM
    { 288,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FDIV
    { 287,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FMUL
    { 286,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FSUB
    { 285,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FADD
    { 284,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 53,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STACKRESTORE
    { 283,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 53,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STACKSAVE
    { 282,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 72,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_DYN_STACKALLOC
    { 281,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 54,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_JUMP_TABLE
    { 280,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 54,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BLOCK_ADDR
    { 279,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ADDRSPACE_CAST
    { 278,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FNEARBYINT
    { 277,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FRINT
    { 276,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FFLOOR
    { 275,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSQRT
    { 274,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FTANH
    { 273,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSINH
    { 272,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOSH
    { 271,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FATAN2
    { 270,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FATAN
    { 269,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FASIN
    { 268,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FACOS
    { 267,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FTAN
    { 266,	3,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSINCOS
    { 265,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSIN
    { 264,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOS
    { 263,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCEIL
    { 262,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BITREVERSE
    { 261,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BSWAP
    { 260,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTPOP
    { 259,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLZ_ZERO_UNDEF
    { 258,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLZ
    { 257,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTTZ_ZERO_UNDEF
    { 256,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTTZ
    { 255,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 141,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECTOR_COMPRESS
    { 254,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 54,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STEP_VECTOR
    { 253,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SPLAT_VECTOR
    { 252,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 137,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SHUFFLE_VECTOR
    { 251,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 134,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT_VECTOR_ELT
    { 250,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT_VECTOR_ELT
    { 249,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 61,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT_SUBVECTOR
    { 248,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT_SUBVECTOR
    { 247,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 54,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VSCALE
    { 246,	3,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 127,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRJT
    { 245,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BR
    { 244,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LLROUND
    { 243,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LROUND
    { 242,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABS
    { 241,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMAX
    { 240,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMIN
    { 239,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMAX
    { 238,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMIN
    { 237,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 104,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRMASK
    { 236,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 104,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTR_ADD
    { 235,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 53,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_ROUNDING
    { 234,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 53,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_ROUNDING
    { 233,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_RESET_FPMODE
    { 232,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 53,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_FPMODE
    { 231,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 53,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_FPMODE
    { 230,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_RESET_FPENV
    { 229,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 53,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_FPENV
    { 228,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 53,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_FPENV
    { 227,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXIMUMNUM
    { 226,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINIMUMNUM
    { 225,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXIMUM
    { 224,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINIMUM
    { 223,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXNUM_IEEE
    { 222,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINNUM_IEEE
    { 221,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXNUM
    { 220,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINNUM
    { 219,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCANONICALIZE
    { 218,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 101,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_IS_FPCLASS
    { 217,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 104,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOPYSIGN
    { 216,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FABS
    { 215,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOUI_SAT
    { 214,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOSI_SAT
    { 213,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UITOFP
    { 212,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SITOFP
    { 211,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOUI
    { 210,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOSI
    { 209,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTRUNC
    { 208,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPEXT
    { 207,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FNEG
    { 206,	3,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FFREXP
    { 205,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 104,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLDEXP
    { 204,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG10
    { 203,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG2
    { 202,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG
    { 201,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP10
    { 200,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP2
    { 199,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP
    { 198,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 104,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPOWI
    { 197,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPOW
    { 196,	3,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMODF
    { 195,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FREM
    { 194,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FDIV
    { 193,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAD
    { 192,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMA
    { 191,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMUL
    { 190,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSUB
    { 189,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FADD
    { 188,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 123,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVFIXSAT
    { 187,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 123,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVFIXSAT
    { 186,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 123,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVFIX
    { 185,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 123,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVFIX
    { 184,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 123,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULFIXSAT
    { 183,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 123,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULFIXSAT
    { 182,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 123,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULFIX
    { 181,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 123,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULFIX
    { 180,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 104,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSHLSAT
    { 179,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 104,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USHLSAT
    { 178,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBSAT
    { 177,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBSAT
    { 176,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDSAT
    { 175,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDSAT
    { 174,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULH
    { 173,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULH
    { 172,	4,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULO
    { 171,	4,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULO
    { 170,	5,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 118,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBE
    { 169,	4,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBO
    { 168,	5,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 118,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDE
    { 167,	4,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDO
    { 166,	5,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 118,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBE
    { 165,	4,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBO
    { 164,	5,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 118,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDE
    { 163,	4,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDO
    { 162,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SELECT
    { 161,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 115,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UCMP
    { 160,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 115,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SCMP
    { 159,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCMP
    { 158,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ICMP
    { 157,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 104,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ROTL
    { 156,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 104,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ROTR
    { 155,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSHR
    { 154,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSHL
    { 153,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 104,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASHR
    { 152,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 104,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LSHR
    { 151,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 104,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SHL
    { 150,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ZEXT
    { 149,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 43,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXT_INREG
    { 148,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXT
    { 147,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 101,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VAARG
    { 146,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 53,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VASTART
    { 145,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 54,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCONSTANT
    { 144,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 54,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT
    { 143,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_USAT_U
    { 142,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_SSAT_U
    { 141,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_SSAT_S
    { 140,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC
    { 139,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ANYEXT
    { 138,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS
    { 137,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT
    { 136,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_W_SIDE_EFFECTS
    { 135,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC
    { 134,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INVOKE_REGION_START
    { 133,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 53,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRINDIRECT
    { 132,	2,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 54,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRCOND
    { 131,	4,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PREFETCH
    { 130,	2,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 24,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FENCE
    { 129,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_USUB_SAT
    { 128,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_USUB_COND
    { 127,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UDEC_WRAP
    { 126,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UINC_WRAP
    { 125,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMINIMUM
    { 124,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAXIMUM
    { 123,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMIN
    { 122,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAX
    { 121,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FSUB
    { 120,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FADD
    { 119,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UMIN
    { 118,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UMAX
    { 117,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_MIN
    { 116,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_MAX
    { 115,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_XOR
    { 114,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_OR
    { 113,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_NAND
    { 112,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_AND
    { 111,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_SUB
    { 110,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_ADD
    { 109,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 94,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_XCHG
    { 108,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMIC_CMPXCHG
    { 107,	5,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 85,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMIC_CMPXCHG_WITH_SUCCESS
    { 106,	5,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 80,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_STORE
    { 105,	2,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STORE
    { 104,	5,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 75,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_ZEXTLOAD
    { 103,	5,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 75,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_SEXTLOAD
    { 102,	5,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 75,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_LOAD
    { 101,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ZEXTLOAD
    { 100,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXTLOAD
    { 99,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LOAD
    { 98,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 53,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_READSTEADYCOUNTER
    { 97,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 53,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_READCYCLECOUNTER
    { 96,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_ROUNDEVEN
    { 95,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_LLRINT
    { 94,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_LRINT
    { 93,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_ROUND
    { 92,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_TRUNC
    { 91,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 72,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_FPTRUNC_ROUND
    { 90,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT_FOLD_BARRIER
    { 89,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 70,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FREEZE
    { 88,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BITCAST
    { 87,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTTOPTR
    { 86,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRTOINT
    { 85,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONCAT_VECTORS
    { 84,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BUILD_VECTOR_TRUNC
    { 83,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BUILD_VECTOR
    { 82,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MERGE_VALUES
    { 81,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT
    { 80,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 64,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UNMERGE_VALUES
    { 79,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 61,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT
    { 78,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 54,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT_POOL
    { 77,	5,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 56,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRAUTH_GLOBAL_VALUE
    { 76,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 54,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GLOBAL_VALUE
    { 75,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 54,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FRAME_INDEX
    { 74,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 53,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PHI
    { 73,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 53,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_IMPLICIT_DEF
    { 72,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SAVGCEIL
    { 71,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SAVGFLOOR
    { 70,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UAVGCEIL
    { 69,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UAVGFLOOR
    { 68,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABDU
    { 67,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABDS
    { 66,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_XOR
    { 65,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_OR
    { 64,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_AND
    { 63,	4,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVREM
    { 62,	4,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVREM
    { 61,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UREM
    { 60,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SREM
    { 59,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIV
    { 58,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIV
    { 57,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MUL
    { 56,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SUB
    { 55,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 46,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ADD
    { 54,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 43,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_ALIGN
    { 53,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 43,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_ZEXT
    { 52,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 43,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_SEXT
    { 51,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_GLUE
    { 50,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 13,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_LOOP
    { 49,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ANCHOR
    { 48,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ENTRY
    { 47,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELOC_NONE
    { 46,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JUMP_TABLE_DEBUG_INFO
    { 45,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMBARRIER
    { 44,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FAKE_USE
    { 43,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ICALL_BRANCH_FUNNEL
    { 42,	3,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 40,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_15447
    { 41,	2,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 38,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_15446
    { 40,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_TAIL_CALL
    { 39,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_FUNCTION_EXIT
    { 38,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_RET
    { 37,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_FUNCTION_ENTER
    { 36,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_OP
    { 35,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FAULTING_OP
    { 34,	2,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 36,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_ESCAPE
    { 33,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STATEPOINT
    { 32,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 33,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_15445
    { 31,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PREALLOCATED_SETUP
    { 30,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 32,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14196
    { 29,	6,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 26,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHPOINT
    { 28,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FENTRY_CALL
    { 27,	2,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 24,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STACKMAP
    { 26,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 22,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARITH_FENCE
    { 25,	4,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 18,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PSEUDO_PROBE
    { 24,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LIFETIME_END
    { 23,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LIFETIME_START
    { 22,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BUNDLE
    { 21,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 15,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_LANEMASK
    { 20,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 13,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY
    { 19,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 13,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REG_SEQUENCE
    { 18,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_LABEL
    { 17,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_PHI
    { 16,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_INSTR_REF
    { 15,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_VALUE_LIST
    { 14,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_VALUE
    { 13,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_TO_REGCLASS
    { 12,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBREG_TO_REG
    { 11,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INIT_UNDEF
    { 10,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // IMPLICIT_DEF
    { 9,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 5,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INSERT_SUBREG
    { 8,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_SUBREG
    { 7,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // KILL
    { 6,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ANNOTATION_LABEL
    { 5,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GC_LABEL
    { 4,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EH_LABEL
    { 3,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CFI_INSTRUCTION
    { 2,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INLINEASM_BR
    { 1,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INLINEASM
    { 0,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PHI
  }, {
    /* 0 */
    /* 0 */ WebAssembly::SP32, WebAssembly::SP64, WebAssembly::ARGUMENTS,
    /* 3 */ WebAssembly::ARGUMENTS,
    /* 4 */ WebAssembly::SP32, WebAssembly::SP64, WebAssembly::SP32, WebAssembly::SP64,
    /* 8 */ WebAssembly::VALUE_STACK, WebAssembly::VALUE_STACK,
  }, {
    0
  }, {
    /* 0 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 1 */
    /* 1 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 2 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 5 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 9 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 13 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 15 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 18 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 22 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, MCOI_TIED_TO(0) },
    /* 24 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 26 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 32 */ { WebAssembly::wasm_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 },
    /* 33 */ { WebAssembly::wasm_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 36 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 38 */ { WebAssembly::wasm_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 40 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { WebAssembly::wasm_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 43 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_IMM_0, 0 },
    /* 46 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 49 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 53 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 54 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 56 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 61 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_IMM_0, 0 },
    /* 64 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 },
    /* 66 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_IMM_0, 0 },
    /* 70 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 72 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 75 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_2, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 80 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_2, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 85 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_2, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 90 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 94 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 97 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 101 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 104 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 },
    /* 107 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 },
    /* 111 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 },
    /* 115 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 },
    /* 118 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 },
    /* 123 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_IMM_0, 0 },
    /* 127 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 },
    /* 130 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_2, 0 },
    /* 134 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_2, 0 },
    /* 137 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 141 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 145 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 },
    /* 147 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_2, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_IMM_0, 0 },
    /* 151 */ { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_0, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 }, { -1, 0, MCOI::OPERAND_GENERIC_1, 0 },
    /* 155 */ { -1, 0, WebAssembly::OPERAND_FUNCTION32, 0 },
    /* 156 */ { -1, 0, WebAssembly::OPERAND_BASIC_BLOCK, 0 }, { -1, 0, WebAssembly::OPERAND_BASIC_BLOCK, 0 },
    /* 158 */ { -1, 0, WebAssembly::OPERAND_BASIC_BLOCK, 0 },
    /* 159 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 161 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 163 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 165 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 168 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 171 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 174 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 177 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 180 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 182 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 184 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 186 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 188 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 190 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 192 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 194 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 196 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 198 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 202 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 },
    /* 204 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 208 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 },
    /* 210 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 214 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 218 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 223 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 228 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 233 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 238 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 244 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 250 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 256 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 262 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 266 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 270 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 274 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 278 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 282 */ { -1, 0, WebAssembly::OPERAND_SIGNATURE, 0 },
    /* 283 */ { -1, 0, WebAssembly::OPERAND_BASIC_BLOCK, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 285 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 286 */ { -1, 0, WebAssembly::OPERAND_BRLIST, 0 },
    /* 287 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 288 */ { -1, 0, WebAssembly::OPERAND_TYPEINDEX, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 },
    /* 290 */ { -1, 0, WebAssembly::OPERAND_TAG, 0 },
    /* 291 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 292 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 294 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 296 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_F32IMM, 0 },
    /* 298 */ { -1, 0, WebAssembly::OPERAND_F32IMM, 0 },
    /* 299 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_F64IMM, 0 },
    /* 301 */ { -1, 0, WebAssembly::OPERAND_F64IMM, 0 },
    /* 302 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_I32IMM, 0 },
    /* 304 */ { -1, 0, WebAssembly::OPERAND_I32IMM, 0 },
    /* 305 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_I64IMM, 0 },
    /* 307 */ { -1, 0, WebAssembly::OPERAND_I64IMM, 0 },
    /* 308 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_F32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_F32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_F32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_F32IMM, 0 },
    /* 313 */ { -1, 0, WebAssembly::OPERAND_F32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_F32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_F32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_F32IMM, 0 },
    /* 317 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_F64IMM, 0 }, { -1, 0, WebAssembly::OPERAND_F64IMM, 0 },
    /* 320 */ { -1, 0, WebAssembly::OPERAND_F64IMM, 0 }, { -1, 0, WebAssembly::OPERAND_F64IMM, 0 },
    /* 322 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 },
    /* 331 */ { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 },
    /* 339 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I32IMM, 0 },
    /* 344 */ { -1, 0, WebAssembly::OPERAND_VEC_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I32IMM, 0 },
    /* 348 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I64IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I64IMM, 0 },
    /* 351 */ { -1, 0, WebAssembly::OPERAND_VEC_I64IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I64IMM, 0 },
    /* 353 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 370 */ { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 386 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 388 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 390 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 392 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 393 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 394 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 395 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 396 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 397 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 399 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 402 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 405 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 408 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 411 */ { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 412 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 415 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 418 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 421 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 423 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 425 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 427 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 429 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 431 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 433 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 435 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 437 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 439 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 441 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 443 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 444 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 446 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 448 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 450 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 452 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 454 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 456 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 458 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 460 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 462 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 464 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 466 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 468 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 470 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 472 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 474 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 480 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 482 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 486 */ { -1, 0, WebAssembly::OPERAND_SIGNATURE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 488 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 492 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 496 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 500 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 504 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 508 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 512 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 518 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 521 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 527 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 530 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 532 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 533 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 535 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 537 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 539 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 541 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 543 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 545 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 547 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 549 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 551 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 553 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 555 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 557 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 559 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 561 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 563 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 566 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 569 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 572 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 575 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 578 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 581 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 584 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 587 */ { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 592 */ { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_I32IMM, 0 },
    /* 594 */ { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 599 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 605 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 611 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 617 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 623 */ { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 627 */ { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 631 */ { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 636 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_FUNCTION32, 0 },
    /* 638 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 640 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 642 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 644 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_TYPEINDEX, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 647 */ { -1, 0, WebAssembly::OPERAND_TYPEINDEX, 0 },
    /* 648 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 652 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 656 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 660 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 664 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 668 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 672 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 676 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 680 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 684 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 688 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 692 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 696 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 699 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 718 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 720 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 722 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 724 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 726 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 730 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 734 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 738 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 742 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 747 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 752 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 756 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 760 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 765 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 },
    /* 767 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 771 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 },
    /* 772 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 776 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 780 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 783 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 786 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 789 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 793 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 797 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 801 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 804 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 807 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 810 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 },
    /* 812 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 815 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 818 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 821 */ { -1, 0, WebAssembly::OPERAND_SIGNATURE, 0 }, { -1, 0, WebAssembly::OPERAND_CATCH_LIST, 0 },
    /* 823 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 826 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
  }
};


#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
extern const char WebAssemblyInstrNameData[] = {
  /* 0 */ "G_FLOG10\000"
  /* 9 */ "G_FEXP10\000"
  /* 18 */ "LOAD_F16_F32_A32\000"
  /* 35 */ "STORE_F16_F32_A32\000"
  /* 53 */ "LOAD_F32_A32\000"
  /* 66 */ "STORE_F32_A32\000"
  /* 80 */ "ATOMIC_STORE16_I32_A32\000"
  /* 103 */ "ATOMIC_STORE8_I32_A32\000"
  /* 125 */ "ATOMIC_RMW16_U_SUB_I32_A32\000"
  /* 152 */ "ATOMIC_RMW8_U_SUB_I32_A32\000"
  /* 178 */ "ATOMIC_RMW_SUB_I32_A32\000"
  /* 201 */ "ATOMIC_LOAD_I32_A32\000"
  /* 221 */ "ATOMIC_RMW16_U_ADD_I32_A32\000"
  /* 248 */ "ATOMIC_RMW8_U_ADD_I32_A32\000"
  /* 274 */ "ATOMIC_RMW_ADD_I32_A32\000"
  /* 297 */ "ATOMIC_RMW16_U_AND_I32_A32\000"
  /* 324 */ "ATOMIC_RMW8_U_AND_I32_A32\000"
  /* 350 */ "ATOMIC_RMW_AND_I32_A32\000"
  /* 373 */ "ATOMIC_STORE_I32_A32\000"
  /* 394 */ "ATOMIC_RMW16_U_CMPXCHG_I32_A32\000"
  /* 425 */ "ATOMIC_RMW8_U_CMPXCHG_I32_A32\000"
  /* 455 */ "ATOMIC_RMW_CMPXCHG_I32_A32\000"
  /* 482 */ "ATOMIC_RMW16_U_XCHG_I32_A32\000"
  /* 510 */ "ATOMIC_RMW8_U_XCHG_I32_A32\000"
  /* 537 */ "ATOMIC_RMW_XCHG_I32_A32\000"
  /* 561 */ "ATOMIC_RMW16_U_XOR_I32_A32\000"
  /* 588 */ "ATOMIC_RMW8_U_XOR_I32_A32\000"
  /* 614 */ "ATOMIC_RMW_XOR_I32_A32\000"
  /* 637 */ "ATOMIC_RMW16_U_OR_I32_A32\000"
  /* 663 */ "ATOMIC_RMW8_U_OR_I32_A32\000"
  /* 688 */ "ATOMIC_RMW_OR_I32_A32\000"
  /* 710 */ "LOAD16_S_I32_A32\000"
  /* 727 */ "LOAD8_S_I32_A32\000"
  /* 743 */ "ATOMIC_LOAD16_U_I32_A32\000"
  /* 767 */ "ATOMIC_LOAD8_U_I32_A32\000"
  /* 790 */ "MEMORY_ATOMIC_WAIT32_A32\000"
  /* 815 */ "LOAD_LANE_32_A32\000"
  /* 832 */ "LOAD_ZERO_32_A32\000"
  /* 849 */ "STORE_LANE_I64x2_A32\000"
  /* 870 */ "LOAD_EXTEND_S_I64x2_A32\000"
  /* 894 */ "LOAD_EXTEND_U_I64x2_A32\000"
  /* 918 */ "LOAD_F64_A32\000"
  /* 931 */ "STORE_F64_A32\000"
  /* 945 */ "ATOMIC_STORE32_I64_A32\000"
  /* 968 */ "ATOMIC_STORE16_I64_A32\000"
  /* 991 */ "ATOMIC_STORE8_I64_A32\000"
  /* 1013 */ "ATOMIC_RMW32_U_SUB_I64_A32\000"
  /* 1040 */ "ATOMIC_RMW16_U_SUB_I64_A32\000"
  /* 1067 */ "ATOMIC_RMW8_U_SUB_I64_A32\000"
  /* 1093 */ "ATOMIC_RMW_SUB_I64_A32\000"
  /* 1116 */ "ATOMIC_LOAD_I64_A32\000"
  /* 1136 */ "ATOMIC_RMW32_U_ADD_I64_A32\000"
  /* 1163 */ "ATOMIC_RMW16_U_ADD_I64_A32\000"
  /* 1190 */ "ATOMIC_RMW8_U_ADD_I64_A32\000"
  /* 1216 */ "ATOMIC_RMW_ADD_I64_A32\000"
  /* 1239 */ "ATOMIC_RMW32_U_AND_I64_A32\000"
  /* 1266 */ "ATOMIC_RMW16_U_AND_I64_A32\000"
  /* 1293 */ "ATOMIC_RMW8_U_AND_I64_A32\000"
  /* 1319 */ "ATOMIC_RMW_AND_I64_A32\000"
  /* 1342 */ "ATOMIC_STORE_I64_A32\000"
  /* 1363 */ "ATOMIC_RMW32_U_CMPXCHG_I64_A32\000"
  /* 1394 */ "ATOMIC_RMW16_U_CMPXCHG_I64_A32\000"
  /* 1425 */ "ATOMIC_RMW8_U_CMPXCHG_I64_A32\000"
  /* 1455 */ "ATOMIC_RMW_CMPXCHG_I64_A32\000"
  /* 1482 */ "ATOMIC_RMW32_U_XCHG_I64_A32\000"
  /* 1510 */ "ATOMIC_RMW16_U_XCHG_I64_A32\000"
  /* 1538 */ "ATOMIC_RMW8_U_XCHG_I64_A32\000"
  /* 1565 */ "ATOMIC_RMW_XCHG_I64_A32\000"
  /* 1589 */ "ATOMIC_RMW32_U_XOR_I64_A32\000"
  /* 1616 */ "ATOMIC_RMW16_U_XOR_I64_A32\000"
  /* 1643 */ "ATOMIC_RMW8_U_XOR_I64_A32\000"
  /* 1669 */ "ATOMIC_RMW_XOR_I64_A32\000"
  /* 1692 */ "ATOMIC_RMW32_U_OR_I64_A32\000"
  /* 1718 */ "ATOMIC_RMW16_U_OR_I64_A32\000"
  /* 1744 */ "ATOMIC_RMW8_U_OR_I64_A32\000"
  /* 1769 */ "ATOMIC_RMW_OR_I64_A32\000"
  /* 1791 */ "LOAD32_S_I64_A32\000"
  /* 1808 */ "LOAD16_S_I64_A32\000"
  /* 1825 */ "LOAD8_S_I64_A32\000"
  /* 1841 */ "ATOMIC_LOAD32_U_I64_A32\000"
  /* 1865 */ "ATOMIC_LOAD16_U_I64_A32\000"
  /* 1889 */ "ATOMIC_LOAD8_U_I64_A32\000"
  /* 1912 */ "MEMORY_ATOMIC_WAIT64_A32\000"
  /* 1937 */ "LOAD_LANE_64_A32\000"
  /* 1954 */ "LOAD_ZERO_64_A32\000"
  /* 1971 */ "STORE_LANE_I32x4_A32\000"
  /* 1992 */ "LOAD_EXTEND_S_I32x4_A32\000"
  /* 2016 */ "LOAD_EXTEND_U_I32x4_A32\000"
  /* 2040 */ "LOAD_LANE_16_A32\000"
  /* 2057 */ "STORE_LANE_I8x16_A32\000"
  /* 2078 */ "LOAD_V128_A32\000"
  /* 2092 */ "STORE_V128_A32\000"
  /* 2107 */ "LOAD_LANE_8_A32\000"
  /* 2123 */ "STORE_LANE_I16x8_A32\000"
  /* 2144 */ "LOAD_EXTEND_S_I16x8_A32\000"
  /* 2168 */ "LOAD_EXTEND_U_I16x8_A32\000"
  /* 2192 */ "anonymous_14627MEMORY_SIZE_A32\000"
  /* 2223 */ "MEMORY_FILL_A32\000"
  /* 2239 */ "LOAD32_SPLAT_A32\000"
  /* 2256 */ "LOAD64_SPLAT_A32\000"
  /* 2273 */ "LOAD16_SPLAT_A32\000"
  /* 2290 */ "LOAD8_SPLAT_A32\000"
  /* 2306 */ "MEMSET_A32\000"
  /* 2317 */ "MEMORY_INIT_A32\000"
  /* 2333 */ "anonymous_14627MEMORY_GROW_A32\000"
  /* 2364 */ "MEMORY_ATOMIC_NOTIFY_A32\000"
  /* 2389 */ "MEMCPY_A32\000"
  /* 2400 */ "MEMORY_COPY_A32\000"
  /* 2416 */ "FP_TO_SINT_I32_F32\000"
  /* 2435 */ "FP_TO_UINT_I32_F32\000"
  /* 2454 */ "FP_TO_SINT_I64_F32\000"
  /* 2473 */ "FP_TO_UINT_I64_F32\000"
  /* 2492 */ "SUB_F32\000"
  /* 2500 */ "TRUNC_F32\000"
  /* 2510 */ "ADD_F32\000"
  /* 2518 */ "LOCAL_TEE_F32\000"
  /* 2532 */ "GE_F32\000"
  /* 2539 */ "LE_F32\000"
  /* 2546 */ "NE_F32\000"
  /* 2553 */ "F64_PROMOTE_F32\000"
  /* 2569 */ "NEG_F32\000"
  /* 2577 */ "CEIL_F32\000"
  /* 2586 */ "MUL_F32\000"
  /* 2594 */ "COPYSIGN_F32\000"
  /* 2607 */ "MIN_F32\000"
  /* 2615 */ "DROP_F32\000"
  /* 2624 */ "EQ_F32\000"
  /* 2631 */ "FLOOR_F32\000"
  /* 2641 */ "ABS_F32\000"
  /* 2649 */ "I32_TRUNC_S_F32\000"
  /* 2665 */ "I64_TRUNC_S_F32\000"
  /* 2681 */ "I32_TRUNC_S_SAT_F32\000"
  /* 2701 */ "I64_TRUNC_S_SAT_F32\000"
  /* 2721 */ "I32_TRUNC_U_SAT_F32\000"
  /* 2741 */ "I64_TRUNC_U_SAT_F32\000"
  /* 2761 */ "SELECT_F32\000"
  /* 2772 */ "GLOBAL_GET_F32\000"
  /* 2787 */ "LOCAL_GET_F32\000"
  /* 2801 */ "I32_REINTERPRET_F32\000"
  /* 2821 */ "GLOBAL_SET_F32\000"
  /* 2836 */ "LOCAL_SET_F32\000"
  /* 2850 */ "GT_F32\000"
  /* 2857 */ "LT_F32\000"
  /* 2864 */ "SQRT_F32\000"
  /* 2873 */ "NEAREST_F32\000"
  /* 2885 */ "CONST_F32\000"
  /* 2895 */ "I32_TRUNC_U_F32\000"
  /* 2911 */ "I64_TRUNC_U_F32\000"
  /* 2927 */ "DIV_F32\000"
  /* 2935 */ "MAX_F32\000"
  /* 2943 */ "COPY_F32\000"
  /* 2952 */ "SUB_I32\000"
  /* 2960 */ "ADD_I32\000"
  /* 2968 */ "AND_I32\000"
  /* 2976 */ "LOCAL_TEE_I32\000"
  /* 2990 */ "BR_TABLE_I32\000"
  /* 3003 */ "NE_I32\000"
  /* 3010 */ "SHL_I32\000"
  /* 3018 */ "ROTL_I32\000"
  /* 3027 */ "MUL_I32\000"
  /* 3035 */ "DROP_I32\000"
  /* 3044 */ "EQ_I32\000"
  /* 3051 */ "XOR_I32\000"
  /* 3059 */ "ROTR_I32\000"
  /* 3068 */ "I32_EXTEND16_S_I32\000"
  /* 3087 */ "I32_EXTEND8_S_I32\000"
  /* 3105 */ "I64_EXTEND_S_I32\000"
  /* 3122 */ "GE_S_I32\000"
  /* 3131 */ "LE_S_I32\000"
  /* 3140 */ "REM_S_I32\000"
  /* 3150 */ "SHR_S_I32\000"
  /* 3160 */ "GT_S_I32\000"
  /* 3169 */ "LT_S_I32\000"
  /* 3178 */ "F32_CONVERT_S_I32\000"
  /* 3196 */ "F64_CONVERT_S_I32\000"
  /* 3214 */ "DIV_S_I32\000"
  /* 3224 */ "SELECT_I32\000"
  /* 3235 */ "GLOBAL_GET_I32\000"
  /* 3250 */ "LOCAL_GET_I32\000"
  /* 3264 */ "F32_REINTERPRET_I32\000"
  /* 3284 */ "GLOBAL_SET_I32\000"
  /* 3299 */ "LOCAL_SET_I32\000"
  /* 3313 */ "POPCNT_I32\000"
  /* 3324 */ "CONST_I32\000"
  /* 3334 */ "I64_EXTEND_U_I32\000"
  /* 3351 */ "GE_U_I32\000"
  /* 3360 */ "LE_U_I32\000"
  /* 3369 */ "REM_U_I32\000"
  /* 3379 */ "SHR_U_I32\000"
  /* 3389 */ "GT_U_I32\000"
  /* 3398 */ "LT_U_I32\000"
  /* 3407 */ "F32_CONVERT_U_I32\000"
  /* 3425 */ "F64_CONVERT_U_I32\000"
  /* 3443 */ "DIV_U_I32\000"
  /* 3453 */ "COPY_I32\000"
  /* 3462 */ "CLZ_I32\000"
  /* 3470 */ "EQZ_I32\000"
  /* 3478 */ "CTZ_I32\000"
  /* 3486 */ "ARGUMENT_v4f32\000"
  /* 3501 */ "ARGUMENT_f32\000"
  /* 3514 */ "ARGUMENT_v4i32\000"
  /* 3529 */ "ARGUMENT_i32\000"
  /* 3542 */ "G_FLOG2\000"
  /* 3550 */ "G_FATAN2\000"
  /* 3559 */ "G_FEXP2\000"
  /* 3567 */ "CONST_V128_F64x2\000"
  /* 3584 */ "SUB_F64x2\000"
  /* 3594 */ "TRUNC_F64x2\000"
  /* 3606 */ "NMADD_F64x2\000"
  /* 3618 */ "GE_F64x2\000"
  /* 3627 */ "LE_F64x2\000"
  /* 3636 */ "REPLACE_LANE_F64x2\000"
  /* 3655 */ "EXTRACT_LANE_F64x2\000"
  /* 3674 */ "NEG_F64x2\000"
  /* 3684 */ "CEIL_F64x2\000"
  /* 3695 */ "MUL_F64x2\000"
  /* 3705 */ "SIMD_RELAXED_FMIN_F64x2\000"
  /* 3729 */ "PMIN_F64x2\000"
  /* 3740 */ "EQ_F64x2\000"
  /* 3749 */ "FLOOR_F64x2\000"
  /* 3761 */ "ABS_F64x2\000"
  /* 3771 */ "SPLAT_F64x2\000"
  /* 3783 */ "GT_F64x2\000"
  /* 3792 */ "LT_F64x2\000"
  /* 3801 */ "SQRT_F64x2\000"
  /* 3812 */ "NEAREST_F64x2\000"
  /* 3826 */ "DIV_F64x2\000"
  /* 3836 */ "SIMD_RELAXED_FMAX_F64x2\000"
  /* 3860 */ "PMAX_F64x2\000"
  /* 3871 */ "convert_low_s_F64x2\000"
  /* 3891 */ "convert_low_u_F64x2\000"
  /* 3911 */ "promote_low_F64x2\000"
  /* 3929 */ "CONST_V128_I64x2\000"
  /* 3946 */ "SUB_I64x2\000"
  /* 3956 */ "ADD_I64x2\000"
  /* 3966 */ "REPLACE_LANE_I64x2\000"
  /* 3985 */ "EXTRACT_LANE_I64x2\000"
  /* 4004 */ "ALLTRUE_I64x2\000"
  /* 4018 */ "NEG_I64x2\000"
  /* 4028 */ "BITMASK_I64x2\000"
  /* 4042 */ "SHL_I64x2\000"
  /* 4052 */ "MUL_I64x2\000"
  /* 4062 */ "EQ_I64x2\000"
  /* 4071 */ "ABS_I64x2\000"
  /* 4081 */ "GE_S_I64x2\000"
  /* 4092 */ "LE_S_I64x2\000"
  /* 4103 */ "EXTMUL_HIGH_S_I64x2\000"
  /* 4123 */ "SHR_S_I64x2\000"
  /* 4135 */ "GT_S_I64x2\000"
  /* 4146 */ "LT_S_I64x2\000"
  /* 4157 */ "EXTMUL_LOW_S_I64x2\000"
  /* 4176 */ "SPLAT_I64x2\000"
  /* 4188 */ "LANESELECT_I64x2\000"
  /* 4205 */ "EXTMUL_HIGH_U_I64x2\000"
  /* 4225 */ "SHR_U_I64x2\000"
  /* 4237 */ "EXTMUL_LOW_U_I64x2\000"
  /* 4256 */ "extend_high_s_I64x2\000"
  /* 4276 */ "extend_low_s_I64x2\000"
  /* 4295 */ "extend_high_u_I64x2\000"
  /* 4315 */ "extend_low_u_I64x2\000"
  /* 4334 */ "LOAD_F16_F32_A64\000"
  /* 4351 */ "STORE_F16_F32_A64\000"
  /* 4369 */ "LOAD_F32_A64\000"
  /* 4382 */ "STORE_F32_A64\000"
  /* 4396 */ "ATOMIC_STORE16_I32_A64\000"
  /* 4419 */ "ATOMIC_STORE8_I32_A64\000"
  /* 4441 */ "ATOMIC_RMW16_U_SUB_I32_A64\000"
  /* 4468 */ "ATOMIC_RMW8_U_SUB_I32_A64\000"
  /* 4494 */ "ATOMIC_RMW_SUB_I32_A64\000"
  /* 4517 */ "ATOMIC_LOAD_I32_A64\000"
  /* 4537 */ "ATOMIC_RMW16_U_ADD_I32_A64\000"
  /* 4564 */ "ATOMIC_RMW8_U_ADD_I32_A64\000"
  /* 4590 */ "ATOMIC_RMW_ADD_I32_A64\000"
  /* 4613 */ "ATOMIC_RMW16_U_AND_I32_A64\000"
  /* 4640 */ "ATOMIC_RMW8_U_AND_I32_A64\000"
  /* 4666 */ "ATOMIC_RMW_AND_I32_A64\000"
  /* 4689 */ "ATOMIC_STORE_I32_A64\000"
  /* 4710 */ "ATOMIC_RMW16_U_CMPXCHG_I32_A64\000"
  /* 4741 */ "ATOMIC_RMW8_U_CMPXCHG_I32_A64\000"
  /* 4771 */ "ATOMIC_RMW_CMPXCHG_I32_A64\000"
  /* 4798 */ "ATOMIC_RMW16_U_XCHG_I32_A64\000"
  /* 4826 */ "ATOMIC_RMW8_U_XCHG_I32_A64\000"
  /* 4853 */ "ATOMIC_RMW_XCHG_I32_A64\000"
  /* 4877 */ "ATOMIC_RMW16_U_XOR_I32_A64\000"
  /* 4904 */ "ATOMIC_RMW8_U_XOR_I32_A64\000"
  /* 4930 */ "ATOMIC_RMW_XOR_I32_A64\000"
  /* 4953 */ "ATOMIC_RMW16_U_OR_I32_A64\000"
  /* 4979 */ "ATOMIC_RMW8_U_OR_I32_A64\000"
  /* 5004 */ "ATOMIC_RMW_OR_I32_A64\000"
  /* 5026 */ "LOAD16_S_I32_A64\000"
  /* 5043 */ "LOAD8_S_I32_A64\000"
  /* 5059 */ "ATOMIC_LOAD16_U_I32_A64\000"
  /* 5083 */ "ATOMIC_LOAD8_U_I32_A64\000"
  /* 5106 */ "MEMORY_ATOMIC_WAIT32_A64\000"
  /* 5131 */ "LOAD_LANE_32_A64\000"
  /* 5148 */ "LOAD_ZERO_32_A64\000"
  /* 5165 */ "STORE_LANE_I64x2_A64\000"
  /* 5186 */ "LOAD_EXTEND_S_I64x2_A64\000"
  /* 5210 */ "LOAD_EXTEND_U_I64x2_A64\000"
  /* 5234 */ "LOAD_F64_A64\000"
  /* 5247 */ "STORE_F64_A64\000"
  /* 5261 */ "ATOMIC_STORE32_I64_A64\000"
  /* 5284 */ "ATOMIC_STORE16_I64_A64\000"
  /* 5307 */ "ATOMIC_STORE8_I64_A64\000"
  /* 5329 */ "ATOMIC_RMW32_U_SUB_I64_A64\000"
  /* 5356 */ "ATOMIC_RMW16_U_SUB_I64_A64\000"
  /* 5383 */ "ATOMIC_RMW8_U_SUB_I64_A64\000"
  /* 5409 */ "ATOMIC_RMW_SUB_I64_A64\000"
  /* 5432 */ "ATOMIC_LOAD_I64_A64\000"
  /* 5452 */ "ATOMIC_RMW32_U_ADD_I64_A64\000"
  /* 5479 */ "ATOMIC_RMW16_U_ADD_I64_A64\000"
  /* 5506 */ "ATOMIC_RMW8_U_ADD_I64_A64\000"
  /* 5532 */ "ATOMIC_RMW_ADD_I64_A64\000"
  /* 5555 */ "ATOMIC_RMW32_U_AND_I64_A64\000"
  /* 5582 */ "ATOMIC_RMW16_U_AND_I64_A64\000"
  /* 5609 */ "ATOMIC_RMW8_U_AND_I64_A64\000"
  /* 5635 */ "ATOMIC_RMW_AND_I64_A64\000"
  /* 5658 */ "ATOMIC_STORE_I64_A64\000"
  /* 5679 */ "ATOMIC_RMW32_U_CMPXCHG_I64_A64\000"
  /* 5710 */ "ATOMIC_RMW16_U_CMPXCHG_I64_A64\000"
  /* 5741 */ "ATOMIC_RMW8_U_CMPXCHG_I64_A64\000"
  /* 5771 */ "ATOMIC_RMW_CMPXCHG_I64_A64\000"
  /* 5798 */ "ATOMIC_RMW32_U_XCHG_I64_A64\000"
  /* 5826 */ "ATOMIC_RMW16_U_XCHG_I64_A64\000"
  /* 5854 */ "ATOMIC_RMW8_U_XCHG_I64_A64\000"
  /* 5881 */ "ATOMIC_RMW_XCHG_I64_A64\000"
  /* 5905 */ "ATOMIC_RMW32_U_XOR_I64_A64\000"
  /* 5932 */ "ATOMIC_RMW16_U_XOR_I64_A64\000"
  /* 5959 */ "ATOMIC_RMW8_U_XOR_I64_A64\000"
  /* 5985 */ "ATOMIC_RMW_XOR_I64_A64\000"
  /* 6008 */ "ATOMIC_RMW32_U_OR_I64_A64\000"
  /* 6034 */ "ATOMIC_RMW16_U_OR_I64_A64\000"
  /* 6060 */ "ATOMIC_RMW8_U_OR_I64_A64\000"
  /* 6085 */ "ATOMIC_RMW_OR_I64_A64\000"
  /* 6107 */ "LOAD32_S_I64_A64\000"
  /* 6124 */ "LOAD16_S_I64_A64\000"
  /* 6141 */ "LOAD8_S_I64_A64\000"
  /* 6157 */ "ATOMIC_LOAD32_U_I64_A64\000"
  /* 6181 */ "ATOMIC_LOAD16_U_I64_A64\000"
  /* 6205 */ "ATOMIC_LOAD8_U_I64_A64\000"
  /* 6228 */ "MEMORY_ATOMIC_WAIT64_A64\000"
  /* 6253 */ "LOAD_LANE_64_A64\000"
  /* 6270 */ "LOAD_ZERO_64_A64\000"
  /* 6287 */ "STORE_LANE_I32x4_A64\000"
  /* 6308 */ "LOAD_EXTEND_S_I32x4_A64\000"
  /* 6332 */ "LOAD_EXTEND_U_I32x4_A64\000"
  /* 6356 */ "LOAD_LANE_16_A64\000"
  /* 6373 */ "STORE_LANE_I8x16_A64\000"
  /* 6394 */ "LOAD_V128_A64\000"
  /* 6408 */ "STORE_V128_A64\000"
  /* 6423 */ "LOAD_LANE_8_A64\000"
  /* 6439 */ "STORE_LANE_I16x8_A64\000"
  /* 6460 */ "LOAD_EXTEND_S_I16x8_A64\000"
  /* 6484 */ "LOAD_EXTEND_U_I16x8_A64\000"
  /* 6508 */ "anonymous_14628MEMORY_SIZE_A64\000"
  /* 6539 */ "MEMORY_FILL_A64\000"
  /* 6555 */ "LOAD32_SPLAT_A64\000"
  /* 6572 */ "LOAD64_SPLAT_A64\000"
  /* 6589 */ "LOAD16_SPLAT_A64\000"
  /* 6606 */ "LOAD8_SPLAT_A64\000"
  /* 6622 */ "MEMSET_A64\000"
  /* 6633 */ "MEMORY_INIT_A64\000"
  /* 6649 */ "anonymous_14628MEMORY_GROW_A64\000"
  /* 6680 */ "MEMORY_ATOMIC_NOTIFY_A64\000"
  /* 6705 */ "MEMCPY_A64\000"
  /* 6716 */ "MEMORY_COPY_A64\000"
  /* 6732 */ "FP_TO_SINT_I32_F64\000"
  /* 6751 */ "FP_TO_UINT_I32_F64\000"
  /* 6770 */ "FP_TO_SINT_I64_F64\000"
  /* 6789 */ "FP_TO_UINT_I64_F64\000"
  /* 6808 */ "SUB_F64\000"
  /* 6816 */ "TRUNC_F64\000"
  /* 6826 */ "ADD_F64\000"
  /* 6834 */ "LOCAL_TEE_F64\000"
  /* 6848 */ "GE_F64\000"
  /* 6855 */ "LE_F64\000"
  /* 6862 */ "NE_F64\000"
  /* 6869 */ "F32_DEMOTE_F64\000"
  /* 6884 */ "NEG_F64\000"
  /* 6892 */ "CEIL_F64\000"
  /* 6901 */ "MUL_F64\000"
  /* 6909 */ "COPYSIGN_F64\000"
  /* 6922 */ "MIN_F64\000"
  /* 6930 */ "DROP_F64\000"
  /* 6939 */ "EQ_F64\000"
  /* 6946 */ "FLOOR_F64\000"
  /* 6956 */ "ABS_F64\000"
  /* 6964 */ "I32_TRUNC_S_F64\000"
  /* 6980 */ "I64_TRUNC_S_F64\000"
  /* 6996 */ "I32_TRUNC_S_SAT_F64\000"
  /* 7016 */ "I64_TRUNC_S_SAT_F64\000"
  /* 7036 */ "I32_TRUNC_U_SAT_F64\000"
  /* 7056 */ "I64_TRUNC_U_SAT_F64\000"
  /* 7076 */ "SELECT_F64\000"
  /* 7087 */ "GLOBAL_GET_F64\000"
  /* 7102 */ "LOCAL_GET_F64\000"
  /* 7116 */ "I64_REINTERPRET_F64\000"
  /* 7136 */ "GLOBAL_SET_F64\000"
  /* 7151 */ "LOCAL_SET_F64\000"
  /* 7165 */ "GT_F64\000"
  /* 7172 */ "LT_F64\000"
  /* 7179 */ "SQRT_F64\000"
  /* 7188 */ "NEAREST_F64\000"
  /* 7200 */ "CONST_F64\000"
  /* 7210 */ "I32_TRUNC_U_F64\000"
  /* 7226 */ "I64_TRUNC_U_F64\000"
  /* 7242 */ "DIV_F64\000"
  /* 7250 */ "MAX_F64\000"
  /* 7258 */ "COPY_F64\000"
  /* 7267 */ "SUB_I64\000"
  /* 7275 */ "ADD_I64\000"
  /* 7283 */ "AND_I64\000"
  /* 7291 */ "LOCAL_TEE_I64\000"
  /* 7305 */ "BR_TABLE_I64\000"
  /* 7318 */ "NE_I64\000"
  /* 7325 */ "SHL_I64\000"
  /* 7333 */ "ROTL_I64\000"
  /* 7342 */ "MUL_I64\000"
  /* 7350 */ "I32_WRAP_I64\000"
  /* 7363 */ "DROP_I64\000"
  /* 7372 */ "EQ_I64\000"
  /* 7379 */ "XOR_I64\000"
  /* 7387 */ "ROTR_I64\000"
  /* 7396 */ "I64_EXTEND32_S_I64\000"
  /* 7415 */ "I64_EXTEND16_S_I64\000"
  /* 7434 */ "I64_EXTEND8_S_I64\000"
  /* 7452 */ "GE_S_I64\000"
  /* 7461 */ "LE_S_I64\000"
  /* 7470 */ "REM_S_I64\000"
  /* 7480 */ "SHR_S_I64\000"
  /* 7490 */ "GT_S_I64\000"
  /* 7499 */ "LT_S_I64\000"
  /* 7508 */ "F32_CONVERT_S_I64\000"
  /* 7526 */ "F64_CONVERT_S_I64\000"
  /* 7544 */ "DIV_S_I64\000"
  /* 7554 */ "SELECT_I64\000"
  /* 7565 */ "GLOBAL_GET_I64\000"
  /* 7580 */ "LOCAL_GET_I64\000"
  /* 7594 */ "F64_REINTERPRET_I64\000"
  /* 7614 */ "GLOBAL_SET_I64\000"
  /* 7629 */ "LOCAL_SET_I64\000"
  /* 7643 */ "POPCNT_I64\000"
  /* 7654 */ "CONST_I64\000"
  /* 7664 */ "GE_U_I64\000"
  /* 7673 */ "LE_U_I64\000"
  /* 7682 */ "REM_U_I64\000"
  /* 7692 */ "SHR_U_I64\000"
  /* 7702 */ "GT_U_I64\000"
  /* 7711 */ "LT_U_I64\000"
  /* 7720 */ "F32_CONVERT_U_I64\000"
  /* 7738 */ "F64_CONVERT_U_I64\000"
  /* 7756 */ "DIV_U_I64\000"
  /* 7766 */ "COPY_I64\000"
  /* 7775 */ "CLZ_I64\000"
  /* 7783 */ "EQZ_I64\000"
  /* 7791 */ "CTZ_I64\000"
  /* 7799 */ "ARGUMENT_v2f64\000"
  /* 7814 */ "ARGUMENT_f64\000"
  /* 7827 */ "ARGUMENT_v2i64\000"
  /* 7842 */ "ARGUMENT_i64\000"
  /* 7855 */ "CONST_V128_F32x4\000"
  /* 7872 */ "SUB_F32x4\000"
  /* 7882 */ "TRUNC_F32x4\000"
  /* 7894 */ "NMADD_F32x4\000"
  /* 7906 */ "GE_F32x4\000"
  /* 7915 */ "LE_F32x4\000"
  /* 7924 */ "REPLACE_LANE_F32x4\000"
  /* 7943 */ "EXTRACT_LANE_F32x4\000"
  /* 7962 */ "NEG_F32x4\000"
  /* 7972 */ "CEIL_F32x4\000"
  /* 7983 */ "MUL_F32x4\000"
  /* 7993 */ "SIMD_RELAXED_FMIN_F32x4\000"
  /* 8017 */ "PMIN_F32x4\000"
  /* 8028 */ "EQ_F32x4\000"
  /* 8037 */ "FLOOR_F32x4\000"
  /* 8049 */ "ABS_F32x4\000"
  /* 8059 */ "SPLAT_F32x4\000"
  /* 8071 */ "GT_F32x4\000"
  /* 8080 */ "LT_F32x4\000"
  /* 8089 */ "SQRT_F32x4\000"
  /* 8100 */ "NEAREST_F32x4\000"
  /* 8114 */ "DIV_F32x4\000"
  /* 8124 */ "SIMD_RELAXED_FMAX_F32x4\000"
  /* 8148 */ "PMAX_F32x4\000"
  /* 8159 */ "demote_zero_F32x4\000"
  /* 8177 */ "sint_to_fp_F32x4\000"
  /* 8194 */ "uint_to_fp_F32x4\000"
  /* 8211 */ "CONST_V128_I32x4\000"
  /* 8228 */ "SUB_I32x4\000"
  /* 8238 */ "ADD_I32x4\000"
  /* 8248 */ "REPLACE_LANE_I32x4\000"
  /* 8267 */ "EXTRACT_LANE_I32x4\000"
  /* 8286 */ "ALLTRUE_I32x4\000"
  /* 8300 */ "NEG_I32x4\000"
  /* 8310 */ "BITMASK_I32x4\000"
  /* 8324 */ "SHL_I32x4\000"
  /* 8334 */ "MUL_I32x4\000"
  /* 8344 */ "EQ_I32x4\000"
  /* 8353 */ "ABS_I32x4\000"
  /* 8363 */ "GE_S_I32x4\000"
  /* 8374 */ "LE_S_I32x4\000"
  /* 8385 */ "EXTMUL_HIGH_S_I32x4\000"
  /* 8405 */ "MIN_S_I32x4\000"
  /* 8417 */ "SHR_S_I32x4\000"
  /* 8429 */ "GT_S_I32x4\000"
  /* 8440 */ "LT_S_I32x4\000"
  /* 8451 */ "EXTMUL_LOW_S_I32x4\000"
  /* 8470 */ "MAX_S_I32x4\000"
  /* 8482 */ "SPLAT_I32x4\000"
  /* 8494 */ "LANESELECT_I32x4\000"
  /* 8511 */ "GE_U_I32x4\000"
  /* 8522 */ "LE_U_I32x4\000"
  /* 8533 */ "EXTMUL_HIGH_U_I32x4\000"
  /* 8553 */ "MIN_U_I32x4\000"
  /* 8565 */ "SHR_U_I32x4\000"
  /* 8577 */ "GT_U_I32x4\000"
  /* 8588 */ "LT_U_I32x4\000"
  /* 8599 */ "EXTMUL_LOW_U_I32x4\000"
  /* 8618 */ "MAX_U_I32x4\000"
  /* 8630 */ "int_wasm_relaxed_trunc_signed_I32x4\000"
  /* 8666 */ "int_wasm_relaxed_trunc_unsigned_I32x4\000"
  /* 8704 */ "int_wasm_relaxed_trunc_signed_zero_I32x4\000"
  /* 8745 */ "int_wasm_relaxed_trunc_unsigned_zero_I32x4\000"
  /* 8788 */ "extadd_pairwise_s_I32x4\000"
  /* 8812 */ "extend_high_s_I32x4\000"
  /* 8832 */ "trunc_sat_zero_s_I32x4\000"
  /* 8855 */ "extend_low_s_I32x4\000"
  /* 8874 */ "fp_to_sint_I32x4\000"
  /* 8891 */ "fp_to_uint_I32x4\000"
  /* 8908 */ "extadd_pairwise_u_I32x4\000"
  /* 8932 */ "extend_high_u_I32x4\000"
  /* 8952 */ "trunc_sat_zero_u_I32x4\000"
  /* 8975 */ "extend_low_u_I32x4\000"
  /* 8994 */ "ARGUMENT_v8f16\000"
  /* 9009 */ "ARGUMENT_v8i16\000"
  /* 9024 */ "CONST_V128_I8x16\000"
  /* 9041 */ "SUB_I8x16\000"
  /* 9051 */ "ADD_I8x16\000"
  /* 9061 */ "REPLACE_LANE_I8x16\000"
  /* 9080 */ "ALLTRUE_I8x16\000"
  /* 9094 */ "NEG_I8x16\000"
  /* 9104 */ "BITMASK_I8x16\000"
  /* 9118 */ "SHL_I8x16\000"
  /* 9128 */ "EQ_I8x16\000"
  /* 9137 */ "ABS_I8x16\000"
  /* 9147 */ "GE_S_I8x16\000"
  /* 9158 */ "LE_S_I8x16\000"
  /* 9169 */ "MIN_S_I8x16\000"
  /* 9181 */ "SHR_S_I8x16\000"
  /* 9193 */ "SUB_SAT_S_I8x16\000"
  /* 9209 */ "ADD_SAT_S_I8x16\000"
  /* 9225 */ "GT_S_I8x16\000"
  /* 9236 */ "LT_S_I8x16\000"
  /* 9247 */ "NARROW_S_I8x16\000"
  /* 9262 */ "MAX_S_I8x16\000"
  /* 9274 */ "SPLAT_I8x16\000"
  /* 9286 */ "LANESELECT_I8x16\000"
  /* 9303 */ "POPCNT_I8x16\000"
  /* 9316 */ "GE_U_I8x16\000"
  /* 9327 */ "LE_U_I8x16\000"
  /* 9338 */ "MIN_U_I8x16\000"
  /* 9350 */ "AVGR_U_I8x16\000"
  /* 9363 */ "SHR_U_I8x16\000"
  /* 9375 */ "SUB_SAT_U_I8x16\000"
  /* 9391 */ "ADD_SAT_U_I8x16\000"
  /* 9407 */ "GT_U_I8x16\000"
  /* 9418 */ "LT_U_I8x16\000"
  /* 9429 */ "NARROW_U_I8x16\000"
  /* 9444 */ "MAX_U_I8x16\000"
  /* 9456 */ "I64_SUB128\000"
  /* 9467 */ "I64_ADD128\000"
  /* 9478 */ "LOCAL_TEE_V128\000"
  /* 9493 */ "DROP_V128\000"
  /* 9503 */ "SELECT_V128\000"
  /* 9515 */ "GLOBAL_GET_V128\000"
  /* 9531 */ "LOCAL_GET_V128\000"
  /* 9546 */ "GLOBAL_SET_V128\000"
  /* 9562 */ "LOCAL_SET_V128\000"
  /* 9577 */ "COPY_V128\000"
  /* 9587 */ "ARGUMENT_v16i8\000"
  /* 9602 */ "SUB_F16x8\000"
  /* 9612 */ "TRUNC_F16x8\000"
  /* 9624 */ "NMADD_F16x8\000"
  /* 9636 */ "GE_F16x8\000"
  /* 9645 */ "LE_F16x8\000"
  /* 9654 */ "REPLACE_LANE_F16x8\000"
  /* 9673 */ "EXTRACT_LANE_F16x8\000"
  /* 9692 */ "NEG_F16x8\000"
  /* 9702 */ "CEIL_F16x8\000"
  /* 9713 */ "MUL_F16x8\000"
  /* 9723 */ "PMIN_F16x8\000"
  /* 9734 */ "EQ_F16x8\000"
  /* 9743 */ "FLOOR_F16x8\000"
  /* 9755 */ "ABS_F16x8\000"
  /* 9765 */ "SPLAT_F16x8\000"
  /* 9777 */ "GT_F16x8\000"
  /* 9786 */ "LT_F16x8\000"
  /* 9795 */ "SQRT_F16x8\000"
  /* 9806 */ "NEAREST_F16x8\000"
  /* 9820 */ "DIV_F16x8\000"
  /* 9830 */ "PMAX_F16x8\000"
  /* 9841 */ "sint_to_fp_F16x8\000"
  /* 9858 */ "uint_to_fp_F16x8\000"
  /* 9875 */ "CONST_V128_I16x8\000"
  /* 9892 */ "SUB_I16x8\000"
  /* 9902 */ "ADD_I16x8\000"
  /* 9912 */ "REPLACE_LANE_I16x8\000"
  /* 9931 */ "ALLTRUE_I16x8\000"
  /* 9945 */ "NEG_I16x8\000"
  /* 9955 */ "BITMASK_I16x8\000"
  /* 9969 */ "SHL_I16x8\000"
  /* 9979 */ "MUL_I16x8\000"
  /* 9989 */ "EQ_I16x8\000"
  /* 9998 */ "ABS_I16x8\000"
  /* 10008 */ "GE_S_I16x8\000"
  /* 10019 */ "LE_S_I16x8\000"
  /* 10030 */ "EXTMUL_HIGH_S_I16x8\000"
  /* 10050 */ "MIN_S_I16x8\000"
  /* 10062 */ "SHR_S_I16x8\000"
  /* 10074 */ "RELAXED_Q15MULR_S_I16x8\000"
  /* 10098 */ "SUB_SAT_S_I16x8\000"
  /* 10114 */ "ADD_SAT_S_I16x8\000"
  /* 10130 */ "Q15MULR_SAT_S_I16x8\000"
  /* 10150 */ "GT_S_I16x8\000"
  /* 10161 */ "LT_S_I16x8\000"
  /* 10172 */ "EXTMUL_LOW_S_I16x8\000"
  /* 10191 */ "NARROW_S_I16x8\000"
  /* 10206 */ "MAX_S_I16x8\000"
  /* 10218 */ "SPLAT_I16x8\000"
  /* 10230 */ "LANESELECT_I16x8\000"
  /* 10247 */ "GE_U_I16x8\000"
  /* 10258 */ "LE_U_I16x8\000"
  /* 10269 */ "EXTMUL_HIGH_U_I16x8\000"
  /* 10289 */ "MIN_U_I16x8\000"
  /* 10301 */ "AVGR_U_I16x8\000"
  /* 10314 */ "SHR_U_I16x8\000"
  /* 10326 */ "SUB_SAT_U_I16x8\000"
  /* 10342 */ "ADD_SAT_U_I16x8\000"
  /* 10358 */ "GT_U_I16x8\000"
  /* 10369 */ "LT_U_I16x8\000"
  /* 10380 */ "EXTMUL_LOW_U_I16x8\000"
  /* 10399 */ "NARROW_U_I16x8\000"
  /* 10414 */ "MAX_U_I16x8\000"
  /* 10426 */ "extadd_pairwise_s_I16x8\000"
  /* 10450 */ "extend_high_s_I16x8\000"
  /* 10470 */ "extend_low_s_I16x8\000"
  /* 10489 */ "fp_to_sint_I16x8\000"
  /* 10506 */ "fp_to_uint_I16x8\000"
  /* 10523 */ "extadd_pairwise_u_I16x8\000"
  /* 10547 */ "extend_high_u_I16x8\000"
  /* 10567 */ "extend_low_u_I16x8\000"
  /* 10586 */ "G_FMA\000"
  /* 10592 */ "G_STRICT_FMA\000"
  /* 10605 */ "G_FSUB\000"
  /* 10612 */ "G_STRICT_FSUB\000"
  /* 10626 */ "G_ATOMICRMW_FSUB\000"
  /* 10643 */ "G_SUB\000"
  /* 10649 */ "G_ATOMICRMW_SUB\000"
  /* 10665 */ "G_INTRINSIC\000"
  /* 10677 */ "REF_FUNC\000"
  /* 10686 */ "G_FPTRUNC\000"
  /* 10696 */ "G_INTRINSIC_TRUNC\000"
  /* 10714 */ "G_TRUNC\000"
  /* 10722 */ "G_BUILD_VECTOR_TRUNC\000"
  /* 10743 */ "G_DYN_STACKALLOC\000"
  /* 10760 */ "G_FMAD\000"
  /* 10767 */ "G_INDEXED_SEXTLOAD\000"
  /* 10786 */ "G_SEXTLOAD\000"
  /* 10797 */ "G_INDEXED_ZEXTLOAD\000"
  /* 10816 */ "G_ZEXTLOAD\000"
  /* 10827 */ "G_INDEXED_LOAD\000"
  /* 10842 */ "G_LOAD\000"
  /* 10849 */ "G_VECREDUCE_FADD\000"
  /* 10866 */ "G_FADD\000"
  /* 10873 */ "G_VECREDUCE_SEQ_FADD\000"
  /* 10894 */ "G_STRICT_FADD\000"
  /* 10908 */ "G_ATOMICRMW_FADD\000"
  /* 10925 */ "G_VECREDUCE_ADD\000"
  /* 10941 */ "G_ADD\000"
  /* 10947 */ "G_PTR_ADD\000"
  /* 10957 */ "RELAXED_DOT_ADD\000"
  /* 10973 */ "G_ATOMICRMW_ADD\000"
  /* 10989 */ "G_ATOMICRMW_NAND\000"
  /* 11006 */ "G_VECREDUCE_AND\000"
  /* 11022 */ "G_AND\000"
  /* 11028 */ "G_ATOMICRMW_AND\000"
  /* 11044 */ "LIFETIME_END\000"
  /* 11057 */ "G_BRCOND\000"
  /* 11066 */ "G_ATOMICRMW_USUB_COND\000"
  /* 11088 */ "G_LLROUND\000"
  /* 11098 */ "G_LROUND\000"
  /* 11107 */ "G_INTRINSIC_ROUND\000"
  /* 11125 */ "G_INTRINSIC_FPTRUNC_ROUND\000"
  /* 11151 */ "LOAD_STACK_GUARD\000"
  /* 11168 */ "PSEUDO_PROBE\000"
  /* 11181 */ "G_SSUBE\000"
  /* 11189 */ "G_USUBE\000"
  /* 11197 */ "ATOMIC_FENCE\000"
  /* 11210 */ "G_FENCE\000"
  /* 11218 */ "ARITH_FENCE\000"
  /* 11230 */ "COMPILER_FENCE\000"
  /* 11245 */ "REG_SEQUENCE\000"
  /* 11258 */ "G_SADDE\000"
  /* 11266 */ "G_UADDE\000"
  /* 11274 */ "G_GET_FPMODE\000"
  /* 11287 */ "G_RESET_FPMODE\000"
  /* 11302 */ "G_SET_FPMODE\000"
  /* 11315 */ "G_FMINNUM_IEEE\000"
  /* 11330 */ "G_FMAXNUM_IEEE\000"
  /* 11345 */ "G_VSCALE\000"
  /* 11354 */ "DEBUG_UNREACHABLE\000"
  /* 11372 */ "G_JUMP_TABLE\000"
  /* 11385 */ "END_TRY_TABLE\000"
  /* 11399 */ "BUNDLE\000"
  /* 11406 */ "SHUFFLE\000"
  /* 11414 */ "RELAXED_SWIZZLE\000"
  /* 11430 */ "G_MEMCPY_INLINE\000"
  /* 11446 */ "RELOC_NONE\000"
  /* 11457 */ "LOCAL_ESCAPE\000"
  /* 11470 */ "G_STACKRESTORE\000"
  /* 11485 */ "G_INDEXED_STORE\000"
  /* 11501 */ "G_STORE\000"
  /* 11509 */ "ELSE\000"
  /* 11514 */ "G_BITREVERSE\000"
  /* 11527 */ "FAKE_USE\000"
  /* 11536 */ "DELEGATE\000"
  /* 11545 */ "DBG_VALUE\000"
  /* 11555 */ "G_GLOBAL_VALUE\000"
  /* 11570 */ "G_PTRAUTH_GLOBAL_VALUE\000"
  /* 11593 */ "CONVERGENCECTRL_GLUE\000"
  /* 11614 */ "ANYTRUE\000"
  /* 11622 */ "G_STACKSAVE\000"
  /* 11634 */ "G_MEMMOVE\000"
  /* 11644 */ "G_FREEZE\000"
  /* 11653 */ "G_FCANONICALIZE\000"
  /* 11669 */ "TABLE_SIZE\000"
  /* 11680 */ "G_FMODF\000"
  /* 11688 */ "G_CTLZ_ZERO_UNDEF\000"
  /* 11706 */ "G_CTTZ_ZERO_UNDEF\000"
  /* 11724 */ "INIT_UNDEF\000"
  /* 11735 */ "G_IMPLICIT_DEF\000"
  /* 11750 */ "LOCAL_TEE_FUNCREF\000"
  /* 11768 */ "TABLE_FILL_FUNCREF\000"
  /* 11787 */ "REF_NULL_FUNCREF\000"
  /* 11804 */ "REF_IS_NULL_FUNCREF\000"
  /* 11824 */ "DROP_FUNCREF\000"
  /* 11837 */ "SELECT_FUNCREF\000"
  /* 11852 */ "TABLE_GET_FUNCREF\000"
  /* 11870 */ "GLOBAL_GET_FUNCREF\000"
  /* 11889 */ "LOCAL_GET_FUNCREF\000"
  /* 11907 */ "TABLE_SET_FUNCREF\000"
  /* 11925 */ "GLOBAL_SET_FUNCREF\000"
  /* 11944 */ "LOCAL_SET_FUNCREF\000"
  /* 11962 */ "REF_TEST_FUNCREF\000"
  /* 11979 */ "TABLE_GROW_FUNCREF\000"
  /* 11998 */ "COPY_FUNCREF\000"
  /* 12011 */ "LOCAL_TEE_EXTERNREF\000"
  /* 12031 */ "TABLE_FILL_EXTERNREF\000"
  /* 12052 */ "REF_NULL_EXTERNREF\000"
  /* 12071 */ "REF_IS_NULL_EXTERNREF\000"
  /* 12093 */ "DROP_EXTERNREF\000"
  /* 12108 */ "SELECT_EXTERNREF\000"
  /* 12125 */ "TABLE_GET_EXTERNREF\000"
  /* 12145 */ "GLOBAL_GET_EXTERNREF\000"
  /* 12166 */ "LOCAL_GET_EXTERNREF\000"
  /* 12186 */ "TABLE_SET_EXTERNREF\000"
  /* 12206 */ "GLOBAL_SET_EXTERNREF\000"
  /* 12227 */ "LOCAL_SET_EXTERNREF\000"
  /* 12247 */ "TABLE_GROW_EXTERNREF\000"
  /* 12268 */ "COPY_EXTERNREF\000"
  /* 12283 */ "LOCAL_TEE_EXNREF\000"
  /* 12300 */ "TABLE_FILL_EXNREF\000"
  /* 12318 */ "REF_NULL_EXNREF\000"
  /* 12334 */ "REF_IS_NULL_EXNREF\000"
  /* 12353 */ "DROP_EXNREF\000"
  /* 12365 */ "SELECT_EXNREF\000"
  /* 12379 */ "TABLE_GET_EXNREF\000"
  /* 12396 */ "GLOBAL_GET_EXNREF\000"
  /* 12414 */ "LOCAL_GET_EXNREF\000"
  /* 12431 */ "TABLE_SET_EXNREF\000"
  /* 12448 */ "GLOBAL_SET_EXNREF\000"
  /* 12466 */ "LOCAL_SET_EXNREF\000"
  /* 12483 */ "TABLE_GROW_EXNREF\000"
  /* 12501 */ "COPY_EXNREF\000"
  /* 12513 */ "CATCH_REF\000"
  /* 12523 */ "CATCH_ALL_REF\000"
  /* 12537 */ "DBG_INSTR_REF\000"
  /* 12551 */ "THROW_REF\000"
  /* 12561 */ "END_IF\000"
  /* 12568 */ "BR_IF\000"
  /* 12574 */ "G_FNEG\000"
  /* 12581 */ "EXTRACT_SUBREG\000"
  /* 12596 */ "INSERT_SUBREG\000"
  /* 12610 */ "G_SEXT_INREG\000"
  /* 12623 */ "SUBREG_TO_REG\000"
  /* 12637 */ "G_ATOMIC_CMPXCHG\000"
  /* 12654 */ "G_ATOMICRMW_XCHG\000"
  /* 12671 */ "G_GET_ROUNDING\000"
  /* 12686 */ "G_SET_ROUNDING\000"
  /* 12701 */ "G_FLOG\000"
  /* 12708 */ "G_VAARG\000"
  /* 12716 */ "PREALLOCATED_ARG\000"
  /* 12733 */ "CATCH\000"
  /* 12739 */ "G_PREFETCH\000"
  /* 12750 */ "G_SMULH\000"
  /* 12758 */ "G_UMULH\000"
  /* 12766 */ "G_FTANH\000"
  /* 12774 */ "G_FSINH\000"
  /* 12782 */ "G_FCOSH\000"
  /* 12790 */ "DBG_PHI\000"
  /* 12798 */ "G_FPTOSI\000"
  /* 12807 */ "G_FPTOUI\000"
  /* 12816 */ "G_FPOWI\000"
  /* 12824 */ "END_BLOCK\000"
  /* 12834 */ "COPY_LANEMASK\000"
  /* 12848 */ "G_PTRMASK\000"
  /* 12858 */ "GC_LABEL\000"
  /* 12867 */ "DBG_LABEL\000"
  /* 12877 */ "EH_LABEL\000"
  /* 12886 */ "ANNOTATION_LABEL\000"
  /* 12903 */ "ICALL_BRANCH_FUNNEL\000"
  /* 12923 */ "G_FSHL\000"
  /* 12930 */ "G_SHL\000"
  /* 12936 */ "G_FCEIL\000"
  /* 12944 */ "G_SAVGCEIL\000"
  /* 12955 */ "G_UAVGCEIL\000"
  /* 12966 */ "PATCHABLE_TAIL_CALL\000"
  /* 12986 */ "RET_CALL\000"
  /* 12995 */ "PATCHABLE_TYPED_EVENT_CALL\000"
  /* 13022 */ "PATCHABLE_EVENT_CALL\000"
  /* 13043 */ "FENTRY_CALL\000"
  /* 13055 */ "CATCH_ALL\000"
  /* 13065 */ "KILL\000"
  /* 13070 */ "G_CONSTANT_POOL\000"
  /* 13086 */ "G_ROTL\000"
  /* 13093 */ "G_VECREDUCE_FMUL\000"
  /* 13110 */ "G_FMUL\000"
  /* 13117 */ "G_VECREDUCE_SEQ_FMUL\000"
  /* 13138 */ "G_STRICT_FMUL\000"
  /* 13152 */ "G_VECREDUCE_MUL\000"
  /* 13168 */ "G_MUL\000"
  /* 13174 */ "G_FREM\000"
  /* 13181 */ "G_STRICT_FREM\000"
  /* 13195 */ "G_SREM\000"
  /* 13202 */ "G_UREM\000"
  /* 13209 */ "G_SDIVREM\000"
  /* 13219 */ "G_UDIVREM\000"
  /* 13229 */ "INLINEASM\000"
  /* 13239 */ "G_VECREDUCE_FMINIMUM\000"
  /* 13260 */ "G_FMINIMUM\000"
  /* 13271 */ "G_ATOMICRMW_FMINIMUM\000"
  /* 13292 */ "G_VECREDUCE_FMAXIMUM\000"
  /* 13313 */ "G_FMAXIMUM\000"
  /* 13324 */ "G_ATOMICRMW_FMAXIMUM\000"
  /* 13345 */ "G_FMINIMUMNUM\000"
  /* 13359 */ "G_FMAXIMUMNUM\000"
  /* 13373 */ "G_FMINNUM\000"
  /* 13383 */ "G_FMAXNUM\000"
  /* 13393 */ "G_FATAN\000"
  /* 13401 */ "G_FTAN\000"
  /* 13408 */ "G_INTRINSIC_ROUNDEVEN\000"
  /* 13430 */ "G_ASSERT_ALIGN\000"
  /* 13445 */ "G_FCOPYSIGN\000"
  /* 13457 */ "G_VECREDUCE_FMIN\000"
  /* 13474 */ "G_ATOMICRMW_FMIN\000"
  /* 13491 */ "G_VECREDUCE_SMIN\000"
  /* 13508 */ "G_SMIN\000"
  /* 13515 */ "G_VECREDUCE_UMIN\000"
  /* 13532 */ "G_UMIN\000"
  /* 13539 */ "G_ATOMICRMW_UMIN\000"
  /* 13556 */ "G_ATOMICRMW_MIN\000"
  /* 13572 */ "G_FASIN\000"
  /* 13580 */ "G_FSIN\000"
  /* 13587 */ "END_FUNCTION\000"
  /* 13600 */ "CFI_INSTRUCTION\000"
  /* 13616 */ "FALLTHROUGH_RETURN\000"
  /* 13635 */ "ADJCALLSTACKDOWN\000"
  /* 13652 */ "G_SSUBO\000"
  /* 13660 */ "G_USUBO\000"
  /* 13668 */ "G_SADDO\000"
  /* 13676 */ "G_UADDO\000"
  /* 13684 */ "JUMP_TABLE_DEBUG_INFO\000"
  /* 13706 */ "G_SMULO\000"
  /* 13714 */ "G_UMULO\000"
  /* 13722 */ "G_BZERO\000"
  /* 13730 */ "STACKMAP\000"
  /* 13739 */ "G_DEBUGTRAP\000"
  /* 13751 */ "G_UBSANTRAP\000"
  /* 13763 */ "G_TRAP\000"
  /* 13770 */ "G_ATOMICRMW_UDEC_WRAP\000"
  /* 13792 */ "G_ATOMICRMW_UINC_WRAP\000"
  /* 13814 */ "G_BSWAP\000"
  /* 13822 */ "G_SITOFP\000"
  /* 13831 */ "G_UITOFP\000"
  /* 13840 */ "G_FCMP\000"
  /* 13847 */ "G_ICMP\000"
  /* 13854 */ "G_SCMP\000"
  /* 13861 */ "G_UCMP\000"
  /* 13868 */ "NOP\000"
  /* 13872 */ "END_LOOP\000"
  /* 13881 */ "CONVERGENCECTRL_LOOP\000"
  /* 13902 */ "G_CTPOP\000"
  /* 13910 */ "DATA_DROP\000"
  /* 13920 */ "PATCHABLE_OP\000"
  /* 13933 */ "FAULTING_OP\000"
  /* 13945 */ "ADJCALLSTACKUP\000"
  /* 13960 */ "PREALLOCATED_SETUP\000"
  /* 13979 */ "G_FLDEXP\000"
  /* 13988 */ "G_STRICT_FLDEXP\000"
  /* 14004 */ "G_FEXP\000"
  /* 14011 */ "G_FFREXP\000"
  /* 14020 */ "G_BR\000"
  /* 14025 */ "INLINEASM_BR\000"
  /* 14038 */ "G_BLOCK_ADDR\000"
  /* 14051 */ "MEMBARRIER\000"
  /* 14062 */ "G_CONSTANT_FOLD_BARRIER\000"
  /* 14086 */ "PATCHABLE_FUNCTION_ENTER\000"
  /* 14111 */ "G_READCYCLECOUNTER\000"
  /* 14130 */ "G_READSTEADYCOUNTER\000"
  /* 14150 */ "G_READ_REGISTER\000"
  /* 14166 */ "G_WRITE_REGISTER\000"
  /* 14183 */ "G_ASHR\000"
  /* 14190 */ "G_FSHR\000"
  /* 14197 */ "G_LSHR\000"
  /* 14204 */ "CONVERGENCECTRL_ANCHOR\000"
  /* 14227 */ "G_FFLOOR\000"
  /* 14236 */ "G_SAVGFLOOR\000"
  /* 14248 */ "G_UAVGFLOOR\000"
  /* 14260 */ "G_EXTRACT_SUBVECTOR\000"
  /* 14280 */ "G_INSERT_SUBVECTOR\000"
  /* 14299 */ "G_BUILD_VECTOR\000"
  /* 14314 */ "G_SHUFFLE_VECTOR\000"
  /* 14331 */ "G_STEP_VECTOR\000"
  /* 14345 */ "G_SPLAT_VECTOR\000"
  /* 14360 */ "G_VECREDUCE_XOR\000"
  /* 14376 */ "G_XOR\000"
  /* 14382 */ "G_ATOMICRMW_XOR\000"
  /* 14398 */ "G_VECREDUCE_OR\000"
  /* 14413 */ "G_OR\000"
  /* 14418 */ "G_ATOMICRMW_OR\000"
  /* 14433 */ "G_ROTR\000"
  /* 14440 */ "G_INTTOPTR\000"
  /* 14451 */ "G_FABS\000"
  /* 14458 */ "G_ABS\000"
  /* 14464 */ "G_ABDS\000"
  /* 14471 */ "G_UNMERGE_VALUES\000"
  /* 14488 */ "G_MERGE_VALUES\000"
  /* 14503 */ "CALL_PARAMS\000"
  /* 14515 */ "G_FACOS\000"
  /* 14523 */ "G_FCOS\000"
  /* 14530 */ "G_FSINCOS\000"
  /* 14540 */ "G_CONCAT_VECTORS\000"
  /* 14557 */ "COPY_TO_REGCLASS\000"
  /* 14574 */ "G_IS_FPCLASS\000"
  /* 14587 */ "G_ATOMIC_CMPXCHG_WITH_SUCCESS\000"
  /* 14617 */ "BR_UNLESS\000"
  /* 14627 */ "G_VECTOR_COMPRESS\000"
  /* 14645 */ "G_INTRINSIC_W_SIDE_EFFECTS\000"
  /* 14672 */ "G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS\000"
  /* 14710 */ "RET_CALL_RESULTS\000"
  /* 14727 */ "LOAD_F16_F32_A32_S\000"
  /* 14746 */ "STORE_F16_F32_A32_S\000"
  /* 14766 */ "LOAD_F32_A32_S\000"
  /* 14781 */ "STORE_F32_A32_S\000"
  /* 14797 */ "ATOMIC_STORE16_I32_A32_S\000"
  /* 14822 */ "ATOMIC_STORE8_I32_A32_S\000"
  /* 14846 */ "ATOMIC_RMW16_U_SUB_I32_A32_S\000"
  /* 14875 */ "ATOMIC_RMW8_U_SUB_I32_A32_S\000"
  /* 14903 */ "ATOMIC_RMW_SUB_I32_A32_S\000"
  /* 14928 */ "ATOMIC_LOAD_I32_A32_S\000"
  /* 14950 */ "ATOMIC_RMW16_U_ADD_I32_A32_S\000"
  /* 14979 */ "ATOMIC_RMW8_U_ADD_I32_A32_S\000"
  /* 15007 */ "ATOMIC_RMW_ADD_I32_A32_S\000"
  /* 15032 */ "ATOMIC_RMW16_U_AND_I32_A32_S\000"
  /* 15061 */ "ATOMIC_RMW8_U_AND_I32_A32_S\000"
  /* 15089 */ "ATOMIC_RMW_AND_I32_A32_S\000"
  /* 15114 */ "ATOMIC_STORE_I32_A32_S\000"
  /* 15137 */ "ATOMIC_RMW16_U_CMPXCHG_I32_A32_S\000"
  /* 15170 */ "ATOMIC_RMW8_U_CMPXCHG_I32_A32_S\000"
  /* 15202 */ "ATOMIC_RMW_CMPXCHG_I32_A32_S\000"
  /* 15231 */ "ATOMIC_RMW16_U_XCHG_I32_A32_S\000"
  /* 15261 */ "ATOMIC_RMW8_U_XCHG_I32_A32_S\000"
  /* 15290 */ "ATOMIC_RMW_XCHG_I32_A32_S\000"
  /* 15316 */ "ATOMIC_RMW16_U_XOR_I32_A32_S\000"
  /* 15345 */ "ATOMIC_RMW8_U_XOR_I32_A32_S\000"
  /* 15373 */ "ATOMIC_RMW_XOR_I32_A32_S\000"
  /* 15398 */ "ATOMIC_RMW16_U_OR_I32_A32_S\000"
  /* 15426 */ "ATOMIC_RMW8_U_OR_I32_A32_S\000"
  /* 15453 */ "ATOMIC_RMW_OR_I32_A32_S\000"
  /* 15477 */ "LOAD16_S_I32_A32_S\000"
  /* 15496 */ "LOAD8_S_I32_A32_S\000"
  /* 15514 */ "ATOMIC_LOAD16_U_I32_A32_S\000"
  /* 15540 */ "ATOMIC_LOAD8_U_I32_A32_S\000"
  /* 15565 */ "MEMORY_ATOMIC_WAIT32_A32_S\000"
  /* 15592 */ "LOAD_LANE_32_A32_S\000"
  /* 15611 */ "LOAD_ZERO_32_A32_S\000"
  /* 15630 */ "STORE_LANE_I64x2_A32_S\000"
  /* 15653 */ "LOAD_EXTEND_S_I64x2_A32_S\000"
  /* 15679 */ "LOAD_EXTEND_U_I64x2_A32_S\000"
  /* 15705 */ "LOAD_F64_A32_S\000"
  /* 15720 */ "STORE_F64_A32_S\000"
  /* 15736 */ "ATOMIC_STORE32_I64_A32_S\000"
  /* 15761 */ "ATOMIC_STORE16_I64_A32_S\000"
  /* 15786 */ "ATOMIC_STORE8_I64_A32_S\000"
  /* 15810 */ "ATOMIC_RMW32_U_SUB_I64_A32_S\000"
  /* 15839 */ "ATOMIC_RMW16_U_SUB_I64_A32_S\000"
  /* 15868 */ "ATOMIC_RMW8_U_SUB_I64_A32_S\000"
  /* 15896 */ "ATOMIC_RMW_SUB_I64_A32_S\000"
  /* 15921 */ "ATOMIC_LOAD_I64_A32_S\000"
  /* 15943 */ "ATOMIC_RMW32_U_ADD_I64_A32_S\000"
  /* 15972 */ "ATOMIC_RMW16_U_ADD_I64_A32_S\000"
  /* 16001 */ "ATOMIC_RMW8_U_ADD_I64_A32_S\000"
  /* 16029 */ "ATOMIC_RMW_ADD_I64_A32_S\000"
  /* 16054 */ "ATOMIC_RMW32_U_AND_I64_A32_S\000"
  /* 16083 */ "ATOMIC_RMW16_U_AND_I64_A32_S\000"
  /* 16112 */ "ATOMIC_RMW8_U_AND_I64_A32_S\000"
  /* 16140 */ "ATOMIC_RMW_AND_I64_A32_S\000"
  /* 16165 */ "ATOMIC_STORE_I64_A32_S\000"
  /* 16188 */ "ATOMIC_RMW32_U_CMPXCHG_I64_A32_S\000"
  /* 16221 */ "ATOMIC_RMW16_U_CMPXCHG_I64_A32_S\000"
  /* 16254 */ "ATOMIC_RMW8_U_CMPXCHG_I64_A32_S\000"
  /* 16286 */ "ATOMIC_RMW_CMPXCHG_I64_A32_S\000"
  /* 16315 */ "ATOMIC_RMW32_U_XCHG_I64_A32_S\000"
  /* 16345 */ "ATOMIC_RMW16_U_XCHG_I64_A32_S\000"
  /* 16375 */ "ATOMIC_RMW8_U_XCHG_I64_A32_S\000"
  /* 16404 */ "ATOMIC_RMW_XCHG_I64_A32_S\000"
  /* 16430 */ "ATOMIC_RMW32_U_XOR_I64_A32_S\000"
  /* 16459 */ "ATOMIC_RMW16_U_XOR_I64_A32_S\000"
  /* 16488 */ "ATOMIC_RMW8_U_XOR_I64_A32_S\000"
  /* 16516 */ "ATOMIC_RMW_XOR_I64_A32_S\000"
  /* 16541 */ "ATOMIC_RMW32_U_OR_I64_A32_S\000"
  /* 16569 */ "ATOMIC_RMW16_U_OR_I64_A32_S\000"
  /* 16597 */ "ATOMIC_RMW8_U_OR_I64_A32_S\000"
  /* 16624 */ "ATOMIC_RMW_OR_I64_A32_S\000"
  /* 16648 */ "LOAD32_S_I64_A32_S\000"
  /* 16667 */ "LOAD16_S_I64_A32_S\000"
  /* 16686 */ "LOAD8_S_I64_A32_S\000"
  /* 16704 */ "ATOMIC_LOAD32_U_I64_A32_S\000"
  /* 16730 */ "ATOMIC_LOAD16_U_I64_A32_S\000"
  /* 16756 */ "ATOMIC_LOAD8_U_I64_A32_S\000"
  /* 16781 */ "MEMORY_ATOMIC_WAIT64_A32_S\000"
  /* 16808 */ "LOAD_LANE_64_A32_S\000"
  /* 16827 */ "LOAD_ZERO_64_A32_S\000"
  /* 16846 */ "STORE_LANE_I32x4_A32_S\000"
  /* 16869 */ "LOAD_EXTEND_S_I32x4_A32_S\000"
  /* 16895 */ "LOAD_EXTEND_U_I32x4_A32_S\000"
  /* 16921 */ "LOAD_LANE_16_A32_S\000"
  /* 16940 */ "STORE_LANE_I8x16_A32_S\000"
  /* 16963 */ "LOAD_V128_A32_S\000"
  /* 16979 */ "STORE_V128_A32_S\000"
  /* 16996 */ "LOAD_LANE_8_A32_S\000"
  /* 17014 */ "STORE_LANE_I16x8_A32_S\000"
  /* 17037 */ "LOAD_EXTEND_S_I16x8_A32_S\000"
  /* 17063 */ "LOAD_EXTEND_U_I16x8_A32_S\000"
  /* 17089 */ "anonymous_14627MEMORY_SIZE_A32_S\000"
  /* 17122 */ "MEMORY_FILL_A32_S\000"
  /* 17140 */ "LOAD32_SPLAT_A32_S\000"
  /* 17159 */ "LOAD64_SPLAT_A32_S\000"
  /* 17178 */ "LOAD16_SPLAT_A32_S\000"
  /* 17197 */ "LOAD8_SPLAT_A32_S\000"
  /* 17215 */ "MEMSET_A32_S\000"
  /* 17228 */ "MEMORY_INIT_A32_S\000"
  /* 17246 */ "anonymous_14627MEMORY_GROW_A32_S\000"
  /* 17279 */ "MEMORY_ATOMIC_NOTIFY_A32_S\000"
  /* 17306 */ "MEMCPY_A32_S\000"
  /* 17319 */ "MEMORY_COPY_A32_S\000"
  /* 17337 */ "FP_TO_SINT_I32_F32_S\000"
  /* 17358 */ "FP_TO_UINT_I32_F32_S\000"
  /* 17379 */ "FP_TO_SINT_I64_F32_S\000"
  /* 17400 */ "FP_TO_UINT_I64_F32_S\000"
  /* 17421 */ "SUB_F32_S\000"
  /* 17431 */ "TRUNC_F32_S\000"
  /* 17443 */ "ADD_F32_S\000"
  /* 17453 */ "LOCAL_TEE_F32_S\000"
  /* 17469 */ "GE_F32_S\000"
  /* 17478 */ "LE_F32_S\000"
  /* 17487 */ "NE_F32_S\000"
  /* 17496 */ "F64_PROMOTE_F32_S\000"
  /* 17514 */ "NEG_F32_S\000"
  /* 17524 */ "CEIL_F32_S\000"
  /* 17535 */ "MUL_F32_S\000"
  /* 17545 */ "COPYSIGN_F32_S\000"
  /* 17560 */ "MIN_F32_S\000"
  /* 17570 */ "DROP_F32_S\000"
  /* 17581 */ "EQ_F32_S\000"
  /* 17590 */ "FLOOR_F32_S\000"
  /* 17602 */ "ABS_F32_S\000"
  /* 17612 */ "I32_TRUNC_S_F32_S\000"
  /* 17630 */ "I64_TRUNC_S_F32_S\000"
  /* 17648 */ "I32_TRUNC_S_SAT_F32_S\000"
  /* 17670 */ "I64_TRUNC_S_SAT_F32_S\000"
  /* 17692 */ "I32_TRUNC_U_SAT_F32_S\000"
  /* 17714 */ "I64_TRUNC_U_SAT_F32_S\000"
  /* 17736 */ "SELECT_F32_S\000"
  /* 17749 */ "GLOBAL_GET_F32_S\000"
  /* 17766 */ "LOCAL_GET_F32_S\000"
  /* 17782 */ "I32_REINTERPRET_F32_S\000"
  /* 17804 */ "GLOBAL_SET_F32_S\000"
  /* 17821 */ "LOCAL_SET_F32_S\000"
  /* 17837 */ "GT_F32_S\000"
  /* 17846 */ "LT_F32_S\000"
  /* 17855 */ "SQRT_F32_S\000"
  /* 17866 */ "NEAREST_F32_S\000"
  /* 17880 */ "CONST_F32_S\000"
  /* 17892 */ "I32_TRUNC_U_F32_S\000"
  /* 17910 */ "I64_TRUNC_U_F32_S\000"
  /* 17928 */ "DIV_F32_S\000"
  /* 17938 */ "MAX_F32_S\000"
  /* 17948 */ "COPY_F32_S\000"
  /* 17959 */ "SUB_I32_S\000"
  /* 17969 */ "ADD_I32_S\000"
  /* 17979 */ "AND_I32_S\000"
  /* 17989 */ "LOCAL_TEE_I32_S\000"
  /* 18005 */ "BR_TABLE_I32_S\000"
  /* 18020 */ "NE_I32_S\000"
  /* 18029 */ "SHL_I32_S\000"
  /* 18039 */ "ROTL_I32_S\000"
  /* 18050 */ "MUL_I32_S\000"
  /* 18060 */ "DROP_I32_S\000"
  /* 18071 */ "EQ_I32_S\000"
  /* 18080 */ "XOR_I32_S\000"
  /* 18090 */ "ROTR_I32_S\000"
  /* 18101 */ "I32_EXTEND16_S_I32_S\000"
  /* 18122 */ "I32_EXTEND8_S_I32_S\000"
  /* 18142 */ "I64_EXTEND_S_I32_S\000"
  /* 18161 */ "GE_S_I32_S\000"
  /* 18172 */ "LE_S_I32_S\000"
  /* 18183 */ "REM_S_I32_S\000"
  /* 18195 */ "SHR_S_I32_S\000"
  /* 18207 */ "GT_S_I32_S\000"
  /* 18218 */ "LT_S_I32_S\000"
  /* 18229 */ "F32_CONVERT_S_I32_S\000"
  /* 18249 */ "F64_CONVERT_S_I32_S\000"
  /* 18269 */ "DIV_S_I32_S\000"
  /* 18281 */ "SELECT_I32_S\000"
  /* 18294 */ "GLOBAL_GET_I32_S\000"
  /* 18311 */ "LOCAL_GET_I32_S\000"
  /* 18327 */ "F32_REINTERPRET_I32_S\000"
  /* 18349 */ "GLOBAL_SET_I32_S\000"
  /* 18366 */ "LOCAL_SET_I32_S\000"
  /* 18382 */ "POPCNT_I32_S\000"
  /* 18395 */ "CONST_I32_S\000"
  /* 18407 */ "I64_EXTEND_U_I32_S\000"
  /* 18426 */ "GE_U_I32_S\000"
  /* 18437 */ "LE_U_I32_S\000"
  /* 18448 */ "REM_U_I32_S\000"
  /* 18460 */ "SHR_U_I32_S\000"
  /* 18472 */ "GT_U_I32_S\000"
  /* 18483 */ "LT_U_I32_S\000"
  /* 18494 */ "F32_CONVERT_U_I32_S\000"
  /* 18514 */ "F64_CONVERT_U_I32_S\000"
  /* 18534 */ "DIV_U_I32_S\000"
  /* 18546 */ "COPY_I32_S\000"
  /* 18557 */ "CLZ_I32_S\000"
  /* 18567 */ "EQZ_I32_S\000"
  /* 18577 */ "CTZ_I32_S\000"
  /* 18587 */ "ARGUMENT_v4f32_S\000"
  /* 18604 */ "ARGUMENT_f32_S\000"
  /* 18619 */ "ARGUMENT_v4i32_S\000"
  /* 18636 */ "ARGUMENT_i32_S\000"
  /* 18651 */ "CONST_V128_F64x2_S\000"
  /* 18670 */ "SUB_F64x2_S\000"
  /* 18682 */ "TRUNC_F64x2_S\000"
  /* 18696 */ "NMADD_F64x2_S\000"
  /* 18710 */ "GE_F64x2_S\000"
  /* 18721 */ "LE_F64x2_S\000"
  /* 18732 */ "REPLACE_LANE_F64x2_S\000"
  /* 18753 */ "EXTRACT_LANE_F64x2_S\000"
  /* 18774 */ "NEG_F64x2_S\000"
  /* 18786 */ "CEIL_F64x2_S\000"
  /* 18799 */ "MUL_F64x2_S\000"
  /* 18811 */ "SIMD_RELAXED_FMIN_F64x2_S\000"
  /* 18837 */ "PMIN_F64x2_S\000"
  /* 18850 */ "EQ_F64x2_S\000"
  /* 18861 */ "FLOOR_F64x2_S\000"
  /* 18875 */ "ABS_F64x2_S\000"
  /* 18887 */ "SPLAT_F64x2_S\000"
  /* 18901 */ "GT_F64x2_S\000"
  /* 18912 */ "LT_F64x2_S\000"
  /* 18923 */ "SQRT_F64x2_S\000"
  /* 18936 */ "NEAREST_F64x2_S\000"
  /* 18952 */ "DIV_F64x2_S\000"
  /* 18964 */ "SIMD_RELAXED_FMAX_F64x2_S\000"
  /* 18990 */ "PMAX_F64x2_S\000"
  /* 19003 */ "convert_low_s_F64x2_S\000"
  /* 19025 */ "convert_low_u_F64x2_S\000"
  /* 19047 */ "promote_low_F64x2_S\000"
  /* 19067 */ "CONST_V128_I64x2_S\000"
  /* 19086 */ "SUB_I64x2_S\000"
  /* 19098 */ "ADD_I64x2_S\000"
  /* 19110 */ "REPLACE_LANE_I64x2_S\000"
  /* 19131 */ "EXTRACT_LANE_I64x2_S\000"
  /* 19152 */ "ALLTRUE_I64x2_S\000"
  /* 19168 */ "NEG_I64x2_S\000"
  /* 19180 */ "BITMASK_I64x2_S\000"
  /* 19196 */ "SHL_I64x2_S\000"
  /* 19208 */ "MUL_I64x2_S\000"
  /* 19220 */ "EQ_I64x2_S\000"
  /* 19231 */ "ABS_I64x2_S\000"
  /* 19243 */ "GE_S_I64x2_S\000"
  /* 19256 */ "LE_S_I64x2_S\000"
  /* 19269 */ "EXTMUL_HIGH_S_I64x2_S\000"
  /* 19291 */ "SHR_S_I64x2_S\000"
  /* 19305 */ "GT_S_I64x2_S\000"
  /* 19318 */ "LT_S_I64x2_S\000"
  /* 19331 */ "EXTMUL_LOW_S_I64x2_S\000"
  /* 19352 */ "SPLAT_I64x2_S\000"
  /* 19366 */ "LANESELECT_I64x2_S\000"
  /* 19385 */ "EXTMUL_HIGH_U_I64x2_S\000"
  /* 19407 */ "SHR_U_I64x2_S\000"
  /* 19421 */ "EXTMUL_LOW_U_I64x2_S\000"
  /* 19442 */ "extend_high_s_I64x2_S\000"
  /* 19464 */ "extend_low_s_I64x2_S\000"
  /* 19485 */ "extend_high_u_I64x2_S\000"
  /* 19507 */ "extend_low_u_I64x2_S\000"
  /* 19528 */ "LOAD_F16_F32_A64_S\000"
  /* 19547 */ "STORE_F16_F32_A64_S\000"
  /* 19567 */ "LOAD_F32_A64_S\000"
  /* 19582 */ "STORE_F32_A64_S\000"
  /* 19598 */ "ATOMIC_STORE16_I32_A64_S\000"
  /* 19623 */ "ATOMIC_STORE8_I32_A64_S\000"
  /* 19647 */ "ATOMIC_RMW16_U_SUB_I32_A64_S\000"
  /* 19676 */ "ATOMIC_RMW8_U_SUB_I32_A64_S\000"
  /* 19704 */ "ATOMIC_RMW_SUB_I32_A64_S\000"
  /* 19729 */ "ATOMIC_LOAD_I32_A64_S\000"
  /* 19751 */ "ATOMIC_RMW16_U_ADD_I32_A64_S\000"
  /* 19780 */ "ATOMIC_RMW8_U_ADD_I32_A64_S\000"
  /* 19808 */ "ATOMIC_RMW_ADD_I32_A64_S\000"
  /* 19833 */ "ATOMIC_RMW16_U_AND_I32_A64_S\000"
  /* 19862 */ "ATOMIC_RMW8_U_AND_I32_A64_S\000"
  /* 19890 */ "ATOMIC_RMW_AND_I32_A64_S\000"
  /* 19915 */ "ATOMIC_STORE_I32_A64_S\000"
  /* 19938 */ "ATOMIC_RMW16_U_CMPXCHG_I32_A64_S\000"
  /* 19971 */ "ATOMIC_RMW8_U_CMPXCHG_I32_A64_S\000"
  /* 20003 */ "ATOMIC_RMW_CMPXCHG_I32_A64_S\000"
  /* 20032 */ "ATOMIC_RMW16_U_XCHG_I32_A64_S\000"
  /* 20062 */ "ATOMIC_RMW8_U_XCHG_I32_A64_S\000"
  /* 20091 */ "ATOMIC_RMW_XCHG_I32_A64_S\000"
  /* 20117 */ "ATOMIC_RMW16_U_XOR_I32_A64_S\000"
  /* 20146 */ "ATOMIC_RMW8_U_XOR_I32_A64_S\000"
  /* 20174 */ "ATOMIC_RMW_XOR_I32_A64_S\000"
  /* 20199 */ "ATOMIC_RMW16_U_OR_I32_A64_S\000"
  /* 20227 */ "ATOMIC_RMW8_U_OR_I32_A64_S\000"
  /* 20254 */ "ATOMIC_RMW_OR_I32_A64_S\000"
  /* 20278 */ "LOAD16_S_I32_A64_S\000"
  /* 20297 */ "LOAD8_S_I32_A64_S\000"
  /* 20315 */ "ATOMIC_LOAD16_U_I32_A64_S\000"
  /* 20341 */ "ATOMIC_LOAD8_U_I32_A64_S\000"
  /* 20366 */ "MEMORY_ATOMIC_WAIT32_A64_S\000"
  /* 20393 */ "LOAD_LANE_32_A64_S\000"
  /* 20412 */ "LOAD_ZERO_32_A64_S\000"
  /* 20431 */ "STORE_LANE_I64x2_A64_S\000"
  /* 20454 */ "LOAD_EXTEND_S_I64x2_A64_S\000"
  /* 20480 */ "LOAD_EXTEND_U_I64x2_A64_S\000"
  /* 20506 */ "LOAD_F64_A64_S\000"
  /* 20521 */ "STORE_F64_A64_S\000"
  /* 20537 */ "ATOMIC_STORE32_I64_A64_S\000"
  /* 20562 */ "ATOMIC_STORE16_I64_A64_S\000"
  /* 20587 */ "ATOMIC_STORE8_I64_A64_S\000"
  /* 20611 */ "ATOMIC_RMW32_U_SUB_I64_A64_S\000"
  /* 20640 */ "ATOMIC_RMW16_U_SUB_I64_A64_S\000"
  /* 20669 */ "ATOMIC_RMW8_U_SUB_I64_A64_S\000"
  /* 20697 */ "ATOMIC_RMW_SUB_I64_A64_S\000"
  /* 20722 */ "ATOMIC_LOAD_I64_A64_S\000"
  /* 20744 */ "ATOMIC_RMW32_U_ADD_I64_A64_S\000"
  /* 20773 */ "ATOMIC_RMW16_U_ADD_I64_A64_S\000"
  /* 20802 */ "ATOMIC_RMW8_U_ADD_I64_A64_S\000"
  /* 20830 */ "ATOMIC_RMW_ADD_I64_A64_S\000"
  /* 20855 */ "ATOMIC_RMW32_U_AND_I64_A64_S\000"
  /* 20884 */ "ATOMIC_RMW16_U_AND_I64_A64_S\000"
  /* 20913 */ "ATOMIC_RMW8_U_AND_I64_A64_S\000"
  /* 20941 */ "ATOMIC_RMW_AND_I64_A64_S\000"
  /* 20966 */ "ATOMIC_STORE_I64_A64_S\000"
  /* 20989 */ "ATOMIC_RMW32_U_CMPXCHG_I64_A64_S\000"
  /* 21022 */ "ATOMIC_RMW16_U_CMPXCHG_I64_A64_S\000"
  /* 21055 */ "ATOMIC_RMW8_U_CMPXCHG_I64_A64_S\000"
  /* 21087 */ "ATOMIC_RMW_CMPXCHG_I64_A64_S\000"
  /* 21116 */ "ATOMIC_RMW32_U_XCHG_I64_A64_S\000"
  /* 21146 */ "ATOMIC_RMW16_U_XCHG_I64_A64_S\000"
  /* 21176 */ "ATOMIC_RMW8_U_XCHG_I64_A64_S\000"
  /* 21205 */ "ATOMIC_RMW_XCHG_I64_A64_S\000"
  /* 21231 */ "ATOMIC_RMW32_U_XOR_I64_A64_S\000"
  /* 21260 */ "ATOMIC_RMW16_U_XOR_I64_A64_S\000"
  /* 21289 */ "ATOMIC_RMW8_U_XOR_I64_A64_S\000"
  /* 21317 */ "ATOMIC_RMW_XOR_I64_A64_S\000"
  /* 21342 */ "ATOMIC_RMW32_U_OR_I64_A64_S\000"
  /* 21370 */ "ATOMIC_RMW16_U_OR_I64_A64_S\000"
  /* 21398 */ "ATOMIC_RMW8_U_OR_I64_A64_S\000"
  /* 21425 */ "ATOMIC_RMW_OR_I64_A64_S\000"
  /* 21449 */ "LOAD32_S_I64_A64_S\000"
  /* 21468 */ "LOAD16_S_I64_A64_S\000"
  /* 21487 */ "LOAD8_S_I64_A64_S\000"
  /* 21505 */ "ATOMIC_LOAD32_U_I64_A64_S\000"
  /* 21531 */ "ATOMIC_LOAD16_U_I64_A64_S\000"
  /* 21557 */ "ATOMIC_LOAD8_U_I64_A64_S\000"
  /* 21582 */ "MEMORY_ATOMIC_WAIT64_A64_S\000"
  /* 21609 */ "LOAD_LANE_64_A64_S\000"
  /* 21628 */ "LOAD_ZERO_64_A64_S\000"
  /* 21647 */ "STORE_LANE_I32x4_A64_S\000"
  /* 21670 */ "LOAD_EXTEND_S_I32x4_A64_S\000"
  /* 21696 */ "LOAD_EXTEND_U_I32x4_A64_S\000"
  /* 21722 */ "LOAD_LANE_16_A64_S\000"
  /* 21741 */ "STORE_LANE_I8x16_A64_S\000"
  /* 21764 */ "LOAD_V128_A64_S\000"
  /* 21780 */ "STORE_V128_A64_S\000"
  /* 21797 */ "LOAD_LANE_8_A64_S\000"
  /* 21815 */ "STORE_LANE_I16x8_A64_S\000"
  /* 21838 */ "LOAD_EXTEND_S_I16x8_A64_S\000"
  /* 21864 */ "LOAD_EXTEND_U_I16x8_A64_S\000"
  /* 21890 */ "anonymous_14628MEMORY_SIZE_A64_S\000"
  /* 21923 */ "MEMORY_FILL_A64_S\000"
  /* 21941 */ "LOAD32_SPLAT_A64_S\000"
  /* 21960 */ "LOAD64_SPLAT_A64_S\000"
  /* 21979 */ "LOAD16_SPLAT_A64_S\000"
  /* 21998 */ "LOAD8_SPLAT_A64_S\000"
  /* 22016 */ "MEMSET_A64_S\000"
  /* 22029 */ "MEMORY_INIT_A64_S\000"
  /* 22047 */ "anonymous_14628MEMORY_GROW_A64_S\000"
  /* 22080 */ "MEMORY_ATOMIC_NOTIFY_A64_S\000"
  /* 22107 */ "MEMCPY_A64_S\000"
  /* 22120 */ "MEMORY_COPY_A64_S\000"
  /* 22138 */ "FP_TO_SINT_I32_F64_S\000"
  /* 22159 */ "FP_TO_UINT_I32_F64_S\000"
  /* 22180 */ "FP_TO_SINT_I64_F64_S\000"
  /* 22201 */ "FP_TO_UINT_I64_F64_S\000"
  /* 22222 */ "SUB_F64_S\000"
  /* 22232 */ "TRUNC_F64_S\000"
  /* 22244 */ "ADD_F64_S\000"
  /* 22254 */ "LOCAL_TEE_F64_S\000"
  /* 22270 */ "GE_F64_S\000"
  /* 22279 */ "LE_F64_S\000"
  /* 22288 */ "NE_F64_S\000"
  /* 22297 */ "F32_DEMOTE_F64_S\000"
  /* 22314 */ "NEG_F64_S\000"
  /* 22324 */ "CEIL_F64_S\000"
  /* 22335 */ "MUL_F64_S\000"
  /* 22345 */ "COPYSIGN_F64_S\000"
  /* 22360 */ "MIN_F64_S\000"
  /* 22370 */ "DROP_F64_S\000"
  /* 22381 */ "EQ_F64_S\000"
  /* 22390 */ "FLOOR_F64_S\000"
  /* 22402 */ "ABS_F64_S\000"
  /* 22412 */ "I32_TRUNC_S_F64_S\000"
  /* 22430 */ "I64_TRUNC_S_F64_S\000"
  /* 22448 */ "I32_TRUNC_S_SAT_F64_S\000"
  /* 22470 */ "I64_TRUNC_S_SAT_F64_S\000"
  /* 22492 */ "I32_TRUNC_U_SAT_F64_S\000"
  /* 22514 */ "I64_TRUNC_U_SAT_F64_S\000"
  /* 22536 */ "SELECT_F64_S\000"
  /* 22549 */ "GLOBAL_GET_F64_S\000"
  /* 22566 */ "LOCAL_GET_F64_S\000"
  /* 22582 */ "I64_REINTERPRET_F64_S\000"
  /* 22604 */ "GLOBAL_SET_F64_S\000"
  /* 22621 */ "LOCAL_SET_F64_S\000"
  /* 22637 */ "GT_F64_S\000"
  /* 22646 */ "LT_F64_S\000"
  /* 22655 */ "SQRT_F64_S\000"
  /* 22666 */ "NEAREST_F64_S\000"
  /* 22680 */ "CONST_F64_S\000"
  /* 22692 */ "I32_TRUNC_U_F64_S\000"
  /* 22710 */ "I64_TRUNC_U_F64_S\000"
  /* 22728 */ "DIV_F64_S\000"
  /* 22738 */ "MAX_F64_S\000"
  /* 22748 */ "COPY_F64_S\000"
  /* 22759 */ "SUB_I64_S\000"
  /* 22769 */ "ADD_I64_S\000"
  /* 22779 */ "AND_I64_S\000"
  /* 22789 */ "LOCAL_TEE_I64_S\000"
  /* 22805 */ "BR_TABLE_I64_S\000"
  /* 22820 */ "NE_I64_S\000"
  /* 22829 */ "SHL_I64_S\000"
  /* 22839 */ "ROTL_I64_S\000"
  /* 22850 */ "MUL_I64_S\000"
  /* 22860 */ "I32_WRAP_I64_S\000"
  /* 22875 */ "DROP_I64_S\000"
  /* 22886 */ "EQ_I64_S\000"
  /* 22895 */ "XOR_I64_S\000"
  /* 22905 */ "ROTR_I64_S\000"
  /* 22916 */ "I64_EXTEND32_S_I64_S\000"
  /* 22937 */ "I64_EXTEND16_S_I64_S\000"
  /* 22958 */ "I64_EXTEND8_S_I64_S\000"
  /* 22978 */ "GE_S_I64_S\000"
  /* 22989 */ "LE_S_I64_S\000"
  /* 23000 */ "REM_S_I64_S\000"
  /* 23012 */ "SHR_S_I64_S\000"
  /* 23024 */ "GT_S_I64_S\000"
  /* 23035 */ "LT_S_I64_S\000"
  /* 23046 */ "F32_CONVERT_S_I64_S\000"
  /* 23066 */ "F64_CONVERT_S_I64_S\000"
  /* 23086 */ "DIV_S_I64_S\000"
  /* 23098 */ "SELECT_I64_S\000"
  /* 23111 */ "GLOBAL_GET_I64_S\000"
  /* 23128 */ "LOCAL_GET_I64_S\000"
  /* 23144 */ "F64_REINTERPRET_I64_S\000"
  /* 23166 */ "GLOBAL_SET_I64_S\000"
  /* 23183 */ "LOCAL_SET_I64_S\000"
  /* 23199 */ "POPCNT_I64_S\000"
  /* 23212 */ "CONST_I64_S\000"
  /* 23224 */ "GE_U_I64_S\000"
  /* 23235 */ "LE_U_I64_S\000"
  /* 23246 */ "REM_U_I64_S\000"
  /* 23258 */ "SHR_U_I64_S\000"
  /* 23270 */ "GT_U_I64_S\000"
  /* 23281 */ "LT_U_I64_S\000"
  /* 23292 */ "F32_CONVERT_U_I64_S\000"
  /* 23312 */ "F64_CONVERT_U_I64_S\000"
  /* 23332 */ "DIV_U_I64_S\000"
  /* 23344 */ "COPY_I64_S\000"
  /* 23355 */ "CLZ_I64_S\000"
  /* 23365 */ "EQZ_I64_S\000"
  /* 23375 */ "CTZ_I64_S\000"
  /* 23385 */ "ARGUMENT_v2f64_S\000"
  /* 23402 */ "ARGUMENT_f64_S\000"
  /* 23417 */ "ARGUMENT_v2i64_S\000"
  /* 23434 */ "ARGUMENT_i64_S\000"
  /* 23449 */ "CONST_V128_F32x4_S\000"
  /* 23468 */ "SUB_F32x4_S\000"
  /* 23480 */ "TRUNC_F32x4_S\000"
  /* 23494 */ "NMADD_F32x4_S\000"
  /* 23508 */ "GE_F32x4_S\000"
  /* 23519 */ "LE_F32x4_S\000"
  /* 23530 */ "REPLACE_LANE_F32x4_S\000"
  /* 23551 */ "EXTRACT_LANE_F32x4_S\000"
  /* 23572 */ "NEG_F32x4_S\000"
  /* 23584 */ "CEIL_F32x4_S\000"
  /* 23597 */ "MUL_F32x4_S\000"
  /* 23609 */ "SIMD_RELAXED_FMIN_F32x4_S\000"
  /* 23635 */ "PMIN_F32x4_S\000"
  /* 23648 */ "EQ_F32x4_S\000"
  /* 23659 */ "FLOOR_F32x4_S\000"
  /* 23673 */ "ABS_F32x4_S\000"
  /* 23685 */ "SPLAT_F32x4_S\000"
  /* 23699 */ "GT_F32x4_S\000"
  /* 23710 */ "LT_F32x4_S\000"
  /* 23721 */ "SQRT_F32x4_S\000"
  /* 23734 */ "NEAREST_F32x4_S\000"
  /* 23750 */ "DIV_F32x4_S\000"
  /* 23762 */ "SIMD_RELAXED_FMAX_F32x4_S\000"
  /* 23788 */ "PMAX_F32x4_S\000"
  /* 23801 */ "demote_zero_F32x4_S\000"
  /* 23821 */ "sint_to_fp_F32x4_S\000"
  /* 23840 */ "uint_to_fp_F32x4_S\000"
  /* 23859 */ "CONST_V128_I32x4_S\000"
  /* 23878 */ "SUB_I32x4_S\000"
  /* 23890 */ "ADD_I32x4_S\000"
  /* 23902 */ "REPLACE_LANE_I32x4_S\000"
  /* 23923 */ "EXTRACT_LANE_I32x4_S\000"
  /* 23944 */ "ALLTRUE_I32x4_S\000"
  /* 23960 */ "NEG_I32x4_S\000"
  /* 23972 */ "BITMASK_I32x4_S\000"
  /* 23988 */ "SHL_I32x4_S\000"
  /* 24000 */ "MUL_I32x4_S\000"
  /* 24012 */ "EQ_I32x4_S\000"
  /* 24023 */ "ABS_I32x4_S\000"
  /* 24035 */ "GE_S_I32x4_S\000"
  /* 24048 */ "LE_S_I32x4_S\000"
  /* 24061 */ "EXTMUL_HIGH_S_I32x4_S\000"
  /* 24083 */ "MIN_S_I32x4_S\000"
  /* 24097 */ "SHR_S_I32x4_S\000"
  /* 24111 */ "GT_S_I32x4_S\000"
  /* 24124 */ "LT_S_I32x4_S\000"
  /* 24137 */ "EXTMUL_LOW_S_I32x4_S\000"
  /* 24158 */ "MAX_S_I32x4_S\000"
  /* 24172 */ "SPLAT_I32x4_S\000"
  /* 24186 */ "LANESELECT_I32x4_S\000"
  /* 24205 */ "GE_U_I32x4_S\000"
  /* 24218 */ "LE_U_I32x4_S\000"
  /* 24231 */ "EXTMUL_HIGH_U_I32x4_S\000"
  /* 24253 */ "MIN_U_I32x4_S\000"
  /* 24267 */ "SHR_U_I32x4_S\000"
  /* 24281 */ "GT_U_I32x4_S\000"
  /* 24294 */ "LT_U_I32x4_S\000"
  /* 24307 */ "EXTMUL_LOW_U_I32x4_S\000"
  /* 24328 */ "MAX_U_I32x4_S\000"
  /* 24342 */ "int_wasm_relaxed_trunc_signed_I32x4_S\000"
  /* 24380 */ "int_wasm_relaxed_trunc_unsigned_I32x4_S\000"
  /* 24420 */ "int_wasm_relaxed_trunc_signed_zero_I32x4_S\000"
  /* 24463 */ "int_wasm_relaxed_trunc_unsigned_zero_I32x4_S\000"
  /* 24508 */ "extadd_pairwise_s_I32x4_S\000"
  /* 24534 */ "extend_high_s_I32x4_S\000"
  /* 24556 */ "trunc_sat_zero_s_I32x4_S\000"
  /* 24581 */ "extend_low_s_I32x4_S\000"
  /* 24602 */ "fp_to_sint_I32x4_S\000"
  /* 24621 */ "fp_to_uint_I32x4_S\000"
  /* 24640 */ "extadd_pairwise_u_I32x4_S\000"
  /* 24666 */ "extend_high_u_I32x4_S\000"
  /* 24688 */ "trunc_sat_zero_u_I32x4_S\000"
  /* 24713 */ "extend_low_u_I32x4_S\000"
  /* 24734 */ "ARGUMENT_v8f16_S\000"
  /* 24751 */ "ARGUMENT_v8i16_S\000"
  /* 24768 */ "CONST_V128_I8x16_S\000"
  /* 24787 */ "SUB_I8x16_S\000"
  /* 24799 */ "ADD_I8x16_S\000"
  /* 24811 */ "REPLACE_LANE_I8x16_S\000"
  /* 24832 */ "ALLTRUE_I8x16_S\000"
  /* 24848 */ "NEG_I8x16_S\000"
  /* 24860 */ "BITMASK_I8x16_S\000"
  /* 24876 */ "SHL_I8x16_S\000"
  /* 24888 */ "EQ_I8x16_S\000"
  /* 24899 */ "ABS_I8x16_S\000"
  /* 24911 */ "GE_S_I8x16_S\000"
  /* 24924 */ "LE_S_I8x16_S\000"
  /* 24937 */ "MIN_S_I8x16_S\000"
  /* 24951 */ "SHR_S_I8x16_S\000"
  /* 24965 */ "SUB_SAT_S_I8x16_S\000"
  /* 24983 */ "ADD_SAT_S_I8x16_S\000"
  /* 25001 */ "GT_S_I8x16_S\000"
  /* 25014 */ "LT_S_I8x16_S\000"
  /* 25027 */ "NARROW_S_I8x16_S\000"
  /* 25044 */ "MAX_S_I8x16_S\000"
  /* 25058 */ "SPLAT_I8x16_S\000"
  /* 25072 */ "LANESELECT_I8x16_S\000"
  /* 25091 */ "POPCNT_I8x16_S\000"
  /* 25106 */ "GE_U_I8x16_S\000"
  /* 25119 */ "LE_U_I8x16_S\000"
  /* 25132 */ "MIN_U_I8x16_S\000"
  /* 25146 */ "AVGR_U_I8x16_S\000"
  /* 25161 */ "SHR_U_I8x16_S\000"
  /* 25175 */ "SUB_SAT_U_I8x16_S\000"
  /* 25193 */ "ADD_SAT_U_I8x16_S\000"
  /* 25211 */ "GT_U_I8x16_S\000"
  /* 25224 */ "LT_U_I8x16_S\000"
  /* 25237 */ "NARROW_U_I8x16_S\000"
  /* 25254 */ "MAX_U_I8x16_S\000"
  /* 25268 */ "I64_SUB128_S\000"
  /* 25281 */ "I64_ADD128_S\000"
  /* 25294 */ "LOCAL_TEE_V128_S\000"
  /* 25311 */ "DROP_V128_S\000"
  /* 25323 */ "SELECT_V128_S\000"
  /* 25337 */ "GLOBAL_GET_V128_S\000"
  /* 25355 */ "LOCAL_GET_V128_S\000"
  /* 25372 */ "GLOBAL_SET_V128_S\000"
  /* 25390 */ "LOCAL_SET_V128_S\000"
  /* 25407 */ "COPY_V128_S\000"
  /* 25419 */ "ARGUMENT_v16i8_S\000"
  /* 25436 */ "SUB_F16x8_S\000"
  /* 25448 */ "TRUNC_F16x8_S\000"
  /* 25462 */ "NMADD_F16x8_S\000"
  /* 25476 */ "GE_F16x8_S\000"
  /* 25487 */ "LE_F16x8_S\000"
  /* 25498 */ "REPLACE_LANE_F16x8_S\000"
  /* 25519 */ "EXTRACT_LANE_F16x8_S\000"
  /* 25540 */ "NEG_F16x8_S\000"
  /* 25552 */ "CEIL_F16x8_S\000"
  /* 25565 */ "MUL_F16x8_S\000"
  /* 25577 */ "PMIN_F16x8_S\000"
  /* 25590 */ "EQ_F16x8_S\000"
  /* 25601 */ "FLOOR_F16x8_S\000"
  /* 25615 */ "ABS_F16x8_S\000"
  /* 25627 */ "SPLAT_F16x8_S\000"
  /* 25641 */ "GT_F16x8_S\000"
  /* 25652 */ "LT_F16x8_S\000"
  /* 25663 */ "SQRT_F16x8_S\000"
  /* 25676 */ "NEAREST_F16x8_S\000"
  /* 25692 */ "DIV_F16x8_S\000"
  /* 25704 */ "PMAX_F16x8_S\000"
  /* 25717 */ "sint_to_fp_F16x8_S\000"
  /* 25736 */ "uint_to_fp_F16x8_S\000"
  /* 25755 */ "CONST_V128_I16x8_S\000"
  /* 25774 */ "SUB_I16x8_S\000"
  /* 25786 */ "ADD_I16x8_S\000"
  /* 25798 */ "REPLACE_LANE_I16x8_S\000"
  /* 25819 */ "ALLTRUE_I16x8_S\000"
  /* 25835 */ "NEG_I16x8_S\000"
  /* 25847 */ "BITMASK_I16x8_S\000"
  /* 25863 */ "SHL_I16x8_S\000"
  /* 25875 */ "MUL_I16x8_S\000"
  /* 25887 */ "EQ_I16x8_S\000"
  /* 25898 */ "ABS_I16x8_S\000"
  /* 25910 */ "GE_S_I16x8_S\000"
  /* 25923 */ "LE_S_I16x8_S\000"
  /* 25936 */ "EXTMUL_HIGH_S_I16x8_S\000"
  /* 25958 */ "MIN_S_I16x8_S\000"
  /* 25972 */ "SHR_S_I16x8_S\000"
  /* 25986 */ "RELAXED_Q15MULR_S_I16x8_S\000"
  /* 26012 */ "SUB_SAT_S_I16x8_S\000"
  /* 26030 */ "ADD_SAT_S_I16x8_S\000"
  /* 26048 */ "Q15MULR_SAT_S_I16x8_S\000"
  /* 26070 */ "GT_S_I16x8_S\000"
  /* 26083 */ "LT_S_I16x8_S\000"
  /* 26096 */ "EXTMUL_LOW_S_I16x8_S\000"
  /* 26117 */ "NARROW_S_I16x8_S\000"
  /* 26134 */ "MAX_S_I16x8_S\000"
  /* 26148 */ "SPLAT_I16x8_S\000"
  /* 26162 */ "LANESELECT_I16x8_S\000"
  /* 26181 */ "GE_U_I16x8_S\000"
  /* 26194 */ "LE_U_I16x8_S\000"
  /* 26207 */ "EXTMUL_HIGH_U_I16x8_S\000"
  /* 26229 */ "MIN_U_I16x8_S\000"
  /* 26243 */ "AVGR_U_I16x8_S\000"
  /* 26258 */ "SHR_U_I16x8_S\000"
  /* 26272 */ "SUB_SAT_U_I16x8_S\000"
  /* 26290 */ "ADD_SAT_U_I16x8_S\000"
  /* 26308 */ "GT_U_I16x8_S\000"
  /* 26321 */ "LT_U_I16x8_S\000"
  /* 26334 */ "EXTMUL_LOW_U_I16x8_S\000"
  /* 26355 */ "NARROW_U_I16x8_S\000"
  /* 26372 */ "MAX_U_I16x8_S\000"
  /* 26386 */ "extadd_pairwise_s_I16x8_S\000"
  /* 26412 */ "extend_high_s_I16x8_S\000"
  /* 26434 */ "extend_low_s_I16x8_S\000"
  /* 26455 */ "fp_to_sint_I16x8_S\000"
  /* 26474 */ "fp_to_uint_I16x8_S\000"
  /* 26493 */ "extadd_pairwise_u_I16x8_S\000"
  /* 26519 */ "extend_high_u_I16x8_S\000"
  /* 26541 */ "extend_low_u_I16x8_S\000"
  /* 26562 */ "REF_FUNC_S\000"
  /* 26573 */ "RELAXED_DOT_ADD_S\000"
  /* 26591 */ "AND_S\000"
  /* 26597 */ "END_S\000"
  /* 26603 */ "ATOMIC_FENCE_S\000"
  /* 26618 */ "COMPILER_FENCE_S\000"
  /* 26635 */ "I64_MUL_WIDE_S\000"
  /* 26650 */ "DEBUG_UNREACHABLE_S\000"
  /* 26670 */ "END_TRY_TABLE_S\000"
  /* 26686 */ "SHUFFLE_S\000"
  /* 26696 */ "RELAXED_SWIZZLE_S\000"
  /* 26714 */ "ELSE_S\000"
  /* 26721 */ "DELEGATE_S\000"
  /* 26732 */ "ANYTRUE_S\000"
  /* 26742 */ "TABLE_SIZE_S\000"
  /* 26755 */ "LOCAL_TEE_FUNCREF_S\000"
  /* 26775 */ "TABLE_FILL_FUNCREF_S\000"
  /* 26796 */ "REF_NULL_FUNCREF_S\000"
  /* 26815 */ "REF_IS_NULL_FUNCREF_S\000"
  /* 26837 */ "DROP_FUNCREF_S\000"
  /* 26852 */ "SELECT_FUNCREF_S\000"
  /* 26869 */ "TABLE_GET_FUNCREF_S\000"
  /* 26889 */ "GLOBAL_GET_FUNCREF_S\000"
  /* 26910 */ "LOCAL_GET_FUNCREF_S\000"
  /* 26930 */ "TABLE_SET_FUNCREF_S\000"
  /* 26950 */ "GLOBAL_SET_FUNCREF_S\000"
  /* 26971 */ "LOCAL_SET_FUNCREF_S\000"
  /* 26991 */ "REF_TEST_FUNCREF_S\000"
  /* 27010 */ "TABLE_GROW_FUNCREF_S\000"
  /* 27031 */ "COPY_FUNCREF_S\000"
  /* 27046 */ "LOCAL_TEE_EXTERNREF_S\000"
  /* 27068 */ "TABLE_FILL_EXTERNREF_S\000"
  /* 27091 */ "REF_NULL_EXTERNREF_S\000"
  /* 27112 */ "REF_IS_NULL_EXTERNREF_S\000"
  /* 27136 */ "DROP_EXTERNREF_S\000"
  /* 27153 */ "SELECT_EXTERNREF_S\000"
  /* 27172 */ "TABLE_GET_EXTERNREF_S\000"
  /* 27194 */ "GLOBAL_GET_EXTERNREF_S\000"
  /* 27217 */ "LOCAL_GET_EXTERNREF_S\000"
  /* 27239 */ "TABLE_SET_EXTERNREF_S\000"
  /* 27261 */ "GLOBAL_SET_EXTERNREF_S\000"
  /* 27284 */ "LOCAL_SET_EXTERNREF_S\000"
  /* 27306 */ "TABLE_GROW_EXTERNREF_S\000"
  /* 27329 */ "COPY_EXTERNREF_S\000"
  /* 27346 */ "LOCAL_TEE_EXNREF_S\000"
  /* 27365 */ "TABLE_FILL_EXNREF_S\000"
  /* 27385 */ "REF_NULL_EXNREF_S\000"
  /* 27403 */ "REF_IS_NULL_EXNREF_S\000"
  /* 27424 */ "DROP_EXNREF_S\000"
  /* 27438 */ "SELECT_EXNREF_S\000"
  /* 27454 */ "TABLE_GET_EXNREF_S\000"
  /* 27473 */ "GLOBAL_GET_EXNREF_S\000"
  /* 27493 */ "LOCAL_GET_EXNREF_S\000"
  /* 27512 */ "TABLE_SET_EXNREF_S\000"
  /* 27531 */ "GLOBAL_SET_EXNREF_S\000"
  /* 27551 */ "LOCAL_SET_EXNREF_S\000"
  /* 27570 */ "TABLE_GROW_EXNREF_S\000"
  /* 27590 */ "COPY_EXNREF_S\000"
  /* 27604 */ "CATCH_REF_S\000"
  /* 27616 */ "CATCH_ALL_REF_S\000"
  /* 27632 */ "THROW_REF_S\000"
  /* 27644 */ "END_IF_S\000"
  /* 27653 */ "BR_IF_S\000"
  /* 27661 */ "CATCH_S\000"
  /* 27669 */ "END_BLOCK_S\000"
  /* 27681 */ "RET_CALL_S\000"
  /* 27692 */ "CATCH_ALL_S\000"
  /* 27704 */ "END_FUNCTION_S\000"
  /* 27719 */ "FALLTHROUGH_RETURN_S\000"
  /* 27740 */ "ADJCALLSTACKDOWN_S\000"
  /* 27759 */ "NOP_S\000"
  /* 27765 */ "END_LOOP_S\000"
  /* 27776 */ "DATA_DROP_S\000"
  /* 27788 */ "ADJCALLSTACKUP_S\000"
  /* 27805 */ "BR_S\000"
  /* 27810 */ "XOR_S\000"
  /* 27816 */ "CALL_PARAMS_S\000"
  /* 27830 */ "BR_UNLESS_S\000"
  /* 27842 */ "RET_CALL_RESULTS_S\000"
  /* 27861 */ "I64_MUL_WIDE_S_S\000"
  /* 27878 */ "RELAXED_DOT_BFLOAT_S\000"
  /* 27899 */ "G_TRUNC_SSAT_S\000"
  /* 27914 */ "BITSELECT_S\000"
  /* 27926 */ "RET_CALL_INDIRECT_S\000"
  /* 27946 */ "CATCHRET_S\000"
  /* 27957 */ "CLEANUPRET_S\000"
  /* 27970 */ "RELAXED_DOT_S\000"
  /* 27984 */ "ANDNOT_S\000"
  /* 27993 */ "I64_MUL_WIDE_U_S\000"
  /* 28010 */ "RETHROW_S\000"
  /* 28020 */ "CATCH_LEGACY_S\000"
  /* 28035 */ "CATCH_ALL_LEGACY_S\000"
  /* 28054 */ "TABLE_COPY_S\000"
  /* 28067 */ "END_TRY_S\000"
  /* 28077 */ "ARGUMENT_funcref_S\000"
  /* 28096 */ "ARGUMENT_externref_S\000"
  /* 28117 */ "ARGUMENT_exnref_S\000"
  /* 28135 */ "EXTRACT_LANE_I8x16_s_S\000"
  /* 28158 */ "EXTRACT_LANE_I16x8_s_S\000"
  /* 28181 */ "EXTRACT_LANE_I8x16_u_S\000"
  /* 28204 */ "EXTRACT_LANE_I16x8_u_S\000"
  /* 28227 */ "RELAXED_DOT_BFLOAT\000"
  /* 28246 */ "G_SSUBSAT\000"
  /* 28256 */ "G_USUBSAT\000"
  /* 28266 */ "G_SADDSAT\000"
  /* 28276 */ "G_UADDSAT\000"
  /* 28286 */ "G_SSHLSAT\000"
  /* 28296 */ "G_USHLSAT\000"
  /* 28306 */ "G_SMULFIXSAT\000"
  /* 28319 */ "G_UMULFIXSAT\000"
  /* 28332 */ "G_SDIVFIXSAT\000"
  /* 28345 */ "G_UDIVFIXSAT\000"
  /* 28358 */ "G_ATOMICRMW_USUB_SAT\000"
  /* 28379 */ "G_FPTOSI_SAT\000"
  /* 28392 */ "G_FPTOUI_SAT\000"
  /* 28405 */ "G_EXTRACT\000"
  /* 28415 */ "BITSELECT\000"
  /* 28425 */ "G_SELECT\000"
  /* 28434 */ "G_BRINDIRECT\000"
  /* 28447 */ "RET_CALL_INDIRECT\000"
  /* 28465 */ "CATCHRET\000"
  /* 28474 */ "CLEANUPRET\000"
  /* 28485 */ "PATCHABLE_RET\000"
  /* 28499 */ "G_MEMSET\000"
  /* 28508 */ "PATCHABLE_FUNCTION_EXIT\000"
  /* 28532 */ "G_BRJT\000"
  /* 28539 */ "G_EXTRACT_VECTOR_ELT\000"
  /* 28560 */ "G_INSERT_VECTOR_ELT\000"
  /* 28580 */ "G_FCONSTANT\000"
  /* 28592 */ "G_CONSTANT\000"
  /* 28603 */ "G_INTRINSIC_CONVERGENT\000"
  /* 28626 */ "STATEPOINT\000"
  /* 28637 */ "PATCHPOINT\000"
  /* 28648 */ "G_PTRTOINT\000"
  /* 28659 */ "G_FRINT\000"
  /* 28667 */ "G_INTRINSIC_LLRINT\000"
  /* 28686 */ "G_INTRINSIC_LRINT\000"
  /* 28704 */ "G_FNEARBYINT\000"
  /* 28717 */ "RELAXED_DOT\000"
  /* 28729 */ "ANDNOT\000"
  /* 28736 */ "G_VASTART\000"
  /* 28746 */ "LIFETIME_START\000"
  /* 28761 */ "G_INVOKE_REGION_START\000"
  /* 28783 */ "G_INSERT\000"
  /* 28792 */ "G_FSQRT\000"
  /* 28800 */ "G_STRICT_FSQRT\000"
  /* 28815 */ "G_BITCAST\000"
  /* 28825 */ "G_ADDRSPACE_CAST\000"
  /* 28842 */ "DBG_VALUE_LIST\000"
  /* 28857 */ "G_FPEXT\000"
  /* 28865 */ "G_SEXT\000"
  /* 28872 */ "G_ASSERT_SEXT\000"
  /* 28886 */ "G_ANYEXT\000"
  /* 28895 */ "G_ZEXT\000"
  /* 28902 */ "G_ASSERT_ZEXT\000"
  /* 28916 */ "G_ABDU\000"
  /* 28923 */ "I64_MUL_WIDE_U\000"
  /* 28938 */ "G_TRUNC_SSAT_U\000"
  /* 28953 */ "G_TRUNC_USAT_U\000"
  /* 28968 */ "G_FDIV\000"
  /* 28975 */ "G_STRICT_FDIV\000"
  /* 28989 */ "G_SDIV\000"
  /* 28996 */ "G_UDIV\000"
  /* 29003 */ "G_GET_FPENV\000"
  /* 29015 */ "G_RESET_FPENV\000"
  /* 29029 */ "G_SET_FPENV\000"
  /* 29041 */ "G_FPOW\000"
  /* 29048 */ "RETHROW\000"
  /* 29056 */ "G_VECREDUCE_FMAX\000"
  /* 29073 */ "G_ATOMICRMW_FMAX\000"
  /* 29090 */ "G_VECREDUCE_SMAX\000"
  /* 29107 */ "G_SMAX\000"
  /* 29114 */ "G_VECREDUCE_UMAX\000"
  /* 29131 */ "G_UMAX\000"
  /* 29138 */ "G_ATOMICRMW_UMAX\000"
  /* 29155 */ "G_ATOMICRMW_MAX\000"
  /* 29171 */ "G_FRAME_INDEX\000"
  /* 29185 */ "G_SBFX\000"
  /* 29192 */ "G_UBFX\000"
  /* 29199 */ "G_SMULFIX\000"
  /* 29209 */ "G_UMULFIX\000"
  /* 29219 */ "G_SDIVFIX\000"
  /* 29229 */ "G_UDIVFIX\000"
  /* 29239 */ "CATCH_LEGACY\000"
  /* 29252 */ "CATCH_ALL_LEGACY\000"
  /* 29269 */ "G_MEMCPY\000"
  /* 29278 */ "TABLE_COPY\000"
  /* 29289 */ "CONVERGENCECTRL_ENTRY\000"
  /* 29311 */ "END_TRY\000"
  /* 29319 */ "G_CTLZ\000"
  /* 29326 */ "G_CTTZ\000"
  /* 29333 */ "ARGUMENT_funcref\000"
  /* 29350 */ "ARGUMENT_externref\000"
  /* 29369 */ "ARGUMENT_exnref\000"
  /* 29385 */ "EXTRACT_LANE_I8x16_s\000"
  /* 29406 */ "EXTRACT_LANE_I16x8_s\000"
  /* 29427 */ "EXTRACT_LANE_I8x16_u\000"
  /* 29448 */ "EXTRACT_LANE_I16x8_u\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

extern const unsigned WebAssemblyInstrNameIndices[] = {
    12794U, 13229U, 14025U, 13600U, 12877U, 12858U, 12886U, 13065U, 
    12581U, 12596U, 11737U, 11724U, 12623U, 14557U, 11545U, 28842U, 
    12537U, 12790U, 12867U, 11245U, 29284U, 12834U, 11399U, 28746U, 
    11044U, 11168U, 11218U, 13730U, 13043U, 28637U, 11151U, 13960U, 
    12716U, 28626U, 11457U, 13933U, 13920U, 14086U, 28485U, 28508U, 
    12966U, 13022U, 12995U, 12903U, 11527U, 14051U, 13684U, 11446U, 
    29289U, 14204U, 13881U, 11593U, 28872U, 28902U, 13430U, 10941U, 
    10643U, 13168U, 28989U, 28996U, 13195U, 13202U, 13209U, 13219U, 
    11022U, 14413U, 14376U, 14464U, 28916U, 14248U, 12955U, 14236U, 
    12944U, 11735U, 12792U, 29171U, 11555U, 11570U, 13070U, 28405U, 
    14471U, 28783U, 14488U, 14299U, 10722U, 14540U, 28648U, 14440U, 
    28815U, 11644U, 14062U, 11125U, 10696U, 11107U, 28686U, 28667U, 
    13408U, 14111U, 14130U, 10842U, 10786U, 10816U, 10827U, 10767U, 
    10797U, 11501U, 11485U, 14587U, 12637U, 12654U, 10973U, 10649U, 
    11028U, 10989U, 14418U, 14382U, 29155U, 13556U, 29138U, 13539U, 
    10908U, 10626U, 29073U, 13474U, 13324U, 13271U, 13792U, 13770U, 
    11066U, 28358U, 11210U, 12739U, 11057U, 28434U, 28761U, 10665U, 
    14645U, 28603U, 14672U, 28886U, 10714U, 27899U, 28938U, 28953U, 
    28592U, 28580U, 28736U, 12708U, 28865U, 12610U, 28895U, 12930U, 
    14197U, 14183U, 12923U, 14190U, 14433U, 13086U, 13847U, 13840U, 
    13854U, 13861U, 28425U, 13676U, 11266U, 13660U, 11189U, 13668U, 
    11258U, 13652U, 11181U, 13714U, 13706U, 12758U, 12750U, 28276U, 
    28266U, 28256U, 28246U, 28296U, 28286U, 29199U, 29209U, 28306U, 
    28319U, 29219U, 29229U, 28332U, 28345U, 10866U, 10605U, 13110U, 
    10586U, 10760U, 28968U, 13174U, 11680U, 29041U, 12816U, 14004U, 
    3559U, 9U, 12701U, 3542U, 0U, 13979U, 14011U, 12574U, 
    28857U, 10686U, 12798U, 12807U, 13822U, 13831U, 28379U, 28392U, 
    14451U, 13445U, 14574U, 11653U, 13373U, 13383U, 11315U, 11330U, 
    13260U, 13313U, 13345U, 13359U, 29003U, 29029U, 29015U, 11274U, 
    11302U, 11287U, 12671U, 12686U, 10947U, 12848U, 13508U, 29107U, 
    13532U, 29131U, 14458U, 11098U, 11088U, 14020U, 28532U, 11345U, 
    14280U, 14260U, 28560U, 28539U, 14314U, 14345U, 14331U, 14627U, 
    29326U, 11706U, 29319U, 11688U, 13902U, 13814U, 11514U, 12936U, 
    14523U, 13580U, 14530U, 13401U, 14515U, 13572U, 13393U, 3550U, 
    12782U, 12774U, 12766U, 28792U, 14227U, 28659U, 28704U, 28825U, 
    14038U, 11372U, 10743U, 11622U, 11470U, 10894U, 10612U, 13138U, 
    28975U, 13181U, 10592U, 28800U, 13988U, 14150U, 14166U, 29269U, 
    11430U, 11634U, 28499U, 13722U, 13763U, 13739U, 13751U, 10873U, 
    13117U, 10849U, 13093U, 29056U, 13457U, 13292U, 13239U, 10925U, 
    13152U, 11006U, 14398U, 14360U, 29090U, 13491U, 29114U, 13515U, 
    29185U, 29192U, 14503U, 27816U, 14714U, 27846U, 28465U, 27946U, 
    28474U, 27957U, 11230U, 26618U, 14710U, 27842U, 9755U, 25615U, 
    2641U, 17602U, 8049U, 23673U, 6956U, 22402U, 3761U, 18875U, 
    9998U, 25898U, 8353U, 24023U, 4071U, 19231U, 9137U, 24899U, 
    9626U, 25464U, 2510U, 17443U, 7896U, 23496U, 6826U, 22244U, 
    3608U, 18698U, 9902U, 25786U, 2960U, 17969U, 8238U, 23890U, 
    7275U, 22769U, 3956U, 19098U, 9051U, 24799U, 10114U, 26030U, 
    9209U, 24983U, 10342U, 26290U, 9391U, 25193U, 13635U, 27740U, 
    13945U, 27788U, 9931U, 25819U, 8286U, 23944U, 4004U, 19152U, 
    9080U, 24832U, 11002U, 28729U, 27984U, 2968U, 17979U, 7283U, 
    22779U, 26591U, 11614U, 26732U, 29369U, 28117U, 29350U, 28096U, 
    3501U, 18604U, 7814U, 23402U, 29333U, 28077U, 3529U, 18636U, 
    7842U, 23434U, 9587U, 25419U, 7799U, 23385U, 7827U, 23417U, 
    3486U, 18587U, 3514U, 18619U, 8994U, 24734U, 9009U, 24751U, 
    11197U, 26603U, 743U, 15514U, 5059U, 20315U, 1865U, 16730U, 
    6181U, 21531U, 1841U, 16704U, 6157U, 21505U, 767U, 15540U, 
    5083U, 20341U, 1889U, 16756U, 6205U, 21557U, 201U, 14928U, 
    4517U, 19729U, 1116U, 15921U, 5432U, 20722U, 221U, 14950U, 
    4537U, 19751U, 1163U, 15972U, 5479U, 20773U, 297U, 15032U, 
    4613U, 19833U, 1266U, 16083U, 5582U, 20884U, 394U, 15137U, 
    4710U, 19938U, 1394U, 16221U, 5710U, 21022U, 637U, 15398U, 
    4953U, 20199U, 1718U, 16569U, 6034U, 21370U, 125U, 14846U, 
    4441U, 19647U, 1040U, 15839U, 5356U, 20640U, 482U, 15231U, 
    4798U, 20032U, 1510U, 16345U, 5826U, 21146U, 561U, 15316U, 
    4877U, 20117U, 1616U, 16459U, 5932U, 21260U, 1136U, 15943U, 
    5452U, 20744U, 1239U, 16054U, 5555U, 20855U, 1363U, 16188U, 
    5679U, 20989U, 1692U, 16541U, 6008U, 21342U, 1013U, 15810U, 
    5329U, 20611U, 1482U, 16315U, 5798U, 21116U, 1589U, 16430U, 
    5905U, 21231U, 248U, 14979U, 4564U, 19780U, 1190U, 16001U, 
    5506U, 20802U, 324U, 15061U, 4640U, 19862U, 1293U, 16112U, 
    5609U, 20913U, 425U, 15170U, 4741U, 19971U, 1425U, 16254U, 
    5741U, 21055U, 663U, 15426U, 4979U, 20227U, 1744U, 16597U, 
    6060U, 21398U, 152U, 14875U, 4468U, 19676U, 1067U, 15868U, 
    5383U, 20669U, 510U, 15261U, 4826U, 20062U, 1538U, 16375U, 
    5854U, 21176U, 588U, 15345U, 4904U, 20146U, 1643U, 16488U, 
    5959U, 21289U, 274U, 15007U, 4590U, 19808U, 1216U, 16029U, 
    5532U, 20830U, 350U, 15089U, 4666U, 19890U, 1319U, 16140U, 
    5635U, 20941U, 455U, 15202U, 4771U, 20003U, 1455U, 16286U, 
    5771U, 21087U, 688U, 15453U, 5004U, 20254U, 1769U, 16624U, 
    6085U, 21425U, 178U, 14903U, 4494U, 19704U, 1093U, 15896U, 
    5409U, 20697U, 537U, 15290U, 4853U, 20091U, 1565U, 16404U, 
    5881U, 21205U, 614U, 15373U, 4930U, 20174U, 1669U, 16516U, 
    5985U, 21317U, 80U, 14797U, 4396U, 19598U, 968U, 15761U, 
    5284U, 20562U, 945U, 15736U, 5261U, 20537U, 103U, 14822U, 
    4419U, 19623U, 991U, 15786U, 5307U, 20587U, 373U, 15114U, 
    4689U, 19915U, 1342U, 16165U, 5658U, 20966U, 10301U, 26243U, 
    9350U, 25146U, 9955U, 25847U, 8310U, 23972U, 4028U, 19180U, 
    9104U, 24860U, 28415U, 27914U, 12828U, 27673U, 14022U, 12568U, 
    27653U, 27805U, 2990U, 18005U, 7305U, 22805U, 14617U, 27830U, 
    12981U, 28451U, 27930U, 27685U, 12733U, 13055U, 29252U, 28035U, 
    12523U, 27616U, 27692U, 29239U, 28020U, 12513U, 27604U, 27661U, 
    9702U, 25552U, 2577U, 17524U, 7972U, 23584U, 6892U, 22324U, 
    3684U, 18786U, 3462U, 18557U, 7775U, 23355U, 2885U, 17880U, 
    7200U, 22680U, 3324U, 18395U, 7654U, 23212U, 7855U, 23449U, 
    3567U, 18651U, 9875U, 25755U, 8211U, 23859U, 3929U, 19067U, 
    9024U, 24768U, 2594U, 17545U, 6909U, 22345U, 12501U, 27590U, 
    12268U, 27329U, 2943U, 17948U, 7258U, 22748U, 11998U, 27031U, 
    3453U, 18546U, 7766U, 23344U, 9577U, 25407U, 3478U, 18577U, 
    7791U, 23375U, 13910U, 27776U, 11354U, 26650U, 11536U, 26721U, 
    9820U, 25692U, 2927U, 17928U, 8114U, 23750U, 7242U, 22728U, 
    3826U, 18952U, 3214U, 18269U, 7544U, 23086U, 3443U, 18534U, 
    7756U, 23332U, 28725U, 27978U, 12353U, 27424U, 12093U, 27136U, 
    2615U, 17570U, 6930U, 22370U, 11824U, 26837U, 3035U, 18060U, 
    7363U, 22875U, 9493U, 25311U, 11509U, 26714U, 11053U, 12824U, 
    27669U, 13587U, 27704U, 12561U, 27644U, 13872U, 27765U, 26597U, 
    29311U, 28067U, 11385U, 26670U, 3470U, 18567U, 7783U, 23365U, 
    9734U, 25590U, 2624U, 17581U, 8028U, 23648U, 6939U, 22381U, 
    3740U, 18850U, 9989U, 25887U, 3044U, 18071U, 8344U, 24012U, 
    7372U, 22886U, 4062U, 19220U, 9128U, 24888U, 10030U, 25936U, 
    8385U, 24061U, 4103U, 19269U, 10269U, 26207U, 8533U, 24231U, 
    4205U, 19385U, 10172U, 26096U, 8451U, 24137U, 4157U, 19331U, 
    10380U, 26334U, 8599U, 24307U, 4237U, 19421U, 9673U, 25519U, 
    7943U, 23551U, 3655U, 18753U, 29406U, 28158U, 29448U, 28204U, 
    8267U, 23923U, 3985U, 19131U, 29385U, 28135U, 29427U, 28181U, 
    3178U, 18229U, 7508U, 23046U, 3407U, 18494U, 7720U, 23292U, 
    6869U, 22297U, 3264U, 18327U, 3196U, 18249U, 7526U, 23066U, 
    3425U, 18514U, 7738U, 23312U, 2553U, 17496U, 7594U, 23144U, 
    13616U, 27719U, 9743U, 25601U, 2631U, 17590U, 8037U, 23659U, 
    6946U, 22390U, 3749U, 18861U, 2416U, 17337U, 6732U, 22138U, 
    2454U, 17379U, 6770U, 22180U, 2435U, 17358U, 6751U, 22159U, 
    2473U, 17400U, 6789U, 22201U, 9636U, 25476U, 2532U, 17469U, 
    7906U, 23508U, 6848U, 22270U, 3618U, 18710U, 10008U, 25910U, 
    3122U, 18161U, 8363U, 24035U, 7452U, 22978U, 4081U, 19243U, 
    9147U, 24911U, 10247U, 26181U, 3351U, 18426U, 8511U, 24205U, 
    7664U, 23224U, 9316U, 25106U, 12396U, 27473U, 12145U, 27194U, 
    2772U, 17749U, 7087U, 22549U, 11870U, 26889U, 3235U, 18294U, 
    7565U, 23111U, 9515U, 25337U, 12448U, 27531U, 12206U, 27261U, 
    2821U, 17804U, 7136U, 22604U, 11925U, 26950U, 3284U, 18349U, 
    7614U, 23166U, 9546U, 25372U, 9777U, 25641U, 2850U, 17837U, 
    8071U, 23699U, 7165U, 22637U, 3783U, 18901U, 10150U, 26070U, 
    3160U, 18207U, 8429U, 24111U, 7490U, 23024U, 4135U, 19305U, 
    9225U, 25001U, 10358U, 26308U, 3389U, 18472U, 8577U, 24281U, 
    7702U, 23270U, 9407U, 25211U, 3068U, 18101U, 3087U, 18122U, 
    2801U, 17782U, 2649U, 17612U, 6964U, 22412U, 2681U, 17648U, 
    6996U, 22448U, 2895U, 17892U, 7210U, 22692U, 2721U, 17692U, 
    7036U, 22492U, 7350U, 22860U, 9467U, 25281U, 7415U, 22937U, 
    7396U, 22916U, 7434U, 22958U, 3105U, 18142U, 3334U, 18407U, 
    26635U, 27861U, 28923U, 27993U, 7116U, 22582U, 9456U, 25268U, 
    2665U, 17630U, 6980U, 22430U, 2701U, 17670U, 7016U, 22470U, 
    2911U, 17910U, 7226U, 22710U, 2741U, 17714U, 7056U, 22514U, 
    12565U, 27648U, 10230U, 26162U, 8494U, 24186U, 4188U, 19366U, 
    9286U, 25072U, 9645U, 25487U, 2539U, 17478U, 7915U, 23519U, 
    6855U, 22279U, 3627U, 18721U, 10019U, 25923U, 3131U, 18172U, 
    8374U, 24048U, 7461U, 22989U, 4092U, 19256U, 9158U, 24924U, 
    10258U, 26194U, 3360U, 18437U, 8522U, 24218U, 7673U, 23235U, 
    9327U, 25119U, 2273U, 17178U, 6589U, 21979U, 710U, 15477U, 
    5026U, 20278U, 1808U, 16667U, 6124U, 21468U, 750U, 15521U, 
    5066U, 20322U, 1872U, 16737U, 6188U, 21538U, 2239U, 17140U, 
    6555U, 21941U, 1791U, 16648U, 6107U, 21449U, 1848U, 16711U, 
    6164U, 21512U, 2256U, 17159U, 6572U, 21960U, 2290U, 17197U, 
    6606U, 21998U, 727U, 15496U, 5043U, 20297U, 1825U, 16686U, 
    6141U, 21487U, 774U, 15547U, 5090U, 20348U, 1896U, 16763U, 
    6212U, 21564U, 2144U, 17037U, 6460U, 21838U, 1992U, 16869U, 
    6308U, 21670U, 870U, 15653U, 5186U, 20454U, 2168U, 17063U, 
    6484U, 21864U, 2016U, 16895U, 6332U, 21696U, 894U, 15679U, 
    5210U, 20480U, 18U, 14727U, 4334U, 19528U, 53U, 14766U, 
    4369U, 19567U, 918U, 15705U, 5234U, 20506U, 208U, 14935U, 
    4524U, 19736U, 1123U, 15928U, 5439U, 20729U, 2040U, 16921U, 
    6356U, 21722U, 815U, 15592U, 5131U, 20393U, 1937U, 16808U, 
    6253U, 21609U, 2107U, 16996U, 6423U, 21797U, 2078U, 16963U, 
    6394U, 21764U, 832U, 15611U, 5148U, 20412U, 1954U, 16827U, 
    6270U, 21628U, 12414U, 27493U, 12166U, 27217U, 2787U, 17766U, 
    7102U, 22566U, 11889U, 26910U, 3250U, 18311U, 7580U, 23128U, 
    9531U, 25355U, 12466U, 27551U, 12227U, 27284U, 2836U, 17821U, 
    7151U, 22621U, 11944U, 26971U, 3299U, 18366U, 7629U, 23183U, 
    9562U, 25390U, 12283U, 27346U, 12011U, 27046U, 2518U, 17453U, 
    6834U, 22254U, 11750U, 26755U, 2976U, 17989U, 7291U, 22789U, 
    9478U, 25294U, 13876U, 27769U, 9786U, 25652U, 2857U, 17846U, 
    8080U, 23710U, 7172U, 22646U, 3792U, 18912U, 10161U, 26083U, 
    3169U, 18218U, 8440U, 24124U, 7499U, 23035U, 4146U, 19318U, 
    9236U, 25014U, 10369U, 26321U, 3398U, 18483U, 8588U, 24294U, 
    7711U, 23281U, 9418U, 25224U, 9625U, 25463U, 7895U, 23495U, 
    3607U, 18697U, 9831U, 25705U, 2935U, 17938U, 8138U, 23776U, 
    7250U, 22738U, 3850U, 18978U, 10206U, 26134U, 8470U, 24158U, 
    9262U, 25044U, 10414U, 26372U, 8618U, 24328U, 9444U, 25254U, 
    2389U, 17306U, 6705U, 22107U, 2364U, 17279U, 6680U, 22080U, 
    790U, 15565U, 5106U, 20366U, 1912U, 16781U, 6228U, 21582U, 
    2400U, 17319U, 6716U, 22120U, 2223U, 17122U, 6539U, 21923U, 
    2317U, 17228U, 6633U, 22029U, 2306U, 17215U, 6622U, 22016U, 
    9724U, 25578U, 2607U, 17560U, 8007U, 23623U, 6922U, 22360U, 
    3719U, 18825U, 10050U, 25958U, 8405U, 24083U, 9169U, 24937U, 
    10289U, 26229U, 8553U, 24253U, 9338U, 25132U, 9713U, 25565U, 
    2586U, 17535U, 7983U, 23597U, 6901U, 22335U, 3695U, 18799U, 
    9979U, 25875U, 3027U, 18050U, 8334U, 24000U, 7342U, 22850U, 
    4052U, 19208U, 10191U, 26117U, 9247U, 25027U, 10399U, 26355U, 
    9429U, 25237U, 9806U, 25676U, 2873U, 17866U, 8100U, 23734U, 
    7188U, 22666U, 3812U, 18936U, 9692U, 25540U, 2569U, 17514U, 
    7962U, 23572U, 6884U, 22314U, 3674U, 18774U, 9945U, 25835U, 
    8300U, 23960U, 4018U, 19168U, 9094U, 24848U, 9664U, 25508U, 
    2546U, 17487U, 7934U, 23540U, 6862U, 22288U, 3646U, 18742U, 
    9922U, 25808U, 3003U, 18020U, 8258U, 23912U, 7318U, 22820U, 
    3976U, 19120U, 9071U, 24821U, 9624U, 25462U, 7894U, 23494U, 
    3606U, 18696U, 13868U, 27759U, 28732U, 27987U, 14224U, 3052U, 
    18081U, 7380U, 22896U, 27811U, 9830U, 25704U, 8148U, 23788U, 
    3860U, 18990U, 9723U, 25577U, 8017U, 23635U, 3729U, 18837U, 
    3313U, 18382U, 7643U, 23199U, 9303U, 25091U, 10130U, 26048U, 
    10677U, 26562U, 12334U, 27403U, 12071U, 27112U, 11804U, 26815U, 
    12318U, 27385U, 12052U, 27091U, 11787U, 26796U, 11962U, 26991U, 
    28717U, 10957U, 26573U, 28227U, 27878U, 27970U, 10074U, 25986U, 
    11414U, 26696U, 3140U, 18183U, 7470U, 23000U, 3369U, 18448U, 
    7682U, 23246U, 9654U, 25498U, 7924U, 23530U, 3636U, 18732U, 
    9912U, 25798U, 8248U, 23902U, 3966U, 19110U, 9061U, 24811U, 
    29048U, 28010U, 13628U, 27731U, 12986U, 28447U, 27926U, 27681U, 
    3018U, 18039U, 7333U, 22839U, 3059U, 18090U, 7387U, 22905U, 
    12365U, 27438U, 12108U, 27153U, 2761U, 17736U, 7076U, 22536U, 
    11837U, 26852U, 3224U, 18281U, 7554U, 23098U, 9503U, 25323U, 
    9969U, 25863U, 3010U, 18029U, 8324U, 23988U, 7325U, 22829U, 
    4042U, 19196U, 9118U, 24876U, 10062U, 25972U, 3150U, 18195U, 
    8417U, 24097U, 7480U, 23012U, 4123U, 19291U, 9181U, 24951U, 
    10314U, 26258U, 3379U, 18460U, 8565U, 24267U, 7692U, 23258U, 
    4225U, 19407U, 9363U, 25161U, 11406U, 26686U, 8124U, 23762U, 
    3836U, 18964U, 7993U, 23609U, 3705U, 18811U, 9765U, 25627U, 
    8059U, 23685U, 3771U, 18887U, 10218U, 26148U, 8482U, 24172U, 
    4176U, 19352U, 9274U, 25058U, 9795U, 25663U, 2864U, 17855U, 
    8089U, 23721U, 7179U, 22655U, 3801U, 18923U, 87U, 14804U, 
    4403U, 19605U, 975U, 15768U, 5291U, 20569U, 952U, 15743U, 
    5268U, 20544U, 110U, 14829U, 4426U, 19630U, 998U, 15793U, 
    5314U, 20594U, 35U, 14746U, 4351U, 19547U, 66U, 14781U, 
    4382U, 19582U, 931U, 15720U, 5247U, 20521U, 380U, 15121U, 
    4696U, 19922U, 1349U, 16172U, 5665U, 20973U, 2123U, 17014U, 
    6439U, 21815U, 1971U, 16846U, 6287U, 21647U, 849U, 15630U, 
    5165U, 20431U, 2057U, 16940U, 6373U, 21741U, 2092U, 16979U, 
    6408U, 21780U, 9602U, 25436U, 2492U, 17421U, 7872U, 23468U, 
    6808U, 22222U, 3584U, 18670U, 9892U, 25774U, 2952U, 17959U, 
    8228U, 23878U, 7267U, 22759U, 3946U, 19086U, 9041U, 24787U, 
    10098U, 26012U, 9193U, 24965U, 10326U, 26272U, 9375U, 25175U, 
    11422U, 26704U, 29278U, 28054U, 12300U, 27365U, 12031U, 27068U, 
    11768U, 26775U, 12379U, 27454U, 12125U, 27172U, 11852U, 26869U, 
    12483U, 27570U, 12247U, 27306U, 11979U, 27010U, 12431U, 27512U, 
    12186U, 27239U, 11907U, 26930U, 11669U, 26742U, 12289U, 27352U, 
    12017U, 27052U, 2524U, 17459U, 6840U, 22260U, 11756U, 26761U, 
    2982U, 17995U, 7297U, 22795U, 9484U, 25300U, 29050U, 12551U, 
    27632U, 28012U, 9612U, 25448U, 2500U, 17431U, 7882U, 23480U, 
    6816U, 22232U, 3594U, 18682U, 29307U, 28071U, 11389U, 26674U, 
    11360U, 26656U, 14372U, 3051U, 18080U, 7379U, 22895U, 27810U, 
    2333U, 17246U, 2192U, 17089U, 6649U, 22047U, 6508U, 21890U, 
    3871U, 19003U, 3891U, 19025U, 8159U, 23801U, 10426U, 26386U, 
    8788U, 24508U, 10523U, 26493U, 8908U, 24640U, 10450U, 26412U, 
    8812U, 24534U, 4256U, 19442U, 10547U, 26519U, 8932U, 24666U, 
    4295U, 19485U, 10470U, 26434U, 8855U, 24581U, 4276U, 19464U, 
    10567U, 26541U, 8975U, 24713U, 4315U, 19507U, 10489U, 26455U, 
    8874U, 24602U, 10506U, 26474U, 8891U, 24621U, 8630U, 24342U, 
    8704U, 24420U, 8666U, 24380U, 8745U, 24463U, 3911U, 19047U, 
    9841U, 25717U, 8177U, 23821U, 8832U, 24556U, 8952U, 24688U, 
    9858U, 25736U, 8194U, 23840U, 
};

extern const int16_t WebAssemblyRegClassByHwModeTables[2][1] = {
  { // DefaultMode
    WebAssembly::I32RegClassID, // wasm_ptr_rc
  },
  { // WASM64
    WebAssembly::I64RegClassID, // wasm_ptr_rc
  },
};

static inline void InitWebAssemblyMCInstrInfo(MCInstrInfo *II) {
  II->InitMCInstrInfo(WebAssemblyDescs.Insts, WebAssemblyInstrNameIndices, WebAssemblyInstrNameData, nullptr, nullptr, 1956, &WebAssemblyRegClassByHwModeTables[0][0], 1);
}


} // namespace llvm

#endif // GET_INSTRINFO_MC_DESC

#ifdef GET_INSTRINFO_HEADER
#undef GET_INSTRINFO_HEADER

namespace llvm {

struct WebAssemblyGenInstrInfo : public TargetInstrInfo {
  explicit WebAssemblyGenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode = ~0u, unsigned CFDestroyOpcode = ~0u, unsigned CatchRetOpcode = ~0u, unsigned ReturnOpcode = ~0u);
  ~WebAssemblyGenInstrInfo() override = default;
};
extern const int16_t WebAssemblyRegClassByHwModeTables[2][1];

} // namespace llvm

namespace llvm::WebAssembly {


} // namespace llvm::WebAssembly

#endif // GET_INSTRINFO_HEADER

#ifdef GET_INSTRINFO_HELPER_DECLS
#undef GET_INSTRINFO_HELPER_DECLS


#endif // GET_INSTRINFO_HELPER_DECLS

#ifdef GET_INSTRINFO_HELPERS
#undef GET_INSTRINFO_HELPERS


#endif // GET_INSTRINFO_HELPERS

#ifdef GET_INSTRINFO_CTOR_DTOR
#undef GET_INSTRINFO_CTOR_DTOR

namespace llvm {

extern const WebAssemblyInstrTable WebAssemblyDescs;
extern const unsigned WebAssemblyInstrNameIndices[];
extern const char WebAssemblyInstrNameData[];
WebAssemblyGenInstrInfo::WebAssemblyGenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode, unsigned CFDestroyOpcode, unsigned CatchRetOpcode, unsigned ReturnOpcode)
  : TargetInstrInfo(TRI, CFSetupOpcode, CFDestroyOpcode, CatchRetOpcode, ReturnOpcode, WebAssemblyRegClassByHwModeTables[STI.getHwMode(MCSubtargetInfo::HwMode_RegInfo)]) {
  InitMCInstrInfo(WebAssemblyDescs.Insts, WebAssemblyInstrNameIndices, WebAssemblyInstrNameData, nullptr, nullptr, 1956, &WebAssemblyRegClassByHwModeTables[0][0], 1);
}

} // namespace llvm

#endif // GET_INSTRINFO_CTOR_DTOR

#ifdef GET_INSTRINFO_OPERAND_ENUM
#undef GET_INSTRINFO_OPERAND_ENUM

namespace llvm::WebAssembly {

enum class OpName : uint8_t {
  dst = 0,
  p2align = 1,
  off = 2,
  addr = 3,
  val = 4,
  exp = 5,
  new_ = 6,
  idx = 7,
  vec = 8,
  count = 9,
  timeout = 10,
  NUM_OPERAND_NAMES = 11,
}; // enum class OpName

LLVM_READONLY int16_t getNamedOperandIdx(uint16_t Opcode, OpName Name);
LLVM_READONLY OpName getOperandIdxName(uint16_t Opcode, int16_t Idx);

} // namespace llvm::WebAssembly

#endif // GET_INSTRINFO_OPERAND_ENUM

#ifdef GET_INSTRINFO_NAMED_OPS
#undef GET_INSTRINFO_NAMED_OPS

namespace llvm::WebAssembly {

LLVM_READONLY static uint8_t getInstructionIndexForOpLookup(uint16_t Opcode) {
  static constexpr uint8_t InstructionIndex[] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2,
    1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 3, 2,
    3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 4, 2,
    4, 2, 4, 2, 4, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2,
    3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2,
    3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 4, 2,
    4, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2,
    3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2,
    3, 2, 4, 2, 4, 2, 4, 2, 4, 2, 3, 2, 3, 2, 3, 2,
    3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2,
    3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2,
    3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 4, 2, 4, 2, 4, 2,
    4, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2,
    3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2,
    3, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2,
    5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 1, 2, 1, 2,
    1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2,
    1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2,
    1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2,
    1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2,
    1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2,
    1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 6, 7,
    6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 1, 2,
    1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 2, 8, 2,
    9, 2, 9, 2, 9, 2, 9, 2, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2,
    5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2,
    5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 10, 7,
    10, 7, 10, 7, 10, 7, 10, 7, 10, 7, 10, 7, 10, 7, 11, 2,
    11, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0,
  };
  return InstructionIndex[Opcode];
}
LLVM_READONLY int16_t getNamedOperandIdx(uint16_t Opcode, OpName Name) {
  assert(Name != OpName::NUM_OPERAND_NAMES);
  static constexpr int8_t OperandMap[][11] = {
    {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, },
    {0, 1, 2, 3, -1, -1, -1, -1, -1, -1, -1, },
    {-1, 0, 1, -1, -1, -1, -1, -1, -1, -1, -1, },
    {0, 1, 2, 3, 4, -1, -1, -1, -1, -1, -1, },
    {0, 1, 2, 3, -1, 4, 5, -1, -1, -1, -1, },
    {-1, 0, 1, 2, 3, -1, -1, -1, -1, -1, -1, },
    {0, 1, 2, 4, -1, -1, -1, 3, 5, -1, -1, },
    {-1, 0, 1, -1, -1, -1, -1, 2, -1, -1, -1, },
    {0, 1, 2, 3, -1, -1, -1, -1, -1, 4, -1, },
    {0, 1, 2, 3, -1, 4, -1, -1, -1, -1, 5, },
    {-1, 0, 1, 3, -1, -1, -1, 2, 4, -1, -1, },
    {-1, 0, 1, 2, -1, -1, -1, -1, 3, -1, -1, },
  };
  unsigned InstrIdx = getInstructionIndexForOpLookup(Opcode);
  return OperandMap[InstrIdx][(unsigned)Name];
}
LLVM_READONLY OpName getOperandIdxName(uint16_t Opcode, int16_t Idx) {
  assert(Idx >= 0 && Idx < 6);
  static constexpr OpName OperandMap[][6] = {
    {OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::p2align, OpName::off, OpName::addr, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::p2align, OpName::off, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::p2align, OpName::off, OpName::addr, OpName::val, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::p2align, OpName::off, OpName::addr, OpName::exp, OpName::new_, },
    {OpName::p2align, OpName::off, OpName::addr, OpName::val, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::p2align, OpName::off, OpName::idx, OpName::addr, OpName::vec, },
    {OpName::p2align, OpName::off, OpName::idx, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::p2align, OpName::off, OpName::addr, OpName::count, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::p2align, OpName::off, OpName::addr, OpName::exp, OpName::timeout, },
    {OpName::p2align, OpName::off, OpName::idx, OpName::addr, OpName::vec, OpName::NUM_OPERAND_NAMES, },
    {OpName::p2align, OpName::off, OpName::addr, OpName::vec, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
  };
  unsigned InstrIdx = getInstructionIndexForOpLookup(Opcode);
  return OperandMap[InstrIdx][(unsigned)Idx];
}

} // namespace llvm::WebAssembly

#endif // GET_INSTRINFO_NAMED_OPS

#ifdef GET_INSTRINFO_MC_HELPER_DECLS
#undef GET_INSTRINFO_MC_HELPER_DECLS

namespace llvm {

class MCInst;
class FeatureBitset;

namespace WebAssembly_MC {

void verifyInstructionPredicates(unsigned Opcode, const FeatureBitset &Features);

} // namespace WebAssembly_MC

} // namespace llvm

#endif // GET_INSTRINFO_MC_HELPER_DECLS

#ifdef GET_INSTRINFO_MC_HELPERS
#undef GET_INSTRINFO_MC_HELPERS

namespace llvm::WebAssembly_MC {


} // namespace llvm::WebAssembly_MC

#endif // GET_INSTRINFO_MC_HELPERS

#if (defined(ENABLE_INSTR_PREDICATE_VERIFIER) && !defined(NDEBUG)) ||\
    defined(GET_AVAILABLE_OPCODE_CHECKER)
#define GET_COMPUTE_FEATURES
#endif
#ifdef GET_COMPUTE_FEATURES
#undef GET_COMPUTE_FEATURES

namespace llvm::WebAssembly_MC {

// Bits for subtarget features that participate in instruction matching.
enum SubtargetFeatureBits : uint8_t {
  Feature_HasAtomicsBit = 0,
  Feature_HasBulkMemoryBit = 1,
  Feature_HasBulkMemoryOptBit = 2,
  Feature_HasCallIndirectOverlongBit = 3,
  Feature_HasExceptionHandlingBit = 4,
  Feature_HasExtendedConstBit = 5,
  Feature_HasFP16Bit = 6,
  Feature_HasGCBit = 7,
  Feature_HasMultiMemoryBit = 8,
  Feature_HasMultivalueBit = 9,
  Feature_HasMutableGlobalsBit = 10,
  Feature_HasNontrappingFPToIntBit = 11,
  Feature_NotHasNontrappingFPToIntBit = 18,
  Feature_HasReferenceTypesBit = 12,
  Feature_HasRelaxedSIMDBit = 13,
  Feature_HasSignExtBit = 15,
  Feature_HasSIMD128Bit = 14,
  Feature_HasTailCallBit = 16,
  Feature_HasWideArithmeticBit = 17,
};

inline FeatureBitset computeAvailableFeatures(const FeatureBitset &FB) {
  FeatureBitset Features;
  if (FB[WebAssembly::FeatureAtomics])
    Features.set(Feature_HasAtomicsBit);
  if (FB[WebAssembly::FeatureBulkMemory])
    Features.set(Feature_HasBulkMemoryBit);
  if (FB[WebAssembly::FeatureBulkMemoryOpt])
    Features.set(Feature_HasBulkMemoryOptBit);
  if (FB[WebAssembly::FeatureCallIndirectOverlong])
    Features.set(Feature_HasCallIndirectOverlongBit);
  if (FB[WebAssembly::FeatureExceptionHandling])
    Features.set(Feature_HasExceptionHandlingBit);
  if (FB[WebAssembly::FeatureExtendedConst])
    Features.set(Feature_HasExtendedConstBit);
  if (FB[WebAssembly::FeatureFP16])
    Features.set(Feature_HasFP16Bit);
  if (FB[WebAssembly::FeatureGC])
    Features.set(Feature_HasGCBit);
  if (FB[WebAssembly::FeatureMultiMemory])
    Features.set(Feature_HasMultiMemoryBit);
  if (FB[WebAssembly::FeatureMultivalue])
    Features.set(Feature_HasMultivalueBit);
  if (FB[WebAssembly::FeatureMutableGlobals])
    Features.set(Feature_HasMutableGlobalsBit);
  if (FB[WebAssembly::FeatureNontrappingFPToInt])
    Features.set(Feature_HasNontrappingFPToIntBit);
  if (!FB[WebAssembly::FeatureNontrappingFPToInt])
    Features.set(Feature_NotHasNontrappingFPToIntBit);
  if (FB[WebAssembly::FeatureReferenceTypes])
    Features.set(Feature_HasReferenceTypesBit);
  if (FB[WebAssembly::FeatureRelaxedSIMD])
    Features.set(Feature_HasRelaxedSIMDBit);
  if (FB[WebAssembly::FeatureSignExt])
    Features.set(Feature_HasSignExtBit);
  if (FB[WebAssembly::FeatureSIMD128] || FB[WebAssembly::FeatureRelaxedSIMD])
    Features.set(Feature_HasSIMD128Bit);
  if (FB[WebAssembly::FeatureTailCall])
    Features.set(Feature_HasTailCallBit);
  if (FB[WebAssembly::FeatureWideArithmetic])
    Features.set(Feature_HasWideArithmeticBit);
  return Features;
}

inline FeatureBitset computeRequiredFeatures(unsigned Opcode) {
  enum : uint8_t {
    CEFBS_None,
    CEFBS_HasAtomics,
    CEFBS_HasBulkMemoryOpt,
    CEFBS_HasExceptionHandling,
    CEFBS_HasFP16,
    CEFBS_HasGC,
    CEFBS_HasNontrappingFPToInt,
    CEFBS_HasReferenceTypes,
    CEFBS_HasRelaxedSIMD,
    CEFBS_HasSIMD128,
    CEFBS_HasSignExt,
    CEFBS_HasTailCall,
    CEFBS_HasWideArithmetic,
    CEFBS_NotHasNontrappingFPToInt,
    CEFBS_HasReferenceTypes_HasExceptionHandling,
    CEFBS_HasSIMD128_HasFP16,
    CEFBS_HasSIMD128_HasRelaxedSIMD,
  };

  static constexpr FeatureBitset FeatureBitsets[] = {
    {}, // CEFBS_None
    {Feature_HasAtomicsBit, },
    {Feature_HasBulkMemoryOptBit, },
    {Feature_HasExceptionHandlingBit, },
    {Feature_HasFP16Bit, },
    {Feature_HasGCBit, },
    {Feature_HasNontrappingFPToIntBit, },
    {Feature_HasReferenceTypesBit, },
    {Feature_HasRelaxedSIMDBit, },
    {Feature_HasSIMD128Bit, },
    {Feature_HasSignExtBit, },
    {Feature_HasTailCallBit, },
    {Feature_HasWideArithmeticBit, },
    {Feature_NotHasNontrappingFPToIntBit, },
    {Feature_HasReferenceTypesBit, Feature_HasExceptionHandlingBit, },
    {Feature_HasSIMD128Bit, Feature_HasFP16Bit, },
    {Feature_HasSIMD128Bit, Feature_HasRelaxedSIMDBit, },
  };
  static constexpr uint8_t RequiredFeaturesRefs[] = {
    CEFBS_None, // PHI
    CEFBS_None, // INLINEASM
    CEFBS_None, // INLINEASM_BR
    CEFBS_None, // CFI_INSTRUCTION
    CEFBS_None, // EH_LABEL
    CEFBS_None, // GC_LABEL
    CEFBS_None, // ANNOTATION_LABEL
    CEFBS_None, // KILL
    CEFBS_None, // EXTRACT_SUBREG
    CEFBS_None, // INSERT_SUBREG
    CEFBS_None, // IMPLICIT_DEF
    CEFBS_None, // INIT_UNDEF
    CEFBS_None, // SUBREG_TO_REG
    CEFBS_None, // COPY_TO_REGCLASS
    CEFBS_None, // DBG_VALUE
    CEFBS_None, // DBG_VALUE_LIST
    CEFBS_None, // DBG_INSTR_REF
    CEFBS_None, // DBG_PHI
    CEFBS_None, // DBG_LABEL
    CEFBS_None, // REG_SEQUENCE
    CEFBS_None, // COPY
    CEFBS_None, // COPY_LANEMASK
    CEFBS_None, // BUNDLE
    CEFBS_None, // LIFETIME_START
    CEFBS_None, // LIFETIME_END
    CEFBS_None, // PSEUDO_PROBE
    CEFBS_None, // ARITH_FENCE
    CEFBS_None, // STACKMAP
    CEFBS_None, // FENTRY_CALL
    CEFBS_None, // PATCHPOINT
    CEFBS_None, // LOAD_STACK_GUARD
    CEFBS_None, // PREALLOCATED_SETUP
    CEFBS_None, // PREALLOCATED_ARG
    CEFBS_None, // STATEPOINT
    CEFBS_None, // LOCAL_ESCAPE
    CEFBS_None, // FAULTING_OP
    CEFBS_None, // PATCHABLE_OP
    CEFBS_None, // PATCHABLE_FUNCTION_ENTER
    CEFBS_None, // PATCHABLE_RET
    CEFBS_None, // PATCHABLE_FUNCTION_EXIT
    CEFBS_None, // PATCHABLE_TAIL_CALL
    CEFBS_None, // PATCHABLE_EVENT_CALL
    CEFBS_None, // PATCHABLE_TYPED_EVENT_CALL
    CEFBS_None, // ICALL_BRANCH_FUNNEL
    CEFBS_None, // FAKE_USE
    CEFBS_None, // MEMBARRIER
    CEFBS_None, // JUMP_TABLE_DEBUG_INFO
    CEFBS_None, // RELOC_NONE
    CEFBS_None, // CONVERGENCECTRL_ENTRY
    CEFBS_None, // CONVERGENCECTRL_ANCHOR
    CEFBS_None, // CONVERGENCECTRL_LOOP
    CEFBS_None, // CONVERGENCECTRL_GLUE
    CEFBS_None, // G_ASSERT_SEXT
    CEFBS_None, // G_ASSERT_ZEXT
    CEFBS_None, // G_ASSERT_ALIGN
    CEFBS_None, // G_ADD
    CEFBS_None, // G_SUB
    CEFBS_None, // G_MUL
    CEFBS_None, // G_SDIV
    CEFBS_None, // G_UDIV
    CEFBS_None, // G_SREM
    CEFBS_None, // G_UREM
    CEFBS_None, // G_SDIVREM
    CEFBS_None, // G_UDIVREM
    CEFBS_None, // G_AND
    CEFBS_None, // G_OR
    CEFBS_None, // G_XOR
    CEFBS_None, // G_ABDS
    CEFBS_None, // G_ABDU
    CEFBS_None, // G_UAVGFLOOR
    CEFBS_None, // G_UAVGCEIL
    CEFBS_None, // G_SAVGFLOOR
    CEFBS_None, // G_SAVGCEIL
    CEFBS_None, // G_IMPLICIT_DEF
    CEFBS_None, // G_PHI
    CEFBS_None, // G_FRAME_INDEX
    CEFBS_None, // G_GLOBAL_VALUE
    CEFBS_None, // G_PTRAUTH_GLOBAL_VALUE
    CEFBS_None, // G_CONSTANT_POOL
    CEFBS_None, // G_EXTRACT
    CEFBS_None, // G_UNMERGE_VALUES
    CEFBS_None, // G_INSERT
    CEFBS_None, // G_MERGE_VALUES
    CEFBS_None, // G_BUILD_VECTOR
    CEFBS_None, // G_BUILD_VECTOR_TRUNC
    CEFBS_None, // G_CONCAT_VECTORS
    CEFBS_None, // G_PTRTOINT
    CEFBS_None, // G_INTTOPTR
    CEFBS_None, // G_BITCAST
    CEFBS_None, // G_FREEZE
    CEFBS_None, // G_CONSTANT_FOLD_BARRIER
    CEFBS_None, // G_INTRINSIC_FPTRUNC_ROUND
    CEFBS_None, // G_INTRINSIC_TRUNC
    CEFBS_None, // G_INTRINSIC_ROUND
    CEFBS_None, // G_INTRINSIC_LRINT
    CEFBS_None, // G_INTRINSIC_LLRINT
    CEFBS_None, // G_INTRINSIC_ROUNDEVEN
    CEFBS_None, // G_READCYCLECOUNTER
    CEFBS_None, // G_READSTEADYCOUNTER
    CEFBS_None, // G_LOAD
    CEFBS_None, // G_SEXTLOAD
    CEFBS_None, // G_ZEXTLOAD
    CEFBS_None, // G_INDEXED_LOAD
    CEFBS_None, // G_INDEXED_SEXTLOAD
    CEFBS_None, // G_INDEXED_ZEXTLOAD
    CEFBS_None, // G_STORE
    CEFBS_None, // G_INDEXED_STORE
    CEFBS_None, // G_ATOMIC_CMPXCHG_WITH_SUCCESS
    CEFBS_None, // G_ATOMIC_CMPXCHG
    CEFBS_None, // G_ATOMICRMW_XCHG
    CEFBS_None, // G_ATOMICRMW_ADD
    CEFBS_None, // G_ATOMICRMW_SUB
    CEFBS_None, // G_ATOMICRMW_AND
    CEFBS_None, // G_ATOMICRMW_NAND
    CEFBS_None, // G_ATOMICRMW_OR
    CEFBS_None, // G_ATOMICRMW_XOR
    CEFBS_None, // G_ATOMICRMW_MAX
    CEFBS_None, // G_ATOMICRMW_MIN
    CEFBS_None, // G_ATOMICRMW_UMAX
    CEFBS_None, // G_ATOMICRMW_UMIN
    CEFBS_None, // G_ATOMICRMW_FADD
    CEFBS_None, // G_ATOMICRMW_FSUB
    CEFBS_None, // G_ATOMICRMW_FMAX
    CEFBS_None, // G_ATOMICRMW_FMIN
    CEFBS_None, // G_ATOMICRMW_FMAXIMUM
    CEFBS_None, // G_ATOMICRMW_FMINIMUM
    CEFBS_None, // G_ATOMICRMW_UINC_WRAP
    CEFBS_None, // G_ATOMICRMW_UDEC_WRAP
    CEFBS_None, // G_ATOMICRMW_USUB_COND
    CEFBS_None, // G_ATOMICRMW_USUB_SAT
    CEFBS_None, // G_FENCE
    CEFBS_None, // G_PREFETCH
    CEFBS_None, // G_BRCOND
    CEFBS_None, // G_BRINDIRECT
    CEFBS_None, // G_INVOKE_REGION_START
    CEFBS_None, // G_INTRINSIC
    CEFBS_None, // G_INTRINSIC_W_SIDE_EFFECTS
    CEFBS_None, // G_INTRINSIC_CONVERGENT
    CEFBS_None, // G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS
    CEFBS_None, // G_ANYEXT
    CEFBS_None, // G_TRUNC
    CEFBS_None, // G_TRUNC_SSAT_S
    CEFBS_None, // G_TRUNC_SSAT_U
    CEFBS_None, // G_TRUNC_USAT_U
    CEFBS_None, // G_CONSTANT
    CEFBS_None, // G_FCONSTANT
    CEFBS_None, // G_VASTART
    CEFBS_None, // G_VAARG
    CEFBS_None, // G_SEXT
    CEFBS_None, // G_SEXT_INREG
    CEFBS_None, // G_ZEXT
    CEFBS_None, // G_SHL
    CEFBS_None, // G_LSHR
    CEFBS_None, // G_ASHR
    CEFBS_None, // G_FSHL
    CEFBS_None, // G_FSHR
    CEFBS_None, // G_ROTR
    CEFBS_None, // G_ROTL
    CEFBS_None, // G_ICMP
    CEFBS_None, // G_FCMP
    CEFBS_None, // G_SCMP
    CEFBS_None, // G_UCMP
    CEFBS_None, // G_SELECT
    CEFBS_None, // G_UADDO
    CEFBS_None, // G_UADDE
    CEFBS_None, // G_USUBO
    CEFBS_None, // G_USUBE
    CEFBS_None, // G_SADDO
    CEFBS_None, // G_SADDE
    CEFBS_None, // G_SSUBO
    CEFBS_None, // G_SSUBE
    CEFBS_None, // G_UMULO
    CEFBS_None, // G_SMULO
    CEFBS_None, // G_UMULH
    CEFBS_None, // G_SMULH
    CEFBS_None, // G_UADDSAT
    CEFBS_None, // G_SADDSAT
    CEFBS_None, // G_USUBSAT
    CEFBS_None, // G_SSUBSAT
    CEFBS_None, // G_USHLSAT
    CEFBS_None, // G_SSHLSAT
    CEFBS_None, // G_SMULFIX
    CEFBS_None, // G_UMULFIX
    CEFBS_None, // G_SMULFIXSAT
    CEFBS_None, // G_UMULFIXSAT
    CEFBS_None, // G_SDIVFIX
    CEFBS_None, // G_UDIVFIX
    CEFBS_None, // G_SDIVFIXSAT
    CEFBS_None, // G_UDIVFIXSAT
    CEFBS_None, // G_FADD
    CEFBS_None, // G_FSUB
    CEFBS_None, // G_FMUL
    CEFBS_None, // G_FMA
    CEFBS_None, // G_FMAD
    CEFBS_None, // G_FDIV
    CEFBS_None, // G_FREM
    CEFBS_None, // G_FMODF
    CEFBS_None, // G_FPOW
    CEFBS_None, // G_FPOWI
    CEFBS_None, // G_FEXP
    CEFBS_None, // G_FEXP2
    CEFBS_None, // G_FEXP10
    CEFBS_None, // G_FLOG
    CEFBS_None, // G_FLOG2
    CEFBS_None, // G_FLOG10
    CEFBS_None, // G_FLDEXP
    CEFBS_None, // G_FFREXP
    CEFBS_None, // G_FNEG
    CEFBS_None, // G_FPEXT
    CEFBS_None, // G_FPTRUNC
    CEFBS_None, // G_FPTOSI
    CEFBS_None, // G_FPTOUI
    CEFBS_None, // G_SITOFP
    CEFBS_None, // G_UITOFP
    CEFBS_None, // G_FPTOSI_SAT
    CEFBS_None, // G_FPTOUI_SAT
    CEFBS_None, // G_FABS
    CEFBS_None, // G_FCOPYSIGN
    CEFBS_None, // G_IS_FPCLASS
    CEFBS_None, // G_FCANONICALIZE
    CEFBS_None, // G_FMINNUM
    CEFBS_None, // G_FMAXNUM
    CEFBS_None, // G_FMINNUM_IEEE
    CEFBS_None, // G_FMAXNUM_IEEE
    CEFBS_None, // G_FMINIMUM
    CEFBS_None, // G_FMAXIMUM
    CEFBS_None, // G_FMINIMUMNUM
    CEFBS_None, // G_FMAXIMUMNUM
    CEFBS_None, // G_GET_FPENV
    CEFBS_None, // G_SET_FPENV
    CEFBS_None, // G_RESET_FPENV
    CEFBS_None, // G_GET_FPMODE
    CEFBS_None, // G_SET_FPMODE
    CEFBS_None, // G_RESET_FPMODE
    CEFBS_None, // G_GET_ROUNDING
    CEFBS_None, // G_SET_ROUNDING
    CEFBS_None, // G_PTR_ADD
    CEFBS_None, // G_PTRMASK
    CEFBS_None, // G_SMIN
    CEFBS_None, // G_SMAX
    CEFBS_None, // G_UMIN
    CEFBS_None, // G_UMAX
    CEFBS_None, // G_ABS
    CEFBS_None, // G_LROUND
    CEFBS_None, // G_LLROUND
    CEFBS_None, // G_BR
    CEFBS_None, // G_BRJT
    CEFBS_None, // G_VSCALE
    CEFBS_None, // G_INSERT_SUBVECTOR
    CEFBS_None, // G_EXTRACT_SUBVECTOR
    CEFBS_None, // G_INSERT_VECTOR_ELT
    CEFBS_None, // G_EXTRACT_VECTOR_ELT
    CEFBS_None, // G_SHUFFLE_VECTOR
    CEFBS_None, // G_SPLAT_VECTOR
    CEFBS_None, // G_STEP_VECTOR
    CEFBS_None, // G_VECTOR_COMPRESS
    CEFBS_None, // G_CTTZ
    CEFBS_None, // G_CTTZ_ZERO_UNDEF
    CEFBS_None, // G_CTLZ
    CEFBS_None, // G_CTLZ_ZERO_UNDEF
    CEFBS_None, // G_CTPOP
    CEFBS_None, // G_BSWAP
    CEFBS_None, // G_BITREVERSE
    CEFBS_None, // G_FCEIL
    CEFBS_None, // G_FCOS
    CEFBS_None, // G_FSIN
    CEFBS_None, // G_FSINCOS
    CEFBS_None, // G_FTAN
    CEFBS_None, // G_FACOS
    CEFBS_None, // G_FASIN
    CEFBS_None, // G_FATAN
    CEFBS_None, // G_FATAN2
    CEFBS_None, // G_FCOSH
    CEFBS_None, // G_FSINH
    CEFBS_None, // G_FTANH
    CEFBS_None, // G_FSQRT
    CEFBS_None, // G_FFLOOR
    CEFBS_None, // G_FRINT
    CEFBS_None, // G_FNEARBYINT
    CEFBS_None, // G_ADDRSPACE_CAST
    CEFBS_None, // G_BLOCK_ADDR
    CEFBS_None, // G_JUMP_TABLE
    CEFBS_None, // G_DYN_STACKALLOC
    CEFBS_None, // G_STACKSAVE
    CEFBS_None, // G_STACKRESTORE
    CEFBS_None, // G_STRICT_FADD
    CEFBS_None, // G_STRICT_FSUB
    CEFBS_None, // G_STRICT_FMUL
    CEFBS_None, // G_STRICT_FDIV
    CEFBS_None, // G_STRICT_FREM
    CEFBS_None, // G_STRICT_FMA
    CEFBS_None, // G_STRICT_FSQRT
    CEFBS_None, // G_STRICT_FLDEXP
    CEFBS_None, // G_READ_REGISTER
    CEFBS_None, // G_WRITE_REGISTER
    CEFBS_None, // G_MEMCPY
    CEFBS_None, // G_MEMCPY_INLINE
    CEFBS_None, // G_MEMMOVE
    CEFBS_None, // G_MEMSET
    CEFBS_None, // G_BZERO
    CEFBS_None, // G_TRAP
    CEFBS_None, // G_DEBUGTRAP
    CEFBS_None, // G_UBSANTRAP
    CEFBS_None, // G_VECREDUCE_SEQ_FADD
    CEFBS_None, // G_VECREDUCE_SEQ_FMUL
    CEFBS_None, // G_VECREDUCE_FADD
    CEFBS_None, // G_VECREDUCE_FMUL
    CEFBS_None, // G_VECREDUCE_FMAX
    CEFBS_None, // G_VECREDUCE_FMIN
    CEFBS_None, // G_VECREDUCE_FMAXIMUM
    CEFBS_None, // G_VECREDUCE_FMINIMUM
    CEFBS_None, // G_VECREDUCE_ADD
    CEFBS_None, // G_VECREDUCE_MUL
    CEFBS_None, // G_VECREDUCE_AND
    CEFBS_None, // G_VECREDUCE_OR
    CEFBS_None, // G_VECREDUCE_XOR
    CEFBS_None, // G_VECREDUCE_SMAX
    CEFBS_None, // G_VECREDUCE_SMIN
    CEFBS_None, // G_VECREDUCE_UMAX
    CEFBS_None, // G_VECREDUCE_UMIN
    CEFBS_None, // G_SBFX
    CEFBS_None, // G_UBFX
    CEFBS_None, // CALL_PARAMS
    CEFBS_None, // CALL_PARAMS_S
    CEFBS_None, // CALL_RESULTS
    CEFBS_None, // CALL_RESULTS_S
    CEFBS_HasExceptionHandling, // CATCHRET
    CEFBS_HasExceptionHandling, // CATCHRET_S
    CEFBS_HasExceptionHandling, // CLEANUPRET
    CEFBS_HasExceptionHandling, // CLEANUPRET_S
    CEFBS_HasAtomics, // COMPILER_FENCE
    CEFBS_HasAtomics, // COMPILER_FENCE_S
    CEFBS_None, // RET_CALL_RESULTS
    CEFBS_None, // RET_CALL_RESULTS_S
    CEFBS_HasSIMD128_HasFP16, // ABS_F16x8
    CEFBS_HasSIMD128_HasFP16, // ABS_F16x8_S
    CEFBS_None, // ABS_F32
    CEFBS_None, // ABS_F32_S
    CEFBS_HasSIMD128, // ABS_F32x4
    CEFBS_HasSIMD128, // ABS_F32x4_S
    CEFBS_None, // ABS_F64
    CEFBS_None, // ABS_F64_S
    CEFBS_HasSIMD128, // ABS_F64x2
    CEFBS_HasSIMD128, // ABS_F64x2_S
    CEFBS_HasSIMD128, // ABS_I16x8
    CEFBS_HasSIMD128, // ABS_I16x8_S
    CEFBS_HasSIMD128, // ABS_I32x4
    CEFBS_HasSIMD128, // ABS_I32x4_S
    CEFBS_HasSIMD128, // ABS_I64x2
    CEFBS_HasSIMD128, // ABS_I64x2_S
    CEFBS_HasSIMD128, // ABS_I8x16
    CEFBS_HasSIMD128, // ABS_I8x16_S
    CEFBS_HasSIMD128_HasFP16, // ADD_F16x8
    CEFBS_HasSIMD128_HasFP16, // ADD_F16x8_S
    CEFBS_None, // ADD_F32
    CEFBS_None, // ADD_F32_S
    CEFBS_HasSIMD128, // ADD_F32x4
    CEFBS_HasSIMD128, // ADD_F32x4_S
    CEFBS_None, // ADD_F64
    CEFBS_None, // ADD_F64_S
    CEFBS_HasSIMD128, // ADD_F64x2
    CEFBS_HasSIMD128, // ADD_F64x2_S
    CEFBS_HasSIMD128, // ADD_I16x8
    CEFBS_HasSIMD128, // ADD_I16x8_S
    CEFBS_None, // ADD_I32
    CEFBS_None, // ADD_I32_S
    CEFBS_HasSIMD128, // ADD_I32x4
    CEFBS_HasSIMD128, // ADD_I32x4_S
    CEFBS_None, // ADD_I64
    CEFBS_None, // ADD_I64_S
    CEFBS_HasSIMD128, // ADD_I64x2
    CEFBS_HasSIMD128, // ADD_I64x2_S
    CEFBS_HasSIMD128, // ADD_I8x16
    CEFBS_HasSIMD128, // ADD_I8x16_S
    CEFBS_HasSIMD128, // ADD_SAT_S_I16x8
    CEFBS_HasSIMD128, // ADD_SAT_S_I16x8_S
    CEFBS_HasSIMD128, // ADD_SAT_S_I8x16
    CEFBS_HasSIMD128, // ADD_SAT_S_I8x16_S
    CEFBS_HasSIMD128, // ADD_SAT_U_I16x8
    CEFBS_HasSIMD128, // ADD_SAT_U_I16x8_S
    CEFBS_HasSIMD128, // ADD_SAT_U_I8x16
    CEFBS_HasSIMD128, // ADD_SAT_U_I8x16_S
    CEFBS_None, // ADJCALLSTACKDOWN
    CEFBS_None, // ADJCALLSTACKDOWN_S
    CEFBS_None, // ADJCALLSTACKUP
    CEFBS_None, // ADJCALLSTACKUP_S
    CEFBS_HasSIMD128, // ALLTRUE_I16x8
    CEFBS_HasSIMD128, // ALLTRUE_I16x8_S
    CEFBS_HasSIMD128, // ALLTRUE_I32x4
    CEFBS_HasSIMD128, // ALLTRUE_I32x4_S
    CEFBS_HasSIMD128, // ALLTRUE_I64x2
    CEFBS_HasSIMD128, // ALLTRUE_I64x2_S
    CEFBS_HasSIMD128, // ALLTRUE_I8x16
    CEFBS_HasSIMD128, // ALLTRUE_I8x16_S
    CEFBS_HasSIMD128, // AND
    CEFBS_HasSIMD128, // ANDNOT
    CEFBS_HasSIMD128, // ANDNOT_S
    CEFBS_None, // AND_I32
    CEFBS_None, // AND_I32_S
    CEFBS_None, // AND_I64
    CEFBS_None, // AND_I64_S
    CEFBS_HasSIMD128, // AND_S
    CEFBS_HasSIMD128, // ANYTRUE
    CEFBS_HasSIMD128, // ANYTRUE_S
    CEFBS_None, // ARGUMENT_exnref
    CEFBS_None, // ARGUMENT_exnref_S
    CEFBS_None, // ARGUMENT_externref
    CEFBS_None, // ARGUMENT_externref_S
    CEFBS_None, // ARGUMENT_f32
    CEFBS_None, // ARGUMENT_f32_S
    CEFBS_None, // ARGUMENT_f64
    CEFBS_None, // ARGUMENT_f64_S
    CEFBS_None, // ARGUMENT_funcref
    CEFBS_None, // ARGUMENT_funcref_S
    CEFBS_None, // ARGUMENT_i32
    CEFBS_None, // ARGUMENT_i32_S
    CEFBS_None, // ARGUMENT_i64
    CEFBS_None, // ARGUMENT_i64_S
    CEFBS_None, // ARGUMENT_v16i8
    CEFBS_None, // ARGUMENT_v16i8_S
    CEFBS_None, // ARGUMENT_v2f64
    CEFBS_None, // ARGUMENT_v2f64_S
    CEFBS_None, // ARGUMENT_v2i64
    CEFBS_None, // ARGUMENT_v2i64_S
    CEFBS_None, // ARGUMENT_v4f32
    CEFBS_None, // ARGUMENT_v4f32_S
    CEFBS_None, // ARGUMENT_v4i32
    CEFBS_None, // ARGUMENT_v4i32_S
    CEFBS_None, // ARGUMENT_v8f16
    CEFBS_None, // ARGUMENT_v8f16_S
    CEFBS_None, // ARGUMENT_v8i16
    CEFBS_None, // ARGUMENT_v8i16_S
    CEFBS_HasAtomics, // ATOMIC_FENCE
    CEFBS_HasAtomics, // ATOMIC_FENCE_S
    CEFBS_HasAtomics, // ATOMIC_LOAD16_U_I32_A32
    CEFBS_HasAtomics, // ATOMIC_LOAD16_U_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_LOAD16_U_I32_A64
    CEFBS_HasAtomics, // ATOMIC_LOAD16_U_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_LOAD16_U_I64_A32
    CEFBS_HasAtomics, // ATOMIC_LOAD16_U_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_LOAD16_U_I64_A64
    CEFBS_HasAtomics, // ATOMIC_LOAD16_U_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_LOAD32_U_I64_A32
    CEFBS_HasAtomics, // ATOMIC_LOAD32_U_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_LOAD32_U_I64_A64
    CEFBS_HasAtomics, // ATOMIC_LOAD32_U_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_LOAD8_U_I32_A32
    CEFBS_HasAtomics, // ATOMIC_LOAD8_U_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_LOAD8_U_I32_A64
    CEFBS_HasAtomics, // ATOMIC_LOAD8_U_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_LOAD8_U_I64_A32
    CEFBS_HasAtomics, // ATOMIC_LOAD8_U_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_LOAD8_U_I64_A64
    CEFBS_HasAtomics, // ATOMIC_LOAD8_U_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_LOAD_I32_A32
    CEFBS_HasAtomics, // ATOMIC_LOAD_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_LOAD_I32_A64
    CEFBS_HasAtomics, // ATOMIC_LOAD_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_LOAD_I64_A32
    CEFBS_HasAtomics, // ATOMIC_LOAD_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_LOAD_I64_A64
    CEFBS_HasAtomics, // ATOMIC_LOAD_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_ADD_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_ADD_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_ADD_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_ADD_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_ADD_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_ADD_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_ADD_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_ADD_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_AND_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_AND_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_AND_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_AND_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_AND_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_AND_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_AND_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_AND_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_CMPXCHG_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_CMPXCHG_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_CMPXCHG_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_CMPXCHG_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_CMPXCHG_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_CMPXCHG_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_CMPXCHG_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_CMPXCHG_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_OR_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_OR_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_OR_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_OR_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_OR_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_OR_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_OR_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_OR_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_SUB_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_SUB_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_SUB_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_SUB_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_SUB_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_SUB_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_SUB_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_SUB_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XCHG_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XCHG_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XCHG_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XCHG_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XCHG_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XCHG_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XCHG_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XCHG_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XOR_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XOR_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XOR_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XOR_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XOR_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XOR_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XOR_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XOR_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_ADD_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_ADD_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_ADD_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_ADD_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_AND_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_AND_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_AND_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_AND_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_CMPXCHG_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_CMPXCHG_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_CMPXCHG_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_CMPXCHG_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_OR_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_OR_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_OR_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_OR_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_SUB_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_SUB_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_SUB_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_SUB_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_XCHG_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_XCHG_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_XCHG_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_XCHG_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_XOR_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_XOR_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_XOR_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_XOR_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_ADD_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_ADD_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_ADD_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_ADD_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_ADD_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_ADD_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_ADD_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_ADD_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_AND_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_AND_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_AND_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_AND_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_AND_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_AND_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_AND_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_AND_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_CMPXCHG_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_CMPXCHG_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_CMPXCHG_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_CMPXCHG_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_CMPXCHG_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_CMPXCHG_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_CMPXCHG_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_CMPXCHG_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_OR_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_OR_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_OR_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_OR_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_OR_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_OR_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_OR_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_OR_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_SUB_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_SUB_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_SUB_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_SUB_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_SUB_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_SUB_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_SUB_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_SUB_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XCHG_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XCHG_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XCHG_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XCHG_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XCHG_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XCHG_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XCHG_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XCHG_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XOR_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XOR_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XOR_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XOR_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XOR_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XOR_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XOR_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XOR_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_ADD_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_ADD_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_ADD_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_ADD_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_ADD_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_ADD_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_ADD_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_ADD_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_AND_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_AND_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_AND_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_AND_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_AND_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_AND_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_AND_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_AND_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_CMPXCHG_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_CMPXCHG_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_CMPXCHG_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_CMPXCHG_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_CMPXCHG_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_CMPXCHG_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_CMPXCHG_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_CMPXCHG_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_OR_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_OR_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_OR_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_OR_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_OR_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_OR_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_OR_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_OR_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_SUB_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_SUB_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_SUB_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_SUB_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_SUB_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_SUB_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_SUB_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_SUB_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_XCHG_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_XCHG_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_XCHG_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_XCHG_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_XCHG_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_XCHG_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_XCHG_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_XCHG_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_XOR_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_XOR_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_XOR_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_XOR_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_XOR_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_XOR_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_XOR_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_XOR_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_STORE16_I32_A32
    CEFBS_HasAtomics, // ATOMIC_STORE16_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_STORE16_I32_A64
    CEFBS_HasAtomics, // ATOMIC_STORE16_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_STORE16_I64_A32
    CEFBS_HasAtomics, // ATOMIC_STORE16_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_STORE16_I64_A64
    CEFBS_HasAtomics, // ATOMIC_STORE16_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_STORE32_I64_A32
    CEFBS_HasAtomics, // ATOMIC_STORE32_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_STORE32_I64_A64
    CEFBS_HasAtomics, // ATOMIC_STORE32_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_STORE8_I32_A32
    CEFBS_HasAtomics, // ATOMIC_STORE8_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_STORE8_I32_A64
    CEFBS_HasAtomics, // ATOMIC_STORE8_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_STORE8_I64_A32
    CEFBS_HasAtomics, // ATOMIC_STORE8_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_STORE8_I64_A64
    CEFBS_HasAtomics, // ATOMIC_STORE8_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_STORE_I32_A32
    CEFBS_HasAtomics, // ATOMIC_STORE_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_STORE_I32_A64
    CEFBS_HasAtomics, // ATOMIC_STORE_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_STORE_I64_A32
    CEFBS_HasAtomics, // ATOMIC_STORE_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_STORE_I64_A64
    CEFBS_HasAtomics, // ATOMIC_STORE_I64_A64_S
    CEFBS_HasSIMD128, // AVGR_U_I16x8
    CEFBS_HasSIMD128, // AVGR_U_I16x8_S
    CEFBS_HasSIMD128, // AVGR_U_I8x16
    CEFBS_HasSIMD128, // AVGR_U_I8x16_S
    CEFBS_HasSIMD128, // BITMASK_I16x8
    CEFBS_HasSIMD128, // BITMASK_I16x8_S
    CEFBS_HasSIMD128, // BITMASK_I32x4
    CEFBS_HasSIMD128, // BITMASK_I32x4_S
    CEFBS_HasSIMD128, // BITMASK_I64x2
    CEFBS_HasSIMD128, // BITMASK_I64x2_S
    CEFBS_HasSIMD128, // BITMASK_I8x16
    CEFBS_HasSIMD128, // BITMASK_I8x16_S
    CEFBS_HasSIMD128, // BITSELECT
    CEFBS_HasSIMD128, // BITSELECT_S
    CEFBS_None, // BLOCK
    CEFBS_None, // BLOCK_S
    CEFBS_None, // BR
    CEFBS_None, // BR_IF
    CEFBS_None, // BR_IF_S
    CEFBS_None, // BR_S
    CEFBS_None, // BR_TABLE_I32
    CEFBS_None, // BR_TABLE_I32_S
    CEFBS_None, // BR_TABLE_I64
    CEFBS_None, // BR_TABLE_I64_S
    CEFBS_None, // BR_UNLESS
    CEFBS_None, // BR_UNLESS_S
    CEFBS_None, // CALL
    CEFBS_None, // CALL_INDIRECT
    CEFBS_None, // CALL_INDIRECT_S
    CEFBS_None, // CALL_S
    CEFBS_HasExceptionHandling, // CATCH
    CEFBS_HasExceptionHandling, // CATCH_ALL
    CEFBS_HasExceptionHandling, // CATCH_ALL_LEGACY
    CEFBS_HasExceptionHandling, // CATCH_ALL_LEGACY_S
    CEFBS_HasExceptionHandling, // CATCH_ALL_REF
    CEFBS_HasExceptionHandling, // CATCH_ALL_REF_S
    CEFBS_HasExceptionHandling, // CATCH_ALL_S
    CEFBS_HasExceptionHandling, // CATCH_LEGACY
    CEFBS_HasExceptionHandling, // CATCH_LEGACY_S
    CEFBS_HasExceptionHandling, // CATCH_REF
    CEFBS_HasExceptionHandling, // CATCH_REF_S
    CEFBS_HasExceptionHandling, // CATCH_S
    CEFBS_HasSIMD128_HasFP16, // CEIL_F16x8
    CEFBS_HasSIMD128_HasFP16, // CEIL_F16x8_S
    CEFBS_None, // CEIL_F32
    CEFBS_None, // CEIL_F32_S
    CEFBS_HasSIMD128, // CEIL_F32x4
    CEFBS_HasSIMD128, // CEIL_F32x4_S
    CEFBS_None, // CEIL_F64
    CEFBS_None, // CEIL_F64_S
    CEFBS_HasSIMD128, // CEIL_F64x2
    CEFBS_HasSIMD128, // CEIL_F64x2_S
    CEFBS_None, // CLZ_I32
    CEFBS_None, // CLZ_I32_S
    CEFBS_None, // CLZ_I64
    CEFBS_None, // CLZ_I64_S
    CEFBS_None, // CONST_F32
    CEFBS_None, // CONST_F32_S
    CEFBS_None, // CONST_F64
    CEFBS_None, // CONST_F64_S
    CEFBS_None, // CONST_I32
    CEFBS_None, // CONST_I32_S
    CEFBS_None, // CONST_I64
    CEFBS_None, // CONST_I64_S
    CEFBS_HasSIMD128, // CONST_V128_F32x4
    CEFBS_HasSIMD128, // CONST_V128_F32x4_S
    CEFBS_HasSIMD128, // CONST_V128_F64x2
    CEFBS_HasSIMD128, // CONST_V128_F64x2_S
    CEFBS_HasSIMD128, // CONST_V128_I16x8
    CEFBS_HasSIMD128, // CONST_V128_I16x8_S
    CEFBS_HasSIMD128, // CONST_V128_I32x4
    CEFBS_HasSIMD128, // CONST_V128_I32x4_S
    CEFBS_HasSIMD128, // CONST_V128_I64x2
    CEFBS_HasSIMD128, // CONST_V128_I64x2_S
    CEFBS_HasSIMD128, // CONST_V128_I8x16
    CEFBS_HasSIMD128, // CONST_V128_I8x16_S
    CEFBS_None, // COPYSIGN_F32
    CEFBS_None, // COPYSIGN_F32_S
    CEFBS_None, // COPYSIGN_F64
    CEFBS_None, // COPYSIGN_F64_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // COPY_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // COPY_EXNREF_S
    CEFBS_HasReferenceTypes, // COPY_EXTERNREF
    CEFBS_HasReferenceTypes, // COPY_EXTERNREF_S
    CEFBS_None, // COPY_F32
    CEFBS_None, // COPY_F32_S
    CEFBS_None, // COPY_F64
    CEFBS_None, // COPY_F64_S
    CEFBS_HasReferenceTypes, // COPY_FUNCREF
    CEFBS_HasReferenceTypes, // COPY_FUNCREF_S
    CEFBS_None, // COPY_I32
    CEFBS_None, // COPY_I32_S
    CEFBS_None, // COPY_I64
    CEFBS_None, // COPY_I64_S
    CEFBS_HasSIMD128, // COPY_V128
    CEFBS_HasSIMD128, // COPY_V128_S
    CEFBS_None, // CTZ_I32
    CEFBS_None, // CTZ_I32_S
    CEFBS_None, // CTZ_I64
    CEFBS_None, // CTZ_I64_S
    CEFBS_HasBulkMemoryOpt, // DATA_DROP
    CEFBS_HasBulkMemoryOpt, // DATA_DROP_S
    CEFBS_None, // DEBUG_UNREACHABLE
    CEFBS_None, // DEBUG_UNREACHABLE_S
    CEFBS_HasExceptionHandling, // DELEGATE
    CEFBS_HasExceptionHandling, // DELEGATE_S
    CEFBS_HasSIMD128_HasFP16, // DIV_F16x8
    CEFBS_HasSIMD128_HasFP16, // DIV_F16x8_S
    CEFBS_None, // DIV_F32
    CEFBS_None, // DIV_F32_S
    CEFBS_HasSIMD128, // DIV_F32x4
    CEFBS_HasSIMD128, // DIV_F32x4_S
    CEFBS_None, // DIV_F64
    CEFBS_None, // DIV_F64_S
    CEFBS_HasSIMD128, // DIV_F64x2
    CEFBS_HasSIMD128, // DIV_F64x2_S
    CEFBS_None, // DIV_S_I32
    CEFBS_None, // DIV_S_I32_S
    CEFBS_None, // DIV_S_I64
    CEFBS_None, // DIV_S_I64_S
    CEFBS_None, // DIV_U_I32
    CEFBS_None, // DIV_U_I32_S
    CEFBS_None, // DIV_U_I64
    CEFBS_None, // DIV_U_I64_S
    CEFBS_HasSIMD128, // DOT
    CEFBS_HasSIMD128, // DOT_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // DROP_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // DROP_EXNREF_S
    CEFBS_HasReferenceTypes, // DROP_EXTERNREF
    CEFBS_HasReferenceTypes, // DROP_EXTERNREF_S
    CEFBS_None, // DROP_F32
    CEFBS_None, // DROP_F32_S
    CEFBS_None, // DROP_F64
    CEFBS_None, // DROP_F64_S
    CEFBS_HasReferenceTypes, // DROP_FUNCREF
    CEFBS_HasReferenceTypes, // DROP_FUNCREF_S
    CEFBS_None, // DROP_I32
    CEFBS_None, // DROP_I32_S
    CEFBS_None, // DROP_I64
    CEFBS_None, // DROP_I64_S
    CEFBS_HasSIMD128, // DROP_V128
    CEFBS_HasSIMD128, // DROP_V128_S
    CEFBS_None, // ELSE
    CEFBS_None, // ELSE_S
    CEFBS_None, // END
    CEFBS_None, // END_BLOCK
    CEFBS_None, // END_BLOCK_S
    CEFBS_None, // END_FUNCTION
    CEFBS_None, // END_FUNCTION_S
    CEFBS_None, // END_IF
    CEFBS_None, // END_IF_S
    CEFBS_None, // END_LOOP
    CEFBS_None, // END_LOOP_S
    CEFBS_None, // END_S
    CEFBS_HasExceptionHandling, // END_TRY
    CEFBS_HasExceptionHandling, // END_TRY_S
    CEFBS_HasExceptionHandling, // END_TRY_TABLE
    CEFBS_HasExceptionHandling, // END_TRY_TABLE_S
    CEFBS_None, // EQZ_I32
    CEFBS_None, // EQZ_I32_S
    CEFBS_None, // EQZ_I64
    CEFBS_None, // EQZ_I64_S
    CEFBS_HasSIMD128_HasFP16, // EQ_F16x8
    CEFBS_HasSIMD128_HasFP16, // EQ_F16x8_S
    CEFBS_None, // EQ_F32
    CEFBS_None, // EQ_F32_S
    CEFBS_HasSIMD128, // EQ_F32x4
    CEFBS_HasSIMD128, // EQ_F32x4_S
    CEFBS_None, // EQ_F64
    CEFBS_None, // EQ_F64_S
    CEFBS_HasSIMD128, // EQ_F64x2
    CEFBS_HasSIMD128, // EQ_F64x2_S
    CEFBS_HasSIMD128, // EQ_I16x8
    CEFBS_HasSIMD128, // EQ_I16x8_S
    CEFBS_None, // EQ_I32
    CEFBS_None, // EQ_I32_S
    CEFBS_HasSIMD128, // EQ_I32x4
    CEFBS_HasSIMD128, // EQ_I32x4_S
    CEFBS_None, // EQ_I64
    CEFBS_None, // EQ_I64_S
    CEFBS_HasSIMD128, // EQ_I64x2
    CEFBS_HasSIMD128, // EQ_I64x2_S
    CEFBS_HasSIMD128, // EQ_I8x16
    CEFBS_HasSIMD128, // EQ_I8x16_S
    CEFBS_HasSIMD128, // EXTMUL_HIGH_S_I16x8
    CEFBS_HasSIMD128, // EXTMUL_HIGH_S_I16x8_S
    CEFBS_HasSIMD128, // EXTMUL_HIGH_S_I32x4
    CEFBS_HasSIMD128, // EXTMUL_HIGH_S_I32x4_S
    CEFBS_HasSIMD128, // EXTMUL_HIGH_S_I64x2
    CEFBS_HasSIMD128, // EXTMUL_HIGH_S_I64x2_S
    CEFBS_HasSIMD128, // EXTMUL_HIGH_U_I16x8
    CEFBS_HasSIMD128, // EXTMUL_HIGH_U_I16x8_S
    CEFBS_HasSIMD128, // EXTMUL_HIGH_U_I32x4
    CEFBS_HasSIMD128, // EXTMUL_HIGH_U_I32x4_S
    CEFBS_HasSIMD128, // EXTMUL_HIGH_U_I64x2
    CEFBS_HasSIMD128, // EXTMUL_HIGH_U_I64x2_S
    CEFBS_HasSIMD128, // EXTMUL_LOW_S_I16x8
    CEFBS_HasSIMD128, // EXTMUL_LOW_S_I16x8_S
    CEFBS_HasSIMD128, // EXTMUL_LOW_S_I32x4
    CEFBS_HasSIMD128, // EXTMUL_LOW_S_I32x4_S
    CEFBS_HasSIMD128, // EXTMUL_LOW_S_I64x2
    CEFBS_HasSIMD128, // EXTMUL_LOW_S_I64x2_S
    CEFBS_HasSIMD128, // EXTMUL_LOW_U_I16x8
    CEFBS_HasSIMD128, // EXTMUL_LOW_U_I16x8_S
    CEFBS_HasSIMD128, // EXTMUL_LOW_U_I32x4
    CEFBS_HasSIMD128, // EXTMUL_LOW_U_I32x4_S
    CEFBS_HasSIMD128, // EXTMUL_LOW_U_I64x2
    CEFBS_HasSIMD128, // EXTMUL_LOW_U_I64x2_S
    CEFBS_HasFP16, // EXTRACT_LANE_F16x8
    CEFBS_HasFP16, // EXTRACT_LANE_F16x8_S
    CEFBS_HasSIMD128, // EXTRACT_LANE_F32x4
    CEFBS_HasSIMD128, // EXTRACT_LANE_F32x4_S
    CEFBS_HasSIMD128, // EXTRACT_LANE_F64x2
    CEFBS_HasSIMD128, // EXTRACT_LANE_F64x2_S
    CEFBS_HasSIMD128, // EXTRACT_LANE_I16x8_s
    CEFBS_HasSIMD128, // EXTRACT_LANE_I16x8_s_S
    CEFBS_HasSIMD128, // EXTRACT_LANE_I16x8_u
    CEFBS_HasSIMD128, // EXTRACT_LANE_I16x8_u_S
    CEFBS_HasSIMD128, // EXTRACT_LANE_I32x4
    CEFBS_HasSIMD128, // EXTRACT_LANE_I32x4_S
    CEFBS_HasSIMD128, // EXTRACT_LANE_I64x2
    CEFBS_HasSIMD128, // EXTRACT_LANE_I64x2_S
    CEFBS_HasSIMD128, // EXTRACT_LANE_I8x16_s
    CEFBS_HasSIMD128, // EXTRACT_LANE_I8x16_s_S
    CEFBS_HasSIMD128, // EXTRACT_LANE_I8x16_u
    CEFBS_HasSIMD128, // EXTRACT_LANE_I8x16_u_S
    CEFBS_None, // F32_CONVERT_S_I32
    CEFBS_None, // F32_CONVERT_S_I32_S
    CEFBS_None, // F32_CONVERT_S_I64
    CEFBS_None, // F32_CONVERT_S_I64_S
    CEFBS_None, // F32_CONVERT_U_I32
    CEFBS_None, // F32_CONVERT_U_I32_S
    CEFBS_None, // F32_CONVERT_U_I64
    CEFBS_None, // F32_CONVERT_U_I64_S
    CEFBS_None, // F32_DEMOTE_F64
    CEFBS_None, // F32_DEMOTE_F64_S
    CEFBS_None, // F32_REINTERPRET_I32
    CEFBS_None, // F32_REINTERPRET_I32_S
    CEFBS_None, // F64_CONVERT_S_I32
    CEFBS_None, // F64_CONVERT_S_I32_S
    CEFBS_None, // F64_CONVERT_S_I64
    CEFBS_None, // F64_CONVERT_S_I64_S
    CEFBS_None, // F64_CONVERT_U_I32
    CEFBS_None, // F64_CONVERT_U_I32_S
    CEFBS_None, // F64_CONVERT_U_I64
    CEFBS_None, // F64_CONVERT_U_I64_S
    CEFBS_None, // F64_PROMOTE_F32
    CEFBS_None, // F64_PROMOTE_F32_S
    CEFBS_None, // F64_REINTERPRET_I64
    CEFBS_None, // F64_REINTERPRET_I64_S
    CEFBS_None, // FALLTHROUGH_RETURN
    CEFBS_None, // FALLTHROUGH_RETURN_S
    CEFBS_HasSIMD128_HasFP16, // FLOOR_F16x8
    CEFBS_HasSIMD128_HasFP16, // FLOOR_F16x8_S
    CEFBS_None, // FLOOR_F32
    CEFBS_None, // FLOOR_F32_S
    CEFBS_HasSIMD128, // FLOOR_F32x4
    CEFBS_HasSIMD128, // FLOOR_F32x4_S
    CEFBS_None, // FLOOR_F64
    CEFBS_None, // FLOOR_F64_S
    CEFBS_HasSIMD128, // FLOOR_F64x2
    CEFBS_HasSIMD128, // FLOOR_F64x2_S
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_SINT_I32_F32
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_SINT_I32_F32_S
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_SINT_I32_F64
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_SINT_I32_F64_S
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_SINT_I64_F32
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_SINT_I64_F32_S
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_SINT_I64_F64
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_SINT_I64_F64_S
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_UINT_I32_F32
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_UINT_I32_F32_S
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_UINT_I32_F64
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_UINT_I32_F64_S
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_UINT_I64_F32
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_UINT_I64_F32_S
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_UINT_I64_F64
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_UINT_I64_F64_S
    CEFBS_HasSIMD128_HasFP16, // GE_F16x8
    CEFBS_HasSIMD128_HasFP16, // GE_F16x8_S
    CEFBS_None, // GE_F32
    CEFBS_None, // GE_F32_S
    CEFBS_HasSIMD128, // GE_F32x4
    CEFBS_HasSIMD128, // GE_F32x4_S
    CEFBS_None, // GE_F64
    CEFBS_None, // GE_F64_S
    CEFBS_HasSIMD128, // GE_F64x2
    CEFBS_HasSIMD128, // GE_F64x2_S
    CEFBS_HasSIMD128, // GE_S_I16x8
    CEFBS_HasSIMD128, // GE_S_I16x8_S
    CEFBS_None, // GE_S_I32
    CEFBS_None, // GE_S_I32_S
    CEFBS_HasSIMD128, // GE_S_I32x4
    CEFBS_HasSIMD128, // GE_S_I32x4_S
    CEFBS_None, // GE_S_I64
    CEFBS_None, // GE_S_I64_S
    CEFBS_HasSIMD128, // GE_S_I64x2
    CEFBS_HasSIMD128, // GE_S_I64x2_S
    CEFBS_HasSIMD128, // GE_S_I8x16
    CEFBS_HasSIMD128, // GE_S_I8x16_S
    CEFBS_HasSIMD128, // GE_U_I16x8
    CEFBS_HasSIMD128, // GE_U_I16x8_S
    CEFBS_None, // GE_U_I32
    CEFBS_None, // GE_U_I32_S
    CEFBS_HasSIMD128, // GE_U_I32x4
    CEFBS_HasSIMD128, // GE_U_I32x4_S
    CEFBS_None, // GE_U_I64
    CEFBS_None, // GE_U_I64_S
    CEFBS_HasSIMD128, // GE_U_I8x16
    CEFBS_HasSIMD128, // GE_U_I8x16_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // GLOBAL_GET_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // GLOBAL_GET_EXNREF_S
    CEFBS_HasReferenceTypes, // GLOBAL_GET_EXTERNREF
    CEFBS_HasReferenceTypes, // GLOBAL_GET_EXTERNREF_S
    CEFBS_None, // GLOBAL_GET_F32
    CEFBS_None, // GLOBAL_GET_F32_S
    CEFBS_None, // GLOBAL_GET_F64
    CEFBS_None, // GLOBAL_GET_F64_S
    CEFBS_HasReferenceTypes, // GLOBAL_GET_FUNCREF
    CEFBS_HasReferenceTypes, // GLOBAL_GET_FUNCREF_S
    CEFBS_None, // GLOBAL_GET_I32
    CEFBS_None, // GLOBAL_GET_I32_S
    CEFBS_None, // GLOBAL_GET_I64
    CEFBS_None, // GLOBAL_GET_I64_S
    CEFBS_HasSIMD128, // GLOBAL_GET_V128
    CEFBS_HasSIMD128, // GLOBAL_GET_V128_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // GLOBAL_SET_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // GLOBAL_SET_EXNREF_S
    CEFBS_HasReferenceTypes, // GLOBAL_SET_EXTERNREF
    CEFBS_HasReferenceTypes, // GLOBAL_SET_EXTERNREF_S
    CEFBS_None, // GLOBAL_SET_F32
    CEFBS_None, // GLOBAL_SET_F32_S
    CEFBS_None, // GLOBAL_SET_F64
    CEFBS_None, // GLOBAL_SET_F64_S
    CEFBS_HasReferenceTypes, // GLOBAL_SET_FUNCREF
    CEFBS_HasReferenceTypes, // GLOBAL_SET_FUNCREF_S
    CEFBS_None, // GLOBAL_SET_I32
    CEFBS_None, // GLOBAL_SET_I32_S
    CEFBS_None, // GLOBAL_SET_I64
    CEFBS_None, // GLOBAL_SET_I64_S
    CEFBS_HasSIMD128, // GLOBAL_SET_V128
    CEFBS_HasSIMD128, // GLOBAL_SET_V128_S
    CEFBS_HasSIMD128_HasFP16, // GT_F16x8
    CEFBS_HasSIMD128_HasFP16, // GT_F16x8_S
    CEFBS_None, // GT_F32
    CEFBS_None, // GT_F32_S
    CEFBS_HasSIMD128, // GT_F32x4
    CEFBS_HasSIMD128, // GT_F32x4_S
    CEFBS_None, // GT_F64
    CEFBS_None, // GT_F64_S
    CEFBS_HasSIMD128, // GT_F64x2
    CEFBS_HasSIMD128, // GT_F64x2_S
    CEFBS_HasSIMD128, // GT_S_I16x8
    CEFBS_HasSIMD128, // GT_S_I16x8_S
    CEFBS_None, // GT_S_I32
    CEFBS_None, // GT_S_I32_S
    CEFBS_HasSIMD128, // GT_S_I32x4
    CEFBS_HasSIMD128, // GT_S_I32x4_S
    CEFBS_None, // GT_S_I64
    CEFBS_None, // GT_S_I64_S
    CEFBS_HasSIMD128, // GT_S_I64x2
    CEFBS_HasSIMD128, // GT_S_I64x2_S
    CEFBS_HasSIMD128, // GT_S_I8x16
    CEFBS_HasSIMD128, // GT_S_I8x16_S
    CEFBS_HasSIMD128, // GT_U_I16x8
    CEFBS_HasSIMD128, // GT_U_I16x8_S
    CEFBS_None, // GT_U_I32
    CEFBS_None, // GT_U_I32_S
    CEFBS_HasSIMD128, // GT_U_I32x4
    CEFBS_HasSIMD128, // GT_U_I32x4_S
    CEFBS_None, // GT_U_I64
    CEFBS_None, // GT_U_I64_S
    CEFBS_HasSIMD128, // GT_U_I8x16
    CEFBS_HasSIMD128, // GT_U_I8x16_S
    CEFBS_HasSignExt, // I32_EXTEND16_S_I32
    CEFBS_HasSignExt, // I32_EXTEND16_S_I32_S
    CEFBS_HasSignExt, // I32_EXTEND8_S_I32
    CEFBS_HasSignExt, // I32_EXTEND8_S_I32_S
    CEFBS_None, // I32_REINTERPRET_F32
    CEFBS_None, // I32_REINTERPRET_F32_S
    CEFBS_None, // I32_TRUNC_S_F32
    CEFBS_None, // I32_TRUNC_S_F32_S
    CEFBS_None, // I32_TRUNC_S_F64
    CEFBS_None, // I32_TRUNC_S_F64_S
    CEFBS_HasNontrappingFPToInt, // I32_TRUNC_S_SAT_F32
    CEFBS_HasNontrappingFPToInt, // I32_TRUNC_S_SAT_F32_S
    CEFBS_HasNontrappingFPToInt, // I32_TRUNC_S_SAT_F64
    CEFBS_HasNontrappingFPToInt, // I32_TRUNC_S_SAT_F64_S
    CEFBS_None, // I32_TRUNC_U_F32
    CEFBS_None, // I32_TRUNC_U_F32_S
    CEFBS_None, // I32_TRUNC_U_F64
    CEFBS_None, // I32_TRUNC_U_F64_S
    CEFBS_HasNontrappingFPToInt, // I32_TRUNC_U_SAT_F32
    CEFBS_HasNontrappingFPToInt, // I32_TRUNC_U_SAT_F32_S
    CEFBS_HasNontrappingFPToInt, // I32_TRUNC_U_SAT_F64
    CEFBS_HasNontrappingFPToInt, // I32_TRUNC_U_SAT_F64_S
    CEFBS_None, // I32_WRAP_I64
    CEFBS_None, // I32_WRAP_I64_S
    CEFBS_HasWideArithmetic, // I64_ADD128
    CEFBS_HasWideArithmetic, // I64_ADD128_S
    CEFBS_HasSignExt, // I64_EXTEND16_S_I64
    CEFBS_HasSignExt, // I64_EXTEND16_S_I64_S
    CEFBS_HasSignExt, // I64_EXTEND32_S_I64
    CEFBS_HasSignExt, // I64_EXTEND32_S_I64_S
    CEFBS_HasSignExt, // I64_EXTEND8_S_I64
    CEFBS_HasSignExt, // I64_EXTEND8_S_I64_S
    CEFBS_None, // I64_EXTEND_S_I32
    CEFBS_None, // I64_EXTEND_S_I32_S
    CEFBS_None, // I64_EXTEND_U_I32
    CEFBS_None, // I64_EXTEND_U_I32_S
    CEFBS_HasWideArithmetic, // I64_MUL_WIDE_S
    CEFBS_HasWideArithmetic, // I64_MUL_WIDE_S_S
    CEFBS_HasWideArithmetic, // I64_MUL_WIDE_U
    CEFBS_HasWideArithmetic, // I64_MUL_WIDE_U_S
    CEFBS_None, // I64_REINTERPRET_F64
    CEFBS_None, // I64_REINTERPRET_F64_S
    CEFBS_HasWideArithmetic, // I64_SUB128
    CEFBS_HasWideArithmetic, // I64_SUB128_S
    CEFBS_None, // I64_TRUNC_S_F32
    CEFBS_None, // I64_TRUNC_S_F32_S
    CEFBS_None, // I64_TRUNC_S_F64
    CEFBS_None, // I64_TRUNC_S_F64_S
    CEFBS_HasNontrappingFPToInt, // I64_TRUNC_S_SAT_F32
    CEFBS_HasNontrappingFPToInt, // I64_TRUNC_S_SAT_F32_S
    CEFBS_HasNontrappingFPToInt, // I64_TRUNC_S_SAT_F64
    CEFBS_HasNontrappingFPToInt, // I64_TRUNC_S_SAT_F64_S
    CEFBS_None, // I64_TRUNC_U_F32
    CEFBS_None, // I64_TRUNC_U_F32_S
    CEFBS_None, // I64_TRUNC_U_F64
    CEFBS_None, // I64_TRUNC_U_F64_S
    CEFBS_HasNontrappingFPToInt, // I64_TRUNC_U_SAT_F32
    CEFBS_HasNontrappingFPToInt, // I64_TRUNC_U_SAT_F32_S
    CEFBS_HasNontrappingFPToInt, // I64_TRUNC_U_SAT_F64
    CEFBS_HasNontrappingFPToInt, // I64_TRUNC_U_SAT_F64_S
    CEFBS_None, // IF
    CEFBS_None, // IF_S
    CEFBS_HasRelaxedSIMD, // LANESELECT_I16x8
    CEFBS_HasRelaxedSIMD, // LANESELECT_I16x8_S
    CEFBS_HasRelaxedSIMD, // LANESELECT_I32x4
    CEFBS_HasRelaxedSIMD, // LANESELECT_I32x4_S
    CEFBS_HasRelaxedSIMD, // LANESELECT_I64x2
    CEFBS_HasRelaxedSIMD, // LANESELECT_I64x2_S
    CEFBS_HasRelaxedSIMD, // LANESELECT_I8x16
    CEFBS_HasRelaxedSIMD, // LANESELECT_I8x16_S
    CEFBS_HasSIMD128_HasFP16, // LE_F16x8
    CEFBS_HasSIMD128_HasFP16, // LE_F16x8_S
    CEFBS_None, // LE_F32
    CEFBS_None, // LE_F32_S
    CEFBS_HasSIMD128, // LE_F32x4
    CEFBS_HasSIMD128, // LE_F32x4_S
    CEFBS_None, // LE_F64
    CEFBS_None, // LE_F64_S
    CEFBS_HasSIMD128, // LE_F64x2
    CEFBS_HasSIMD128, // LE_F64x2_S
    CEFBS_HasSIMD128, // LE_S_I16x8
    CEFBS_HasSIMD128, // LE_S_I16x8_S
    CEFBS_None, // LE_S_I32
    CEFBS_None, // LE_S_I32_S
    CEFBS_HasSIMD128, // LE_S_I32x4
    CEFBS_HasSIMD128, // LE_S_I32x4_S
    CEFBS_None, // LE_S_I64
    CEFBS_None, // LE_S_I64_S
    CEFBS_HasSIMD128, // LE_S_I64x2
    CEFBS_HasSIMD128, // LE_S_I64x2_S
    CEFBS_HasSIMD128, // LE_S_I8x16
    CEFBS_HasSIMD128, // LE_S_I8x16_S
    CEFBS_HasSIMD128, // LE_U_I16x8
    CEFBS_HasSIMD128, // LE_U_I16x8_S
    CEFBS_None, // LE_U_I32
    CEFBS_None, // LE_U_I32_S
    CEFBS_HasSIMD128, // LE_U_I32x4
    CEFBS_HasSIMD128, // LE_U_I32x4_S
    CEFBS_None, // LE_U_I64
    CEFBS_None, // LE_U_I64_S
    CEFBS_HasSIMD128, // LE_U_I8x16
    CEFBS_HasSIMD128, // LE_U_I8x16_S
    CEFBS_HasSIMD128, // LOAD16_SPLAT_A32
    CEFBS_HasSIMD128, // LOAD16_SPLAT_A32_S
    CEFBS_HasSIMD128, // LOAD16_SPLAT_A64
    CEFBS_HasSIMD128, // LOAD16_SPLAT_A64_S
    CEFBS_None, // LOAD16_S_I32_A32
    CEFBS_None, // LOAD16_S_I32_A32_S
    CEFBS_None, // LOAD16_S_I32_A64
    CEFBS_None, // LOAD16_S_I32_A64_S
    CEFBS_None, // LOAD16_S_I64_A32
    CEFBS_None, // LOAD16_S_I64_A32_S
    CEFBS_None, // LOAD16_S_I64_A64
    CEFBS_None, // LOAD16_S_I64_A64_S
    CEFBS_None, // LOAD16_U_I32_A32
    CEFBS_None, // LOAD16_U_I32_A32_S
    CEFBS_None, // LOAD16_U_I32_A64
    CEFBS_None, // LOAD16_U_I32_A64_S
    CEFBS_None, // LOAD16_U_I64_A32
    CEFBS_None, // LOAD16_U_I64_A32_S
    CEFBS_None, // LOAD16_U_I64_A64
    CEFBS_None, // LOAD16_U_I64_A64_S
    CEFBS_HasSIMD128, // LOAD32_SPLAT_A32
    CEFBS_HasSIMD128, // LOAD32_SPLAT_A32_S
    CEFBS_HasSIMD128, // LOAD32_SPLAT_A64
    CEFBS_HasSIMD128, // LOAD32_SPLAT_A64_S
    CEFBS_None, // LOAD32_S_I64_A32
    CEFBS_None, // LOAD32_S_I64_A32_S
    CEFBS_None, // LOAD32_S_I64_A64
    CEFBS_None, // LOAD32_S_I64_A64_S
    CEFBS_None, // LOAD32_U_I64_A32
    CEFBS_None, // LOAD32_U_I64_A32_S
    CEFBS_None, // LOAD32_U_I64_A64
    CEFBS_None, // LOAD32_U_I64_A64_S
    CEFBS_HasSIMD128, // LOAD64_SPLAT_A32
    CEFBS_HasSIMD128, // LOAD64_SPLAT_A32_S
    CEFBS_HasSIMD128, // LOAD64_SPLAT_A64
    CEFBS_HasSIMD128, // LOAD64_SPLAT_A64_S
    CEFBS_HasSIMD128, // LOAD8_SPLAT_A32
    CEFBS_HasSIMD128, // LOAD8_SPLAT_A32_S
    CEFBS_HasSIMD128, // LOAD8_SPLAT_A64
    CEFBS_HasSIMD128, // LOAD8_SPLAT_A64_S
    CEFBS_None, // LOAD8_S_I32_A32
    CEFBS_None, // LOAD8_S_I32_A32_S
    CEFBS_None, // LOAD8_S_I32_A64
    CEFBS_None, // LOAD8_S_I32_A64_S
    CEFBS_None, // LOAD8_S_I64_A32
    CEFBS_None, // LOAD8_S_I64_A32_S
    CEFBS_None, // LOAD8_S_I64_A64
    CEFBS_None, // LOAD8_S_I64_A64_S
    CEFBS_None, // LOAD8_U_I32_A32
    CEFBS_None, // LOAD8_U_I32_A32_S
    CEFBS_None, // LOAD8_U_I32_A64
    CEFBS_None, // LOAD8_U_I32_A64_S
    CEFBS_None, // LOAD8_U_I64_A32
    CEFBS_None, // LOAD8_U_I64_A32_S
    CEFBS_None, // LOAD8_U_I64_A64
    CEFBS_None, // LOAD8_U_I64_A64_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I16x8_A32
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I16x8_A32_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I16x8_A64
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I16x8_A64_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I32x4_A32
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I32x4_A32_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I32x4_A64
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I32x4_A64_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I64x2_A32
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I64x2_A32_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I64x2_A64
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I64x2_A64_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I16x8_A32
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I16x8_A32_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I16x8_A64
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I16x8_A64_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I32x4_A32
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I32x4_A32_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I32x4_A64
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I32x4_A64_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I64x2_A32
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I64x2_A32_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I64x2_A64
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I64x2_A64_S
    CEFBS_HasFP16, // LOAD_F16_F32_A32
    CEFBS_HasFP16, // LOAD_F16_F32_A32_S
    CEFBS_HasFP16, // LOAD_F16_F32_A64
    CEFBS_HasFP16, // LOAD_F16_F32_A64_S
    CEFBS_None, // LOAD_F32_A32
    CEFBS_None, // LOAD_F32_A32_S
    CEFBS_None, // LOAD_F32_A64
    CEFBS_None, // LOAD_F32_A64_S
    CEFBS_None, // LOAD_F64_A32
    CEFBS_None, // LOAD_F64_A32_S
    CEFBS_None, // LOAD_F64_A64
    CEFBS_None, // LOAD_F64_A64_S
    CEFBS_None, // LOAD_I32_A32
    CEFBS_None, // LOAD_I32_A32_S
    CEFBS_None, // LOAD_I32_A64
    CEFBS_None, // LOAD_I32_A64_S
    CEFBS_None, // LOAD_I64_A32
    CEFBS_None, // LOAD_I64_A32_S
    CEFBS_None, // LOAD_I64_A64
    CEFBS_None, // LOAD_I64_A64_S
    CEFBS_HasSIMD128, // LOAD_LANE_16_A32
    CEFBS_HasSIMD128, // LOAD_LANE_16_A32_S
    CEFBS_HasSIMD128, // LOAD_LANE_16_A64
    CEFBS_HasSIMD128, // LOAD_LANE_16_A64_S
    CEFBS_HasSIMD128, // LOAD_LANE_32_A32
    CEFBS_HasSIMD128, // LOAD_LANE_32_A32_S
    CEFBS_HasSIMD128, // LOAD_LANE_32_A64
    CEFBS_HasSIMD128, // LOAD_LANE_32_A64_S
    CEFBS_HasSIMD128, // LOAD_LANE_64_A32
    CEFBS_HasSIMD128, // LOAD_LANE_64_A32_S
    CEFBS_HasSIMD128, // LOAD_LANE_64_A64
    CEFBS_HasSIMD128, // LOAD_LANE_64_A64_S
    CEFBS_HasSIMD128, // LOAD_LANE_8_A32
    CEFBS_HasSIMD128, // LOAD_LANE_8_A32_S
    CEFBS_HasSIMD128, // LOAD_LANE_8_A64
    CEFBS_HasSIMD128, // LOAD_LANE_8_A64_S
    CEFBS_HasSIMD128, // LOAD_V128_A32
    CEFBS_HasSIMD128, // LOAD_V128_A32_S
    CEFBS_HasSIMD128, // LOAD_V128_A64
    CEFBS_HasSIMD128, // LOAD_V128_A64_S
    CEFBS_HasSIMD128, // LOAD_ZERO_32_A32
    CEFBS_HasSIMD128, // LOAD_ZERO_32_A32_S
    CEFBS_HasSIMD128, // LOAD_ZERO_32_A64
    CEFBS_HasSIMD128, // LOAD_ZERO_32_A64_S
    CEFBS_HasSIMD128, // LOAD_ZERO_64_A32
    CEFBS_HasSIMD128, // LOAD_ZERO_64_A32_S
    CEFBS_HasSIMD128, // LOAD_ZERO_64_A64
    CEFBS_HasSIMD128, // LOAD_ZERO_64_A64_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // LOCAL_GET_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // LOCAL_GET_EXNREF_S
    CEFBS_HasReferenceTypes, // LOCAL_GET_EXTERNREF
    CEFBS_HasReferenceTypes, // LOCAL_GET_EXTERNREF_S
    CEFBS_None, // LOCAL_GET_F32
    CEFBS_None, // LOCAL_GET_F32_S
    CEFBS_None, // LOCAL_GET_F64
    CEFBS_None, // LOCAL_GET_F64_S
    CEFBS_HasReferenceTypes, // LOCAL_GET_FUNCREF
    CEFBS_HasReferenceTypes, // LOCAL_GET_FUNCREF_S
    CEFBS_None, // LOCAL_GET_I32
    CEFBS_None, // LOCAL_GET_I32_S
    CEFBS_None, // LOCAL_GET_I64
    CEFBS_None, // LOCAL_GET_I64_S
    CEFBS_HasSIMD128, // LOCAL_GET_V128
    CEFBS_HasSIMD128, // LOCAL_GET_V128_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // LOCAL_SET_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // LOCAL_SET_EXNREF_S
    CEFBS_HasReferenceTypes, // LOCAL_SET_EXTERNREF
    CEFBS_HasReferenceTypes, // LOCAL_SET_EXTERNREF_S
    CEFBS_None, // LOCAL_SET_F32
    CEFBS_None, // LOCAL_SET_F32_S
    CEFBS_None, // LOCAL_SET_F64
    CEFBS_None, // LOCAL_SET_F64_S
    CEFBS_HasReferenceTypes, // LOCAL_SET_FUNCREF
    CEFBS_HasReferenceTypes, // LOCAL_SET_FUNCREF_S
    CEFBS_None, // LOCAL_SET_I32
    CEFBS_None, // LOCAL_SET_I32_S
    CEFBS_None, // LOCAL_SET_I64
    CEFBS_None, // LOCAL_SET_I64_S
    CEFBS_HasSIMD128, // LOCAL_SET_V128
    CEFBS_HasSIMD128, // LOCAL_SET_V128_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // LOCAL_TEE_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // LOCAL_TEE_EXNREF_S
    CEFBS_HasReferenceTypes, // LOCAL_TEE_EXTERNREF
    CEFBS_HasReferenceTypes, // LOCAL_TEE_EXTERNREF_S
    CEFBS_None, // LOCAL_TEE_F32
    CEFBS_None, // LOCAL_TEE_F32_S
    CEFBS_None, // LOCAL_TEE_F64
    CEFBS_None, // LOCAL_TEE_F64_S
    CEFBS_HasReferenceTypes, // LOCAL_TEE_FUNCREF
    CEFBS_HasReferenceTypes, // LOCAL_TEE_FUNCREF_S
    CEFBS_None, // LOCAL_TEE_I32
    CEFBS_None, // LOCAL_TEE_I32_S
    CEFBS_None, // LOCAL_TEE_I64
    CEFBS_None, // LOCAL_TEE_I64_S
    CEFBS_HasSIMD128, // LOCAL_TEE_V128
    CEFBS_HasSIMD128, // LOCAL_TEE_V128_S
    CEFBS_None, // LOOP
    CEFBS_None, // LOOP_S
    CEFBS_HasSIMD128_HasFP16, // LT_F16x8
    CEFBS_HasSIMD128_HasFP16, // LT_F16x8_S
    CEFBS_None, // LT_F32
    CEFBS_None, // LT_F32_S
    CEFBS_HasSIMD128, // LT_F32x4
    CEFBS_HasSIMD128, // LT_F32x4_S
    CEFBS_None, // LT_F64
    CEFBS_None, // LT_F64_S
    CEFBS_HasSIMD128, // LT_F64x2
    CEFBS_HasSIMD128, // LT_F64x2_S
    CEFBS_HasSIMD128, // LT_S_I16x8
    CEFBS_HasSIMD128, // LT_S_I16x8_S
    CEFBS_None, // LT_S_I32
    CEFBS_None, // LT_S_I32_S
    CEFBS_HasSIMD128, // LT_S_I32x4
    CEFBS_HasSIMD128, // LT_S_I32x4_S
    CEFBS_None, // LT_S_I64
    CEFBS_None, // LT_S_I64_S
    CEFBS_HasSIMD128, // LT_S_I64x2
    CEFBS_HasSIMD128, // LT_S_I64x2_S
    CEFBS_HasSIMD128, // LT_S_I8x16
    CEFBS_HasSIMD128, // LT_S_I8x16_S
    CEFBS_HasSIMD128, // LT_U_I16x8
    CEFBS_HasSIMD128, // LT_U_I16x8_S
    CEFBS_None, // LT_U_I32
    CEFBS_None, // LT_U_I32_S
    CEFBS_HasSIMD128, // LT_U_I32x4
    CEFBS_HasSIMD128, // LT_U_I32x4_S
    CEFBS_None, // LT_U_I64
    CEFBS_None, // LT_U_I64_S
    CEFBS_HasSIMD128, // LT_U_I8x16
    CEFBS_HasSIMD128, // LT_U_I8x16_S
    CEFBS_HasSIMD128_HasFP16, // MADD_F16x8
    CEFBS_HasSIMD128_HasFP16, // MADD_F16x8_S
    CEFBS_HasSIMD128_HasRelaxedSIMD, // MADD_F32x4
    CEFBS_HasSIMD128_HasRelaxedSIMD, // MADD_F32x4_S
    CEFBS_HasSIMD128_HasRelaxedSIMD, // MADD_F64x2
    CEFBS_HasSIMD128_HasRelaxedSIMD, // MADD_F64x2_S
    CEFBS_HasSIMD128_HasFP16, // MAX_F16x8
    CEFBS_HasSIMD128_HasFP16, // MAX_F16x8_S
    CEFBS_None, // MAX_F32
    CEFBS_None, // MAX_F32_S
    CEFBS_HasSIMD128, // MAX_F32x4
    CEFBS_HasSIMD128, // MAX_F32x4_S
    CEFBS_None, // MAX_F64
    CEFBS_None, // MAX_F64_S
    CEFBS_HasSIMD128, // MAX_F64x2
    CEFBS_HasSIMD128, // MAX_F64x2_S
    CEFBS_HasSIMD128, // MAX_S_I16x8
    CEFBS_HasSIMD128, // MAX_S_I16x8_S
    CEFBS_HasSIMD128, // MAX_S_I32x4
    CEFBS_HasSIMD128, // MAX_S_I32x4_S
    CEFBS_HasSIMD128, // MAX_S_I8x16
    CEFBS_HasSIMD128, // MAX_S_I8x16_S
    CEFBS_HasSIMD128, // MAX_U_I16x8
    CEFBS_HasSIMD128, // MAX_U_I16x8_S
    CEFBS_HasSIMD128, // MAX_U_I32x4
    CEFBS_HasSIMD128, // MAX_U_I32x4_S
    CEFBS_HasSIMD128, // MAX_U_I8x16
    CEFBS_HasSIMD128, // MAX_U_I8x16_S
    CEFBS_HasBulkMemoryOpt, // MEMCPY_A32
    CEFBS_HasBulkMemoryOpt, // MEMCPY_A32_S
    CEFBS_HasBulkMemoryOpt, // MEMCPY_A64
    CEFBS_HasBulkMemoryOpt, // MEMCPY_A64_S
    CEFBS_HasAtomics, // MEMORY_ATOMIC_NOTIFY_A32
    CEFBS_HasAtomics, // MEMORY_ATOMIC_NOTIFY_A32_S
    CEFBS_HasAtomics, // MEMORY_ATOMIC_NOTIFY_A64
    CEFBS_HasAtomics, // MEMORY_ATOMIC_NOTIFY_A64_S
    CEFBS_HasAtomics, // MEMORY_ATOMIC_WAIT32_A32
    CEFBS_HasAtomics, // MEMORY_ATOMIC_WAIT32_A32_S
    CEFBS_HasAtomics, // MEMORY_ATOMIC_WAIT32_A64
    CEFBS_HasAtomics, // MEMORY_ATOMIC_WAIT32_A64_S
    CEFBS_HasAtomics, // MEMORY_ATOMIC_WAIT64_A32
    CEFBS_HasAtomics, // MEMORY_ATOMIC_WAIT64_A32_S
    CEFBS_HasAtomics, // MEMORY_ATOMIC_WAIT64_A64
    CEFBS_HasAtomics, // MEMORY_ATOMIC_WAIT64_A64_S
    CEFBS_HasBulkMemoryOpt, // MEMORY_COPY_A32
    CEFBS_HasBulkMemoryOpt, // MEMORY_COPY_A32_S
    CEFBS_HasBulkMemoryOpt, // MEMORY_COPY_A64
    CEFBS_HasBulkMemoryOpt, // MEMORY_COPY_A64_S
    CEFBS_HasBulkMemoryOpt, // MEMORY_FILL_A32
    CEFBS_HasBulkMemoryOpt, // MEMORY_FILL_A32_S
    CEFBS_HasBulkMemoryOpt, // MEMORY_FILL_A64
    CEFBS_HasBulkMemoryOpt, // MEMORY_FILL_A64_S
    CEFBS_HasBulkMemoryOpt, // MEMORY_INIT_A32
    CEFBS_HasBulkMemoryOpt, // MEMORY_INIT_A32_S
    CEFBS_HasBulkMemoryOpt, // MEMORY_INIT_A64
    CEFBS_HasBulkMemoryOpt, // MEMORY_INIT_A64_S
    CEFBS_HasBulkMemoryOpt, // MEMSET_A32
    CEFBS_HasBulkMemoryOpt, // MEMSET_A32_S
    CEFBS_HasBulkMemoryOpt, // MEMSET_A64
    CEFBS_HasBulkMemoryOpt, // MEMSET_A64_S
    CEFBS_HasSIMD128_HasFP16, // MIN_F16x8
    CEFBS_HasSIMD128_HasFP16, // MIN_F16x8_S
    CEFBS_None, // MIN_F32
    CEFBS_None, // MIN_F32_S
    CEFBS_HasSIMD128, // MIN_F32x4
    CEFBS_HasSIMD128, // MIN_F32x4_S
    CEFBS_None, // MIN_F64
    CEFBS_None, // MIN_F64_S
    CEFBS_HasSIMD128, // MIN_F64x2
    CEFBS_HasSIMD128, // MIN_F64x2_S
    CEFBS_HasSIMD128, // MIN_S_I16x8
    CEFBS_HasSIMD128, // MIN_S_I16x8_S
    CEFBS_HasSIMD128, // MIN_S_I32x4
    CEFBS_HasSIMD128, // MIN_S_I32x4_S
    CEFBS_HasSIMD128, // MIN_S_I8x16
    CEFBS_HasSIMD128, // MIN_S_I8x16_S
    CEFBS_HasSIMD128, // MIN_U_I16x8
    CEFBS_HasSIMD128, // MIN_U_I16x8_S
    CEFBS_HasSIMD128, // MIN_U_I32x4
    CEFBS_HasSIMD128, // MIN_U_I32x4_S
    CEFBS_HasSIMD128, // MIN_U_I8x16
    CEFBS_HasSIMD128, // MIN_U_I8x16_S
    CEFBS_HasSIMD128_HasFP16, // MUL_F16x8
    CEFBS_HasSIMD128_HasFP16, // MUL_F16x8_S
    CEFBS_None, // MUL_F32
    CEFBS_None, // MUL_F32_S
    CEFBS_HasSIMD128, // MUL_F32x4
    CEFBS_HasSIMD128, // MUL_F32x4_S
    CEFBS_None, // MUL_F64
    CEFBS_None, // MUL_F64_S
    CEFBS_HasSIMD128, // MUL_F64x2
    CEFBS_HasSIMD128, // MUL_F64x2_S
    CEFBS_HasSIMD128, // MUL_I16x8
    CEFBS_HasSIMD128, // MUL_I16x8_S
    CEFBS_None, // MUL_I32
    CEFBS_None, // MUL_I32_S
    CEFBS_HasSIMD128, // MUL_I32x4
    CEFBS_HasSIMD128, // MUL_I32x4_S
    CEFBS_None, // MUL_I64
    CEFBS_None, // MUL_I64_S
    CEFBS_HasSIMD128, // MUL_I64x2
    CEFBS_HasSIMD128, // MUL_I64x2_S
    CEFBS_HasSIMD128, // NARROW_S_I16x8
    CEFBS_HasSIMD128, // NARROW_S_I16x8_S
    CEFBS_HasSIMD128, // NARROW_S_I8x16
    CEFBS_HasSIMD128, // NARROW_S_I8x16_S
    CEFBS_HasSIMD128, // NARROW_U_I16x8
    CEFBS_HasSIMD128, // NARROW_U_I16x8_S
    CEFBS_HasSIMD128, // NARROW_U_I8x16
    CEFBS_HasSIMD128, // NARROW_U_I8x16_S
    CEFBS_HasSIMD128_HasFP16, // NEAREST_F16x8
    CEFBS_HasSIMD128_HasFP16, // NEAREST_F16x8_S
    CEFBS_None, // NEAREST_F32
    CEFBS_None, // NEAREST_F32_S
    CEFBS_HasSIMD128, // NEAREST_F32x4
    CEFBS_HasSIMD128, // NEAREST_F32x4_S
    CEFBS_None, // NEAREST_F64
    CEFBS_None, // NEAREST_F64_S
    CEFBS_HasSIMD128, // NEAREST_F64x2
    CEFBS_HasSIMD128, // NEAREST_F64x2_S
    CEFBS_HasSIMD128_HasFP16, // NEG_F16x8
    CEFBS_HasSIMD128_HasFP16, // NEG_F16x8_S
    CEFBS_None, // NEG_F32
    CEFBS_None, // NEG_F32_S
    CEFBS_HasSIMD128, // NEG_F32x4
    CEFBS_HasSIMD128, // NEG_F32x4_S
    CEFBS_None, // NEG_F64
    CEFBS_None, // NEG_F64_S
    CEFBS_HasSIMD128, // NEG_F64x2
    CEFBS_HasSIMD128, // NEG_F64x2_S
    CEFBS_HasSIMD128, // NEG_I16x8
    CEFBS_HasSIMD128, // NEG_I16x8_S
    CEFBS_HasSIMD128, // NEG_I32x4
    CEFBS_HasSIMD128, // NEG_I32x4_S
    CEFBS_HasSIMD128, // NEG_I64x2
    CEFBS_HasSIMD128, // NEG_I64x2_S
    CEFBS_HasSIMD128, // NEG_I8x16
    CEFBS_HasSIMD128, // NEG_I8x16_S
    CEFBS_HasSIMD128_HasFP16, // NE_F16x8
    CEFBS_HasSIMD128_HasFP16, // NE_F16x8_S
    CEFBS_None, // NE_F32
    CEFBS_None, // NE_F32_S
    CEFBS_HasSIMD128, // NE_F32x4
    CEFBS_HasSIMD128, // NE_F32x4_S
    CEFBS_None, // NE_F64
    CEFBS_None, // NE_F64_S
    CEFBS_HasSIMD128, // NE_F64x2
    CEFBS_HasSIMD128, // NE_F64x2_S
    CEFBS_HasSIMD128, // NE_I16x8
    CEFBS_HasSIMD128, // NE_I16x8_S
    CEFBS_None, // NE_I32
    CEFBS_None, // NE_I32_S
    CEFBS_HasSIMD128, // NE_I32x4
    CEFBS_HasSIMD128, // NE_I32x4_S
    CEFBS_None, // NE_I64
    CEFBS_None, // NE_I64_S
    CEFBS_HasSIMD128, // NE_I64x2
    CEFBS_HasSIMD128, // NE_I64x2_S
    CEFBS_HasSIMD128, // NE_I8x16
    CEFBS_HasSIMD128, // NE_I8x16_S
    CEFBS_HasSIMD128_HasFP16, // NMADD_F16x8
    CEFBS_HasSIMD128_HasFP16, // NMADD_F16x8_S
    CEFBS_HasSIMD128_HasRelaxedSIMD, // NMADD_F32x4
    CEFBS_HasSIMD128_HasRelaxedSIMD, // NMADD_F32x4_S
    CEFBS_HasSIMD128_HasRelaxedSIMD, // NMADD_F64x2
    CEFBS_HasSIMD128_HasRelaxedSIMD, // NMADD_F64x2_S
    CEFBS_None, // NOP
    CEFBS_None, // NOP_S
    CEFBS_HasSIMD128, // NOT
    CEFBS_HasSIMD128, // NOT_S
    CEFBS_HasSIMD128, // OR
    CEFBS_None, // OR_I32
    CEFBS_None, // OR_I32_S
    CEFBS_None, // OR_I64
    CEFBS_None, // OR_I64_S
    CEFBS_HasSIMD128, // OR_S
    CEFBS_HasSIMD128_HasFP16, // PMAX_F16x8
    CEFBS_HasSIMD128_HasFP16, // PMAX_F16x8_S
    CEFBS_HasSIMD128, // PMAX_F32x4
    CEFBS_HasSIMD128, // PMAX_F32x4_S
    CEFBS_HasSIMD128, // PMAX_F64x2
    CEFBS_HasSIMD128, // PMAX_F64x2_S
    CEFBS_HasSIMD128_HasFP16, // PMIN_F16x8
    CEFBS_HasSIMD128_HasFP16, // PMIN_F16x8_S
    CEFBS_HasSIMD128, // PMIN_F32x4
    CEFBS_HasSIMD128, // PMIN_F32x4_S
    CEFBS_HasSIMD128, // PMIN_F64x2
    CEFBS_HasSIMD128, // PMIN_F64x2_S
    CEFBS_None, // POPCNT_I32
    CEFBS_None, // POPCNT_I32_S
    CEFBS_None, // POPCNT_I64
    CEFBS_None, // POPCNT_I64_S
    CEFBS_HasSIMD128, // POPCNT_I8x16
    CEFBS_HasSIMD128, // POPCNT_I8x16_S
    CEFBS_HasSIMD128, // Q15MULR_SAT_S_I16x8
    CEFBS_HasSIMD128, // Q15MULR_SAT_S_I16x8_S
    CEFBS_HasReferenceTypes, // REF_FUNC
    CEFBS_HasReferenceTypes, // REF_FUNC_S
    CEFBS_HasReferenceTypes, // REF_IS_NULL_EXNREF
    CEFBS_HasReferenceTypes, // REF_IS_NULL_EXNREF_S
    CEFBS_HasReferenceTypes, // REF_IS_NULL_EXTERNREF
    CEFBS_HasReferenceTypes, // REF_IS_NULL_EXTERNREF_S
    CEFBS_HasReferenceTypes, // REF_IS_NULL_FUNCREF
    CEFBS_HasReferenceTypes, // REF_IS_NULL_FUNCREF_S
    CEFBS_HasReferenceTypes, // REF_NULL_EXNREF
    CEFBS_HasReferenceTypes, // REF_NULL_EXNREF_S
    CEFBS_HasReferenceTypes, // REF_NULL_EXTERNREF
    CEFBS_HasReferenceTypes, // REF_NULL_EXTERNREF_S
    CEFBS_HasReferenceTypes, // REF_NULL_FUNCREF
    CEFBS_HasReferenceTypes, // REF_NULL_FUNCREF_S
    CEFBS_HasGC, // REF_TEST_FUNCREF
    CEFBS_HasGC, // REF_TEST_FUNCREF_S
    CEFBS_HasRelaxedSIMD, // RELAXED_DOT
    CEFBS_HasRelaxedSIMD, // RELAXED_DOT_ADD
    CEFBS_HasRelaxedSIMD, // RELAXED_DOT_ADD_S
    CEFBS_HasRelaxedSIMD, // RELAXED_DOT_BFLOAT
    CEFBS_HasRelaxedSIMD, // RELAXED_DOT_BFLOAT_S
    CEFBS_HasRelaxedSIMD, // RELAXED_DOT_S
    CEFBS_HasRelaxedSIMD, // RELAXED_Q15MULR_S_I16x8
    CEFBS_HasRelaxedSIMD, // RELAXED_Q15MULR_S_I16x8_S
    CEFBS_HasRelaxedSIMD, // RELAXED_SWIZZLE
    CEFBS_HasRelaxedSIMD, // RELAXED_SWIZZLE_S
    CEFBS_None, // REM_S_I32
    CEFBS_None, // REM_S_I32_S
    CEFBS_None, // REM_S_I64
    CEFBS_None, // REM_S_I64_S
    CEFBS_None, // REM_U_I32
    CEFBS_None, // REM_U_I32_S
    CEFBS_None, // REM_U_I64
    CEFBS_None, // REM_U_I64_S
    CEFBS_HasFP16, // REPLACE_LANE_F16x8
    CEFBS_HasFP16, // REPLACE_LANE_F16x8_S
    CEFBS_HasSIMD128, // REPLACE_LANE_F32x4
    CEFBS_HasSIMD128, // REPLACE_LANE_F32x4_S
    CEFBS_HasSIMD128, // REPLACE_LANE_F64x2
    CEFBS_HasSIMD128, // REPLACE_LANE_F64x2_S
    CEFBS_HasSIMD128, // REPLACE_LANE_I16x8
    CEFBS_HasSIMD128, // REPLACE_LANE_I16x8_S
    CEFBS_HasSIMD128, // REPLACE_LANE_I32x4
    CEFBS_HasSIMD128, // REPLACE_LANE_I32x4_S
    CEFBS_HasSIMD128, // REPLACE_LANE_I64x2
    CEFBS_HasSIMD128, // REPLACE_LANE_I64x2_S
    CEFBS_HasSIMD128, // REPLACE_LANE_I8x16
    CEFBS_HasSIMD128, // REPLACE_LANE_I8x16_S
    CEFBS_HasExceptionHandling, // RETHROW
    CEFBS_HasExceptionHandling, // RETHROW_S
    CEFBS_None, // RETURN
    CEFBS_None, // RETURN_S
    CEFBS_HasTailCall, // RET_CALL
    CEFBS_HasTailCall, // RET_CALL_INDIRECT
    CEFBS_HasTailCall, // RET_CALL_INDIRECT_S
    CEFBS_HasTailCall, // RET_CALL_S
    CEFBS_None, // ROTL_I32
    CEFBS_None, // ROTL_I32_S
    CEFBS_None, // ROTL_I64
    CEFBS_None, // ROTL_I64_S
    CEFBS_None, // ROTR_I32
    CEFBS_None, // ROTR_I32_S
    CEFBS_None, // ROTR_I64
    CEFBS_None, // ROTR_I64_S
    CEFBS_HasReferenceTypes, // SELECT_EXNREF
    CEFBS_HasReferenceTypes, // SELECT_EXNREF_S
    CEFBS_HasReferenceTypes, // SELECT_EXTERNREF
    CEFBS_HasReferenceTypes, // SELECT_EXTERNREF_S
    CEFBS_None, // SELECT_F32
    CEFBS_None, // SELECT_F32_S
    CEFBS_None, // SELECT_F64
    CEFBS_None, // SELECT_F64_S
    CEFBS_HasReferenceTypes, // SELECT_FUNCREF
    CEFBS_HasReferenceTypes, // SELECT_FUNCREF_S
    CEFBS_None, // SELECT_I32
    CEFBS_None, // SELECT_I32_S
    CEFBS_None, // SELECT_I64
    CEFBS_None, // SELECT_I64_S
    CEFBS_None, // SELECT_V128
    CEFBS_None, // SELECT_V128_S
    CEFBS_HasSIMD128, // SHL_I16x8
    CEFBS_HasSIMD128, // SHL_I16x8_S
    CEFBS_None, // SHL_I32
    CEFBS_None, // SHL_I32_S
    CEFBS_HasSIMD128, // SHL_I32x4
    CEFBS_HasSIMD128, // SHL_I32x4_S
    CEFBS_None, // SHL_I64
    CEFBS_None, // SHL_I64_S
    CEFBS_HasSIMD128, // SHL_I64x2
    CEFBS_HasSIMD128, // SHL_I64x2_S
    CEFBS_HasSIMD128, // SHL_I8x16
    CEFBS_HasSIMD128, // SHL_I8x16_S
    CEFBS_HasSIMD128, // SHR_S_I16x8
    CEFBS_HasSIMD128, // SHR_S_I16x8_S
    CEFBS_None, // SHR_S_I32
    CEFBS_None, // SHR_S_I32_S
    CEFBS_HasSIMD128, // SHR_S_I32x4
    CEFBS_HasSIMD128, // SHR_S_I32x4_S
    CEFBS_None, // SHR_S_I64
    CEFBS_None, // SHR_S_I64_S
    CEFBS_HasSIMD128, // SHR_S_I64x2
    CEFBS_HasSIMD128, // SHR_S_I64x2_S
    CEFBS_HasSIMD128, // SHR_S_I8x16
    CEFBS_HasSIMD128, // SHR_S_I8x16_S
    CEFBS_HasSIMD128, // SHR_U_I16x8
    CEFBS_HasSIMD128, // SHR_U_I16x8_S
    CEFBS_None, // SHR_U_I32
    CEFBS_None, // SHR_U_I32_S
    CEFBS_HasSIMD128, // SHR_U_I32x4
    CEFBS_HasSIMD128, // SHR_U_I32x4_S
    CEFBS_None, // SHR_U_I64
    CEFBS_None, // SHR_U_I64_S
    CEFBS_HasSIMD128, // SHR_U_I64x2
    CEFBS_HasSIMD128, // SHR_U_I64x2_S
    CEFBS_HasSIMD128, // SHR_U_I8x16
    CEFBS_HasSIMD128, // SHR_U_I8x16_S
    CEFBS_HasSIMD128, // SHUFFLE
    CEFBS_HasSIMD128, // SHUFFLE_S
    CEFBS_HasRelaxedSIMD, // SIMD_RELAXED_FMAX_F32x4
    CEFBS_HasRelaxedSIMD, // SIMD_RELAXED_FMAX_F32x4_S
    CEFBS_HasRelaxedSIMD, // SIMD_RELAXED_FMAX_F64x2
    CEFBS_HasRelaxedSIMD, // SIMD_RELAXED_FMAX_F64x2_S
    CEFBS_HasRelaxedSIMD, // SIMD_RELAXED_FMIN_F32x4
    CEFBS_HasRelaxedSIMD, // SIMD_RELAXED_FMIN_F32x4_S
    CEFBS_HasRelaxedSIMD, // SIMD_RELAXED_FMIN_F64x2
    CEFBS_HasRelaxedSIMD, // SIMD_RELAXED_FMIN_F64x2_S
    CEFBS_HasFP16, // SPLAT_F16x8
    CEFBS_HasFP16, // SPLAT_F16x8_S
    CEFBS_HasSIMD128, // SPLAT_F32x4
    CEFBS_HasSIMD128, // SPLAT_F32x4_S
    CEFBS_HasSIMD128, // SPLAT_F64x2
    CEFBS_HasSIMD128, // SPLAT_F64x2_S
    CEFBS_HasSIMD128, // SPLAT_I16x8
    CEFBS_HasSIMD128, // SPLAT_I16x8_S
    CEFBS_HasSIMD128, // SPLAT_I32x4
    CEFBS_HasSIMD128, // SPLAT_I32x4_S
    CEFBS_HasSIMD128, // SPLAT_I64x2
    CEFBS_HasSIMD128, // SPLAT_I64x2_S
    CEFBS_HasSIMD128, // SPLAT_I8x16
    CEFBS_HasSIMD128, // SPLAT_I8x16_S
    CEFBS_HasSIMD128_HasFP16, // SQRT_F16x8
    CEFBS_HasSIMD128_HasFP16, // SQRT_F16x8_S
    CEFBS_None, // SQRT_F32
    CEFBS_None, // SQRT_F32_S
    CEFBS_HasSIMD128, // SQRT_F32x4
    CEFBS_HasSIMD128, // SQRT_F32x4_S
    CEFBS_None, // SQRT_F64
    CEFBS_None, // SQRT_F64_S
    CEFBS_HasSIMD128, // SQRT_F64x2
    CEFBS_HasSIMD128, // SQRT_F64x2_S
    CEFBS_None, // STORE16_I32_A32
    CEFBS_None, // STORE16_I32_A32_S
    CEFBS_None, // STORE16_I32_A64
    CEFBS_None, // STORE16_I32_A64_S
    CEFBS_None, // STORE16_I64_A32
    CEFBS_None, // STORE16_I64_A32_S
    CEFBS_None, // STORE16_I64_A64
    CEFBS_None, // STORE16_I64_A64_S
    CEFBS_None, // STORE32_I64_A32
    CEFBS_None, // STORE32_I64_A32_S
    CEFBS_None, // STORE32_I64_A64
    CEFBS_None, // STORE32_I64_A64_S
    CEFBS_None, // STORE8_I32_A32
    CEFBS_None, // STORE8_I32_A32_S
    CEFBS_None, // STORE8_I32_A64
    CEFBS_None, // STORE8_I32_A64_S
    CEFBS_None, // STORE8_I64_A32
    CEFBS_None, // STORE8_I64_A32_S
    CEFBS_None, // STORE8_I64_A64
    CEFBS_None, // STORE8_I64_A64_S
    CEFBS_HasFP16, // STORE_F16_F32_A32
    CEFBS_HasFP16, // STORE_F16_F32_A32_S
    CEFBS_HasFP16, // STORE_F16_F32_A64
    CEFBS_HasFP16, // STORE_F16_F32_A64_S
    CEFBS_None, // STORE_F32_A32
    CEFBS_None, // STORE_F32_A32_S
    CEFBS_None, // STORE_F32_A64
    CEFBS_None, // STORE_F32_A64_S
    CEFBS_None, // STORE_F64_A32
    CEFBS_None, // STORE_F64_A32_S
    CEFBS_None, // STORE_F64_A64
    CEFBS_None, // STORE_F64_A64_S
    CEFBS_None, // STORE_I32_A32
    CEFBS_None, // STORE_I32_A32_S
    CEFBS_None, // STORE_I32_A64
    CEFBS_None, // STORE_I32_A64_S
    CEFBS_None, // STORE_I64_A32
    CEFBS_None, // STORE_I64_A32_S
    CEFBS_None, // STORE_I64_A64
    CEFBS_None, // STORE_I64_A64_S
    CEFBS_HasSIMD128, // STORE_LANE_I16x8_A32
    CEFBS_HasSIMD128, // STORE_LANE_I16x8_A32_S
    CEFBS_HasSIMD128, // STORE_LANE_I16x8_A64
    CEFBS_HasSIMD128, // STORE_LANE_I16x8_A64_S
    CEFBS_HasSIMD128, // STORE_LANE_I32x4_A32
    CEFBS_HasSIMD128, // STORE_LANE_I32x4_A32_S
    CEFBS_HasSIMD128, // STORE_LANE_I32x4_A64
    CEFBS_HasSIMD128, // STORE_LANE_I32x4_A64_S
    CEFBS_HasSIMD128, // STORE_LANE_I64x2_A32
    CEFBS_HasSIMD128, // STORE_LANE_I64x2_A32_S
    CEFBS_HasSIMD128, // STORE_LANE_I64x2_A64
    CEFBS_HasSIMD128, // STORE_LANE_I64x2_A64_S
    CEFBS_HasSIMD128, // STORE_LANE_I8x16_A32
    CEFBS_HasSIMD128, // STORE_LANE_I8x16_A32_S
    CEFBS_HasSIMD128, // STORE_LANE_I8x16_A64
    CEFBS_HasSIMD128, // STORE_LANE_I8x16_A64_S
    CEFBS_HasSIMD128, // STORE_V128_A32
    CEFBS_HasSIMD128, // STORE_V128_A32_S
    CEFBS_HasSIMD128, // STORE_V128_A64
    CEFBS_HasSIMD128, // STORE_V128_A64_S
    CEFBS_HasSIMD128_HasFP16, // SUB_F16x8
    CEFBS_HasSIMD128_HasFP16, // SUB_F16x8_S
    CEFBS_None, // SUB_F32
    CEFBS_None, // SUB_F32_S
    CEFBS_HasSIMD128, // SUB_F32x4
    CEFBS_HasSIMD128, // SUB_F32x4_S
    CEFBS_None, // SUB_F64
    CEFBS_None, // SUB_F64_S
    CEFBS_HasSIMD128, // SUB_F64x2
    CEFBS_HasSIMD128, // SUB_F64x2_S
    CEFBS_HasSIMD128, // SUB_I16x8
    CEFBS_HasSIMD128, // SUB_I16x8_S
    CEFBS_None, // SUB_I32
    CEFBS_None, // SUB_I32_S
    CEFBS_HasSIMD128, // SUB_I32x4
    CEFBS_HasSIMD128, // SUB_I32x4_S
    CEFBS_None, // SUB_I64
    CEFBS_None, // SUB_I64_S
    CEFBS_HasSIMD128, // SUB_I64x2
    CEFBS_HasSIMD128, // SUB_I64x2_S
    CEFBS_HasSIMD128, // SUB_I8x16
    CEFBS_HasSIMD128, // SUB_I8x16_S
    CEFBS_HasSIMD128, // SUB_SAT_S_I16x8
    CEFBS_HasSIMD128, // SUB_SAT_S_I16x8_S
    CEFBS_HasSIMD128, // SUB_SAT_S_I8x16
    CEFBS_HasSIMD128, // SUB_SAT_S_I8x16_S
    CEFBS_HasSIMD128, // SUB_SAT_U_I16x8
    CEFBS_HasSIMD128, // SUB_SAT_U_I16x8_S
    CEFBS_HasSIMD128, // SUB_SAT_U_I8x16
    CEFBS_HasSIMD128, // SUB_SAT_U_I8x16_S
    CEFBS_HasSIMD128, // SWIZZLE
    CEFBS_HasSIMD128, // SWIZZLE_S
    CEFBS_HasReferenceTypes, // TABLE_COPY
    CEFBS_HasReferenceTypes, // TABLE_COPY_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TABLE_FILL_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TABLE_FILL_EXNREF_S
    CEFBS_HasReferenceTypes, // TABLE_FILL_EXTERNREF
    CEFBS_HasReferenceTypes, // TABLE_FILL_EXTERNREF_S
    CEFBS_HasReferenceTypes, // TABLE_FILL_FUNCREF
    CEFBS_HasReferenceTypes, // TABLE_FILL_FUNCREF_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TABLE_GET_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TABLE_GET_EXNREF_S
    CEFBS_HasReferenceTypes, // TABLE_GET_EXTERNREF
    CEFBS_HasReferenceTypes, // TABLE_GET_EXTERNREF_S
    CEFBS_HasReferenceTypes, // TABLE_GET_FUNCREF
    CEFBS_HasReferenceTypes, // TABLE_GET_FUNCREF_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TABLE_GROW_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TABLE_GROW_EXNREF_S
    CEFBS_HasReferenceTypes, // TABLE_GROW_EXTERNREF
    CEFBS_HasReferenceTypes, // TABLE_GROW_EXTERNREF_S
    CEFBS_HasReferenceTypes, // TABLE_GROW_FUNCREF
    CEFBS_HasReferenceTypes, // TABLE_GROW_FUNCREF_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TABLE_SET_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TABLE_SET_EXNREF_S
    CEFBS_HasReferenceTypes, // TABLE_SET_EXTERNREF
    CEFBS_HasReferenceTypes, // TABLE_SET_EXTERNREF_S
    CEFBS_HasReferenceTypes, // TABLE_SET_FUNCREF
    CEFBS_HasReferenceTypes, // TABLE_SET_FUNCREF_S
    CEFBS_HasReferenceTypes, // TABLE_SIZE
    CEFBS_HasReferenceTypes, // TABLE_SIZE_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TEE_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TEE_EXNREF_S
    CEFBS_HasReferenceTypes, // TEE_EXTERNREF
    CEFBS_HasReferenceTypes, // TEE_EXTERNREF_S
    CEFBS_None, // TEE_F32
    CEFBS_None, // TEE_F32_S
    CEFBS_None, // TEE_F64
    CEFBS_None, // TEE_F64_S
    CEFBS_HasReferenceTypes, // TEE_FUNCREF
    CEFBS_HasReferenceTypes, // TEE_FUNCREF_S
    CEFBS_None, // TEE_I32
    CEFBS_None, // TEE_I32_S
    CEFBS_None, // TEE_I64
    CEFBS_None, // TEE_I64_S
    CEFBS_HasSIMD128, // TEE_V128
    CEFBS_HasSIMD128, // TEE_V128_S
    CEFBS_HasExceptionHandling, // THROW
    CEFBS_HasExceptionHandling, // THROW_REF
    CEFBS_HasExceptionHandling, // THROW_REF_S
    CEFBS_HasExceptionHandling, // THROW_S
    CEFBS_HasSIMD128_HasFP16, // TRUNC_F16x8
    CEFBS_HasSIMD128_HasFP16, // TRUNC_F16x8_S
    CEFBS_None, // TRUNC_F32
    CEFBS_None, // TRUNC_F32_S
    CEFBS_HasSIMD128, // TRUNC_F32x4
    CEFBS_HasSIMD128, // TRUNC_F32x4_S
    CEFBS_None, // TRUNC_F64
    CEFBS_None, // TRUNC_F64_S
    CEFBS_HasSIMD128, // TRUNC_F64x2
    CEFBS_HasSIMD128, // TRUNC_F64x2_S
    CEFBS_HasExceptionHandling, // TRY
    CEFBS_HasExceptionHandling, // TRY_S
    CEFBS_HasExceptionHandling, // TRY_TABLE
    CEFBS_HasExceptionHandling, // TRY_TABLE_S
    CEFBS_None, // UNREACHABLE
    CEFBS_None, // UNREACHABLE_S
    CEFBS_HasSIMD128, // XOR
    CEFBS_None, // XOR_I32
    CEFBS_None, // XOR_I32_S
    CEFBS_None, // XOR_I64
    CEFBS_None, // XOR_I64_S
    CEFBS_HasSIMD128, // XOR_S
    CEFBS_None, // anonymous_14627MEMORY_GROW_A32
    CEFBS_None, // anonymous_14627MEMORY_GROW_A32_S
    CEFBS_None, // anonymous_14627MEMORY_SIZE_A32
    CEFBS_None, // anonymous_14627MEMORY_SIZE_A32_S
    CEFBS_None, // anonymous_14628MEMORY_GROW_A64
    CEFBS_None, // anonymous_14628MEMORY_GROW_A64_S
    CEFBS_None, // anonymous_14628MEMORY_SIZE_A64
    CEFBS_None, // anonymous_14628MEMORY_SIZE_A64_S
    CEFBS_HasSIMD128, // convert_low_s_F64x2
    CEFBS_HasSIMD128, // convert_low_s_F64x2_S
    CEFBS_HasSIMD128, // convert_low_u_F64x2
    CEFBS_HasSIMD128, // convert_low_u_F64x2_S
    CEFBS_HasSIMD128, // demote_zero_F32x4
    CEFBS_HasSIMD128, // demote_zero_F32x4_S
    CEFBS_HasSIMD128, // extadd_pairwise_s_I16x8
    CEFBS_HasSIMD128, // extadd_pairwise_s_I16x8_S
    CEFBS_HasSIMD128, // extadd_pairwise_s_I32x4
    CEFBS_HasSIMD128, // extadd_pairwise_s_I32x4_S
    CEFBS_HasSIMD128, // extadd_pairwise_u_I16x8
    CEFBS_HasSIMD128, // extadd_pairwise_u_I16x8_S
    CEFBS_HasSIMD128, // extadd_pairwise_u_I32x4
    CEFBS_HasSIMD128, // extadd_pairwise_u_I32x4_S
    CEFBS_HasSIMD128, // extend_high_s_I16x8
    CEFBS_HasSIMD128, // extend_high_s_I16x8_S
    CEFBS_HasSIMD128, // extend_high_s_I32x4
    CEFBS_HasSIMD128, // extend_high_s_I32x4_S
    CEFBS_HasSIMD128, // extend_high_s_I64x2
    CEFBS_HasSIMD128, // extend_high_s_I64x2_S
    CEFBS_HasSIMD128, // extend_high_u_I16x8
    CEFBS_HasSIMD128, // extend_high_u_I16x8_S
    CEFBS_HasSIMD128, // extend_high_u_I32x4
    CEFBS_HasSIMD128, // extend_high_u_I32x4_S
    CEFBS_HasSIMD128, // extend_high_u_I64x2
    CEFBS_HasSIMD128, // extend_high_u_I64x2_S
    CEFBS_HasSIMD128, // extend_low_s_I16x8
    CEFBS_HasSIMD128, // extend_low_s_I16x8_S
    CEFBS_HasSIMD128, // extend_low_s_I32x4
    CEFBS_HasSIMD128, // extend_low_s_I32x4_S
    CEFBS_HasSIMD128, // extend_low_s_I64x2
    CEFBS_HasSIMD128, // extend_low_s_I64x2_S
    CEFBS_HasSIMD128, // extend_low_u_I16x8
    CEFBS_HasSIMD128, // extend_low_u_I16x8_S
    CEFBS_HasSIMD128, // extend_low_u_I32x4
    CEFBS_HasSIMD128, // extend_low_u_I32x4_S
    CEFBS_HasSIMD128, // extend_low_u_I64x2
    CEFBS_HasSIMD128, // extend_low_u_I64x2_S
    CEFBS_HasSIMD128_HasFP16, // fp_to_sint_I16x8
    CEFBS_HasSIMD128_HasFP16, // fp_to_sint_I16x8_S
    CEFBS_HasSIMD128, // fp_to_sint_I32x4
    CEFBS_HasSIMD128, // fp_to_sint_I32x4_S
    CEFBS_HasSIMD128_HasFP16, // fp_to_uint_I16x8
    CEFBS_HasSIMD128_HasFP16, // fp_to_uint_I16x8_S
    CEFBS_HasSIMD128, // fp_to_uint_I32x4
    CEFBS_HasSIMD128, // fp_to_uint_I32x4_S
    CEFBS_HasRelaxedSIMD, // int_wasm_relaxed_trunc_signed_I32x4
    CEFBS_HasRelaxedSIMD, // int_wasm_relaxed_trunc_signed_I32x4_S
    CEFBS_HasRelaxedSIMD, // int_wasm_relaxed_trunc_signed_zero_I32x4
    CEFBS_HasRelaxedSIMD, // int_wasm_relaxed_trunc_signed_zero_I32x4_S
    CEFBS_HasRelaxedSIMD, // int_wasm_relaxed_trunc_unsigned_I32x4
    CEFBS_HasRelaxedSIMD, // int_wasm_relaxed_trunc_unsigned_I32x4_S
    CEFBS_HasRelaxedSIMD, // int_wasm_relaxed_trunc_unsigned_zero_I32x4
    CEFBS_HasRelaxedSIMD, // int_wasm_relaxed_trunc_unsigned_zero_I32x4_S
    CEFBS_HasSIMD128, // promote_low_F64x2
    CEFBS_HasSIMD128, // promote_low_F64x2_S
    CEFBS_HasSIMD128_HasFP16, // sint_to_fp_F16x8
    CEFBS_HasSIMD128_HasFP16, // sint_to_fp_F16x8_S
    CEFBS_HasSIMD128, // sint_to_fp_F32x4
    CEFBS_HasSIMD128, // sint_to_fp_F32x4_S
    CEFBS_HasSIMD128, // trunc_sat_zero_s_I32x4
    CEFBS_HasSIMD128, // trunc_sat_zero_s_I32x4_S
    CEFBS_HasSIMD128, // trunc_sat_zero_u_I32x4
    CEFBS_HasSIMD128, // trunc_sat_zero_u_I32x4_S
    CEFBS_HasSIMD128_HasFP16, // uint_to_fp_F16x8
    CEFBS_HasSIMD128_HasFP16, // uint_to_fp_F16x8_S
    CEFBS_HasSIMD128, // uint_to_fp_F32x4
    CEFBS_HasSIMD128, // uint_to_fp_F32x4_S
  };

  assert(Opcode < 1956);
  return FeatureBitsets[RequiredFeaturesRefs[Opcode]];
}


} // namespace llvm::WebAssembly_MC

#endif // GET_COMPUTE_FEATURES

#ifdef GET_AVAILABLE_OPCODE_CHECKER
#undef GET_AVAILABLE_OPCODE_CHECKER

namespace llvm::WebAssembly_MC {

bool isOpcodeAvailable(unsigned Opcode, const FeatureBitset &Features) {
  FeatureBitset AvailableFeatures = computeAvailableFeatures(Features);
  FeatureBitset RequiredFeatures = computeRequiredFeatures(Opcode);
  FeatureBitset MissingFeatures =
      (AvailableFeatures & RequiredFeatures) ^
      RequiredFeatures;
  return !MissingFeatures.any();
}

} // namespace llvm::WebAssembly_MC

#endif // GET_AVAILABLE_OPCODE_CHECKER

#ifdef ENABLE_INSTR_PREDICATE_VERIFIER
#undef ENABLE_INSTR_PREDICATE_VERIFIER

#include <sstream>

namespace llvm::WebAssembly_MC {

#ifndef NDEBUG
static const char *SubtargetFeatureNames[] = {
  "Feature_HasAtomics",
  "Feature_HasBulkMemory",
  "Feature_HasBulkMemoryOpt",
  "Feature_HasCallIndirectOverlong",
  "Feature_HasExceptionHandling",
  "Feature_HasExtendedConst",
  "Feature_HasFP16",
  "Feature_HasGC",
  "Feature_HasMultiMemory",
  "Feature_HasMultivalue",
  "Feature_HasMutableGlobals",
  "Feature_HasNontrappingFPToInt",
  "Feature_HasReferenceTypes",
  "Feature_HasRelaxedSIMD",
  "Feature_HasSIMD128",
  "Feature_HasSignExt",
  "Feature_HasTailCall",
  "Feature_HasWideArithmetic",
  "Feature_NotHasNontrappingFPToInt",
  nullptr
};

#endif // NDEBUG

void verifyInstructionPredicates(
    unsigned Opcode, const FeatureBitset &Features) {
#ifndef NDEBUG
  FeatureBitset AvailableFeatures = computeAvailableFeatures(Features);
  FeatureBitset RequiredFeatures = computeRequiredFeatures(Opcode);
  FeatureBitset MissingFeatures =
      (AvailableFeatures & RequiredFeatures) ^
      RequiredFeatures;
  if (MissingFeatures.any()) {
    std::ostringstream Msg;
    Msg << "Attempting to emit " << &WebAssemblyInstrNameData[WebAssemblyInstrNameIndices[Opcode]]
        << " instruction but the ";
    for (unsigned i = 0, e = MissingFeatures.size(); i != e; ++i)
      if (MissingFeatures.test(i))
        Msg << SubtargetFeatureNames[i] << " ";
    Msg << "predicate(s) are not met";
    report_fatal_error(Msg.str().c_str());
  }
#endif // NDEBUG
}

} // namespace llvm::WebAssembly_MC

#endif // ENABLE_INSTR_PREDICATE_VERIFIER

#ifdef GET_INSTRMAP_INFO
#undef GET_INSTRMAP_INFO

namespace llvm::WebAssembly {

enum IsWasm64 {
  IsWasm64_1
};

enum StackBased {
  StackBased_0,
  StackBased_1
};

// getRegisterOpcode
LLVM_READONLY
int getRegisterOpcode(uint16_t Opcode) {
  using namespace WebAssembly;
  static constexpr uint16_t Table[][2] = {
    { CALL_PARAMS_S, CALL_PARAMS },
    { CALL_RESULTS_S, CALL_RESULTS },
    { CATCHRET_S, CATCHRET },
    { CLEANUPRET_S, CLEANUPRET },
    { COMPILER_FENCE_S, COMPILER_FENCE },
    { RET_CALL_RESULTS_S, RET_CALL_RESULTS },
    { ABS_F16x8_S, ABS_F16x8 },
    { ABS_F32_S, ABS_F32 },
    { ABS_F32x4_S, ABS_F32x4 },
    { ABS_F64_S, ABS_F64 },
    { ABS_F64x2_S, ABS_F64x2 },
    { ABS_I16x8_S, ABS_I16x8 },
    { ABS_I32x4_S, ABS_I32x4 },
    { ABS_I64x2_S, ABS_I64x2 },
    { ABS_I8x16_S, ABS_I8x16 },
    { ADD_F16x8_S, ADD_F16x8 },
    { ADD_F32_S, ADD_F32 },
    { ADD_F32x4_S, ADD_F32x4 },
    { ADD_F64_S, ADD_F64 },
    { ADD_F64x2_S, ADD_F64x2 },
    { ADD_I16x8_S, ADD_I16x8 },
    { ADD_I32_S, ADD_I32 },
    { ADD_I32x4_S, ADD_I32x4 },
    { ADD_I64_S, ADD_I64 },
    { ADD_I64x2_S, ADD_I64x2 },
    { ADD_I8x16_S, ADD_I8x16 },
    { ADD_SAT_S_I16x8_S, ADD_SAT_S_I16x8 },
    { ADD_SAT_S_I8x16_S, ADD_SAT_S_I8x16 },
    { ADD_SAT_U_I16x8_S, ADD_SAT_U_I16x8 },
    { ADD_SAT_U_I8x16_S, ADD_SAT_U_I8x16 },
    { ADJCALLSTACKDOWN_S, ADJCALLSTACKDOWN },
    { ADJCALLSTACKUP_S, ADJCALLSTACKUP },
    { ALLTRUE_I16x8_S, ALLTRUE_I16x8 },
    { ALLTRUE_I32x4_S, ALLTRUE_I32x4 },
    { ALLTRUE_I64x2_S, ALLTRUE_I64x2 },
    { ALLTRUE_I8x16_S, ALLTRUE_I8x16 },
    { ANDNOT_S, ANDNOT },
    { AND_I32_S, AND_I32 },
    { AND_I64_S, AND_I64 },
    { AND_S, AND },
    { ANYTRUE_S, ANYTRUE },
    { ARGUMENT_exnref_S, ARGUMENT_exnref },
    { ARGUMENT_externref_S, ARGUMENT_externref },
    { ARGUMENT_f32_S, ARGUMENT_f32 },
    { ARGUMENT_f64_S, ARGUMENT_f64 },
    { ARGUMENT_funcref_S, ARGUMENT_funcref },
    { ARGUMENT_i32_S, ARGUMENT_i32 },
    { ARGUMENT_i64_S, ARGUMENT_i64 },
    { ARGUMENT_v16i8_S, ARGUMENT_v16i8 },
    { ARGUMENT_v2f64_S, ARGUMENT_v2f64 },
    { ARGUMENT_v2i64_S, ARGUMENT_v2i64 },
    { ARGUMENT_v4f32_S, ARGUMENT_v4f32 },
    { ARGUMENT_v4i32_S, ARGUMENT_v4i32 },
    { ARGUMENT_v8f16_S, ARGUMENT_v8f16 },
    { ARGUMENT_v8i16_S, ARGUMENT_v8i16 },
    { ATOMIC_FENCE_S, ATOMIC_FENCE },
    { ATOMIC_LOAD16_U_I32_A32_S, ATOMIC_LOAD16_U_I32_A32 },
    { ATOMIC_LOAD16_U_I32_A64_S, ATOMIC_LOAD16_U_I32_A64 },
    { ATOMIC_LOAD16_U_I64_A32_S, ATOMIC_LOAD16_U_I64_A32 },
    { ATOMIC_LOAD16_U_I64_A64_S, ATOMIC_LOAD16_U_I64_A64 },
    { ATOMIC_LOAD32_U_I64_A32_S, ATOMIC_LOAD32_U_I64_A32 },
    { ATOMIC_LOAD32_U_I64_A64_S, ATOMIC_LOAD32_U_I64_A64 },
    { ATOMIC_LOAD8_U_I32_A32_S, ATOMIC_LOAD8_U_I32_A32 },
    { ATOMIC_LOAD8_U_I32_A64_S, ATOMIC_LOAD8_U_I32_A64 },
    { ATOMIC_LOAD8_U_I64_A32_S, ATOMIC_LOAD8_U_I64_A32 },
    { ATOMIC_LOAD8_U_I64_A64_S, ATOMIC_LOAD8_U_I64_A64 },
    { ATOMIC_LOAD_I32_A32_S, ATOMIC_LOAD_I32_A32 },
    { ATOMIC_LOAD_I32_A64_S, ATOMIC_LOAD_I32_A64 },
    { ATOMIC_LOAD_I64_A32_S, ATOMIC_LOAD_I64_A32 },
    { ATOMIC_LOAD_I64_A64_S, ATOMIC_LOAD_I64_A64 },
    { ATOMIC_RMW16_U_ADD_I32_A32_S, ATOMIC_RMW16_U_ADD_I32_A32 },
    { ATOMIC_RMW16_U_ADD_I32_A64_S, ATOMIC_RMW16_U_ADD_I32_A64 },
    { ATOMIC_RMW16_U_ADD_I64_A32_S, ATOMIC_RMW16_U_ADD_I64_A32 },
    { ATOMIC_RMW16_U_ADD_I64_A64_S, ATOMIC_RMW16_U_ADD_I64_A64 },
    { ATOMIC_RMW16_U_AND_I32_A32_S, ATOMIC_RMW16_U_AND_I32_A32 },
    { ATOMIC_RMW16_U_AND_I32_A64_S, ATOMIC_RMW16_U_AND_I32_A64 },
    { ATOMIC_RMW16_U_AND_I64_A32_S, ATOMIC_RMW16_U_AND_I64_A32 },
    { ATOMIC_RMW16_U_AND_I64_A64_S, ATOMIC_RMW16_U_AND_I64_A64 },
    { ATOMIC_RMW16_U_CMPXCHG_I32_A32_S, ATOMIC_RMW16_U_CMPXCHG_I32_A32 },
    { ATOMIC_RMW16_U_CMPXCHG_I32_A64_S, ATOMIC_RMW16_U_CMPXCHG_I32_A64 },
    { ATOMIC_RMW16_U_CMPXCHG_I64_A32_S, ATOMIC_RMW16_U_CMPXCHG_I64_A32 },
    { ATOMIC_RMW16_U_CMPXCHG_I64_A64_S, ATOMIC_RMW16_U_CMPXCHG_I64_A64 },
    { ATOMIC_RMW16_U_OR_I32_A32_S, ATOMIC_RMW16_U_OR_I32_A32 },
    { ATOMIC_RMW16_U_OR_I32_A64_S, ATOMIC_RMW16_U_OR_I32_A64 },
    { ATOMIC_RMW16_U_OR_I64_A32_S, ATOMIC_RMW16_U_OR_I64_A32 },
    { ATOMIC_RMW16_U_OR_I64_A64_S, ATOMIC_RMW16_U_OR_I64_A64 },
    { ATOMIC_RMW16_U_SUB_I32_A32_S, ATOMIC_RMW16_U_SUB_I32_A32 },
    { ATOMIC_RMW16_U_SUB_I32_A64_S, ATOMIC_RMW16_U_SUB_I32_A64 },
    { ATOMIC_RMW16_U_SUB_I64_A32_S, ATOMIC_RMW16_U_SUB_I64_A32 },
    { ATOMIC_RMW16_U_SUB_I64_A64_S, ATOMIC_RMW16_U_SUB_I64_A64 },
    { ATOMIC_RMW16_U_XCHG_I32_A32_S, ATOMIC_RMW16_U_XCHG_I32_A32 },
    { ATOMIC_RMW16_U_XCHG_I32_A64_S, ATOMIC_RMW16_U_XCHG_I32_A64 },
    { ATOMIC_RMW16_U_XCHG_I64_A32_S, ATOMIC_RMW16_U_XCHG_I64_A32 },
    { ATOMIC_RMW16_U_XCHG_I64_A64_S, ATOMIC_RMW16_U_XCHG_I64_A64 },
    { ATOMIC_RMW16_U_XOR_I32_A32_S, ATOMIC_RMW16_U_XOR_I32_A32 },
    { ATOMIC_RMW16_U_XOR_I32_A64_S, ATOMIC_RMW16_U_XOR_I32_A64 },
    { ATOMIC_RMW16_U_XOR_I64_A32_S, ATOMIC_RMW16_U_XOR_I64_A32 },
    { ATOMIC_RMW16_U_XOR_I64_A64_S, ATOMIC_RMW16_U_XOR_I64_A64 },
    { ATOMIC_RMW32_U_ADD_I64_A32_S, ATOMIC_RMW32_U_ADD_I64_A32 },
    { ATOMIC_RMW32_U_ADD_I64_A64_S, ATOMIC_RMW32_U_ADD_I64_A64 },
    { ATOMIC_RMW32_U_AND_I64_A32_S, ATOMIC_RMW32_U_AND_I64_A32 },
    { ATOMIC_RMW32_U_AND_I64_A64_S, ATOMIC_RMW32_U_AND_I64_A64 },
    { ATOMIC_RMW32_U_CMPXCHG_I64_A32_S, ATOMIC_RMW32_U_CMPXCHG_I64_A32 },
    { ATOMIC_RMW32_U_CMPXCHG_I64_A64_S, ATOMIC_RMW32_U_CMPXCHG_I64_A64 },
    { ATOMIC_RMW32_U_OR_I64_A32_S, ATOMIC_RMW32_U_OR_I64_A32 },
    { ATOMIC_RMW32_U_OR_I64_A64_S, ATOMIC_RMW32_U_OR_I64_A64 },
    { ATOMIC_RMW32_U_SUB_I64_A32_S, ATOMIC_RMW32_U_SUB_I64_A32 },
    { ATOMIC_RMW32_U_SUB_I64_A64_S, ATOMIC_RMW32_U_SUB_I64_A64 },
    { ATOMIC_RMW32_U_XCHG_I64_A32_S, ATOMIC_RMW32_U_XCHG_I64_A32 },
    { ATOMIC_RMW32_U_XCHG_I64_A64_S, ATOMIC_RMW32_U_XCHG_I64_A64 },
    { ATOMIC_RMW32_U_XOR_I64_A32_S, ATOMIC_RMW32_U_XOR_I64_A32 },
    { ATOMIC_RMW32_U_XOR_I64_A64_S, ATOMIC_RMW32_U_XOR_I64_A64 },
    { ATOMIC_RMW8_U_ADD_I32_A32_S, ATOMIC_RMW8_U_ADD_I32_A32 },
    { ATOMIC_RMW8_U_ADD_I32_A64_S, ATOMIC_RMW8_U_ADD_I32_A64 },
    { ATOMIC_RMW8_U_ADD_I64_A32_S, ATOMIC_RMW8_U_ADD_I64_A32 },
    { ATOMIC_RMW8_U_ADD_I64_A64_S, ATOMIC_RMW8_U_ADD_I64_A64 },
    { ATOMIC_RMW8_U_AND_I32_A32_S, ATOMIC_RMW8_U_AND_I32_A32 },
    { ATOMIC_RMW8_U_AND_I32_A64_S, ATOMIC_RMW8_U_AND_I32_A64 },
    { ATOMIC_RMW8_U_AND_I64_A32_S, ATOMIC_RMW8_U_AND_I64_A32 },
    { ATOMIC_RMW8_U_AND_I64_A64_S, ATOMIC_RMW8_U_AND_I64_A64 },
    { ATOMIC_RMW8_U_CMPXCHG_I32_A32_S, ATOMIC_RMW8_U_CMPXCHG_I32_A32 },
    { ATOMIC_RMW8_U_CMPXCHG_I32_A64_S, ATOMIC_RMW8_U_CMPXCHG_I32_A64 },
    { ATOMIC_RMW8_U_CMPXCHG_I64_A32_S, ATOMIC_RMW8_U_CMPXCHG_I64_A32 },
    { ATOMIC_RMW8_U_CMPXCHG_I64_A64_S, ATOMIC_RMW8_U_CMPXCHG_I64_A64 },
    { ATOMIC_RMW8_U_OR_I32_A32_S, ATOMIC_RMW8_U_OR_I32_A32 },
    { ATOMIC_RMW8_U_OR_I32_A64_S, ATOMIC_RMW8_U_OR_I32_A64 },
    { ATOMIC_RMW8_U_OR_I64_A32_S, ATOMIC_RMW8_U_OR_I64_A32 },
    { ATOMIC_RMW8_U_OR_I64_A64_S, ATOMIC_RMW8_U_OR_I64_A64 },
    { ATOMIC_RMW8_U_SUB_I32_A32_S, ATOMIC_RMW8_U_SUB_I32_A32 },
    { ATOMIC_RMW8_U_SUB_I32_A64_S, ATOMIC_RMW8_U_SUB_I32_A64 },
    { ATOMIC_RMW8_U_SUB_I64_A32_S, ATOMIC_RMW8_U_SUB_I64_A32 },
    { ATOMIC_RMW8_U_SUB_I64_A64_S, ATOMIC_RMW8_U_SUB_I64_A64 },
    { ATOMIC_RMW8_U_XCHG_I32_A32_S, ATOMIC_RMW8_U_XCHG_I32_A32 },
    { ATOMIC_RMW8_U_XCHG_I32_A64_S, ATOMIC_RMW8_U_XCHG_I32_A64 },
    { ATOMIC_RMW8_U_XCHG_I64_A32_S, ATOMIC_RMW8_U_XCHG_I64_A32 },
    { ATOMIC_RMW8_U_XCHG_I64_A64_S, ATOMIC_RMW8_U_XCHG_I64_A64 },
    { ATOMIC_RMW8_U_XOR_I32_A32_S, ATOMIC_RMW8_U_XOR_I32_A32 },
    { ATOMIC_RMW8_U_XOR_I32_A64_S, ATOMIC_RMW8_U_XOR_I32_A64 },
    { ATOMIC_RMW8_U_XOR_I64_A32_S, ATOMIC_RMW8_U_XOR_I64_A32 },
    { ATOMIC_RMW8_U_XOR_I64_A64_S, ATOMIC_RMW8_U_XOR_I64_A64 },
    { ATOMIC_RMW_ADD_I32_A32_S, ATOMIC_RMW_ADD_I32_A32 },
    { ATOMIC_RMW_ADD_I32_A64_S, ATOMIC_RMW_ADD_I32_A64 },
    { ATOMIC_RMW_ADD_I64_A32_S, ATOMIC_RMW_ADD_I64_A32 },
    { ATOMIC_RMW_ADD_I64_A64_S, ATOMIC_RMW_ADD_I64_A64 },
    { ATOMIC_RMW_AND_I32_A32_S, ATOMIC_RMW_AND_I32_A32 },
    { ATOMIC_RMW_AND_I32_A64_S, ATOMIC_RMW_AND_I32_A64 },
    { ATOMIC_RMW_AND_I64_A32_S, ATOMIC_RMW_AND_I64_A32 },
    { ATOMIC_RMW_AND_I64_A64_S, ATOMIC_RMW_AND_I64_A64 },
    { ATOMIC_RMW_CMPXCHG_I32_A32_S, ATOMIC_RMW_CMPXCHG_I32_A32 },
    { ATOMIC_RMW_CMPXCHG_I32_A64_S, ATOMIC_RMW_CMPXCHG_I32_A64 },
    { ATOMIC_RMW_CMPXCHG_I64_A32_S, ATOMIC_RMW_CMPXCHG_I64_A32 },
    { ATOMIC_RMW_CMPXCHG_I64_A64_S, ATOMIC_RMW_CMPXCHG_I64_A64 },
    { ATOMIC_RMW_OR_I32_A32_S, ATOMIC_RMW_OR_I32_A32 },
    { ATOMIC_RMW_OR_I32_A64_S, ATOMIC_RMW_OR_I32_A64 },
    { ATOMIC_RMW_OR_I64_A32_S, ATOMIC_RMW_OR_I64_A32 },
    { ATOMIC_RMW_OR_I64_A64_S, ATOMIC_RMW_OR_I64_A64 },
    { ATOMIC_RMW_SUB_I32_A32_S, ATOMIC_RMW_SUB_I32_A32 },
    { ATOMIC_RMW_SUB_I32_A64_S, ATOMIC_RMW_SUB_I32_A64 },
    { ATOMIC_RMW_SUB_I64_A32_S, ATOMIC_RMW_SUB_I64_A32 },
    { ATOMIC_RMW_SUB_I64_A64_S, ATOMIC_RMW_SUB_I64_A64 },
    { ATOMIC_RMW_XCHG_I32_A32_S, ATOMIC_RMW_XCHG_I32_A32 },
    { ATOMIC_RMW_XCHG_I32_A64_S, ATOMIC_RMW_XCHG_I32_A64 },
    { ATOMIC_RMW_XCHG_I64_A32_S, ATOMIC_RMW_XCHG_I64_A32 },
    { ATOMIC_RMW_XCHG_I64_A64_S, ATOMIC_RMW_XCHG_I64_A64 },
    { ATOMIC_RMW_XOR_I32_A32_S, ATOMIC_RMW_XOR_I32_A32 },
    { ATOMIC_RMW_XOR_I32_A64_S, ATOMIC_RMW_XOR_I32_A64 },
    { ATOMIC_RMW_XOR_I64_A32_S, ATOMIC_RMW_XOR_I64_A32 },
    { ATOMIC_RMW_XOR_I64_A64_S, ATOMIC_RMW_XOR_I64_A64 },
    { ATOMIC_STORE16_I32_A32_S, ATOMIC_STORE16_I32_A32 },
    { ATOMIC_STORE16_I32_A64_S, ATOMIC_STORE16_I32_A64 },
    { ATOMIC_STORE16_I64_A32_S, ATOMIC_STORE16_I64_A32 },
    { ATOMIC_STORE16_I64_A64_S, ATOMIC_STORE16_I64_A64 },
    { ATOMIC_STORE32_I64_A32_S, ATOMIC_STORE32_I64_A32 },
    { ATOMIC_STORE32_I64_A64_S, ATOMIC_STORE32_I64_A64 },
    { ATOMIC_STORE8_I32_A32_S, ATOMIC_STORE8_I32_A32 },
    { ATOMIC_STORE8_I32_A64_S, ATOMIC_STORE8_I32_A64 },
    { ATOMIC_STORE8_I64_A32_S, ATOMIC_STORE8_I64_A32 },
    { ATOMIC_STORE8_I64_A64_S, ATOMIC_STORE8_I64_A64 },
    { ATOMIC_STORE_I32_A32_S, ATOMIC_STORE_I32_A32 },
    { ATOMIC_STORE_I32_A64_S, ATOMIC_STORE_I32_A64 },
    { ATOMIC_STORE_I64_A32_S, ATOMIC_STORE_I64_A32 },
    { ATOMIC_STORE_I64_A64_S, ATOMIC_STORE_I64_A64 },
    { AVGR_U_I16x8_S, AVGR_U_I16x8 },
    { AVGR_U_I8x16_S, AVGR_U_I8x16 },
    { BITMASK_I16x8_S, BITMASK_I16x8 },
    { BITMASK_I32x4_S, BITMASK_I32x4 },
    { BITMASK_I64x2_S, BITMASK_I64x2 },
    { BITMASK_I8x16_S, BITMASK_I8x16 },
    { BITSELECT_S, BITSELECT },
    { BLOCK_S, BLOCK },
    { BR_IF_S, BR_IF },
    { BR_S, BR },
    { BR_TABLE_I32_S, BR_TABLE_I32 },
    { BR_TABLE_I64_S, BR_TABLE_I64 },
    { BR_UNLESS_S, BR_UNLESS },
    { CALL_INDIRECT_S, CALL_INDIRECT },
    { CALL_S, CALL },
    { CATCH_ALL_LEGACY_S, CATCH_ALL_LEGACY },
    { CATCH_ALL_REF_S, CATCH_ALL_REF },
    { CATCH_ALL_S, CATCH_ALL },
    { CATCH_LEGACY_S, CATCH_LEGACY },
    { CATCH_REF_S, CATCH_REF },
    { CATCH_S, CATCH },
    { CEIL_F16x8_S, CEIL_F16x8 },
    { CEIL_F32_S, CEIL_F32 },
    { CEIL_F32x4_S, CEIL_F32x4 },
    { CEIL_F64_S, CEIL_F64 },
    { CEIL_F64x2_S, CEIL_F64x2 },
    { CLZ_I32_S, CLZ_I32 },
    { CLZ_I64_S, CLZ_I64 },
    { CONST_F32_S, CONST_F32 },
    { CONST_F64_S, CONST_F64 },
    { CONST_I32_S, CONST_I32 },
    { CONST_I64_S, CONST_I64 },
    { CONST_V128_F32x4_S, CONST_V128_F32x4 },
    { CONST_V128_F64x2_S, CONST_V128_F64x2 },
    { CONST_V128_I16x8_S, CONST_V128_I16x8 },
    { CONST_V128_I32x4_S, CONST_V128_I32x4 },
    { CONST_V128_I64x2_S, CONST_V128_I64x2 },
    { CONST_V128_I8x16_S, CONST_V128_I8x16 },
    { COPYSIGN_F32_S, COPYSIGN_F32 },
    { COPYSIGN_F64_S, COPYSIGN_F64 },
    { COPY_EXNREF_S, COPY_EXNREF },
    { COPY_EXTERNREF_S, COPY_EXTERNREF },
    { COPY_F32_S, COPY_F32 },
    { COPY_F64_S, COPY_F64 },
    { COPY_FUNCREF_S, COPY_FUNCREF },
    { COPY_I32_S, COPY_I32 },
    { COPY_I64_S, COPY_I64 },
    { COPY_V128_S, COPY_V128 },
    { CTZ_I32_S, CTZ_I32 },
    { CTZ_I64_S, CTZ_I64 },
    { DATA_DROP_S, DATA_DROP },
    { DEBUG_UNREACHABLE_S, DEBUG_UNREACHABLE },
    { DELEGATE_S, DELEGATE },
    { DIV_F16x8_S, DIV_F16x8 },
    { DIV_F32_S, DIV_F32 },
    { DIV_F32x4_S, DIV_F32x4 },
    { DIV_F64_S, DIV_F64 },
    { DIV_F64x2_S, DIV_F64x2 },
    { DIV_S_I32_S, DIV_S_I32 },
    { DIV_S_I64_S, DIV_S_I64 },
    { DIV_U_I32_S, DIV_U_I32 },
    { DIV_U_I64_S, DIV_U_I64 },
    { DOT_S, DOT },
    { DROP_EXNREF_S, DROP_EXNREF },
    { DROP_EXTERNREF_S, DROP_EXTERNREF },
    { DROP_F32_S, DROP_F32 },
    { DROP_F64_S, DROP_F64 },
    { DROP_FUNCREF_S, DROP_FUNCREF },
    { DROP_I32_S, DROP_I32 },
    { DROP_I64_S, DROP_I64 },
    { DROP_V128_S, DROP_V128 },
    { ELSE_S, ELSE },
    { END_BLOCK_S, END_BLOCK },
    { END_FUNCTION_S, END_FUNCTION },
    { END_IF_S, END_IF },
    { END_LOOP_S, END_LOOP },
    { END_S, END },
    { END_TRY_S, END_TRY },
    { END_TRY_TABLE_S, END_TRY_TABLE },
    { EQZ_I32_S, EQZ_I32 },
    { EQZ_I64_S, EQZ_I64 },
    { EQ_F16x8_S, EQ_F16x8 },
    { EQ_F32_S, EQ_F32 },
    { EQ_F32x4_S, EQ_F32x4 },
    { EQ_F64_S, EQ_F64 },
    { EQ_F64x2_S, EQ_F64x2 },
    { EQ_I16x8_S, EQ_I16x8 },
    { EQ_I32_S, EQ_I32 },
    { EQ_I32x4_S, EQ_I32x4 },
    { EQ_I64_S, EQ_I64 },
    { EQ_I64x2_S, EQ_I64x2 },
    { EQ_I8x16_S, EQ_I8x16 },
    { EXTMUL_HIGH_S_I16x8_S, EXTMUL_HIGH_S_I16x8 },
    { EXTMUL_HIGH_S_I32x4_S, EXTMUL_HIGH_S_I32x4 },
    { EXTMUL_HIGH_S_I64x2_S, EXTMUL_HIGH_S_I64x2 },
    { EXTMUL_HIGH_U_I16x8_S, EXTMUL_HIGH_U_I16x8 },
    { EXTMUL_HIGH_U_I32x4_S, EXTMUL_HIGH_U_I32x4 },
    { EXTMUL_HIGH_U_I64x2_S, EXTMUL_HIGH_U_I64x2 },
    { EXTMUL_LOW_S_I16x8_S, EXTMUL_LOW_S_I16x8 },
    { EXTMUL_LOW_S_I32x4_S, EXTMUL_LOW_S_I32x4 },
    { EXTMUL_LOW_S_I64x2_S, EXTMUL_LOW_S_I64x2 },
    { EXTMUL_LOW_U_I16x8_S, EXTMUL_LOW_U_I16x8 },
    { EXTMUL_LOW_U_I32x4_S, EXTMUL_LOW_U_I32x4 },
    { EXTMUL_LOW_U_I64x2_S, EXTMUL_LOW_U_I64x2 },
    { EXTRACT_LANE_F16x8_S, EXTRACT_LANE_F16x8 },
    { EXTRACT_LANE_F32x4_S, EXTRACT_LANE_F32x4 },
    { EXTRACT_LANE_F64x2_S, EXTRACT_LANE_F64x2 },
    { EXTRACT_LANE_I16x8_s_S, EXTRACT_LANE_I16x8_s },
    { EXTRACT_LANE_I16x8_u_S, EXTRACT_LANE_I16x8_u },
    { EXTRACT_LANE_I32x4_S, EXTRACT_LANE_I32x4 },
    { EXTRACT_LANE_I64x2_S, EXTRACT_LANE_I64x2 },
    { EXTRACT_LANE_I8x16_s_S, EXTRACT_LANE_I8x16_s },
    { EXTRACT_LANE_I8x16_u_S, EXTRACT_LANE_I8x16_u },
    { F32_CONVERT_S_I32_S, F32_CONVERT_S_I32 },
    { F32_CONVERT_S_I64_S, F32_CONVERT_S_I64 },
    { F32_CONVERT_U_I32_S, F32_CONVERT_U_I32 },
    { F32_CONVERT_U_I64_S, F32_CONVERT_U_I64 },
    { F32_DEMOTE_F64_S, F32_DEMOTE_F64 },
    { F32_REINTERPRET_I32_S, F32_REINTERPRET_I32 },
    { F64_CONVERT_S_I32_S, F64_CONVERT_S_I32 },
    { F64_CONVERT_S_I64_S, F64_CONVERT_S_I64 },
    { F64_CONVERT_U_I32_S, F64_CONVERT_U_I32 },
    { F64_CONVERT_U_I64_S, F64_CONVERT_U_I64 },
    { F64_PROMOTE_F32_S, F64_PROMOTE_F32 },
    { F64_REINTERPRET_I64_S, F64_REINTERPRET_I64 },
    { FALLTHROUGH_RETURN_S, FALLTHROUGH_RETURN },
    { FLOOR_F16x8_S, FLOOR_F16x8 },
    { FLOOR_F32_S, FLOOR_F32 },
    { FLOOR_F32x4_S, FLOOR_F32x4 },
    { FLOOR_F64_S, FLOOR_F64 },
    { FLOOR_F64x2_S, FLOOR_F64x2 },
    { FP_TO_SINT_I32_F32_S, FP_TO_SINT_I32_F32 },
    { FP_TO_SINT_I32_F64_S, FP_TO_SINT_I32_F64 },
    { FP_TO_SINT_I64_F32_S, FP_TO_SINT_I64_F32 },
    { FP_TO_SINT_I64_F64_S, FP_TO_SINT_I64_F64 },
    { FP_TO_UINT_I32_F32_S, FP_TO_UINT_I32_F32 },
    { FP_TO_UINT_I32_F64_S, FP_TO_UINT_I32_F64 },
    { FP_TO_UINT_I64_F32_S, FP_TO_UINT_I64_F32 },
    { FP_TO_UINT_I64_F64_S, FP_TO_UINT_I64_F64 },
    { GE_F16x8_S, GE_F16x8 },
    { GE_F32_S, GE_F32 },
    { GE_F32x4_S, GE_F32x4 },
    { GE_F64_S, GE_F64 },
    { GE_F64x2_S, GE_F64x2 },
    { GE_S_I16x8_S, GE_S_I16x8 },
    { GE_S_I32_S, GE_S_I32 },
    { GE_S_I32x4_S, GE_S_I32x4 },
    { GE_S_I64_S, GE_S_I64 },
    { GE_S_I64x2_S, GE_S_I64x2 },
    { GE_S_I8x16_S, GE_S_I8x16 },
    { GE_U_I16x8_S, GE_U_I16x8 },
    { GE_U_I32_S, GE_U_I32 },
    { GE_U_I32x4_S, GE_U_I32x4 },
    { GE_U_I64_S, GE_U_I64 },
    { GE_U_I8x16_S, GE_U_I8x16 },
    { GLOBAL_GET_EXNREF_S, GLOBAL_GET_EXNREF },
    { GLOBAL_GET_EXTERNREF_S, GLOBAL_GET_EXTERNREF },
    { GLOBAL_GET_F32_S, GLOBAL_GET_F32 },
    { GLOBAL_GET_F64_S, GLOBAL_GET_F64 },
    { GLOBAL_GET_FUNCREF_S, GLOBAL_GET_FUNCREF },
    { GLOBAL_GET_I32_S, GLOBAL_GET_I32 },
    { GLOBAL_GET_I64_S, GLOBAL_GET_I64 },
    { GLOBAL_GET_V128_S, GLOBAL_GET_V128 },
    { GLOBAL_SET_EXNREF_S, GLOBAL_SET_EXNREF },
    { GLOBAL_SET_EXTERNREF_S, GLOBAL_SET_EXTERNREF },
    { GLOBAL_SET_F32_S, GLOBAL_SET_F32 },
    { GLOBAL_SET_F64_S, GLOBAL_SET_F64 },
    { GLOBAL_SET_FUNCREF_S, GLOBAL_SET_FUNCREF },
    { GLOBAL_SET_I32_S, GLOBAL_SET_I32 },
    { GLOBAL_SET_I64_S, GLOBAL_SET_I64 },
    { GLOBAL_SET_V128_S, GLOBAL_SET_V128 },
    { GT_F16x8_S, GT_F16x8 },
    { GT_F32_S, GT_F32 },
    { GT_F32x4_S, GT_F32x4 },
    { GT_F64_S, GT_F64 },
    { GT_F64x2_S, GT_F64x2 },
    { GT_S_I16x8_S, GT_S_I16x8 },
    { GT_S_I32_S, GT_S_I32 },
    { GT_S_I32x4_S, GT_S_I32x4 },
    { GT_S_I64_S, GT_S_I64 },
    { GT_S_I64x2_S, GT_S_I64x2 },
    { GT_S_I8x16_S, GT_S_I8x16 },
    { GT_U_I16x8_S, GT_U_I16x8 },
    { GT_U_I32_S, GT_U_I32 },
    { GT_U_I32x4_S, GT_U_I32x4 },
    { GT_U_I64_S, GT_U_I64 },
    { GT_U_I8x16_S, GT_U_I8x16 },
    { I32_EXTEND16_S_I32_S, I32_EXTEND16_S_I32 },
    { I32_EXTEND8_S_I32_S, I32_EXTEND8_S_I32 },
    { I32_REINTERPRET_F32_S, I32_REINTERPRET_F32 },
    { I32_TRUNC_S_F32_S, I32_TRUNC_S_F32 },
    { I32_TRUNC_S_F64_S, I32_TRUNC_S_F64 },
    { I32_TRUNC_S_SAT_F32_S, I32_TRUNC_S_SAT_F32 },
    { I32_TRUNC_S_SAT_F64_S, I32_TRUNC_S_SAT_F64 },
    { I32_TRUNC_U_F32_S, I32_TRUNC_U_F32 },
    { I32_TRUNC_U_F64_S, I32_TRUNC_U_F64 },
    { I32_TRUNC_U_SAT_F32_S, I32_TRUNC_U_SAT_F32 },
    { I32_TRUNC_U_SAT_F64_S, I32_TRUNC_U_SAT_F64 },
    { I32_WRAP_I64_S, I32_WRAP_I64 },
    { I64_ADD128_S, I64_ADD128 },
    { I64_EXTEND16_S_I64_S, I64_EXTEND16_S_I64 },
    { I64_EXTEND32_S_I64_S, I64_EXTEND32_S_I64 },
    { I64_EXTEND8_S_I64_S, I64_EXTEND8_S_I64 },
    { I64_EXTEND_S_I32_S, I64_EXTEND_S_I32 },
    { I64_EXTEND_U_I32_S, I64_EXTEND_U_I32 },
    { I64_MUL_WIDE_S_S, I64_MUL_WIDE_S },
    { I64_MUL_WIDE_U_S, I64_MUL_WIDE_U },
    { I64_REINTERPRET_F64_S, I64_REINTERPRET_F64 },
    { I64_SUB128_S, I64_SUB128 },
    { I64_TRUNC_S_F32_S, I64_TRUNC_S_F32 },
    { I64_TRUNC_S_F64_S, I64_TRUNC_S_F64 },
    { I64_TRUNC_S_SAT_F32_S, I64_TRUNC_S_SAT_F32 },
    { I64_TRUNC_S_SAT_F64_S, I64_TRUNC_S_SAT_F64 },
    { I64_TRUNC_U_F32_S, I64_TRUNC_U_F32 },
    { I64_TRUNC_U_F64_S, I64_TRUNC_U_F64 },
    { I64_TRUNC_U_SAT_F32_S, I64_TRUNC_U_SAT_F32 },
    { I64_TRUNC_U_SAT_F64_S, I64_TRUNC_U_SAT_F64 },
    { IF_S, IF },
    { LANESELECT_I16x8_S, LANESELECT_I16x8 },
    { LANESELECT_I32x4_S, LANESELECT_I32x4 },
    { LANESELECT_I64x2_S, LANESELECT_I64x2 },
    { LANESELECT_I8x16_S, LANESELECT_I8x16 },
    { LE_F16x8_S, LE_F16x8 },
    { LE_F32_S, LE_F32 },
    { LE_F32x4_S, LE_F32x4 },
    { LE_F64_S, LE_F64 },
    { LE_F64x2_S, LE_F64x2 },
    { LE_S_I16x8_S, LE_S_I16x8 },
    { LE_S_I32_S, LE_S_I32 },
    { LE_S_I32x4_S, LE_S_I32x4 },
    { LE_S_I64_S, LE_S_I64 },
    { LE_S_I64x2_S, LE_S_I64x2 },
    { LE_S_I8x16_S, LE_S_I8x16 },
    { LE_U_I16x8_S, LE_U_I16x8 },
    { LE_U_I32_S, LE_U_I32 },
    { LE_U_I32x4_S, LE_U_I32x4 },
    { LE_U_I64_S, LE_U_I64 },
    { LE_U_I8x16_S, LE_U_I8x16 },
    { LOAD16_SPLAT_A32_S, LOAD16_SPLAT_A32 },
    { LOAD16_SPLAT_A64_S, LOAD16_SPLAT_A64 },
    { LOAD16_S_I32_A32_S, LOAD16_S_I32_A32 },
    { LOAD16_S_I32_A64_S, LOAD16_S_I32_A64 },
    { LOAD16_S_I64_A32_S, LOAD16_S_I64_A32 },
    { LOAD16_S_I64_A64_S, LOAD16_S_I64_A64 },
    { LOAD16_U_I32_A32_S, LOAD16_U_I32_A32 },
    { LOAD16_U_I32_A64_S, LOAD16_U_I32_A64 },
    { LOAD16_U_I64_A32_S, LOAD16_U_I64_A32 },
    { LOAD16_U_I64_A64_S, LOAD16_U_I64_A64 },
    { LOAD32_SPLAT_A32_S, LOAD32_SPLAT_A32 },
    { LOAD32_SPLAT_A64_S, LOAD32_SPLAT_A64 },
    { LOAD32_S_I64_A32_S, LOAD32_S_I64_A32 },
    { LOAD32_S_I64_A64_S, LOAD32_S_I64_A64 },
    { LOAD32_U_I64_A32_S, LOAD32_U_I64_A32 },
    { LOAD32_U_I64_A64_S, LOAD32_U_I64_A64 },
    { LOAD64_SPLAT_A32_S, LOAD64_SPLAT_A32 },
    { LOAD64_SPLAT_A64_S, LOAD64_SPLAT_A64 },
    { LOAD8_SPLAT_A32_S, LOAD8_SPLAT_A32 },
    { LOAD8_SPLAT_A64_S, LOAD8_SPLAT_A64 },
    { LOAD8_S_I32_A32_S, LOAD8_S_I32_A32 },
    { LOAD8_S_I32_A64_S, LOAD8_S_I32_A64 },
    { LOAD8_S_I64_A32_S, LOAD8_S_I64_A32 },
    { LOAD8_S_I64_A64_S, LOAD8_S_I64_A64 },
    { LOAD8_U_I32_A32_S, LOAD8_U_I32_A32 },
    { LOAD8_U_I32_A64_S, LOAD8_U_I32_A64 },
    { LOAD8_U_I64_A32_S, LOAD8_U_I64_A32 },
    { LOAD8_U_I64_A64_S, LOAD8_U_I64_A64 },
    { LOAD_EXTEND_S_I16x8_A32_S, LOAD_EXTEND_S_I16x8_A32 },
    { LOAD_EXTEND_S_I16x8_A64_S, LOAD_EXTEND_S_I16x8_A64 },
    { LOAD_EXTEND_S_I32x4_A32_S, LOAD_EXTEND_S_I32x4_A32 },
    { LOAD_EXTEND_S_I32x4_A64_S, LOAD_EXTEND_S_I32x4_A64 },
    { LOAD_EXTEND_S_I64x2_A32_S, LOAD_EXTEND_S_I64x2_A32 },
    { LOAD_EXTEND_S_I64x2_A64_S, LOAD_EXTEND_S_I64x2_A64 },
    { LOAD_EXTEND_U_I16x8_A32_S, LOAD_EXTEND_U_I16x8_A32 },
    { LOAD_EXTEND_U_I16x8_A64_S, LOAD_EXTEND_U_I16x8_A64 },
    { LOAD_EXTEND_U_I32x4_A32_S, LOAD_EXTEND_U_I32x4_A32 },
    { LOAD_EXTEND_U_I32x4_A64_S, LOAD_EXTEND_U_I32x4_A64 },
    { LOAD_EXTEND_U_I64x2_A32_S, LOAD_EXTEND_U_I64x2_A32 },
    { LOAD_EXTEND_U_I64x2_A64_S, LOAD_EXTEND_U_I64x2_A64 },
    { LOAD_F16_F32_A32_S, LOAD_F16_F32_A32 },
    { LOAD_F16_F32_A64_S, LOAD_F16_F32_A64 },
    { LOAD_F32_A32_S, LOAD_F32_A32 },
    { LOAD_F32_A64_S, LOAD_F32_A64 },
    { LOAD_F64_A32_S, LOAD_F64_A32 },
    { LOAD_F64_A64_S, LOAD_F64_A64 },
    { LOAD_I32_A32_S, LOAD_I32_A32 },
    { LOAD_I32_A64_S, LOAD_I32_A64 },
    { LOAD_I64_A32_S, LOAD_I64_A32 },
    { LOAD_I64_A64_S, LOAD_I64_A64 },
    { LOAD_LANE_16_A32_S, LOAD_LANE_16_A32 },
    { LOAD_LANE_16_A64_S, LOAD_LANE_16_A64 },
    { LOAD_LANE_32_A32_S, LOAD_LANE_32_A32 },
    { LOAD_LANE_32_A64_S, LOAD_LANE_32_A64 },
    { LOAD_LANE_64_A32_S, LOAD_LANE_64_A32 },
    { LOAD_LANE_64_A64_S, LOAD_LANE_64_A64 },
    { LOAD_LANE_8_A32_S, LOAD_LANE_8_A32 },
    { LOAD_LANE_8_A64_S, LOAD_LANE_8_A64 },
    { LOAD_V128_A32_S, LOAD_V128_A32 },
    { LOAD_V128_A64_S, LOAD_V128_A64 },
    { LOAD_ZERO_32_A32_S, LOAD_ZERO_32_A32 },
    { LOAD_ZERO_32_A64_S, LOAD_ZERO_32_A64 },
    { LOAD_ZERO_64_A32_S, LOAD_ZERO_64_A32 },
    { LOAD_ZERO_64_A64_S, LOAD_ZERO_64_A64 },
    { LOCAL_GET_EXNREF_S, LOCAL_GET_EXNREF },
    { LOCAL_GET_EXTERNREF_S, LOCAL_GET_EXTERNREF },
    { LOCAL_GET_F32_S, LOCAL_GET_F32 },
    { LOCAL_GET_F64_S, LOCAL_GET_F64 },
    { LOCAL_GET_FUNCREF_S, LOCAL_GET_FUNCREF },
    { LOCAL_GET_I32_S, LOCAL_GET_I32 },
    { LOCAL_GET_I64_S, LOCAL_GET_I64 },
    { LOCAL_GET_V128_S, LOCAL_GET_V128 },
    { LOCAL_SET_EXNREF_S, LOCAL_SET_EXNREF },
    { LOCAL_SET_EXTERNREF_S, LOCAL_SET_EXTERNREF },
    { LOCAL_SET_F32_S, LOCAL_SET_F32 },
    { LOCAL_SET_F64_S, LOCAL_SET_F64 },
    { LOCAL_SET_FUNCREF_S, LOCAL_SET_FUNCREF },
    { LOCAL_SET_I32_S, LOCAL_SET_I32 },
    { LOCAL_SET_I64_S, LOCAL_SET_I64 },
    { LOCAL_SET_V128_S, LOCAL_SET_V128 },
    { LOCAL_TEE_EXNREF_S, LOCAL_TEE_EXNREF },
    { LOCAL_TEE_EXTERNREF_S, LOCAL_TEE_EXTERNREF },
    { LOCAL_TEE_F32_S, LOCAL_TEE_F32 },
    { LOCAL_TEE_F64_S, LOCAL_TEE_F64 },
    { LOCAL_TEE_FUNCREF_S, LOCAL_TEE_FUNCREF },
    { LOCAL_TEE_I32_S, LOCAL_TEE_I32 },
    { LOCAL_TEE_I64_S, LOCAL_TEE_I64 },
    { LOCAL_TEE_V128_S, LOCAL_TEE_V128 },
    { LOOP_S, LOOP },
    { LT_F16x8_S, LT_F16x8 },
    { LT_F32_S, LT_F32 },
    { LT_F32x4_S, LT_F32x4 },
    { LT_F64_S, LT_F64 },
    { LT_F64x2_S, LT_F64x2 },
    { LT_S_I16x8_S, LT_S_I16x8 },
    { LT_S_I32_S, LT_S_I32 },
    { LT_S_I32x4_S, LT_S_I32x4 },
    { LT_S_I64_S, LT_S_I64 },
    { LT_S_I64x2_S, LT_S_I64x2 },
    { LT_S_I8x16_S, LT_S_I8x16 },
    { LT_U_I16x8_S, LT_U_I16x8 },
    { LT_U_I32_S, LT_U_I32 },
    { LT_U_I32x4_S, LT_U_I32x4 },
    { LT_U_I64_S, LT_U_I64 },
    { LT_U_I8x16_S, LT_U_I8x16 },
    { MADD_F16x8_S, MADD_F16x8 },
    { MADD_F32x4_S, MADD_F32x4 },
    { MADD_F64x2_S, MADD_F64x2 },
    { MAX_F16x8_S, MAX_F16x8 },
    { MAX_F32_S, MAX_F32 },
    { MAX_F32x4_S, MAX_F32x4 },
    { MAX_F64_S, MAX_F64 },
    { MAX_F64x2_S, MAX_F64x2 },
    { MAX_S_I16x8_S, MAX_S_I16x8 },
    { MAX_S_I32x4_S, MAX_S_I32x4 },
    { MAX_S_I8x16_S, MAX_S_I8x16 },
    { MAX_U_I16x8_S, MAX_U_I16x8 },
    { MAX_U_I32x4_S, MAX_U_I32x4 },
    { MAX_U_I8x16_S, MAX_U_I8x16 },
    { MEMCPY_A32_S, MEMCPY_A32 },
    { MEMCPY_A64_S, MEMCPY_A64 },
    { MEMORY_ATOMIC_NOTIFY_A32_S, MEMORY_ATOMIC_NOTIFY_A32 },
    { MEMORY_ATOMIC_NOTIFY_A64_S, MEMORY_ATOMIC_NOTIFY_A64 },
    { MEMORY_ATOMIC_WAIT32_A32_S, MEMORY_ATOMIC_WAIT32_A32 },
    { MEMORY_ATOMIC_WAIT32_A64_S, MEMORY_ATOMIC_WAIT32_A64 },
    { MEMORY_ATOMIC_WAIT64_A32_S, MEMORY_ATOMIC_WAIT64_A32 },
    { MEMORY_ATOMIC_WAIT64_A64_S, MEMORY_ATOMIC_WAIT64_A64 },
    { MEMORY_COPY_A32_S, MEMORY_COPY_A32 },
    { MEMORY_COPY_A64_S, MEMORY_COPY_A64 },
    { MEMORY_FILL_A32_S, MEMORY_FILL_A32 },
    { MEMORY_FILL_A64_S, MEMORY_FILL_A64 },
    { MEMORY_INIT_A32_S, MEMORY_INIT_A32 },
    { MEMORY_INIT_A64_S, MEMORY_INIT_A64 },
    { MEMSET_A32_S, MEMSET_A32 },
    { MEMSET_A64_S, MEMSET_A64 },
    { MIN_F16x8_S, MIN_F16x8 },
    { MIN_F32_S, MIN_F32 },
    { MIN_F32x4_S, MIN_F32x4 },
    { MIN_F64_S, MIN_F64 },
    { MIN_F64x2_S, MIN_F64x2 },
    { MIN_S_I16x8_S, MIN_S_I16x8 },
    { MIN_S_I32x4_S, MIN_S_I32x4 },
    { MIN_S_I8x16_S, MIN_S_I8x16 },
    { MIN_U_I16x8_S, MIN_U_I16x8 },
    { MIN_U_I32x4_S, MIN_U_I32x4 },
    { MIN_U_I8x16_S, MIN_U_I8x16 },
    { MUL_F16x8_S, MUL_F16x8 },
    { MUL_F32_S, MUL_F32 },
    { MUL_F32x4_S, MUL_F32x4 },
    { MUL_F64_S, MUL_F64 },
    { MUL_F64x2_S, MUL_F64x2 },
    { MUL_I16x8_S, MUL_I16x8 },
    { MUL_I32_S, MUL_I32 },
    { MUL_I32x4_S, MUL_I32x4 },
    { MUL_I64_S, MUL_I64 },
    { MUL_I64x2_S, MUL_I64x2 },
    { NARROW_S_I16x8_S, NARROW_S_I16x8 },
    { NARROW_S_I8x16_S, NARROW_S_I8x16 },
    { NARROW_U_I16x8_S, NARROW_U_I16x8 },
    { NARROW_U_I8x16_S, NARROW_U_I8x16 },
    { NEAREST_F16x8_S, NEAREST_F16x8 },
    { NEAREST_F32_S, NEAREST_F32 },
    { NEAREST_F32x4_S, NEAREST_F32x4 },
    { NEAREST_F64_S, NEAREST_F64 },
    { NEAREST_F64x2_S, NEAREST_F64x2 },
    { NEG_F16x8_S, NEG_F16x8 },
    { NEG_F32_S, NEG_F32 },
    { NEG_F32x4_S, NEG_F32x4 },
    { NEG_F64_S, NEG_F64 },
    { NEG_F64x2_S, NEG_F64x2 },
    { NEG_I16x8_S, NEG_I16x8 },
    { NEG_I32x4_S, NEG_I32x4 },
    { NEG_I64x2_S, NEG_I64x2 },
    { NEG_I8x16_S, NEG_I8x16 },
    { NE_F16x8_S, NE_F16x8 },
    { NE_F32_S, NE_F32 },
    { NE_F32x4_S, NE_F32x4 },
    { NE_F64_S, NE_F64 },
    { NE_F64x2_S, NE_F64x2 },
    { NE_I16x8_S, NE_I16x8 },
    { NE_I32_S, NE_I32 },
    { NE_I32x4_S, NE_I32x4 },
    { NE_I64_S, NE_I64 },
    { NE_I64x2_S, NE_I64x2 },
    { NE_I8x16_S, NE_I8x16 },
    { NMADD_F16x8_S, NMADD_F16x8 },
    { NMADD_F32x4_S, NMADD_F32x4 },
    { NMADD_F64x2_S, NMADD_F64x2 },
    { NOP_S, NOP },
    { NOT_S, NOT },
    { OR_I32_S, OR_I32 },
    { OR_I64_S, OR_I64 },
    { OR_S, OR },
    { PMAX_F16x8_S, PMAX_F16x8 },
    { PMAX_F32x4_S, PMAX_F32x4 },
    { PMAX_F64x2_S, PMAX_F64x2 },
    { PMIN_F16x8_S, PMIN_F16x8 },
    { PMIN_F32x4_S, PMIN_F32x4 },
    { PMIN_F64x2_S, PMIN_F64x2 },
    { POPCNT_I32_S, POPCNT_I32 },
    { POPCNT_I64_S, POPCNT_I64 },
    { POPCNT_I8x16_S, POPCNT_I8x16 },
    { Q15MULR_SAT_S_I16x8_S, Q15MULR_SAT_S_I16x8 },
    { REF_FUNC_S, REF_FUNC },
    { REF_IS_NULL_EXNREF_S, REF_IS_NULL_EXNREF },
    { REF_IS_NULL_EXTERNREF_S, REF_IS_NULL_EXTERNREF },
    { REF_IS_NULL_FUNCREF_S, REF_IS_NULL_FUNCREF },
    { REF_NULL_EXNREF_S, REF_NULL_EXNREF },
    { REF_NULL_EXTERNREF_S, REF_NULL_EXTERNREF },
    { REF_NULL_FUNCREF_S, REF_NULL_FUNCREF },
    { REF_TEST_FUNCREF_S, REF_TEST_FUNCREF },
    { RELAXED_DOT_ADD_S, RELAXED_DOT_ADD },
    { RELAXED_DOT_BFLOAT_S, RELAXED_DOT_BFLOAT },
    { RELAXED_DOT_S, RELAXED_DOT },
    { RELAXED_Q15MULR_S_I16x8_S, RELAXED_Q15MULR_S_I16x8 },
    { RELAXED_SWIZZLE_S, RELAXED_SWIZZLE },
    { REM_S_I32_S, REM_S_I32 },
    { REM_S_I64_S, REM_S_I64 },
    { REM_U_I32_S, REM_U_I32 },
    { REM_U_I64_S, REM_U_I64 },
    { REPLACE_LANE_F16x8_S, REPLACE_LANE_F16x8 },
    { REPLACE_LANE_F32x4_S, REPLACE_LANE_F32x4 },
    { REPLACE_LANE_F64x2_S, REPLACE_LANE_F64x2 },
    { REPLACE_LANE_I16x8_S, REPLACE_LANE_I16x8 },
    { REPLACE_LANE_I32x4_S, REPLACE_LANE_I32x4 },
    { REPLACE_LANE_I64x2_S, REPLACE_LANE_I64x2 },
    { REPLACE_LANE_I8x16_S, REPLACE_LANE_I8x16 },
    { RETHROW_S, RETHROW },
    { RETURN_S, RETURN },
    { RET_CALL_INDIRECT_S, RET_CALL_INDIRECT },
    { RET_CALL_S, RET_CALL },
    { ROTL_I32_S, ROTL_I32 },
    { ROTL_I64_S, ROTL_I64 },
    { ROTR_I32_S, ROTR_I32 },
    { ROTR_I64_S, ROTR_I64 },
    { SELECT_EXNREF_S, SELECT_EXNREF },
    { SELECT_EXTERNREF_S, SELECT_EXTERNREF },
    { SELECT_F32_S, SELECT_F32 },
    { SELECT_F64_S, SELECT_F64 },
    { SELECT_FUNCREF_S, SELECT_FUNCREF },
    { SELECT_I32_S, SELECT_I32 },
    { SELECT_I64_S, SELECT_I64 },
    { SELECT_V128_S, SELECT_V128 },
    { SHL_I16x8_S, SHL_I16x8 },
    { SHL_I32_S, SHL_I32 },
    { SHL_I32x4_S, SHL_I32x4 },
    { SHL_I64_S, SHL_I64 },
    { SHL_I64x2_S, SHL_I64x2 },
    { SHL_I8x16_S, SHL_I8x16 },
    { SHR_S_I16x8_S, SHR_S_I16x8 },
    { SHR_S_I32_S, SHR_S_I32 },
    { SHR_S_I32x4_S, SHR_S_I32x4 },
    { SHR_S_I64_S, SHR_S_I64 },
    { SHR_S_I64x2_S, SHR_S_I64x2 },
    { SHR_S_I8x16_S, SHR_S_I8x16 },
    { SHR_U_I16x8_S, SHR_U_I16x8 },
    { SHR_U_I32_S, SHR_U_I32 },
    { SHR_U_I32x4_S, SHR_U_I32x4 },
    { SHR_U_I64_S, SHR_U_I64 },
    { SHR_U_I64x2_S, SHR_U_I64x2 },
    { SHR_U_I8x16_S, SHR_U_I8x16 },
    { SHUFFLE_S, SHUFFLE },
    { SIMD_RELAXED_FMAX_F32x4_S, SIMD_RELAXED_FMAX_F32x4 },
    { SIMD_RELAXED_FMAX_F64x2_S, SIMD_RELAXED_FMAX_F64x2 },
    { SIMD_RELAXED_FMIN_F32x4_S, SIMD_RELAXED_FMIN_F32x4 },
    { SIMD_RELAXED_FMIN_F64x2_S, SIMD_RELAXED_FMIN_F64x2 },
    { SPLAT_F16x8_S, SPLAT_F16x8 },
    { SPLAT_F32x4_S, SPLAT_F32x4 },
    { SPLAT_F64x2_S, SPLAT_F64x2 },
    { SPLAT_I16x8_S, SPLAT_I16x8 },
    { SPLAT_I32x4_S, SPLAT_I32x4 },
    { SPLAT_I64x2_S, SPLAT_I64x2 },
    { SPLAT_I8x16_S, SPLAT_I8x16 },
    { SQRT_F16x8_S, SQRT_F16x8 },
    { SQRT_F32_S, SQRT_F32 },
    { SQRT_F32x4_S, SQRT_F32x4 },
    { SQRT_F64_S, SQRT_F64 },
    { SQRT_F64x2_S, SQRT_F64x2 },
    { STORE16_I32_A32_S, STORE16_I32_A32 },
    { STORE16_I32_A64_S, STORE16_I32_A64 },
    { STORE16_I64_A32_S, STORE16_I64_A32 },
    { STORE16_I64_A64_S, STORE16_I64_A64 },
    { STORE32_I64_A32_S, STORE32_I64_A32 },
    { STORE32_I64_A64_S, STORE32_I64_A64 },
    { STORE8_I32_A32_S, STORE8_I32_A32 },
    { STORE8_I32_A64_S, STORE8_I32_A64 },
    { STORE8_I64_A32_S, STORE8_I64_A32 },
    { STORE8_I64_A64_S, STORE8_I64_A64 },
    { STORE_F16_F32_A32_S, STORE_F16_F32_A32 },
    { STORE_F16_F32_A64_S, STORE_F16_F32_A64 },
    { STORE_F32_A32_S, STORE_F32_A32 },
    { STORE_F32_A64_S, STORE_F32_A64 },
    { STORE_F64_A32_S, STORE_F64_A32 },
    { STORE_F64_A64_S, STORE_F64_A64 },
    { STORE_I32_A32_S, STORE_I32_A32 },
    { STORE_I32_A64_S, STORE_I32_A64 },
    { STORE_I64_A32_S, STORE_I64_A32 },
    { STORE_I64_A64_S, STORE_I64_A64 },
    { STORE_LANE_I16x8_A32_S, STORE_LANE_I16x8_A32 },
    { STORE_LANE_I16x8_A64_S, STORE_LANE_I16x8_A64 },
    { STORE_LANE_I32x4_A32_S, STORE_LANE_I32x4_A32 },
    { STORE_LANE_I32x4_A64_S, STORE_LANE_I32x4_A64 },
    { STORE_LANE_I64x2_A32_S, STORE_LANE_I64x2_A32 },
    { STORE_LANE_I64x2_A64_S, STORE_LANE_I64x2_A64 },
    { STORE_LANE_I8x16_A32_S, STORE_LANE_I8x16_A32 },
    { STORE_LANE_I8x16_A64_S, STORE_LANE_I8x16_A64 },
    { STORE_V128_A32_S, STORE_V128_A32 },
    { STORE_V128_A64_S, STORE_V128_A64 },
    { SUB_F16x8_S, SUB_F16x8 },
    { SUB_F32_S, SUB_F32 },
    { SUB_F32x4_S, SUB_F32x4 },
    { SUB_F64_S, SUB_F64 },
    { SUB_F64x2_S, SUB_F64x2 },
    { SUB_I16x8_S, SUB_I16x8 },
    { SUB_I32_S, SUB_I32 },
    { SUB_I32x4_S, SUB_I32x4 },
    { SUB_I64_S, SUB_I64 },
    { SUB_I64x2_S, SUB_I64x2 },
    { SUB_I8x16_S, SUB_I8x16 },
    { SUB_SAT_S_I16x8_S, SUB_SAT_S_I16x8 },
    { SUB_SAT_S_I8x16_S, SUB_SAT_S_I8x16 },
    { SUB_SAT_U_I16x8_S, SUB_SAT_U_I16x8 },
    { SUB_SAT_U_I8x16_S, SUB_SAT_U_I8x16 },
    { SWIZZLE_S, SWIZZLE },
    { TABLE_COPY_S, TABLE_COPY },
    { TABLE_FILL_EXNREF_S, TABLE_FILL_EXNREF },
    { TABLE_FILL_EXTERNREF_S, TABLE_FILL_EXTERNREF },
    { TABLE_FILL_FUNCREF_S, TABLE_FILL_FUNCREF },
    { TABLE_GET_EXNREF_S, TABLE_GET_EXNREF },
    { TABLE_GET_EXTERNREF_S, TABLE_GET_EXTERNREF },
    { TABLE_GET_FUNCREF_S, TABLE_GET_FUNCREF },
    { TABLE_GROW_EXNREF_S, TABLE_GROW_EXNREF },
    { TABLE_GROW_EXTERNREF_S, TABLE_GROW_EXTERNREF },
    { TABLE_GROW_FUNCREF_S, TABLE_GROW_FUNCREF },
    { TABLE_SET_EXNREF_S, TABLE_SET_EXNREF },
    { TABLE_SET_EXTERNREF_S, TABLE_SET_EXTERNREF },
    { TABLE_SET_FUNCREF_S, TABLE_SET_FUNCREF },
    { TABLE_SIZE_S, TABLE_SIZE },
    { TEE_EXNREF_S, TEE_EXNREF },
    { TEE_EXTERNREF_S, TEE_EXTERNREF },
    { TEE_F32_S, TEE_F32 },
    { TEE_F64_S, TEE_F64 },
    { TEE_FUNCREF_S, TEE_FUNCREF },
    { TEE_I32_S, TEE_I32 },
    { TEE_I64_S, TEE_I64 },
    { TEE_V128_S, TEE_V128 },
    { THROW_REF_S, THROW_REF },
    { THROW_S, THROW },
    { TRUNC_F16x8_S, TRUNC_F16x8 },
    { TRUNC_F32_S, TRUNC_F32 },
    { TRUNC_F32x4_S, TRUNC_F32x4 },
    { TRUNC_F64_S, TRUNC_F64 },
    { TRUNC_F64x2_S, TRUNC_F64x2 },
    { TRY_S, TRY },
    { TRY_TABLE_S, TRY_TABLE },
    { UNREACHABLE_S, UNREACHABLE },
    { XOR_I32_S, XOR_I32 },
    { XOR_I64_S, XOR_I64 },
    { XOR_S, XOR },
    { anonymous_14627MEMORY_GROW_A32_S, anonymous_14627MEMORY_GROW_A32 },
    { anonymous_14627MEMORY_SIZE_A32_S, anonymous_14627MEMORY_SIZE_A32 },
    { anonymous_14628MEMORY_GROW_A64_S, anonymous_14628MEMORY_GROW_A64 },
    { anonymous_14628MEMORY_SIZE_A64_S, anonymous_14628MEMORY_SIZE_A64 },
    { convert_low_s_F64x2_S, convert_low_s_F64x2 },
    { convert_low_u_F64x2_S, convert_low_u_F64x2 },
    { demote_zero_F32x4_S, demote_zero_F32x4 },
    { extadd_pairwise_s_I16x8_S, extadd_pairwise_s_I16x8 },
    { extadd_pairwise_s_I32x4_S, extadd_pairwise_s_I32x4 },
    { extadd_pairwise_u_I16x8_S, extadd_pairwise_u_I16x8 },
    { extadd_pairwise_u_I32x4_S, extadd_pairwise_u_I32x4 },
    { extend_high_s_I16x8_S, extend_high_s_I16x8 },
    { extend_high_s_I32x4_S, extend_high_s_I32x4 },
    { extend_high_s_I64x2_S, extend_high_s_I64x2 },
    { extend_high_u_I16x8_S, extend_high_u_I16x8 },
    { extend_high_u_I32x4_S, extend_high_u_I32x4 },
    { extend_high_u_I64x2_S, extend_high_u_I64x2 },
    { extend_low_s_I16x8_S, extend_low_s_I16x8 },
    { extend_low_s_I32x4_S, extend_low_s_I32x4 },
    { extend_low_s_I64x2_S, extend_low_s_I64x2 },
    { extend_low_u_I16x8_S, extend_low_u_I16x8 },
    { extend_low_u_I32x4_S, extend_low_u_I32x4 },
    { extend_low_u_I64x2_S, extend_low_u_I64x2 },
    { fp_to_sint_I16x8_S, fp_to_sint_I16x8 },
    { fp_to_sint_I32x4_S, fp_to_sint_I32x4 },
    { fp_to_uint_I16x8_S, fp_to_uint_I16x8 },
    { fp_to_uint_I32x4_S, fp_to_uint_I32x4 },
    { int_wasm_relaxed_trunc_signed_I32x4_S, int_wasm_relaxed_trunc_signed_I32x4 },
    { int_wasm_relaxed_trunc_signed_zero_I32x4_S, int_wasm_relaxed_trunc_signed_zero_I32x4 },
    { int_wasm_relaxed_trunc_unsigned_I32x4_S, int_wasm_relaxed_trunc_unsigned_I32x4 },
    { int_wasm_relaxed_trunc_unsigned_zero_I32x4_S, int_wasm_relaxed_trunc_unsigned_zero_I32x4 },
    { promote_low_F64x2_S, promote_low_F64x2 },
    { sint_to_fp_F16x8_S, sint_to_fp_F16x8 },
    { sint_to_fp_F32x4_S, sint_to_fp_F32x4 },
    { trunc_sat_zero_s_I32x4_S, trunc_sat_zero_s_I32x4 },
    { trunc_sat_zero_u_I32x4_S, trunc_sat_zero_u_I32x4 },
    { uint_to_fp_F16x8_S, uint_to_fp_F16x8 },
    { uint_to_fp_F32x4_S, uint_to_fp_F32x4 },
  }; // End of Table

  unsigned mid;
  unsigned start = 0;
  unsigned end = 817;
  while (start < end) {
    mid = start + (end - start) / 2;
    if (Opcode == Table[mid][0]) 
      break;
    if (Opcode < Table[mid][0])
      end = mid;
    else
      start = mid + 1;
  }
  if (start == end)
    return -1; // Instruction doesn't exist in this table.

  return Table[mid][1];
}

// getStackOpcode
LLVM_READONLY
int getStackOpcode(uint16_t Opcode) {
  using namespace WebAssembly;
  static constexpr uint16_t Table[][2] = {
    { CALL_PARAMS, CALL_PARAMS_S },
    { CALL_RESULTS, CALL_RESULTS_S },
    { CATCHRET, CATCHRET_S },
    { CLEANUPRET, CLEANUPRET_S },
    { COMPILER_FENCE, COMPILER_FENCE_S },
    { RET_CALL_RESULTS, RET_CALL_RESULTS_S },
    { ABS_F16x8, ABS_F16x8_S },
    { ABS_F32, ABS_F32_S },
    { ABS_F32x4, ABS_F32x4_S },
    { ABS_F64, ABS_F64_S },
    { ABS_F64x2, ABS_F64x2_S },
    { ABS_I16x8, ABS_I16x8_S },
    { ABS_I32x4, ABS_I32x4_S },
    { ABS_I64x2, ABS_I64x2_S },
    { ABS_I8x16, ABS_I8x16_S },
    { ADD_F16x8, ADD_F16x8_S },
    { ADD_F32, ADD_F32_S },
    { ADD_F32x4, ADD_F32x4_S },
    { ADD_F64, ADD_F64_S },
    { ADD_F64x2, ADD_F64x2_S },
    { ADD_I16x8, ADD_I16x8_S },
    { ADD_I32, ADD_I32_S },
    { ADD_I32x4, ADD_I32x4_S },
    { ADD_I64, ADD_I64_S },
    { ADD_I64x2, ADD_I64x2_S },
    { ADD_I8x16, ADD_I8x16_S },
    { ADD_SAT_S_I16x8, ADD_SAT_S_I16x8_S },
    { ADD_SAT_S_I8x16, ADD_SAT_S_I8x16_S },
    { ADD_SAT_U_I16x8, ADD_SAT_U_I16x8_S },
    { ADD_SAT_U_I8x16, ADD_SAT_U_I8x16_S },
    { ADJCALLSTACKDOWN, ADJCALLSTACKDOWN_S },
    { ADJCALLSTACKUP, ADJCALLSTACKUP_S },
    { ALLTRUE_I16x8, ALLTRUE_I16x8_S },
    { ALLTRUE_I32x4, ALLTRUE_I32x4_S },
    { ALLTRUE_I64x2, ALLTRUE_I64x2_S },
    { ALLTRUE_I8x16, ALLTRUE_I8x16_S },
    { AND, AND_S },
    { ANDNOT, ANDNOT_S },
    { AND_I32, AND_I32_S },
    { AND_I64, AND_I64_S },
    { ANYTRUE, ANYTRUE_S },
    { ARGUMENT_exnref, ARGUMENT_exnref_S },
    { ARGUMENT_externref, ARGUMENT_externref_S },
    { ARGUMENT_f32, ARGUMENT_f32_S },
    { ARGUMENT_f64, ARGUMENT_f64_S },
    { ARGUMENT_funcref, ARGUMENT_funcref_S },
    { ARGUMENT_i32, ARGUMENT_i32_S },
    { ARGUMENT_i64, ARGUMENT_i64_S },
    { ARGUMENT_v16i8, ARGUMENT_v16i8_S },
    { ARGUMENT_v2f64, ARGUMENT_v2f64_S },
    { ARGUMENT_v2i64, ARGUMENT_v2i64_S },
    { ARGUMENT_v4f32, ARGUMENT_v4f32_S },
    { ARGUMENT_v4i32, ARGUMENT_v4i32_S },
    { ARGUMENT_v8f16, ARGUMENT_v8f16_S },
    { ARGUMENT_v8i16, ARGUMENT_v8i16_S },
    { ATOMIC_FENCE, ATOMIC_FENCE_S },
    { ATOMIC_LOAD16_U_I32_A32, ATOMIC_LOAD16_U_I32_A32_S },
    { ATOMIC_LOAD16_U_I32_A64, ATOMIC_LOAD16_U_I32_A64_S },
    { ATOMIC_LOAD16_U_I64_A32, ATOMIC_LOAD16_U_I64_A32_S },
    { ATOMIC_LOAD16_U_I64_A64, ATOMIC_LOAD16_U_I64_A64_S },
    { ATOMIC_LOAD32_U_I64_A32, ATOMIC_LOAD32_U_I64_A32_S },
    { ATOMIC_LOAD32_U_I64_A64, ATOMIC_LOAD32_U_I64_A64_S },
    { ATOMIC_LOAD8_U_I32_A32, ATOMIC_LOAD8_U_I32_A32_S },
    { ATOMIC_LOAD8_U_I32_A64, ATOMIC_LOAD8_U_I32_A64_S },
    { ATOMIC_LOAD8_U_I64_A32, ATOMIC_LOAD8_U_I64_A32_S },
    { ATOMIC_LOAD8_U_I64_A64, ATOMIC_LOAD8_U_I64_A64_S },
    { ATOMIC_LOAD_I32_A32, ATOMIC_LOAD_I32_A32_S },
    { ATOMIC_LOAD_I32_A64, ATOMIC_LOAD_I32_A64_S },
    { ATOMIC_LOAD_I64_A32, ATOMIC_LOAD_I64_A32_S },
    { ATOMIC_LOAD_I64_A64, ATOMIC_LOAD_I64_A64_S },
    { ATOMIC_RMW16_U_ADD_I32_A32, ATOMIC_RMW16_U_ADD_I32_A32_S },
    { ATOMIC_RMW16_U_ADD_I32_A64, ATOMIC_RMW16_U_ADD_I32_A64_S },
    { ATOMIC_RMW16_U_ADD_I64_A32, ATOMIC_RMW16_U_ADD_I64_A32_S },
    { ATOMIC_RMW16_U_ADD_I64_A64, ATOMIC_RMW16_U_ADD_I64_A64_S },
    { ATOMIC_RMW16_U_AND_I32_A32, ATOMIC_RMW16_U_AND_I32_A32_S },
    { ATOMIC_RMW16_U_AND_I32_A64, ATOMIC_RMW16_U_AND_I32_A64_S },
    { ATOMIC_RMW16_U_AND_I64_A32, ATOMIC_RMW16_U_AND_I64_A32_S },
    { ATOMIC_RMW16_U_AND_I64_A64, ATOMIC_RMW16_U_AND_I64_A64_S },
    { ATOMIC_RMW16_U_CMPXCHG_I32_A32, ATOMIC_RMW16_U_CMPXCHG_I32_A32_S },
    { ATOMIC_RMW16_U_CMPXCHG_I32_A64, ATOMIC_RMW16_U_CMPXCHG_I32_A64_S },
    { ATOMIC_RMW16_U_CMPXCHG_I64_A32, ATOMIC_RMW16_U_CMPXCHG_I64_A32_S },
    { ATOMIC_RMW16_U_CMPXCHG_I64_A64, ATOMIC_RMW16_U_CMPXCHG_I64_A64_S },
    { ATOMIC_RMW16_U_OR_I32_A32, ATOMIC_RMW16_U_OR_I32_A32_S },
    { ATOMIC_RMW16_U_OR_I32_A64, ATOMIC_RMW16_U_OR_I32_A64_S },
    { ATOMIC_RMW16_U_OR_I64_A32, ATOMIC_RMW16_U_OR_I64_A32_S },
    { ATOMIC_RMW16_U_OR_I64_A64, ATOMIC_RMW16_U_OR_I64_A64_S },
    { ATOMIC_RMW16_U_SUB_I32_A32, ATOMIC_RMW16_U_SUB_I32_A32_S },
    { ATOMIC_RMW16_U_SUB_I32_A64, ATOMIC_RMW16_U_SUB_I32_A64_S },
    { ATOMIC_RMW16_U_SUB_I64_A32, ATOMIC_RMW16_U_SUB_I64_A32_S },
    { ATOMIC_RMW16_U_SUB_I64_A64, ATOMIC_RMW16_U_SUB_I64_A64_S },
    { ATOMIC_RMW16_U_XCHG_I32_A32, ATOMIC_RMW16_U_XCHG_I32_A32_S },
    { ATOMIC_RMW16_U_XCHG_I32_A64, ATOMIC_RMW16_U_XCHG_I32_A64_S },
    { ATOMIC_RMW16_U_XCHG_I64_A32, ATOMIC_RMW16_U_XCHG_I64_A32_S },
    { ATOMIC_RMW16_U_XCHG_I64_A64, ATOMIC_RMW16_U_XCHG_I64_A64_S },
    { ATOMIC_RMW16_U_XOR_I32_A32, ATOMIC_RMW16_U_XOR_I32_A32_S },
    { ATOMIC_RMW16_U_XOR_I32_A64, ATOMIC_RMW16_U_XOR_I32_A64_S },
    { ATOMIC_RMW16_U_XOR_I64_A32, ATOMIC_RMW16_U_XOR_I64_A32_S },
    { ATOMIC_RMW16_U_XOR_I64_A64, ATOMIC_RMW16_U_XOR_I64_A64_S },
    { ATOMIC_RMW32_U_ADD_I64_A32, ATOMIC_RMW32_U_ADD_I64_A32_S },
    { ATOMIC_RMW32_U_ADD_I64_A64, ATOMIC_RMW32_U_ADD_I64_A64_S },
    { ATOMIC_RMW32_U_AND_I64_A32, ATOMIC_RMW32_U_AND_I64_A32_S },
    { ATOMIC_RMW32_U_AND_I64_A64, ATOMIC_RMW32_U_AND_I64_A64_S },
    { ATOMIC_RMW32_U_CMPXCHG_I64_A32, ATOMIC_RMW32_U_CMPXCHG_I64_A32_S },
    { ATOMIC_RMW32_U_CMPXCHG_I64_A64, ATOMIC_RMW32_U_CMPXCHG_I64_A64_S },
    { ATOMIC_RMW32_U_OR_I64_A32, ATOMIC_RMW32_U_OR_I64_A32_S },
    { ATOMIC_RMW32_U_OR_I64_A64, ATOMIC_RMW32_U_OR_I64_A64_S },
    { ATOMIC_RMW32_U_SUB_I64_A32, ATOMIC_RMW32_U_SUB_I64_A32_S },
    { ATOMIC_RMW32_U_SUB_I64_A64, ATOMIC_RMW32_U_SUB_I64_A64_S },
    { ATOMIC_RMW32_U_XCHG_I64_A32, ATOMIC_RMW32_U_XCHG_I64_A32_S },
    { ATOMIC_RMW32_U_XCHG_I64_A64, ATOMIC_RMW32_U_XCHG_I64_A64_S },
    { ATOMIC_RMW32_U_XOR_I64_A32, ATOMIC_RMW32_U_XOR_I64_A32_S },
    { ATOMIC_RMW32_U_XOR_I64_A64, ATOMIC_RMW32_U_XOR_I64_A64_S },
    { ATOMIC_RMW8_U_ADD_I32_A32, ATOMIC_RMW8_U_ADD_I32_A32_S },
    { ATOMIC_RMW8_U_ADD_I32_A64, ATOMIC_RMW8_U_ADD_I32_A64_S },
    { ATOMIC_RMW8_U_ADD_I64_A32, ATOMIC_RMW8_U_ADD_I64_A32_S },
    { ATOMIC_RMW8_U_ADD_I64_A64, ATOMIC_RMW8_U_ADD_I64_A64_S },
    { ATOMIC_RMW8_U_AND_I32_A32, ATOMIC_RMW8_U_AND_I32_A32_S },
    { ATOMIC_RMW8_U_AND_I32_A64, ATOMIC_RMW8_U_AND_I32_A64_S },
    { ATOMIC_RMW8_U_AND_I64_A32, ATOMIC_RMW8_U_AND_I64_A32_S },
    { ATOMIC_RMW8_U_AND_I64_A64, ATOMIC_RMW8_U_AND_I64_A64_S },
    { ATOMIC_RMW8_U_CMPXCHG_I32_A32, ATOMIC_RMW8_U_CMPXCHG_I32_A32_S },
    { ATOMIC_RMW8_U_CMPXCHG_I32_A64, ATOMIC_RMW8_U_CMPXCHG_I32_A64_S },
    { ATOMIC_RMW8_U_CMPXCHG_I64_A32, ATOMIC_RMW8_U_CMPXCHG_I64_A32_S },
    { ATOMIC_RMW8_U_CMPXCHG_I64_A64, ATOMIC_RMW8_U_CMPXCHG_I64_A64_S },
    { ATOMIC_RMW8_U_OR_I32_A32, ATOMIC_RMW8_U_OR_I32_A32_S },
    { ATOMIC_RMW8_U_OR_I32_A64, ATOMIC_RMW8_U_OR_I32_A64_S },
    { ATOMIC_RMW8_U_OR_I64_A32, ATOMIC_RMW8_U_OR_I64_A32_S },
    { ATOMIC_RMW8_U_OR_I64_A64, ATOMIC_RMW8_U_OR_I64_A64_S },
    { ATOMIC_RMW8_U_SUB_I32_A32, ATOMIC_RMW8_U_SUB_I32_A32_S },
    { ATOMIC_RMW8_U_SUB_I32_A64, ATOMIC_RMW8_U_SUB_I32_A64_S },
    { ATOMIC_RMW8_U_SUB_I64_A32, ATOMIC_RMW8_U_SUB_I64_A32_S },
    { ATOMIC_RMW8_U_SUB_I64_A64, ATOMIC_RMW8_U_SUB_I64_A64_S },
    { ATOMIC_RMW8_U_XCHG_I32_A32, ATOMIC_RMW8_U_XCHG_I32_A32_S },
    { ATOMIC_RMW8_U_XCHG_I32_A64, ATOMIC_RMW8_U_XCHG_I32_A64_S },
    { ATOMIC_RMW8_U_XCHG_I64_A32, ATOMIC_RMW8_U_XCHG_I64_A32_S },
    { ATOMIC_RMW8_U_XCHG_I64_A64, ATOMIC_RMW8_U_XCHG_I64_A64_S },
    { ATOMIC_RMW8_U_XOR_I32_A32, ATOMIC_RMW8_U_XOR_I32_A32_S },
    { ATOMIC_RMW8_U_XOR_I32_A64, ATOMIC_RMW8_U_XOR_I32_A64_S },
    { ATOMIC_RMW8_U_XOR_I64_A32, ATOMIC_RMW8_U_XOR_I64_A32_S },
    { ATOMIC_RMW8_U_XOR_I64_A64, ATOMIC_RMW8_U_XOR_I64_A64_S },
    { ATOMIC_RMW_ADD_I32_A32, ATOMIC_RMW_ADD_I32_A32_S },
    { ATOMIC_RMW_ADD_I32_A64, ATOMIC_RMW_ADD_I32_A64_S },
    { ATOMIC_RMW_ADD_I64_A32, ATOMIC_RMW_ADD_I64_A32_S },
    { ATOMIC_RMW_ADD_I64_A64, ATOMIC_RMW_ADD_I64_A64_S },
    { ATOMIC_RMW_AND_I32_A32, ATOMIC_RMW_AND_I32_A32_S },
    { ATOMIC_RMW_AND_I32_A64, ATOMIC_RMW_AND_I32_A64_S },
    { ATOMIC_RMW_AND_I64_A32, ATOMIC_RMW_AND_I64_A32_S },
    { ATOMIC_RMW_AND_I64_A64, ATOMIC_RMW_AND_I64_A64_S },
    { ATOMIC_RMW_CMPXCHG_I32_A32, ATOMIC_RMW_CMPXCHG_I32_A32_S },
    { ATOMIC_RMW_CMPXCHG_I32_A64, ATOMIC_RMW_CMPXCHG_I32_A64_S },
    { ATOMIC_RMW_CMPXCHG_I64_A32, ATOMIC_RMW_CMPXCHG_I64_A32_S },
    { ATOMIC_RMW_CMPXCHG_I64_A64, ATOMIC_RMW_CMPXCHG_I64_A64_S },
    { ATOMIC_RMW_OR_I32_A32, ATOMIC_RMW_OR_I32_A32_S },
    { ATOMIC_RMW_OR_I32_A64, ATOMIC_RMW_OR_I32_A64_S },
    { ATOMIC_RMW_OR_I64_A32, ATOMIC_RMW_OR_I64_A32_S },
    { ATOMIC_RMW_OR_I64_A64, ATOMIC_RMW_OR_I64_A64_S },
    { ATOMIC_RMW_SUB_I32_A32, ATOMIC_RMW_SUB_I32_A32_S },
    { ATOMIC_RMW_SUB_I32_A64, ATOMIC_RMW_SUB_I32_A64_S },
    { ATOMIC_RMW_SUB_I64_A32, ATOMIC_RMW_SUB_I64_A32_S },
    { ATOMIC_RMW_SUB_I64_A64, ATOMIC_RMW_SUB_I64_A64_S },
    { ATOMIC_RMW_XCHG_I32_A32, ATOMIC_RMW_XCHG_I32_A32_S },
    { ATOMIC_RMW_XCHG_I32_A64, ATOMIC_RMW_XCHG_I32_A64_S },
    { ATOMIC_RMW_XCHG_I64_A32, ATOMIC_RMW_XCHG_I64_A32_S },
    { ATOMIC_RMW_XCHG_I64_A64, ATOMIC_RMW_XCHG_I64_A64_S },
    { ATOMIC_RMW_XOR_I32_A32, ATOMIC_RMW_XOR_I32_A32_S },
    { ATOMIC_RMW_XOR_I32_A64, ATOMIC_RMW_XOR_I32_A64_S },
    { ATOMIC_RMW_XOR_I64_A32, ATOMIC_RMW_XOR_I64_A32_S },
    { ATOMIC_RMW_XOR_I64_A64, ATOMIC_RMW_XOR_I64_A64_S },
    { ATOMIC_STORE16_I32_A32, ATOMIC_STORE16_I32_A32_S },
    { ATOMIC_STORE16_I32_A64, ATOMIC_STORE16_I32_A64_S },
    { ATOMIC_STORE16_I64_A32, ATOMIC_STORE16_I64_A32_S },
    { ATOMIC_STORE16_I64_A64, ATOMIC_STORE16_I64_A64_S },
    { ATOMIC_STORE32_I64_A32, ATOMIC_STORE32_I64_A32_S },
    { ATOMIC_STORE32_I64_A64, ATOMIC_STORE32_I64_A64_S },
    { ATOMIC_STORE8_I32_A32, ATOMIC_STORE8_I32_A32_S },
    { ATOMIC_STORE8_I32_A64, ATOMIC_STORE8_I32_A64_S },
    { ATOMIC_STORE8_I64_A32, ATOMIC_STORE8_I64_A32_S },
    { ATOMIC_STORE8_I64_A64, ATOMIC_STORE8_I64_A64_S },
    { ATOMIC_STORE_I32_A32, ATOMIC_STORE_I32_A32_S },
    { ATOMIC_STORE_I32_A64, ATOMIC_STORE_I32_A64_S },
    { ATOMIC_STORE_I64_A32, ATOMIC_STORE_I64_A32_S },
    { ATOMIC_STORE_I64_A64, ATOMIC_STORE_I64_A64_S },
    { AVGR_U_I16x8, AVGR_U_I16x8_S },
    { AVGR_U_I8x16, AVGR_U_I8x16_S },
    { BITMASK_I16x8, BITMASK_I16x8_S },
    { BITMASK_I32x4, BITMASK_I32x4_S },
    { BITMASK_I64x2, BITMASK_I64x2_S },
    { BITMASK_I8x16, BITMASK_I8x16_S },
    { BITSELECT, BITSELECT_S },
    { BLOCK, BLOCK_S },
    { BR, BR_S },
    { BR_IF, BR_IF_S },
    { BR_TABLE_I32, BR_TABLE_I32_S },
    { BR_TABLE_I64, BR_TABLE_I64_S },
    { BR_UNLESS, BR_UNLESS_S },
    { CALL, CALL_S },
    { CALL_INDIRECT, CALL_INDIRECT_S },
    { CATCH, CATCH_S },
    { CATCH_ALL, CATCH_ALL_S },
    { CATCH_ALL_LEGACY, CATCH_ALL_LEGACY_S },
    { CATCH_ALL_REF, CATCH_ALL_REF_S },
    { CATCH_LEGACY, CATCH_LEGACY_S },
    { CATCH_REF, CATCH_REF_S },
    { CEIL_F16x8, CEIL_F16x8_S },
    { CEIL_F32, CEIL_F32_S },
    { CEIL_F32x4, CEIL_F32x4_S },
    { CEIL_F64, CEIL_F64_S },
    { CEIL_F64x2, CEIL_F64x2_S },
    { CLZ_I32, CLZ_I32_S },
    { CLZ_I64, CLZ_I64_S },
    { CONST_F32, CONST_F32_S },
    { CONST_F64, CONST_F64_S },
    { CONST_I32, CONST_I32_S },
    { CONST_I64, CONST_I64_S },
    { CONST_V128_F32x4, CONST_V128_F32x4_S },
    { CONST_V128_F64x2, CONST_V128_F64x2_S },
    { CONST_V128_I16x8, CONST_V128_I16x8_S },
    { CONST_V128_I32x4, CONST_V128_I32x4_S },
    { CONST_V128_I64x2, CONST_V128_I64x2_S },
    { CONST_V128_I8x16, CONST_V128_I8x16_S },
    { COPYSIGN_F32, COPYSIGN_F32_S },
    { COPYSIGN_F64, COPYSIGN_F64_S },
    { COPY_EXNREF, COPY_EXNREF_S },
    { COPY_EXTERNREF, COPY_EXTERNREF_S },
    { COPY_F32, COPY_F32_S },
    { COPY_F64, COPY_F64_S },
    { COPY_FUNCREF, COPY_FUNCREF_S },
    { COPY_I32, COPY_I32_S },
    { COPY_I64, COPY_I64_S },
    { COPY_V128, COPY_V128_S },
    { CTZ_I32, CTZ_I32_S },
    { CTZ_I64, CTZ_I64_S },
    { DATA_DROP, DATA_DROP_S },
    { DEBUG_UNREACHABLE, DEBUG_UNREACHABLE_S },
    { DELEGATE, DELEGATE_S },
    { DIV_F16x8, DIV_F16x8_S },
    { DIV_F32, DIV_F32_S },
    { DIV_F32x4, DIV_F32x4_S },
    { DIV_F64, DIV_F64_S },
    { DIV_F64x2, DIV_F64x2_S },
    { DIV_S_I32, DIV_S_I32_S },
    { DIV_S_I64, DIV_S_I64_S },
    { DIV_U_I32, DIV_U_I32_S },
    { DIV_U_I64, DIV_U_I64_S },
    { DOT, DOT_S },
    { DROP_EXNREF, DROP_EXNREF_S },
    { DROP_EXTERNREF, DROP_EXTERNREF_S },
    { DROP_F32, DROP_F32_S },
    { DROP_F64, DROP_F64_S },
    { DROP_FUNCREF, DROP_FUNCREF_S },
    { DROP_I32, DROP_I32_S },
    { DROP_I64, DROP_I64_S },
    { DROP_V128, DROP_V128_S },
    { ELSE, ELSE_S },
    { END, END_S },
    { END_BLOCK, END_BLOCK_S },
    { END_FUNCTION, END_FUNCTION_S },
    { END_IF, END_IF_S },
    { END_LOOP, END_LOOP_S },
    { END_TRY, END_TRY_S },
    { END_TRY_TABLE, END_TRY_TABLE_S },
    { EQZ_I32, EQZ_I32_S },
    { EQZ_I64, EQZ_I64_S },
    { EQ_F16x8, EQ_F16x8_S },
    { EQ_F32, EQ_F32_S },
    { EQ_F32x4, EQ_F32x4_S },
    { EQ_F64, EQ_F64_S },
    { EQ_F64x2, EQ_F64x2_S },
    { EQ_I16x8, EQ_I16x8_S },
    { EQ_I32, EQ_I32_S },
    { EQ_I32x4, EQ_I32x4_S },
    { EQ_I64, EQ_I64_S },
    { EQ_I64x2, EQ_I64x2_S },
    { EQ_I8x16, EQ_I8x16_S },
    { EXTMUL_HIGH_S_I16x8, EXTMUL_HIGH_S_I16x8_S },
    { EXTMUL_HIGH_S_I32x4, EXTMUL_HIGH_S_I32x4_S },
    { EXTMUL_HIGH_S_I64x2, EXTMUL_HIGH_S_I64x2_S },
    { EXTMUL_HIGH_U_I16x8, EXTMUL_HIGH_U_I16x8_S },
    { EXTMUL_HIGH_U_I32x4, EXTMUL_HIGH_U_I32x4_S },
    { EXTMUL_HIGH_U_I64x2, EXTMUL_HIGH_U_I64x2_S },
    { EXTMUL_LOW_S_I16x8, EXTMUL_LOW_S_I16x8_S },
    { EXTMUL_LOW_S_I32x4, EXTMUL_LOW_S_I32x4_S },
    { EXTMUL_LOW_S_I64x2, EXTMUL_LOW_S_I64x2_S },
    { EXTMUL_LOW_U_I16x8, EXTMUL_LOW_U_I16x8_S },
    { EXTMUL_LOW_U_I32x4, EXTMUL_LOW_U_I32x4_S },
    { EXTMUL_LOW_U_I64x2, EXTMUL_LOW_U_I64x2_S },
    { EXTRACT_LANE_F16x8, EXTRACT_LANE_F16x8_S },
    { EXTRACT_LANE_F32x4, EXTRACT_LANE_F32x4_S },
    { EXTRACT_LANE_F64x2, EXTRACT_LANE_F64x2_S },
    { EXTRACT_LANE_I16x8_s, EXTRACT_LANE_I16x8_s_S },
    { EXTRACT_LANE_I16x8_u, EXTRACT_LANE_I16x8_u_S },
    { EXTRACT_LANE_I32x4, EXTRACT_LANE_I32x4_S },
    { EXTRACT_LANE_I64x2, EXTRACT_LANE_I64x2_S },
    { EXTRACT_LANE_I8x16_s, EXTRACT_LANE_I8x16_s_S },
    { EXTRACT_LANE_I8x16_u, EXTRACT_LANE_I8x16_u_S },
    { F32_CONVERT_S_I32, F32_CONVERT_S_I32_S },
    { F32_CONVERT_S_I64, F32_CONVERT_S_I64_S },
    { F32_CONVERT_U_I32, F32_CONVERT_U_I32_S },
    { F32_CONVERT_U_I64, F32_CONVERT_U_I64_S },
    { F32_DEMOTE_F64, F32_DEMOTE_F64_S },
    { F32_REINTERPRET_I32, F32_REINTERPRET_I32_S },
    { F64_CONVERT_S_I32, F64_CONVERT_S_I32_S },
    { F64_CONVERT_S_I64, F64_CONVERT_S_I64_S },
    { F64_CONVERT_U_I32, F64_CONVERT_U_I32_S },
    { F64_CONVERT_U_I64, F64_CONVERT_U_I64_S },
    { F64_PROMOTE_F32, F64_PROMOTE_F32_S },
    { F64_REINTERPRET_I64, F64_REINTERPRET_I64_S },
    { FALLTHROUGH_RETURN, FALLTHROUGH_RETURN_S },
    { FLOOR_F16x8, FLOOR_F16x8_S },
    { FLOOR_F32, FLOOR_F32_S },
    { FLOOR_F32x4, FLOOR_F32x4_S },
    { FLOOR_F64, FLOOR_F64_S },
    { FLOOR_F64x2, FLOOR_F64x2_S },
    { FP_TO_SINT_I32_F32, FP_TO_SINT_I32_F32_S },
    { FP_TO_SINT_I32_F64, FP_TO_SINT_I32_F64_S },
    { FP_TO_SINT_I64_F32, FP_TO_SINT_I64_F32_S },
    { FP_TO_SINT_I64_F64, FP_TO_SINT_I64_F64_S },
    { FP_TO_UINT_I32_F32, FP_TO_UINT_I32_F32_S },
    { FP_TO_UINT_I32_F64, FP_TO_UINT_I32_F64_S },
    { FP_TO_UINT_I64_F32, FP_TO_UINT_I64_F32_S },
    { FP_TO_UINT_I64_F64, FP_TO_UINT_I64_F64_S },
    { GE_F16x8, GE_F16x8_S },
    { GE_F32, GE_F32_S },
    { GE_F32x4, GE_F32x4_S },
    { GE_F64, GE_F64_S },
    { GE_F64x2, GE_F64x2_S },
    { GE_S_I16x8, GE_S_I16x8_S },
    { GE_S_I32, GE_S_I32_S },
    { GE_S_I32x4, GE_S_I32x4_S },
    { GE_S_I64, GE_S_I64_S },
    { GE_S_I64x2, GE_S_I64x2_S },
    { GE_S_I8x16, GE_S_I8x16_S },
    { GE_U_I16x8, GE_U_I16x8_S },
    { GE_U_I32, GE_U_I32_S },
    { GE_U_I32x4, GE_U_I32x4_S },
    { GE_U_I64, GE_U_I64_S },
    { GE_U_I8x16, GE_U_I8x16_S },
    { GLOBAL_GET_EXNREF, GLOBAL_GET_EXNREF_S },
    { GLOBAL_GET_EXTERNREF, GLOBAL_GET_EXTERNREF_S },
    { GLOBAL_GET_F32, GLOBAL_GET_F32_S },
    { GLOBAL_GET_F64, GLOBAL_GET_F64_S },
    { GLOBAL_GET_FUNCREF, GLOBAL_GET_FUNCREF_S },
    { GLOBAL_GET_I32, GLOBAL_GET_I32_S },
    { GLOBAL_GET_I64, GLOBAL_GET_I64_S },
    { GLOBAL_GET_V128, GLOBAL_GET_V128_S },
    { GLOBAL_SET_EXNREF, GLOBAL_SET_EXNREF_S },
    { GLOBAL_SET_EXTERNREF, GLOBAL_SET_EXTERNREF_S },
    { GLOBAL_SET_F32, GLOBAL_SET_F32_S },
    { GLOBAL_SET_F64, GLOBAL_SET_F64_S },
    { GLOBAL_SET_FUNCREF, GLOBAL_SET_FUNCREF_S },
    { GLOBAL_SET_I32, GLOBAL_SET_I32_S },
    { GLOBAL_SET_I64, GLOBAL_SET_I64_S },
    { GLOBAL_SET_V128, GLOBAL_SET_V128_S },
    { GT_F16x8, GT_F16x8_S },
    { GT_F32, GT_F32_S },
    { GT_F32x4, GT_F32x4_S },
    { GT_F64, GT_F64_S },
    { GT_F64x2, GT_F64x2_S },
    { GT_S_I16x8, GT_S_I16x8_S },
    { GT_S_I32, GT_S_I32_S },
    { GT_S_I32x4, GT_S_I32x4_S },
    { GT_S_I64, GT_S_I64_S },
    { GT_S_I64x2, GT_S_I64x2_S },
    { GT_S_I8x16, GT_S_I8x16_S },
    { GT_U_I16x8, GT_U_I16x8_S },
    { GT_U_I32, GT_U_I32_S },
    { GT_U_I32x4, GT_U_I32x4_S },
    { GT_U_I64, GT_U_I64_S },
    { GT_U_I8x16, GT_U_I8x16_S },
    { I32_EXTEND16_S_I32, I32_EXTEND16_S_I32_S },
    { I32_EXTEND8_S_I32, I32_EXTEND8_S_I32_S },
    { I32_REINTERPRET_F32, I32_REINTERPRET_F32_S },
    { I32_TRUNC_S_F32, I32_TRUNC_S_F32_S },
    { I32_TRUNC_S_F64, I32_TRUNC_S_F64_S },
    { I32_TRUNC_S_SAT_F32, I32_TRUNC_S_SAT_F32_S },
    { I32_TRUNC_S_SAT_F64, I32_TRUNC_S_SAT_F64_S },
    { I32_TRUNC_U_F32, I32_TRUNC_U_F32_S },
    { I32_TRUNC_U_F64, I32_TRUNC_U_F64_S },
    { I32_TRUNC_U_SAT_F32, I32_TRUNC_U_SAT_F32_S },
    { I32_TRUNC_U_SAT_F64, I32_TRUNC_U_SAT_F64_S },
    { I32_WRAP_I64, I32_WRAP_I64_S },
    { I64_ADD128, I64_ADD128_S },
    { I64_EXTEND16_S_I64, I64_EXTEND16_S_I64_S },
    { I64_EXTEND32_S_I64, I64_EXTEND32_S_I64_S },
    { I64_EXTEND8_S_I64, I64_EXTEND8_S_I64_S },
    { I64_EXTEND_S_I32, I64_EXTEND_S_I32_S },
    { I64_EXTEND_U_I32, I64_EXTEND_U_I32_S },
    { I64_MUL_WIDE_S, I64_MUL_WIDE_S_S },
    { I64_MUL_WIDE_U, I64_MUL_WIDE_U_S },
    { I64_REINTERPRET_F64, I64_REINTERPRET_F64_S },
    { I64_SUB128, I64_SUB128_S },
    { I64_TRUNC_S_F32, I64_TRUNC_S_F32_S },
    { I64_TRUNC_S_F64, I64_TRUNC_S_F64_S },
    { I64_TRUNC_S_SAT_F32, I64_TRUNC_S_SAT_F32_S },
    { I64_TRUNC_S_SAT_F64, I64_TRUNC_S_SAT_F64_S },
    { I64_TRUNC_U_F32, I64_TRUNC_U_F32_S },
    { I64_TRUNC_U_F64, I64_TRUNC_U_F64_S },
    { I64_TRUNC_U_SAT_F32, I64_TRUNC_U_SAT_F32_S },
    { I64_TRUNC_U_SAT_F64, I64_TRUNC_U_SAT_F64_S },
    { IF, IF_S },
    { LANESELECT_I16x8, LANESELECT_I16x8_S },
    { LANESELECT_I32x4, LANESELECT_I32x4_S },
    { LANESELECT_I64x2, LANESELECT_I64x2_S },
    { LANESELECT_I8x16, LANESELECT_I8x16_S },
    { LE_F16x8, LE_F16x8_S },
    { LE_F32, LE_F32_S },
    { LE_F32x4, LE_F32x4_S },
    { LE_F64, LE_F64_S },
    { LE_F64x2, LE_F64x2_S },
    { LE_S_I16x8, LE_S_I16x8_S },
    { LE_S_I32, LE_S_I32_S },
    { LE_S_I32x4, LE_S_I32x4_S },
    { LE_S_I64, LE_S_I64_S },
    { LE_S_I64x2, LE_S_I64x2_S },
    { LE_S_I8x16, LE_S_I8x16_S },
    { LE_U_I16x8, LE_U_I16x8_S },
    { LE_U_I32, LE_U_I32_S },
    { LE_U_I32x4, LE_U_I32x4_S },
    { LE_U_I64, LE_U_I64_S },
    { LE_U_I8x16, LE_U_I8x16_S },
    { LOAD16_SPLAT_A32, LOAD16_SPLAT_A32_S },
    { LOAD16_SPLAT_A64, LOAD16_SPLAT_A64_S },
    { LOAD16_S_I32_A32, LOAD16_S_I32_A32_S },
    { LOAD16_S_I32_A64, LOAD16_S_I32_A64_S },
    { LOAD16_S_I64_A32, LOAD16_S_I64_A32_S },
    { LOAD16_S_I64_A64, LOAD16_S_I64_A64_S },
    { LOAD16_U_I32_A32, LOAD16_U_I32_A32_S },
    { LOAD16_U_I32_A64, LOAD16_U_I32_A64_S },
    { LOAD16_U_I64_A32, LOAD16_U_I64_A32_S },
    { LOAD16_U_I64_A64, LOAD16_U_I64_A64_S },
    { LOAD32_SPLAT_A32, LOAD32_SPLAT_A32_S },
    { LOAD32_SPLAT_A64, LOAD32_SPLAT_A64_S },
    { LOAD32_S_I64_A32, LOAD32_S_I64_A32_S },
    { LOAD32_S_I64_A64, LOAD32_S_I64_A64_S },
    { LOAD32_U_I64_A32, LOAD32_U_I64_A32_S },
    { LOAD32_U_I64_A64, LOAD32_U_I64_A64_S },
    { LOAD64_SPLAT_A32, LOAD64_SPLAT_A32_S },
    { LOAD64_SPLAT_A64, LOAD64_SPLAT_A64_S },
    { LOAD8_SPLAT_A32, LOAD8_SPLAT_A32_S },
    { LOAD8_SPLAT_A64, LOAD8_SPLAT_A64_S },
    { LOAD8_S_I32_A32, LOAD8_S_I32_A32_S },
    { LOAD8_S_I32_A64, LOAD8_S_I32_A64_S },
    { LOAD8_S_I64_A32, LOAD8_S_I64_A32_S },
    { LOAD8_S_I64_A64, LOAD8_S_I64_A64_S },
    { LOAD8_U_I32_A32, LOAD8_U_I32_A32_S },
    { LOAD8_U_I32_A64, LOAD8_U_I32_A64_S },
    { LOAD8_U_I64_A32, LOAD8_U_I64_A32_S },
    { LOAD8_U_I64_A64, LOAD8_U_I64_A64_S },
    { LOAD_EXTEND_S_I16x8_A32, LOAD_EXTEND_S_I16x8_A32_S },
    { LOAD_EXTEND_S_I16x8_A64, LOAD_EXTEND_S_I16x8_A64_S },
    { LOAD_EXTEND_S_I32x4_A32, LOAD_EXTEND_S_I32x4_A32_S },
    { LOAD_EXTEND_S_I32x4_A64, LOAD_EXTEND_S_I32x4_A64_S },
    { LOAD_EXTEND_S_I64x2_A32, LOAD_EXTEND_S_I64x2_A32_S },
    { LOAD_EXTEND_S_I64x2_A64, LOAD_EXTEND_S_I64x2_A64_S },
    { LOAD_EXTEND_U_I16x8_A32, LOAD_EXTEND_U_I16x8_A32_S },
    { LOAD_EXTEND_U_I16x8_A64, LOAD_EXTEND_U_I16x8_A64_S },
    { LOAD_EXTEND_U_I32x4_A32, LOAD_EXTEND_U_I32x4_A32_S },
    { LOAD_EXTEND_U_I32x4_A64, LOAD_EXTEND_U_I32x4_A64_S },
    { LOAD_EXTEND_U_I64x2_A32, LOAD_EXTEND_U_I64x2_A32_S },
    { LOAD_EXTEND_U_I64x2_A64, LOAD_EXTEND_U_I64x2_A64_S },
    { LOAD_F16_F32_A32, LOAD_F16_F32_A32_S },
    { LOAD_F16_F32_A64, LOAD_F16_F32_A64_S },
    { LOAD_F32_A32, LOAD_F32_A32_S },
    { LOAD_F32_A64, LOAD_F32_A64_S },
    { LOAD_F64_A32, LOAD_F64_A32_S },
    { LOAD_F64_A64, LOAD_F64_A64_S },
    { LOAD_I32_A32, LOAD_I32_A32_S },
    { LOAD_I32_A64, LOAD_I32_A64_S },
    { LOAD_I64_A32, LOAD_I64_A32_S },
    { LOAD_I64_A64, LOAD_I64_A64_S },
    { LOAD_LANE_16_A32, LOAD_LANE_16_A32_S },
    { LOAD_LANE_16_A64, LOAD_LANE_16_A64_S },
    { LOAD_LANE_32_A32, LOAD_LANE_32_A32_S },
    { LOAD_LANE_32_A64, LOAD_LANE_32_A64_S },
    { LOAD_LANE_64_A32, LOAD_LANE_64_A32_S },
    { LOAD_LANE_64_A64, LOAD_LANE_64_A64_S },
    { LOAD_LANE_8_A32, LOAD_LANE_8_A32_S },
    { LOAD_LANE_8_A64, LOAD_LANE_8_A64_S },
    { LOAD_V128_A32, LOAD_V128_A32_S },
    { LOAD_V128_A64, LOAD_V128_A64_S },
    { LOAD_ZERO_32_A32, LOAD_ZERO_32_A32_S },
    { LOAD_ZERO_32_A64, LOAD_ZERO_32_A64_S },
    { LOAD_ZERO_64_A32, LOAD_ZERO_64_A32_S },
    { LOAD_ZERO_64_A64, LOAD_ZERO_64_A64_S },
    { LOCAL_GET_EXNREF, LOCAL_GET_EXNREF_S },
    { LOCAL_GET_EXTERNREF, LOCAL_GET_EXTERNREF_S },
    { LOCAL_GET_F32, LOCAL_GET_F32_S },
    { LOCAL_GET_F64, LOCAL_GET_F64_S },
    { LOCAL_GET_FUNCREF, LOCAL_GET_FUNCREF_S },
    { LOCAL_GET_I32, LOCAL_GET_I32_S },
    { LOCAL_GET_I64, LOCAL_GET_I64_S },
    { LOCAL_GET_V128, LOCAL_GET_V128_S },
    { LOCAL_SET_EXNREF, LOCAL_SET_EXNREF_S },
    { LOCAL_SET_EXTERNREF, LOCAL_SET_EXTERNREF_S },
    { LOCAL_SET_F32, LOCAL_SET_F32_S },
    { LOCAL_SET_F64, LOCAL_SET_F64_S },
    { LOCAL_SET_FUNCREF, LOCAL_SET_FUNCREF_S },
    { LOCAL_SET_I32, LOCAL_SET_I32_S },
    { LOCAL_SET_I64, LOCAL_SET_I64_S },
    { LOCAL_SET_V128, LOCAL_SET_V128_S },
    { LOCAL_TEE_EXNREF, LOCAL_TEE_EXNREF_S },
    { LOCAL_TEE_EXTERNREF, LOCAL_TEE_EXTERNREF_S },
    { LOCAL_TEE_F32, LOCAL_TEE_F32_S },
    { LOCAL_TEE_F64, LOCAL_TEE_F64_S },
    { LOCAL_TEE_FUNCREF, LOCAL_TEE_FUNCREF_S },
    { LOCAL_TEE_I32, LOCAL_TEE_I32_S },
    { LOCAL_TEE_I64, LOCAL_TEE_I64_S },
    { LOCAL_TEE_V128, LOCAL_TEE_V128_S },
    { LOOP, LOOP_S },
    { LT_F16x8, LT_F16x8_S },
    { LT_F32, LT_F32_S },
    { LT_F32x4, LT_F32x4_S },
    { LT_F64, LT_F64_S },
    { LT_F64x2, LT_F64x2_S },
    { LT_S_I16x8, LT_S_I16x8_S },
    { LT_S_I32, LT_S_I32_S },
    { LT_S_I32x4, LT_S_I32x4_S },
    { LT_S_I64, LT_S_I64_S },
    { LT_S_I64x2, LT_S_I64x2_S },
    { LT_S_I8x16, LT_S_I8x16_S },
    { LT_U_I16x8, LT_U_I16x8_S },
    { LT_U_I32, LT_U_I32_S },
    { LT_U_I32x4, LT_U_I32x4_S },
    { LT_U_I64, LT_U_I64_S },
    { LT_U_I8x16, LT_U_I8x16_S },
    { MADD_F16x8, MADD_F16x8_S },
    { MADD_F32x4, MADD_F32x4_S },
    { MADD_F64x2, MADD_F64x2_S },
    { MAX_F16x8, MAX_F16x8_S },
    { MAX_F32, MAX_F32_S },
    { MAX_F32x4, MAX_F32x4_S },
    { MAX_F64, MAX_F64_S },
    { MAX_F64x2, MAX_F64x2_S },
    { MAX_S_I16x8, MAX_S_I16x8_S },
    { MAX_S_I32x4, MAX_S_I32x4_S },
    { MAX_S_I8x16, MAX_S_I8x16_S },
    { MAX_U_I16x8, MAX_U_I16x8_S },
    { MAX_U_I32x4, MAX_U_I32x4_S },
    { MAX_U_I8x16, MAX_U_I8x16_S },
    { MEMCPY_A32, MEMCPY_A32_S },
    { MEMCPY_A64, MEMCPY_A64_S },
    { MEMORY_ATOMIC_NOTIFY_A32, MEMORY_ATOMIC_NOTIFY_A32_S },
    { MEMORY_ATOMIC_NOTIFY_A64, MEMORY_ATOMIC_NOTIFY_A64_S },
    { MEMORY_ATOMIC_WAIT32_A32, MEMORY_ATOMIC_WAIT32_A32_S },
    { MEMORY_ATOMIC_WAIT32_A64, MEMORY_ATOMIC_WAIT32_A64_S },
    { MEMORY_ATOMIC_WAIT64_A32, MEMORY_ATOMIC_WAIT64_A32_S },
    { MEMORY_ATOMIC_WAIT64_A64, MEMORY_ATOMIC_WAIT64_A64_S },
    { MEMORY_COPY_A32, MEMORY_COPY_A32_S },
    { MEMORY_COPY_A64, MEMORY_COPY_A64_S },
    { MEMORY_FILL_A32, MEMORY_FILL_A32_S },
    { MEMORY_FILL_A64, MEMORY_FILL_A64_S },
    { MEMORY_INIT_A32, MEMORY_INIT_A32_S },
    { MEMORY_INIT_A64, MEMORY_INIT_A64_S },
    { MEMSET_A32, MEMSET_A32_S },
    { MEMSET_A64, MEMSET_A64_S },
    { MIN_F16x8, MIN_F16x8_S },
    { MIN_F32, MIN_F32_S },
    { MIN_F32x4, MIN_F32x4_S },
    { MIN_F64, MIN_F64_S },
    { MIN_F64x2, MIN_F64x2_S },
    { MIN_S_I16x8, MIN_S_I16x8_S },
    { MIN_S_I32x4, MIN_S_I32x4_S },
    { MIN_S_I8x16, MIN_S_I8x16_S },
    { MIN_U_I16x8, MIN_U_I16x8_S },
    { MIN_U_I32x4, MIN_U_I32x4_S },
    { MIN_U_I8x16, MIN_U_I8x16_S },
    { MUL_F16x8, MUL_F16x8_S },
    { MUL_F32, MUL_F32_S },
    { MUL_F32x4, MUL_F32x4_S },
    { MUL_F64, MUL_F64_S },
    { MUL_F64x2, MUL_F64x2_S },
    { MUL_I16x8, MUL_I16x8_S },
    { MUL_I32, MUL_I32_S },
    { MUL_I32x4, MUL_I32x4_S },
    { MUL_I64, MUL_I64_S },
    { MUL_I64x2, MUL_I64x2_S },
    { NARROW_S_I16x8, NARROW_S_I16x8_S },
    { NARROW_S_I8x16, NARROW_S_I8x16_S },
    { NARROW_U_I16x8, NARROW_U_I16x8_S },
    { NARROW_U_I8x16, NARROW_U_I8x16_S },
    { NEAREST_F16x8, NEAREST_F16x8_S },
    { NEAREST_F32, NEAREST_F32_S },
    { NEAREST_F32x4, NEAREST_F32x4_S },
    { NEAREST_F64, NEAREST_F64_S },
    { NEAREST_F64x2, NEAREST_F64x2_S },
    { NEG_F16x8, NEG_F16x8_S },
    { NEG_F32, NEG_F32_S },
    { NEG_F32x4, NEG_F32x4_S },
    { NEG_F64, NEG_F64_S },
    { NEG_F64x2, NEG_F64x2_S },
    { NEG_I16x8, NEG_I16x8_S },
    { NEG_I32x4, NEG_I32x4_S },
    { NEG_I64x2, NEG_I64x2_S },
    { NEG_I8x16, NEG_I8x16_S },
    { NE_F16x8, NE_F16x8_S },
    { NE_F32, NE_F32_S },
    { NE_F32x4, NE_F32x4_S },
    { NE_F64, NE_F64_S },
    { NE_F64x2, NE_F64x2_S },
    { NE_I16x8, NE_I16x8_S },
    { NE_I32, NE_I32_S },
    { NE_I32x4, NE_I32x4_S },
    { NE_I64, NE_I64_S },
    { NE_I64x2, NE_I64x2_S },
    { NE_I8x16, NE_I8x16_S },
    { NMADD_F16x8, NMADD_F16x8_S },
    { NMADD_F32x4, NMADD_F32x4_S },
    { NMADD_F64x2, NMADD_F64x2_S },
    { NOP, NOP_S },
    { NOT, NOT_S },
    { OR, OR_S },
    { OR_I32, OR_I32_S },
    { OR_I64, OR_I64_S },
    { PMAX_F16x8, PMAX_F16x8_S },
    { PMAX_F32x4, PMAX_F32x4_S },
    { PMAX_F64x2, PMAX_F64x2_S },
    { PMIN_F16x8, PMIN_F16x8_S },
    { PMIN_F32x4, PMIN_F32x4_S },
    { PMIN_F64x2, PMIN_F64x2_S },
    { POPCNT_I32, POPCNT_I32_S },
    { POPCNT_I64, POPCNT_I64_S },
    { POPCNT_I8x16, POPCNT_I8x16_S },
    { Q15MULR_SAT_S_I16x8, Q15MULR_SAT_S_I16x8_S },
    { REF_FUNC, REF_FUNC_S },
    { REF_IS_NULL_EXNREF, REF_IS_NULL_EXNREF_S },
    { REF_IS_NULL_EXTERNREF, REF_IS_NULL_EXTERNREF_S },
    { REF_IS_NULL_FUNCREF, REF_IS_NULL_FUNCREF_S },
    { REF_NULL_EXNREF, REF_NULL_EXNREF_S },
    { REF_NULL_EXTERNREF, REF_NULL_EXTERNREF_S },
    { REF_NULL_FUNCREF, REF_NULL_FUNCREF_S },
    { REF_TEST_FUNCREF, REF_TEST_FUNCREF_S },
    { RELAXED_DOT, RELAXED_DOT_S },
    { RELAXED_DOT_ADD, RELAXED_DOT_ADD_S },
    { RELAXED_DOT_BFLOAT, RELAXED_DOT_BFLOAT_S },
    { RELAXED_Q15MULR_S_I16x8, RELAXED_Q15MULR_S_I16x8_S },
    { RELAXED_SWIZZLE, RELAXED_SWIZZLE_S },
    { REM_S_I32, REM_S_I32_S },
    { REM_S_I64, REM_S_I64_S },
    { REM_U_I32, REM_U_I32_S },
    { REM_U_I64, REM_U_I64_S },
    { REPLACE_LANE_F16x8, REPLACE_LANE_F16x8_S },
    { REPLACE_LANE_F32x4, REPLACE_LANE_F32x4_S },
    { REPLACE_LANE_F64x2, REPLACE_LANE_F64x2_S },
    { REPLACE_LANE_I16x8, REPLACE_LANE_I16x8_S },
    { REPLACE_LANE_I32x4, REPLACE_LANE_I32x4_S },
    { REPLACE_LANE_I64x2, REPLACE_LANE_I64x2_S },
    { REPLACE_LANE_I8x16, REPLACE_LANE_I8x16_S },
    { RETHROW, RETHROW_S },
    { RETURN, RETURN_S },
    { RET_CALL, RET_CALL_S },
    { RET_CALL_INDIRECT, RET_CALL_INDIRECT_S },
    { ROTL_I32, ROTL_I32_S },
    { ROTL_I64, ROTL_I64_S },
    { ROTR_I32, ROTR_I32_S },
    { ROTR_I64, ROTR_I64_S },
    { SELECT_EXNREF, SELECT_EXNREF_S },
    { SELECT_EXTERNREF, SELECT_EXTERNREF_S },
    { SELECT_F32, SELECT_F32_S },
    { SELECT_F64, SELECT_F64_S },
    { SELECT_FUNCREF, SELECT_FUNCREF_S },
    { SELECT_I32, SELECT_I32_S },
    { SELECT_I64, SELECT_I64_S },
    { SELECT_V128, SELECT_V128_S },
    { SHL_I16x8, SHL_I16x8_S },
    { SHL_I32, SHL_I32_S },
    { SHL_I32x4, SHL_I32x4_S },
    { SHL_I64, SHL_I64_S },
    { SHL_I64x2, SHL_I64x2_S },
    { SHL_I8x16, SHL_I8x16_S },
    { SHR_S_I16x8, SHR_S_I16x8_S },
    { SHR_S_I32, SHR_S_I32_S },
    { SHR_S_I32x4, SHR_S_I32x4_S },
    { SHR_S_I64, SHR_S_I64_S },
    { SHR_S_I64x2, SHR_S_I64x2_S },
    { SHR_S_I8x16, SHR_S_I8x16_S },
    { SHR_U_I16x8, SHR_U_I16x8_S },
    { SHR_U_I32, SHR_U_I32_S },
    { SHR_U_I32x4, SHR_U_I32x4_S },
    { SHR_U_I64, SHR_U_I64_S },
    { SHR_U_I64x2, SHR_U_I64x2_S },
    { SHR_U_I8x16, SHR_U_I8x16_S },
    { SHUFFLE, SHUFFLE_S },
    { SIMD_RELAXED_FMAX_F32x4, SIMD_RELAXED_FMAX_F32x4_S },
    { SIMD_RELAXED_FMAX_F64x2, SIMD_RELAXED_FMAX_F64x2_S },
    { SIMD_RELAXED_FMIN_F32x4, SIMD_RELAXED_FMIN_F32x4_S },
    { SIMD_RELAXED_FMIN_F64x2, SIMD_RELAXED_FMIN_F64x2_S },
    { SPLAT_F16x8, SPLAT_F16x8_S },
    { SPLAT_F32x4, SPLAT_F32x4_S },
    { SPLAT_F64x2, SPLAT_F64x2_S },
    { SPLAT_I16x8, SPLAT_I16x8_S },
    { SPLAT_I32x4, SPLAT_I32x4_S },
    { SPLAT_I64x2, SPLAT_I64x2_S },
    { SPLAT_I8x16, SPLAT_I8x16_S },
    { SQRT_F16x8, SQRT_F16x8_S },
    { SQRT_F32, SQRT_F32_S },
    { SQRT_F32x4, SQRT_F32x4_S },
    { SQRT_F64, SQRT_F64_S },
    { SQRT_F64x2, SQRT_F64x2_S },
    { STORE16_I32_A32, STORE16_I32_A32_S },
    { STORE16_I32_A64, STORE16_I32_A64_S },
    { STORE16_I64_A32, STORE16_I64_A32_S },
    { STORE16_I64_A64, STORE16_I64_A64_S },
    { STORE32_I64_A32, STORE32_I64_A32_S },
    { STORE32_I64_A64, STORE32_I64_A64_S },
    { STORE8_I32_A32, STORE8_I32_A32_S },
    { STORE8_I32_A64, STORE8_I32_A64_S },
    { STORE8_I64_A32, STORE8_I64_A32_S },
    { STORE8_I64_A64, STORE8_I64_A64_S },
    { STORE_F16_F32_A32, STORE_F16_F32_A32_S },
    { STORE_F16_F32_A64, STORE_F16_F32_A64_S },
    { STORE_F32_A32, STORE_F32_A32_S },
    { STORE_F32_A64, STORE_F32_A64_S },
    { STORE_F64_A32, STORE_F64_A32_S },
    { STORE_F64_A64, STORE_F64_A64_S },
    { STORE_I32_A32, STORE_I32_A32_S },
    { STORE_I32_A64, STORE_I32_A64_S },
    { STORE_I64_A32, STORE_I64_A32_S },
    { STORE_I64_A64, STORE_I64_A64_S },
    { STORE_LANE_I16x8_A32, STORE_LANE_I16x8_A32_S },
    { STORE_LANE_I16x8_A64, STORE_LANE_I16x8_A64_S },
    { STORE_LANE_I32x4_A32, STORE_LANE_I32x4_A32_S },
    { STORE_LANE_I32x4_A64, STORE_LANE_I32x4_A64_S },
    { STORE_LANE_I64x2_A32, STORE_LANE_I64x2_A32_S },
    { STORE_LANE_I64x2_A64, STORE_LANE_I64x2_A64_S },
    { STORE_LANE_I8x16_A32, STORE_LANE_I8x16_A32_S },
    { STORE_LANE_I8x16_A64, STORE_LANE_I8x16_A64_S },
    { STORE_V128_A32, STORE_V128_A32_S },
    { STORE_V128_A64, STORE_V128_A64_S },
    { SUB_F16x8, SUB_F16x8_S },
    { SUB_F32, SUB_F32_S },
    { SUB_F32x4, SUB_F32x4_S },
    { SUB_F64, SUB_F64_S },
    { SUB_F64x2, SUB_F64x2_S },
    { SUB_I16x8, SUB_I16x8_S },
    { SUB_I32, SUB_I32_S },
    { SUB_I32x4, SUB_I32x4_S },
    { SUB_I64, SUB_I64_S },
    { SUB_I64x2, SUB_I64x2_S },
    { SUB_I8x16, SUB_I8x16_S },
    { SUB_SAT_S_I16x8, SUB_SAT_S_I16x8_S },
    { SUB_SAT_S_I8x16, SUB_SAT_S_I8x16_S },
    { SUB_SAT_U_I16x8, SUB_SAT_U_I16x8_S },
    { SUB_SAT_U_I8x16, SUB_SAT_U_I8x16_S },
    { SWIZZLE, SWIZZLE_S },
    { TABLE_COPY, TABLE_COPY_S },
    { TABLE_FILL_EXNREF, TABLE_FILL_EXNREF_S },
    { TABLE_FILL_EXTERNREF, TABLE_FILL_EXTERNREF_S },
    { TABLE_FILL_FUNCREF, TABLE_FILL_FUNCREF_S },
    { TABLE_GET_EXNREF, TABLE_GET_EXNREF_S },
    { TABLE_GET_EXTERNREF, TABLE_GET_EXTERNREF_S },
    { TABLE_GET_FUNCREF, TABLE_GET_FUNCREF_S },
    { TABLE_GROW_EXNREF, TABLE_GROW_EXNREF_S },
    { TABLE_GROW_EXTERNREF, TABLE_GROW_EXTERNREF_S },
    { TABLE_GROW_FUNCREF, TABLE_GROW_FUNCREF_S },
    { TABLE_SET_EXNREF, TABLE_SET_EXNREF_S },
    { TABLE_SET_EXTERNREF, TABLE_SET_EXTERNREF_S },
    { TABLE_SET_FUNCREF, TABLE_SET_FUNCREF_S },
    { TABLE_SIZE, TABLE_SIZE_S },
    { TEE_EXNREF, TEE_EXNREF_S },
    { TEE_EXTERNREF, TEE_EXTERNREF_S },
    { TEE_F32, TEE_F32_S },
    { TEE_F64, TEE_F64_S },
    { TEE_FUNCREF, TEE_FUNCREF_S },
    { TEE_I32, TEE_I32_S },
    { TEE_I64, TEE_I64_S },
    { TEE_V128, TEE_V128_S },
    { THROW, THROW_S },
    { THROW_REF, THROW_REF_S },
    { TRUNC_F16x8, TRUNC_F16x8_S },
    { TRUNC_F32, TRUNC_F32_S },
    { TRUNC_F32x4, TRUNC_F32x4_S },
    { TRUNC_F64, TRUNC_F64_S },
    { TRUNC_F64x2, TRUNC_F64x2_S },
    { TRY, TRY_S },
    { TRY_TABLE, TRY_TABLE_S },
    { UNREACHABLE, UNREACHABLE_S },
    { XOR, XOR_S },
    { XOR_I32, XOR_I32_S },
    { XOR_I64, XOR_I64_S },
    { anonymous_14627MEMORY_GROW_A32, anonymous_14627MEMORY_GROW_A32_S },
    { anonymous_14627MEMORY_SIZE_A32, anonymous_14627MEMORY_SIZE_A32_S },
    { anonymous_14628MEMORY_GROW_A64, anonymous_14628MEMORY_GROW_A64_S },
    { anonymous_14628MEMORY_SIZE_A64, anonymous_14628MEMORY_SIZE_A64_S },
    { convert_low_s_F64x2, convert_low_s_F64x2_S },
    { convert_low_u_F64x2, convert_low_u_F64x2_S },
    { demote_zero_F32x4, demote_zero_F32x4_S },
    { extadd_pairwise_s_I16x8, extadd_pairwise_s_I16x8_S },
    { extadd_pairwise_s_I32x4, extadd_pairwise_s_I32x4_S },
    { extadd_pairwise_u_I16x8, extadd_pairwise_u_I16x8_S },
    { extadd_pairwise_u_I32x4, extadd_pairwise_u_I32x4_S },
    { extend_high_s_I16x8, extend_high_s_I16x8_S },
    { extend_high_s_I32x4, extend_high_s_I32x4_S },
    { extend_high_s_I64x2, extend_high_s_I64x2_S },
    { extend_high_u_I16x8, extend_high_u_I16x8_S },
    { extend_high_u_I32x4, extend_high_u_I32x4_S },
    { extend_high_u_I64x2, extend_high_u_I64x2_S },
    { extend_low_s_I16x8, extend_low_s_I16x8_S },
    { extend_low_s_I32x4, extend_low_s_I32x4_S },
    { extend_low_s_I64x2, extend_low_s_I64x2_S },
    { extend_low_u_I16x8, extend_low_u_I16x8_S },
    { extend_low_u_I32x4, extend_low_u_I32x4_S },
    { extend_low_u_I64x2, extend_low_u_I64x2_S },
    { fp_to_sint_I16x8, fp_to_sint_I16x8_S },
    { fp_to_sint_I32x4, fp_to_sint_I32x4_S },
    { fp_to_uint_I16x8, fp_to_uint_I16x8_S },
    { fp_to_uint_I32x4, fp_to_uint_I32x4_S },
    { int_wasm_relaxed_trunc_signed_I32x4, int_wasm_relaxed_trunc_signed_I32x4_S },
    { int_wasm_relaxed_trunc_signed_zero_I32x4, int_wasm_relaxed_trunc_signed_zero_I32x4_S },
    { int_wasm_relaxed_trunc_unsigned_I32x4, int_wasm_relaxed_trunc_unsigned_I32x4_S },
    { int_wasm_relaxed_trunc_unsigned_zero_I32x4, int_wasm_relaxed_trunc_unsigned_zero_I32x4_S },
    { promote_low_F64x2, promote_low_F64x2_S },
    { sint_to_fp_F16x8, sint_to_fp_F16x8_S },
    { sint_to_fp_F32x4, sint_to_fp_F32x4_S },
    { trunc_sat_zero_s_I32x4, trunc_sat_zero_s_I32x4_S },
    { trunc_sat_zero_u_I32x4, trunc_sat_zero_u_I32x4_S },
    { uint_to_fp_F16x8, uint_to_fp_F16x8_S },
    { uint_to_fp_F32x4, uint_to_fp_F32x4_S },
  }; // End of Table

  unsigned mid;
  unsigned start = 0;
  unsigned end = 817;
  while (start < end) {
    mid = start + (end - start) / 2;
    if (Opcode == Table[mid][0]) 
      break;
    if (Opcode < Table[mid][0])
      end = mid;
    else
      start = mid + 1;
  }
  if (start == end)
    return -1; // Instruction doesn't exist in this table.

  return Table[mid][1];
}

// getWasm64Opcode
LLVM_READONLY
int getWasm64Opcode(uint16_t Opcode) {
  using namespace WebAssembly;
  static constexpr uint16_t Table[][2] = {
    { ATOMIC_LOAD16_U_I32_A32, ATOMIC_LOAD16_U_I32_A64 },
    { ATOMIC_LOAD16_U_I32_A32_S, ATOMIC_LOAD16_U_I32_A64_S },
    { ATOMIC_LOAD16_U_I64_A32, ATOMIC_LOAD16_U_I64_A64 },
    { ATOMIC_LOAD16_U_I64_A32_S, ATOMIC_LOAD16_U_I64_A64_S },
    { ATOMIC_LOAD32_U_I64_A32, ATOMIC_LOAD32_U_I64_A64 },
    { ATOMIC_LOAD32_U_I64_A32_S, ATOMIC_LOAD32_U_I64_A64_S },
    { ATOMIC_LOAD8_U_I32_A32, ATOMIC_LOAD8_U_I32_A64 },
    { ATOMIC_LOAD8_U_I32_A32_S, ATOMIC_LOAD8_U_I32_A64_S },
    { ATOMIC_LOAD8_U_I64_A32, ATOMIC_LOAD8_U_I64_A64 },
    { ATOMIC_LOAD8_U_I64_A32_S, ATOMIC_LOAD8_U_I64_A64_S },
    { ATOMIC_LOAD_I32_A32, ATOMIC_LOAD_I32_A64 },
    { ATOMIC_LOAD_I32_A32_S, ATOMIC_LOAD_I32_A64_S },
    { ATOMIC_LOAD_I64_A32, ATOMIC_LOAD_I64_A64 },
    { ATOMIC_LOAD_I64_A32_S, ATOMIC_LOAD_I64_A64_S },
    { ATOMIC_RMW16_U_ADD_I32_A32, ATOMIC_RMW16_U_ADD_I32_A64 },
    { ATOMIC_RMW16_U_ADD_I32_A32_S, ATOMIC_RMW16_U_ADD_I32_A64_S },
    { ATOMIC_RMW16_U_ADD_I64_A32, ATOMIC_RMW16_U_ADD_I64_A64 },
    { ATOMIC_RMW16_U_ADD_I64_A32_S, ATOMIC_RMW16_U_ADD_I64_A64_S },
    { ATOMIC_RMW16_U_AND_I32_A32, ATOMIC_RMW16_U_AND_I32_A64 },
    { ATOMIC_RMW16_U_AND_I32_A32_S, ATOMIC_RMW16_U_AND_I32_A64_S },
    { ATOMIC_RMW16_U_AND_I64_A32, ATOMIC_RMW16_U_AND_I64_A64 },
    { ATOMIC_RMW16_U_AND_I64_A32_S, ATOMIC_RMW16_U_AND_I64_A64_S },
    { ATOMIC_RMW16_U_CMPXCHG_I32_A32, ATOMIC_RMW16_U_CMPXCHG_I32_A64 },
    { ATOMIC_RMW16_U_CMPXCHG_I32_A32_S, ATOMIC_RMW16_U_CMPXCHG_I32_A64_S },
    { ATOMIC_RMW16_U_CMPXCHG_I64_A32, ATOMIC_RMW16_U_CMPXCHG_I64_A64 },
    { ATOMIC_RMW16_U_CMPXCHG_I64_A32_S, ATOMIC_RMW16_U_CMPXCHG_I64_A64_S },
    { ATOMIC_RMW16_U_OR_I32_A32, ATOMIC_RMW16_U_OR_I32_A64 },
    { ATOMIC_RMW16_U_OR_I32_A32_S, ATOMIC_RMW16_U_OR_I32_A64_S },
    { ATOMIC_RMW16_U_OR_I64_A32, ATOMIC_RMW16_U_OR_I64_A64 },
    { ATOMIC_RMW16_U_OR_I64_A32_S, ATOMIC_RMW16_U_OR_I64_A64_S },
    { ATOMIC_RMW16_U_SUB_I32_A32, ATOMIC_RMW16_U_SUB_I32_A64 },
    { ATOMIC_RMW16_U_SUB_I32_A32_S, ATOMIC_RMW16_U_SUB_I32_A64_S },
    { ATOMIC_RMW16_U_SUB_I64_A32, ATOMIC_RMW16_U_SUB_I64_A64 },
    { ATOMIC_RMW16_U_SUB_I64_A32_S, ATOMIC_RMW16_U_SUB_I64_A64_S },
    { ATOMIC_RMW16_U_XCHG_I32_A32, ATOMIC_RMW16_U_XCHG_I32_A64 },
    { ATOMIC_RMW16_U_XCHG_I32_A32_S, ATOMIC_RMW16_U_XCHG_I32_A64_S },
    { ATOMIC_RMW16_U_XCHG_I64_A32, ATOMIC_RMW16_U_XCHG_I64_A64 },
    { ATOMIC_RMW16_U_XCHG_I64_A32_S, ATOMIC_RMW16_U_XCHG_I64_A64_S },
    { ATOMIC_RMW16_U_XOR_I32_A32, ATOMIC_RMW16_U_XOR_I32_A64 },
    { ATOMIC_RMW16_U_XOR_I32_A32_S, ATOMIC_RMW16_U_XOR_I32_A64_S },
    { ATOMIC_RMW16_U_XOR_I64_A32, ATOMIC_RMW16_U_XOR_I64_A64 },
    { ATOMIC_RMW16_U_XOR_I64_A32_S, ATOMIC_RMW16_U_XOR_I64_A64_S },
    { ATOMIC_RMW32_U_ADD_I64_A32, ATOMIC_RMW32_U_ADD_I64_A64 },
    { ATOMIC_RMW32_U_ADD_I64_A32_S, ATOMIC_RMW32_U_ADD_I64_A64_S },
    { ATOMIC_RMW32_U_AND_I64_A32, ATOMIC_RMW32_U_AND_I64_A64 },
    { ATOMIC_RMW32_U_AND_I64_A32_S, ATOMIC_RMW32_U_AND_I64_A64_S },
    { ATOMIC_RMW32_U_CMPXCHG_I64_A32, ATOMIC_RMW32_U_CMPXCHG_I64_A64 },
    { ATOMIC_RMW32_U_CMPXCHG_I64_A32_S, ATOMIC_RMW32_U_CMPXCHG_I64_A64_S },
    { ATOMIC_RMW32_U_OR_I64_A32, ATOMIC_RMW32_U_OR_I64_A64 },
    { ATOMIC_RMW32_U_OR_I64_A32_S, ATOMIC_RMW32_U_OR_I64_A64_S },
    { ATOMIC_RMW32_U_SUB_I64_A32, ATOMIC_RMW32_U_SUB_I64_A64 },
    { ATOMIC_RMW32_U_SUB_I64_A32_S, ATOMIC_RMW32_U_SUB_I64_A64_S },
    { ATOMIC_RMW32_U_XCHG_I64_A32, ATOMIC_RMW32_U_XCHG_I64_A64 },
    { ATOMIC_RMW32_U_XCHG_I64_A32_S, ATOMIC_RMW32_U_XCHG_I64_A64_S },
    { ATOMIC_RMW32_U_XOR_I64_A32, ATOMIC_RMW32_U_XOR_I64_A64 },
    { ATOMIC_RMW32_U_XOR_I64_A32_S, ATOMIC_RMW32_U_XOR_I64_A64_S },
    { ATOMIC_RMW8_U_ADD_I32_A32, ATOMIC_RMW8_U_ADD_I32_A64 },
    { ATOMIC_RMW8_U_ADD_I32_A32_S, ATOMIC_RMW8_U_ADD_I32_A64_S },
    { ATOMIC_RMW8_U_ADD_I64_A32, ATOMIC_RMW8_U_ADD_I64_A64 },
    { ATOMIC_RMW8_U_ADD_I64_A32_S, ATOMIC_RMW8_U_ADD_I64_A64_S },
    { ATOMIC_RMW8_U_AND_I32_A32, ATOMIC_RMW8_U_AND_I32_A64 },
    { ATOMIC_RMW8_U_AND_I32_A32_S, ATOMIC_RMW8_U_AND_I32_A64_S },
    { ATOMIC_RMW8_U_AND_I64_A32, ATOMIC_RMW8_U_AND_I64_A64 },
    { ATOMIC_RMW8_U_AND_I64_A32_S, ATOMIC_RMW8_U_AND_I64_A64_S },
    { ATOMIC_RMW8_U_CMPXCHG_I32_A32, ATOMIC_RMW8_U_CMPXCHG_I32_A64 },
    { ATOMIC_RMW8_U_CMPXCHG_I32_A32_S, ATOMIC_RMW8_U_CMPXCHG_I32_A64_S },
    { ATOMIC_RMW8_U_CMPXCHG_I64_A32, ATOMIC_RMW8_U_CMPXCHG_I64_A64 },
    { ATOMIC_RMW8_U_CMPXCHG_I64_A32_S, ATOMIC_RMW8_U_CMPXCHG_I64_A64_S },
    { ATOMIC_RMW8_U_OR_I32_A32, ATOMIC_RMW8_U_OR_I32_A64 },
    { ATOMIC_RMW8_U_OR_I32_A32_S, ATOMIC_RMW8_U_OR_I32_A64_S },
    { ATOMIC_RMW8_U_OR_I64_A32, ATOMIC_RMW8_U_OR_I64_A64 },
    { ATOMIC_RMW8_U_OR_I64_A32_S, ATOMIC_RMW8_U_OR_I64_A64_S },
    { ATOMIC_RMW8_U_SUB_I32_A32, ATOMIC_RMW8_U_SUB_I32_A64 },
    { ATOMIC_RMW8_U_SUB_I32_A32_S, ATOMIC_RMW8_U_SUB_I32_A64_S },
    { ATOMIC_RMW8_U_SUB_I64_A32, ATOMIC_RMW8_U_SUB_I64_A64 },
    { ATOMIC_RMW8_U_SUB_I64_A32_S, ATOMIC_RMW8_U_SUB_I64_A64_S },
    { ATOMIC_RMW8_U_XCHG_I32_A32, ATOMIC_RMW8_U_XCHG_I32_A64 },
    { ATOMIC_RMW8_U_XCHG_I32_A32_S, ATOMIC_RMW8_U_XCHG_I32_A64_S },
    { ATOMIC_RMW8_U_XCHG_I64_A32, ATOMIC_RMW8_U_XCHG_I64_A64 },
    { ATOMIC_RMW8_U_XCHG_I64_A32_S, ATOMIC_RMW8_U_XCHG_I64_A64_S },
    { ATOMIC_RMW8_U_XOR_I32_A32, ATOMIC_RMW8_U_XOR_I32_A64 },
    { ATOMIC_RMW8_U_XOR_I32_A32_S, ATOMIC_RMW8_U_XOR_I32_A64_S },
    { ATOMIC_RMW8_U_XOR_I64_A32, ATOMIC_RMW8_U_XOR_I64_A64 },
    { ATOMIC_RMW8_U_XOR_I64_A32_S, ATOMIC_RMW8_U_XOR_I64_A64_S },
    { ATOMIC_RMW_ADD_I32_A32, ATOMIC_RMW_ADD_I32_A64 },
    { ATOMIC_RMW_ADD_I32_A32_S, ATOMIC_RMW_ADD_I32_A64_S },
    { ATOMIC_RMW_ADD_I64_A32, ATOMIC_RMW_ADD_I64_A64 },
    { ATOMIC_RMW_ADD_I64_A32_S, ATOMIC_RMW_ADD_I64_A64_S },
    { ATOMIC_RMW_AND_I32_A32, ATOMIC_RMW_AND_I32_A64 },
    { ATOMIC_RMW_AND_I32_A32_S, ATOMIC_RMW_AND_I32_A64_S },
    { ATOMIC_RMW_AND_I64_A32, ATOMIC_RMW_AND_I64_A64 },
    { ATOMIC_RMW_AND_I64_A32_S, ATOMIC_RMW_AND_I64_A64_S },
    { ATOMIC_RMW_CMPXCHG_I32_A32, ATOMIC_RMW_CMPXCHG_I32_A64 },
    { ATOMIC_RMW_CMPXCHG_I32_A32_S, ATOMIC_RMW_CMPXCHG_I32_A64_S },
    { ATOMIC_RMW_CMPXCHG_I64_A32, ATOMIC_RMW_CMPXCHG_I64_A64 },
    { ATOMIC_RMW_CMPXCHG_I64_A32_S, ATOMIC_RMW_CMPXCHG_I64_A64_S },
    { ATOMIC_RMW_OR_I32_A32, ATOMIC_RMW_OR_I32_A64 },
    { ATOMIC_RMW_OR_I32_A32_S, ATOMIC_RMW_OR_I32_A64_S },
    { ATOMIC_RMW_OR_I64_A32, ATOMIC_RMW_OR_I64_A64 },
    { ATOMIC_RMW_OR_I64_A32_S, ATOMIC_RMW_OR_I64_A64_S },
    { ATOMIC_RMW_SUB_I32_A32, ATOMIC_RMW_SUB_I32_A64 },
    { ATOMIC_RMW_SUB_I32_A32_S, ATOMIC_RMW_SUB_I32_A64_S },
    { ATOMIC_RMW_SUB_I64_A32, ATOMIC_RMW_SUB_I64_A64 },
    { ATOMIC_RMW_SUB_I64_A32_S, ATOMIC_RMW_SUB_I64_A64_S },
    { ATOMIC_RMW_XCHG_I32_A32, ATOMIC_RMW_XCHG_I32_A64 },
    { ATOMIC_RMW_XCHG_I32_A32_S, ATOMIC_RMW_XCHG_I32_A64_S },
    { ATOMIC_RMW_XCHG_I64_A32, ATOMIC_RMW_XCHG_I64_A64 },
    { ATOMIC_RMW_XCHG_I64_A32_S, ATOMIC_RMW_XCHG_I64_A64_S },
    { ATOMIC_RMW_XOR_I32_A32, ATOMIC_RMW_XOR_I32_A64 },
    { ATOMIC_RMW_XOR_I32_A32_S, ATOMIC_RMW_XOR_I32_A64_S },
    { ATOMIC_RMW_XOR_I64_A32, ATOMIC_RMW_XOR_I64_A64 },
    { ATOMIC_RMW_XOR_I64_A32_S, ATOMIC_RMW_XOR_I64_A64_S },
    { ATOMIC_STORE16_I32_A32, ATOMIC_STORE16_I32_A64 },
    { ATOMIC_STORE16_I32_A32_S, ATOMIC_STORE16_I32_A64_S },
    { ATOMIC_STORE16_I64_A32, ATOMIC_STORE16_I64_A64 },
    { ATOMIC_STORE16_I64_A32_S, ATOMIC_STORE16_I64_A64_S },
    { ATOMIC_STORE32_I64_A32, ATOMIC_STORE32_I64_A64 },
    { ATOMIC_STORE32_I64_A32_S, ATOMIC_STORE32_I64_A64_S },
    { ATOMIC_STORE8_I32_A32, ATOMIC_STORE8_I32_A64 },
    { ATOMIC_STORE8_I32_A32_S, ATOMIC_STORE8_I32_A64_S },
    { ATOMIC_STORE8_I64_A32, ATOMIC_STORE8_I64_A64 },
    { ATOMIC_STORE8_I64_A32_S, ATOMIC_STORE8_I64_A64_S },
    { ATOMIC_STORE_I32_A32, ATOMIC_STORE_I32_A64 },
    { ATOMIC_STORE_I32_A32_S, ATOMIC_STORE_I32_A64_S },
    { ATOMIC_STORE_I64_A32, ATOMIC_STORE_I64_A64 },
    { ATOMIC_STORE_I64_A32_S, ATOMIC_STORE_I64_A64_S },
    { LOAD16_S_I32_A32, LOAD16_S_I32_A64 },
    { LOAD16_S_I32_A32_S, LOAD16_S_I32_A64_S },
    { LOAD16_S_I64_A32, LOAD16_S_I64_A64 },
    { LOAD16_S_I64_A32_S, LOAD16_S_I64_A64_S },
    { LOAD16_U_I32_A32, LOAD16_U_I32_A64 },
    { LOAD16_U_I32_A32_S, LOAD16_U_I32_A64_S },
    { LOAD16_U_I64_A32, LOAD16_U_I64_A64 },
    { LOAD16_U_I64_A32_S, LOAD16_U_I64_A64_S },
    { LOAD32_S_I64_A32, LOAD32_S_I64_A64 },
    { LOAD32_S_I64_A32_S, LOAD32_S_I64_A64_S },
    { LOAD32_U_I64_A32, LOAD32_U_I64_A64 },
    { LOAD32_U_I64_A32_S, LOAD32_U_I64_A64_S },
    { LOAD8_S_I32_A32, LOAD8_S_I32_A64 },
    { LOAD8_S_I32_A32_S, LOAD8_S_I32_A64_S },
    { LOAD8_S_I64_A32, LOAD8_S_I64_A64 },
    { LOAD8_S_I64_A32_S, LOAD8_S_I64_A64_S },
    { LOAD8_U_I32_A32, LOAD8_U_I32_A64 },
    { LOAD8_U_I32_A32_S, LOAD8_U_I32_A64_S },
    { LOAD8_U_I64_A32, LOAD8_U_I64_A64 },
    { LOAD8_U_I64_A32_S, LOAD8_U_I64_A64_S },
    { LOAD_F16_F32_A32, LOAD_F16_F32_A64 },
    { LOAD_F16_F32_A32_S, LOAD_F16_F32_A64_S },
    { LOAD_F32_A32, LOAD_F32_A64 },
    { LOAD_F32_A32_S, LOAD_F32_A64_S },
    { LOAD_F64_A32, LOAD_F64_A64 },
    { LOAD_F64_A32_S, LOAD_F64_A64_S },
    { LOAD_I32_A32, LOAD_I32_A64 },
    { LOAD_I32_A32_S, LOAD_I32_A64_S },
    { LOAD_I64_A32, LOAD_I64_A64 },
    { LOAD_I64_A32_S, LOAD_I64_A64_S },
    { MEMORY_ATOMIC_NOTIFY_A32, MEMORY_ATOMIC_NOTIFY_A64 },
    { MEMORY_ATOMIC_NOTIFY_A32_S, MEMORY_ATOMIC_NOTIFY_A64_S },
    { MEMORY_ATOMIC_WAIT32_A32, MEMORY_ATOMIC_WAIT32_A64 },
    { MEMORY_ATOMIC_WAIT32_A32_S, MEMORY_ATOMIC_WAIT32_A64_S },
    { MEMORY_ATOMIC_WAIT64_A32, MEMORY_ATOMIC_WAIT64_A64 },
    { MEMORY_ATOMIC_WAIT64_A32_S, MEMORY_ATOMIC_WAIT64_A64_S },
    { STORE16_I32_A32, STORE16_I32_A64 },
    { STORE16_I32_A32_S, STORE16_I32_A64_S },
    { STORE16_I64_A32, STORE16_I64_A64 },
    { STORE16_I64_A32_S, STORE16_I64_A64_S },
    { STORE32_I64_A32, STORE32_I64_A64 },
    { STORE32_I64_A32_S, STORE32_I64_A64_S },
    { STORE8_I32_A32, STORE8_I32_A64 },
    { STORE8_I32_A32_S, STORE8_I32_A64_S },
    { STORE8_I64_A32, STORE8_I64_A64 },
    { STORE8_I64_A32_S, STORE8_I64_A64_S },
    { STORE_F16_F32_A32, STORE_F16_F32_A64 },
    { STORE_F16_F32_A32_S, STORE_F16_F32_A64_S },
    { STORE_F32_A32, STORE_F32_A64 },
    { STORE_F32_A32_S, STORE_F32_A64_S },
    { STORE_F64_A32, STORE_F64_A64 },
    { STORE_F64_A32_S, STORE_F64_A64_S },
    { STORE_I32_A32, STORE_I32_A64 },
    { STORE_I32_A32_S, STORE_I32_A64_S },
    { STORE_I64_A32, STORE_I64_A64 },
    { STORE_I64_A32_S, STORE_I64_A64_S },
  }; // End of Table

  unsigned mid;
  unsigned start = 0;
  unsigned end = 182;
  while (start < end) {
    mid = start + (end - start) / 2;
    if (Opcode == Table[mid][0]) 
      break;
    if (Opcode < Table[mid][0])
      end = mid;
    else
      start = mid + 1;
  }
  if (start == end)
    return -1; // Instruction doesn't exist in this table.

  return Table[mid][1];
}


} // namespace llvm::WebAssembly

#endif // GET_INSTRMAP_INFO

