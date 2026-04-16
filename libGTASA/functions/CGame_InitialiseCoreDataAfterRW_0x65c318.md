# Function: `InitialiseCoreDataAfterRW`

> **Qualified Name:** `CGame::InitialiseCoreDataAfterRW`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65c318` |
| **Signature** | `bool InitialiseCoreDataAfterRW(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x65c318` .. `0x65c463` |

## Function Metadata

**Comment:**

Init_overlay.cpp:843
DWARF DIE: c30d56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65c318
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: bool InitialiseCoreDataAfterRW(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x65c464 | CTempColModels
 * CALLEE: LoadHandlingData @ 0x65f898 | cHandlingDataMgr
 * CALLEE: Init @ 0x31b3d0 | SurfaceInfos_c
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: LoadPedStats @ 0x6605f8 | CPedStats
 * CALLEE: LoadDefaultDecisionMaker @ 0x660780 | CDecisionMakerTypesFileLoader
 * CALLEE: Initialise @ 0x65d4a0 | CTimeCycle
 * CALLEE: Initialise @ 0x65dd5c | CPopCycle
 * CALLEE: InitAtStartOfGame @ 0x327920 | CVehicleRecording
 * CALLEE: NeedsAmazonDownload @ 0x328780 | (global)
 * CALLEE: Initialise @ 0x320120 | CAudioEngine
 * CALLEE: Init @ 0x330380 | BreakManager_c
 * CALLEE: Init @ 0x31f6b0 | BoneNodeManager_c
 * CALLEE: Init @ 0x323e30 | IKChainManager_c
 * TYPE: CPedStats * | CPedStats
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Init_overlay.cpp:843
   DWARF DIE: c30d56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGame::InitialiseCoreDataAfterRW(void)

{
  char *pcVar1;
  CPedStats *pCVar2;
  bool bVar3;
  Bool8 BVar4;
  bool8 bVar5;
  CPedStats *pCVar6;
  long lVar7;
  
  CTempColModels::Initialise();
                    /* Begin: inline void Initialise(cHandlingDataMgr * this) */
  cHandlingDataMgr::LoadHandlingData(&mod_HandlingManager);
  mod_HandlingManager.m_aResistanceTable[2] = 0.98;
  mod_HandlingManager.m_aResistanceTable[0] = 1.0;
  mod_HandlingManager.m_aResistanceTable[1] = 0.8;
  mod_HandlingManager.m_fCoefficientOfRestitution = 0.1;
  mod_HandlingManager.m_fWheelFriction = 0.9;
  SurfaceInfos_c::Init(&g_surfaceInfos);
                    /* Begin: inline void Initialise(void) */
  pCVar6 = operator_new__(0x8bc);
  lVar7 = 0x32;
  CPedStats::ms_apPedStats = pCVar6;
  do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: uint16 i@[???] */
    pcVar1 = pCVar6->m_sPedStatName + lVar7 + -0x36;
    pcVar1[0] = '\0';
    pCVar2 = CPedStats::ms_apPedStats;
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    builtin_strncpy(pCVar2->m_sPedStatName + lVar7 + -0x32,"PLAYER",7);
    pCVar6 = CPedStats::ms_apPedStats;
    pcVar1 = CPedStats::ms_apPedStats->m_sPedStatName + lVar7 + -4;
    lVar7 = lVar7 + 0x34;
    *(undefined4 *)(pcVar1 + -0x16) = 0x41a00000;
    *(undefined4 *)(pcVar1 + -0x12) = 0x41700000;
    *(undefined8 *)(pcVar1 + -0xe) = 0x3f80000032323232;
    *(undefined4 *)(pcVar1 + -6) = 0x3f800000;
    *(undefined2 *)(pcVar1 + -2) = PEDSTAT_PLAYER >> 0x10;
    *pcVar1 = '\0';
  } while (lVar7 != 0x8ee);
  CPedStats::LoadPedStats();
  CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker();
  CTimeCycle::Initialise(false);
  CPopCycle::Initialise();
  CVehicleRecording::InitAtStartOfGame();
  bVar3 = NeedsAmazonDownload();
  if ((((bVar3) || (BVar4 = CAudioEngine::Initialise(&AudioEngine), BVar4 != '\0')) &&
      (bVar5 = BreakManager_c::Init(&g_breakMan), bVar5 != '\0')) &&
     (bVar5 = BoneNodeManager_c::Init(&g_boneNodeMan), bVar5 != '\0')) {
    bVar5 = IKChainManager_c::Init(&g_ikChainMan);
    bVar3 = bVar5 == '\0';
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65c324` | **CALL** | `` | `(ram, 0x65c464, 8)` | Direct function call |
| 1 | `0x65c324` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x65c324` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x65c324` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x65c324` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x65c334` | **CALL** | `` | `(ram, 0x65f898, 8), (unique, 0x100000bf, 8)` | Direct function call |
| 6 | `0x65c334` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x65c334` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65c334` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65c334` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x65c334` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x65c348` | **COPY** | `(ram, 0xda6854, 4)` | `(const, 0x3f7ae148, 4)` | Direct copy/assignment of a value |
| 12 | `0x65c34c` | **PIECE** | `(ram, 0xda684c, 8)` | `(ram, 0xda6850, 4), (ram, 0xda684c, 4)` | Concatenate two values into a larger one |
| 13 | `0x65c34c` | **COPY** | `(ram, 0xda684c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 14 | `0x65c34c` | **COPY** | `(ram, 0xda6850, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 15 | `0x65c34c` | **PIECE** | `(ram, 0xda6844, 8)` | `(ram, 0xda6848, 4), (ram, 0xda6844, 4)` | Concatenate two values into a larger one |
| 16 | `0x65c34c` | **COPY** | `(ram, 0xda6844, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 17 | `0x65c34c` | **COPY** | `(ram, 0xda6848, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 18 | `0x65c358` | **CALL** | `` | `(ram, 0x31b3d0, 8), (unique, 0x1000009f, 8)` | Direct function call |
| 19 | `0x65c358` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x65c358` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x65c358` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x65c358` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x65c358` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x65c360` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x8bc, 8)` | Direct function call |
| 25 | `0x65c360` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x65c360` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65c360` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65c360` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x65c378` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x32, 8)` | Direct copy/assignment of a value |
| 30 | `0x65c394` | **COPY** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x65c398` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x100001cf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x65c398` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x65c398` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(unique, 0x100001d7, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x65c398` | **MULTIEQUAL** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (ram, 0xda6844, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x65c398` | **MULTIEQUAL** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (ram, 0xda684c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x65c398` | **MULTIEQUAL** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (ram, 0xda6854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x65c39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x65c39c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x65c39c` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x65c39c` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x65c39c` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x65c39c` | **INT_ADD** | `(unique, 0x100000cf, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffca, 8)` | Integer addition |
| 43 | `0x65c39c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x65c39c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000d7, 8), (unique, 0x100000cf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x65c39c` | **PTRADD** | `(unique, 0x1000015f, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x65c39c` | **PTRADD** | `(unique, 0x10000167, 8)` | `(unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x65c39c` | **PTRADD** | `(unique, 0x1000016f, 8)` | `(unique, 0xcb00, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x65c39c` | **PTRADD** | `(unique, 0x10000177, 8)` | `(unique, 0xcb00, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x65c39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x65c39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x65c39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x65c39c` | **COPY** | `(unique, 0x100001c7, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 53 | `0x65c3a8` | **CALLOTHER** | `(unique, 0x100001af, 8)` | `(const, 0x10000000, 4), (const, 0xfa8732250065c3a8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x65c3a8` | **INT_ADD** | `(unique, 0x100001b7, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffce, 8)` | Integer addition |
| 55 | `0x65c3a8` | **PTRADD** | `(unique, 0x100001bf, 8)` | `(unique, 0x10000137, 8), (unique, 0x100001b7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x65c3a8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100001bf, 8), (unique, 0x100001af,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x65c3a8` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x65c3a8` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x65c3a8` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x65c3a8` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x65c3a8` | **COPY** | `(unique, 0x100001cf, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 62 | `0x65c3b0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x100001c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x65c3b8` | **INT_ADD** | `(unique, 0x10000147, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 64 | `0x65c3b8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(ram, 0xd8dce0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x65c3b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000014f, 8), (unique, 0x10000147, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x65c3bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Integer addition |
| 67 | `0x65c3c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8ee, 8)` | Integer inequality comparison (!=) |
| 68 | `0x65c3c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x65c3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001df, 8), (const, 0x41a00000, 4)` | Store value to memory address |
| 70 | `0x65c3c4` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x65c3c4` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x65c3c4` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x65c3c4` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x65c3c4` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 75 | `0x65c3c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x65c3c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x41700000, 4)` | Store value to memory address |
| 77 | `0x65c3c8` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x65c3c8` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x65c3c8` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x65c3c8` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x65c3c8` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 82 | `0x65c3cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x65c3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x3f8000003232323...` | Store value to memory address |
| 84 | `0x65c3cc` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x65c3cc` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x65c3cc` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x65c3cc` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x65c3cc` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 89 | `0x65c3d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x65c3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 91 | `0x65c3d0` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x65c3d0` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x65c3d0` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x65c3d0` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x65c3d0` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 96 | `0x65c3d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x65c3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8), (const, 0x0, 2)` | Store value to memory address |
| 98 | `0x65c3d4` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x65c3d4` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x65c3d4` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x65c3d4` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x65c3d4` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 103 | `0x65c3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x65c3d8` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x65c3d8` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x65c3d8` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x65c3d8` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x65c3dc` | **CBRANCH** | `` | `(ram, 0x65c398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x65c3e0` | **CALL** | `` | `(ram, 0x6605f8, 8)` | Direct function call |
| 110 | `0x65c3e0` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x65c3e0` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x65c3e0` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x65c3e0` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x65c3e4` | **CALL** | `` | `(ram, 0x660780, 8)` | Direct function call |
| 115 | `0x65c3e4` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x65c3e4` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x65c3e4` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x65c3e4` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x65c3ec` | **CALL** | `` | `(ram, 0x65d4a0, 8), (const, 0x0, 1)` | Direct function call |
| 120 | `0x65c3ec` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x65c3ec` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x65c3ec` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x65c3ec` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x65c3f0` | **CALL** | `` | `(ram, 0x65dd5c, 8)` | Direct function call |
| 125 | `0x65c3f0` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x65c3f0` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x65c3f0` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x65c3f0` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x65c3f4` | **CALL** | `` | `(ram, 0x327920, 8)` | Direct function call |
| 130 | `0x65c3f4` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x65c3f4` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x65c3f4` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x65c3f4` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x65c3f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 135 | `0x65c3f8` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x65c3f8` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x65c3f8` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x65c3f8` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x65c3fc` | **CBRANCH** | `` | `(ram, 0x65c414, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 140 | `0x65c408` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x320120, 8), (unique, 0x10000097, 8)` | Direct function call |
| 141 | `0x65c408` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x65c408` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x65c408` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x65c408` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x65c408` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x65c410` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 147 | `0x65c410` | **CBRANCH** | `` | `(ram, 0x65c454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x65c414` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x65c414` | **MULTIEQUAL** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (ram, 0xda6844, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x65c414` | **MULTIEQUAL** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (ram, 0xda684c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x65c414` | **MULTIEQUAL** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (ram, 0xda6854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x65c41c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330380, 8), (unique, 0x100000a7, 8)` | Direct function call |
| 153 | `0x65c41c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x65c41c` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x65c41c` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x65c41c` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x65c41c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xd31cf0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x65c424` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 159 | `0x65c424` | **CBRANCH** | `` | `(ram, 0x65c454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x65c430` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f6b0, 8), (unique, 0x100000af, 8)` | Direct function call |
| 161 | `0x65c430` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x65c430` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x65c430` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x65c430` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x65c430` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0xd92328, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x65c438` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 167 | `0x65c438` | **CBRANCH** | `` | `(ram, 0x65c454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 168 | `0x65c444` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323e30, 8), (unique, 0x100000b7, 8)` | Direct function call |
| 169 | `0x65c444` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x65c444` | **INDIRECT** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x65c444` | **INDIRECT** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x65c444` | **INDIRECT** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x65c444` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x65c448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 175 | `0x65c450` | **BRANCH** | `` | `(ram, 0x65c458, 1)` | Unconditional jump to target address |
| 176 | `0x65c454` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 177 | `0x65c454` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x65c454` | **MULTIEQUAL** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (ram, 0xda6844, 8), (ram, 0xda6844, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x65c454` | **MULTIEQUAL** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (ram, 0xda684c, 8), (ram, 0xda684c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x65c454` | **MULTIEQUAL** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (ram, 0xda6854, 4), (ram, 0xda6854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x65c458` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x108, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x65c458` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x65c458` | **MULTIEQUAL** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8), (ram, 0xda6844, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x65c458` | **MULTIEQUAL** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8), (ram, 0xda684c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x65c458` | **MULTIEQUAL** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4), (ram, 0xda6854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x65c460` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 187 | `0x65c460` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 188 | `0x65c460` | **COPY** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 189 | `0x65c460` | **COPY** | `(ram, 0xda6844, 8)` | `(ram, 0xda6844, 8)` | Direct copy/assignment of a value |
| 190 | `0x65c460` | **COPY** | `(ram, 0xda684c, 8)` | `(ram, 0xda684c, 8)` | Direct copy/assignment of a value |
| 191 | `0x65c460` | **COPY** | `(ram, 0xda6854, 4)` | `(ram, 0xda6854, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (unique, 0x100001cf, 8) | ? | — | 486 | 961 | 475 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 486 | 912 | 426 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 44 | 962 | 918 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 108 | 526 | 418 |
| lVar7 | (register, 0x4048, 8) | ? | — | 108 | 953 | 845 |
| lVar7 | (register, 0x4048, 8) | ? | — | 52 | 526 | 474 |
| pcVar1 | (unique, 0xcb00, 8) | ? | — | 913 | 938 | 25 |
| pcVar1 | (unique, 0x24100, 8) | ? | — | 123 | 928 | 805 |
| pCVar2 | (unique, 0x100001c7, 8) | ? | — | 924 | 960 | 36 |
| bVar3 | (register, 0x108, 1) | ? | — | 197 | 733 | 536 |
| bVar3 | (register, 0x4000, 1) | ? | — | 157 | 162 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 448 | 733 | 285 |
| bVar3 | (register, 0x4000, 1) | ? | — | 733 | 734 | 1 |
| BVar4 | (register, 0x4000, 1) | ? | — | 167 | 170 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 176 | 179 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 185 | 188 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 194 | 197 | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| BVar4 | typedef Bool8 uchar | (register, 0x4000, 1) |
| bVar5 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar5 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar5 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (register, 0x4000, 8) | 0x65c398 | PTRSUB@0x65c39c |
| lVar7 | (register, 0x4048, 8) | 0x65c398 | INT_ADD@0x65c39c, INT_ADD@0x65c3a8, INT_ADD@0x65c3b8, INT_ADD@0x65c3bc |
| bVar3 | (register, 0x4000, 1) | 0x65c458 | COPY@0x65c460 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 47

## Decompiler AST

Nodes: 394 | Edges: 393

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65c318 | — |
| block_1 | BlockNode | B1 | 0x65c398 | — |
| block_2 | BlockNode | B2 | 0x65c3e0 | — |
| block_3 | BlockNode | B3 | 0x65c400 | — |
| block_4 | BlockNode | B4 | 0x65c414 | — |
| block_5 | BlockNode | B5 | 0x65c428 | — |
| block_6 | BlockNode | B6 | 0x65c454 | — |
| block_7 | BlockNode | B7 | 0x65c43c | — |
| block_8 | BlockNode | B8 | 0x65c458 | — |
| stmt_0 | StmtNode | call | 0x65c324 | 0 |
| expr_1 | ExprNode | None (ram, 0x65c464, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x65c324 | 1 |
| expr_3 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x65c324 | 2 |
| expr_5 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x65c324 | 3 |
| expr_7 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x65c324 | 4 |
| expr_9 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | call | 0x65c334 | 5 |
| expr_11 | ExprNode | None (ram, 0x65f898, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x65c334 | 6 |
| expr_13 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x17, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x65c334 | 7 |
| expr_15 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x17, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65c334 | 8 |
| expr_17 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x17, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x65c334 | 9 |
| expr_19 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x17, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x65c334 | 10 |
| expr_21 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x65c348 | 11 |
| expr_23 | ExprNode | (ram, 0xda6854, 4) (const, 0x3f7ae148, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x65c34c | 12 |
| expr_25 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda6850, 4), (ram, 0xda684c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x65c34c | 13 |
| expr_27 | ExprNode | (ram, 0xda684c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x65c34c | 14 |
| expr_29 | ExprNode | (ram, 0xda6850, 4) (const, 0x3f4ccccd, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x65c34c | 15 |
| expr_31 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6848, 4), (ram, 0xda6844, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65c34c | 16 |
| expr_33 | ExprNode | (ram, 0xda6844, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65c34c | 17 |
| expr_35 | ExprNode | (ram, 0xda6848, 4) (const, 0x3f666666, 4) | — | — |
| stmt_36 | StmtNode | call | 0x65c358 | 18 |
| expr_37 | ExprNode | None (ram, 0x31b3d0, 8), (unique, 0x1000009f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x65c358 | 19 |
| expr_39 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x29, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x65c358 | 20 |
| expr_41 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x29, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x65c358 | 21 |
| expr_43 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x29, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x65c358 | 22 |
| expr_45 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x29, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65c358 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_48 | StmtNode | call | 0x65c360 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x8bc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x65c360 | 25 |
| expr_51 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x2c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x65c360 | 26 |
| expr_53 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x2c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65c360 | 27 |
| expr_55 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x2c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65c360 | 28 |
| expr_57 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x2c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65c378 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x32, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x65c394 | 30 |
| expr_61 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x65c398 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x100001cf, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x65c398 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x65c398 | 33 |
| expr_67 | ExprNode | (ram, 0xd8dce0, 8) (unique, 0x100001d7, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x65c398 | 34 |
| expr_69 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (ram, 0xda6844, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x65c398 | 35 |
| expr_71 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (ram, 0xda684c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x65c398 | 36 |
| expr_73 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (ram, 0xda6854, 4) | — | — |
| stmt_74 | StmtNode | store | 0x65c39c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x65c39c | 38 |
| expr_77 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x4c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x65c39c | 39 |
| expr_79 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x4c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x65c39c | 40 |
| expr_81 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x4c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x65c39c | 41 |
| expr_83 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x4c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65c39c | 42 |
| expr_85 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4048, 8), (const, 0xffffffffffffffca, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x65c39c | 43 |
| expr_87 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x65c39c | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000d7, 8), (unique, 0x100000cf, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x65c39c | 45 |
| expr_91 | ExprNode | (unique, 0x1000015f, 8) (unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x65c39c | 46 |
| expr_93 | ExprNode | (unique, 0x10000167, 8) (unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x65c39c | 47 |
| expr_95 | ExprNode | (unique, 0x1000016f, 8) (unique, 0xcb00, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x65c39c | 48 |
| expr_97 | ExprNode | (unique, 0x10000177, 8) (unique, 0xcb00, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | store | 0x65c39c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000167, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | store | 0x65c39c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | store | 0x65c39c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x65c39c | 52 |
| expr_105 | ExprNode | (unique, 0x100001c7, 8) (ram, 0xd8dce0, 8) | — | — |
| stmt_106 | StmtNode | call | 0x65c3a8 | 53 |
| expr_107 | ExprNode | (unique, 0x100001af, 8) (const, 0x10000000, 4), (const, 0xfa8732250065c3a8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x65c3a8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4048, 8), (const, 0xffffffffffffffce, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x65c3a8 | 55 |
| expr_111 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x10000137, 8), (unique, 0x100001b7, 8), (co... | — | — |
| stmt_112 | StmtNode | call | 0x65c3a8 | 56 |
| expr_113 | ExprNode | None (const, 0x10000004, 4), (unique, 0x100001bf, 8), (unique, 0x100001af, 8)... | — | — |
| stmt_114 | StmtNode | assignment | 0x65c3a8 | 57 |
| expr_115 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x3bb, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65c3a8 | 58 |
| expr_117 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x3bb, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x65c3a8 | 59 |
| expr_119 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x3bb, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x65c3a8 | 60 |
| expr_121 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x3bb, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x65c3a8 | 61 |
| expr_123 | ExprNode | (unique, 0x100001cf, 8) (ram, 0xd8dce0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x65c3b0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100001c7, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x65c3b8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000147, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x65c3b8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000014f, 8) (ram, 0xd8dce0, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x65c3b8 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000014f, 8), (unique, 0x10000147, 8), (const... | — | — |
| stmt_132 | StmtNode | assignment | 0x65c3bc | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x34, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x65c3c0 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8ee, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x65c3c4 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffea, 8), (co... | — | — |
| stmt_138 | StmtNode | store | 0x65c3c4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001df, 8), (const, 0x41a00000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x65c3c4 | 70 |
| expr_141 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x7c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x65c3c4 | 71 |
| expr_143 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x7c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x65c3c4 | 72 |
| expr_145 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x7c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x65c3c4 | 73 |
| expr_147 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x7c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x65c3c4 | 74 |
| expr_149 | ExprNode | (unique, 0x100001df, 8) (unique, 0xcb00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x65c3c8 | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffee, 8), (co... | — | — |
| stmt_152 | StmtNode | store | 0x65c3c8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x41700000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x65c3c8 | 77 |
| expr_155 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x7f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x65c3c8 | 78 |
| expr_157 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x7f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x65c3c8 | 79 |
| expr_159 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x7f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x65c3c8 | 80 |
| expr_161 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x7f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x65c3c8 | 81 |
| expr_163 | ExprNode | (unique, 0x100001e7, 8) (unique, 0xcb00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x65c3cc | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffff2, 8), (co... | — | — |
| stmt_166 | StmtNode | store | 0x65c3cc | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x3f80000032323232, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x65c3cc | 84 |
| expr_169 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x82, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x65c3cc | 85 |
| expr_171 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x82, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x65c3cc | 86 |
| expr_173 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x82, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x65c3cc | 87 |
| expr_175 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x82, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x65c3cc | 88 |
| expr_177 | ExprNode | (unique, 0x100001ef, 8) (unique, 0xcb00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x65c3d0 | 89 |
| expr_179 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffffa, 8), (co... | — | — |
| stmt_180 | StmtNode | store | 0x65c3d0 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0x3f800000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x65c3d0 | 91 |
| expr_183 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x85, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x65c3d0 | 92 |
| expr_185 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x85, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x65c3d0 | 93 |
| expr_187 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x85, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x65c3d0 | 94 |
| expr_189 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x85, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x65c3d0 | 95 |
| expr_191 | ExprNode | (unique, 0x100001f7, 8) (unique, 0xcb00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x65c3d4 | 96 |
| expr_193 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (co... | — | — |
| stmt_194 | StmtNode | store | 0x65c3d4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ff, 8), (const, 0x0, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x65c3d4 | 98 |
| expr_197 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x89, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x65c3d4 | 99 |
| expr_199 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x89, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x65c3d4 | 100 |
| expr_201 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x89, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x65c3d4 | 101 |
| expr_203 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x89, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x65c3d4 | 102 |
| expr_205 | ExprNode | (unique, 0x100001ff, 8) (unique, 0xcb00, 8) | — | — |
| stmt_206 | StmtNode | store | 0x65c3d8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x65c3d8 | 104 |
| expr_209 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x8d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x65c3d8 | 105 |
| expr_211 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x8d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x65c3d8 | 106 |
| expr_213 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x8d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x65c3d8 | 107 |
| expr_215 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x8d, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x65c3dc | 108 |
| expr_217 | ExprNode | None (ram, 0x65c398, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | call | 0x65c3e0 | 109 |
| expr_219 | ExprNode | None (ram, 0x6605f8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x65c3e0 | 110 |
| expr_221 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x91, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x65c3e0 | 111 |
| expr_223 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x91, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x65c3e0 | 112 |
| expr_225 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x91, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x65c3e0 | 113 |
| expr_227 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x91, 4) | — | — |
| stmt_228 | StmtNode | call | 0x65c3e4 | 114 |
| expr_229 | ExprNode | None (ram, 0x660780, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x65c3e4 | 115 |
| expr_231 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x93, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x65c3e4 | 116 |
| expr_233 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x93, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x65c3e4 | 117 |
| expr_235 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x93, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x65c3e4 | 118 |
| expr_237 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x93, 4) | — | — |
| stmt_238 | StmtNode | call | 0x65c3ec | 119 |
| expr_239 | ExprNode | None (ram, 0x65d4a0, 8), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x65c3ec | 120 |
| expr_241 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x97, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x65c3ec | 121 |
| expr_243 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x97, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x65c3ec | 122 |
| expr_245 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x97, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x65c3ec | 123 |
| expr_247 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x97, 4) | — | — |
| stmt_248 | StmtNode | call | 0x65c3f0 | 124 |
| expr_249 | ExprNode | None (ram, 0x65dd5c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x65c3f0 | 125 |
| expr_251 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x99, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x65c3f0 | 126 |
| expr_253 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x99, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x65c3f0 | 127 |
| expr_255 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x99, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x65c3f0 | 128 |
| expr_257 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x99, 4) | — | — |
| stmt_258 | StmtNode | call | 0x65c3f4 | 129 |
| expr_259 | ExprNode | None (ram, 0x327920, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x65c3f4 | 130 |
| expr_261 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x9b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x65c3f4 | 131 |
| expr_263 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x9b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x65c3f4 | 132 |
| expr_265 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x9b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x65c3f4 | 133 |
| expr_267 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x9b, 4) | — | — |
| stmt_268 | StmtNode | call | 0x65c3f8 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 1) (ram, 0x328780, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x65c3f8 | 135 |
| expr_271 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x9d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x65c3f8 | 136 |
| expr_273 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0x9d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x65c3f8 | 137 |
| expr_275 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0x9d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x65c3f8 | 138 |
| expr_277 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0x9d, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x65c3fc | 139 |
| expr_279 | ExprNode | None (ram, 0x65c414, 1), (register, 0x4000, 1) | — | — |
| stmt_280 | StmtNode | call | 0x65c408 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 1) (ram, 0x320120, 8), (unique, 0x10000097, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x65c408 | 141 |
| expr_283 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0xa7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x65c408 | 142 |
| expr_285 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0xa7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x65c408 | 143 |
| expr_287 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0xa7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x65c408 | 144 |
| expr_289 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0xa7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x65c408 | 145 |
| expr_291 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x65c410 | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x65c410 | 147 |
| expr_295 | ExprNode | None (ram, 0x65c454, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x65c414 | 148 |
| expr_297 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x65c414 | 149 |
| expr_299 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (ram, 0xda6844, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x65c414 | 150 |
| expr_301 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (ram, 0xda684c, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x65c414 | 151 |
| expr_303 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (ram, 0xda6854, 4) | — | — |
| stmt_304 | StmtNode | call | 0x65c41c | 152 |
| expr_305 | ExprNode | (register, 0x4000, 1) (ram, 0x330380, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x65c41c | 153 |
| expr_307 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0xb0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x65c41c | 154 |
| expr_309 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0xb0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x65c41c | 155 |
| expr_311 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0xb0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x65c41c | 156 |
| expr_313 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0xb0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x65c41c | 157 |
| expr_315 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0xd31cf0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x65c424 | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x65c424 | 159 |
| expr_319 | ExprNode | None (ram, 0x65c454, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | call | 0x65c430 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 1) (ram, 0x31f6b0, 8), (unique, 0x100000af, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x65c430 | 161 |
| expr_323 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0xb9, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x65c430 | 162 |
| expr_325 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0xb9, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x65c430 | 163 |
| expr_327 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0xb9, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x65c430 | 164 |
| expr_329 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0xb9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x65c430 | 165 |
| expr_331 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0xd92328, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x65c438 | 166 |
| expr_333 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x65c438 | 167 |
| expr_335 | ExprNode | None (ram, 0x65c454, 1), (unique, 0x31500, 1) | — | — |
| stmt_336 | StmtNode | call | 0x65c444 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 1) (ram, 0x323e30, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x65c444 | 169 |
| expr_339 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0xc2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x65c444 | 170 |
| expr_341 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (const, 0xc2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x65c444 | 171 |
| expr_343 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (const, 0xc2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x65c444 | 172 |
| expr_345 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (const, 0xc2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x65c444 | 173 |
| expr_347 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x65c448 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x65c450 | 175 |
| expr_351 | ExprNode | None (ram, 0x65c458, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x65c454 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x65c454 | 177 |
| expr_355 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x65c454 | 178 |
| expr_357 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (ram, 0xda6844, 8), (ram, 0xda6844, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x65c454 | 179 |
| expr_359 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (ram, 0xda684c, 8), (ram, 0xda684c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x65c454 | 180 |
| expr_361 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (ram, 0xda6854, 4), (ram, 0xda6854, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x65c458 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1), (register, 0x4000, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x65c458 | 182 |
| expr_365 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x65c458 | 183 |
| expr_367 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8), (ram, 0xda6844, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x65c458 | 184 |
| expr_369 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8), (ram, 0xda684c, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x65c458 | 185 |
| expr_371 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4), (ram, 0xda6854, 4) | — | — |
| stmt_372 | StmtNode | return | 0x65c460 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x65c460 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x65c460 | 188 |
| expr_377 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x65c460 | 189 |
| expr_379 | ExprNode | (ram, 0xda6844, 8) (ram, 0xda6844, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x65c460 | 190 |
| expr_381 | ExprNode | (ram, 0xda684c, 8) (ram, 0xda684c, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x65c460 | 191 |
| expr_383 | ExprNode | (ram, 0xda6854, 4) (ram, 0xda6854, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65c324 | (ram, 0x65c464, 8)() |  | (ram, 0x65c464, 8) | inferred |
| 1 | 0x65c324 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x11, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x11, 4) | inferred |
| 2 | 0x65c324 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x11, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x11, 4) | inferred |
| 3 | 0x65c324 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x11, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x11, 4) | inferred |
| 4 | 0x65c324 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x11, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x11, 4) | inferred |
| 5 | 0x65c334 | (ram, 0x65f898, 8)((unique, 0x100000bf, 8)) |  | (ram, 0x65f898, 8), (unique, 0x100000bf, 8) | inferred |
| 6 | 0x65c334 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x17, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x17, 4) | inferred |
| 7 | 0x65c334 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x17, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x17, 4) | inferred |
| 8 | 0x65c334 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x17, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x17, 4) | inferred |
| 9 | 0x65c334 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x17, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x17, 4) | inferred |
| 10 | 0x65c334 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 11 | 0x65c348 | (ram, 0xda6854, 4) = copy((const, 0x3f7ae148, 4)) | (ram, 0xda6854, 4) | (const, 0x3f7ae148, 4) | inferred |
| 12 | 0x65c34c | (ram, 0xda684c, 8) = piece((ram, 0xda6850, 4), (ram, 0xda684c, 4)) | (ram, 0xda684c, 8) | (ram, 0xda6850, 4), (ram, 0xda684c, 4) | inferred |
| 13 | 0x65c34c | (ram, 0xda684c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xda684c, 4) | (const, 0x3f800000, 4) | inferred |
| 14 | 0x65c34c | (ram, 0xda6850, 4) = copy((const, 0x3f4ccccd, 4)) | (ram, 0xda6850, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 15 | 0x65c34c | (ram, 0xda6844, 8) = piece((ram, 0xda6848, 4), (ram, 0xda6844, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6848, 4), (ram, 0xda6844, 4) | inferred |
| 16 | 0x65c34c | (ram, 0xda6844, 4) = copy((const, 0x3dcccccd, 4)) | (ram, 0xda6844, 4) | (const, 0x3dcccccd, 4) | inferred |
| 17 | 0x65c34c | (ram, 0xda6848, 4) = copy((const, 0x3f666666, 4)) | (ram, 0xda6848, 4) | (const, 0x3f666666, 4) | inferred |
| 18 | 0x65c358 | (ram, 0x31b3d0, 8)((unique, 0x1000009f, 8)) |  | (ram, 0x31b3d0, 8), (unique, 0x1000009f, 8) | inferred |
| 19 | 0x65c358 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x29, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x29, 4) | inferred |
| 20 | 0x65c358 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x29, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x29, 4) | inferred |
| 21 | 0x65c358 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x29, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x29, 4) | inferred |
| 22 | 0x65c358 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x29, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x29, 4) | inferred |
| 23 | 0x65c358 | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 24 | 0x65c360 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x8bc, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x8bc, 8) | inferred |
| 25 | 0x65c360 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x2c, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x2c, 4) | inferred |
| 26 | 0x65c360 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x2c, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x2c, 4) | inferred |
| 27 | 0x65c360 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x2c, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x2c, 4) | inferred |
| 28 | 0x65c360 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x2c, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x2c, 4) | inferred |
| 29 | 0x65c378 | (register, 0x4048, 8) = copy((const, 0x32, 8)) | (register, 0x4048, 8) | (const, 0x32, 8) | inferred |
| 30 | 0x65c394 | (unique, 0x100001d7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x65c398 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x100001cf, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x100001cf, 8) | inferred |
| 32 | 0x65c398 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x65c398 | (ram, 0xd8dce0, 8) = phi((unique, 0x100001d7, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (unique, 0x100001d7, 8), (ram, 0xd8dce0, 8) | inferred |
| 34 | 0x65c398 | (ram, 0xda6844, 8) = phi((ram, 0xda6844, 8), (ram, 0xda6844, 8)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (ram, 0xda6844, 8) | inferred |
| 35 | 0x65c398 | (ram, 0xda684c, 8) = phi((ram, 0xda684c, 8), (ram, 0xda684c, 8)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (ram, 0xda684c, 8) | inferred |
| 36 | 0x65c398 | (ram, 0xda6854, 4) = phi((ram, 0xda6854, 4), (ram, 0xda6854, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (ram, 0xda6854, 4) | inferred |
| 37 | 0x65c39c | *((unique, 0x1000015f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0x0, 1) | exact |
| 38 | 0x65c39c | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x4c, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x4c, 4) | inferred |
| 39 | 0x65c39c | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x4c, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x4c, 4) | inferred |
| 40 | 0x65c39c | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x4c, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x4c, 4) | inferred |
| 41 | 0x65c39c | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x4c, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x4c, 4) | inferred |
| 42 | 0x65c39c | (unique, 0x100000cf, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffca, 8) | (unique, 0x100000cf, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffca, 8) | exact |
| 43 | 0x65c39c | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 44 | 0x65c39c | (unique, 0xcb00, 8) = ptradd((unique, 0x100000d7, 8), (unique, 0x100000cf, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000d7, 8), (unique, 0x100000cf, 8), (const, 0x1, 8) | inferred |
| 45 | 0x65c39c | (unique, 0x1000015f, 8) = ptradd((unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000015f, 8) | (unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 46 | 0x65c39c | (unique, 0x10000167, 8) = ptradd((unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000167, 8) | (unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 47 | 0x65c39c | (unique, 0x1000016f, 8) = ptradd((unique, 0xcb00, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000016f, 8) | (unique, 0xcb00, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 48 | 0x65c39c | (unique, 0x10000177, 8) = ptradd((unique, 0xcb00, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000177, 8) | (unique, 0xcb00, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 49 | 0x65c39c | *((unique, 0x10000167, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000167, 8), (const, 0x0, 1) | exact |
| 50 | 0x65c39c | *((unique, 0x1000016f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0x0, 1) | exact |
| 51 | 0x65c39c | *((unique, 0x10000177, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x0, 1) | exact |
| 52 | 0x65c39c | (unique, 0x100001c7, 8) = copy((ram, 0xd8dce0, 8)) | (unique, 0x100001c7, 8) | (ram, 0xd8dce0, 8) | inferred |
| 53 | 0x65c3a8 | (unique, 0x100001af, 8) = (const, 0x10000000, 4)((const, 0xfa8732250065c3a8, 8)) | (unique, 0x100001af, 8) | (const, 0x10000000, 4), (const, 0xfa8732250065c3a8, 8) | inferred |
| 54 | 0x65c3a8 | (unique, 0x100001b7, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffce, 8) | (unique, 0x100001b7, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffce, 8) | exact |
| 55 | 0x65c3a8 | (unique, 0x100001bf, 8) = ptradd((unique, 0x10000137, 8), (unique, 0x100001b7, 8), (const, 0x1, 8)) | (unique, 0x100001bf, 8) | (unique, 0x10000137, 8), (unique, 0x100001b7, 8), (const, 0x1, 8) | inferred |
| 56 | 0x65c3a8 | (const, 0x10000004, 4)((unique, 0x100001bf, 8), (unique, 0x100001af, 8), (const, 0x7, 4)) |  | (const, 0x10000004, 4), (unique, 0x100001bf, 8), (unique, 0x100001a... | inferred |
| 57 | 0x65c3a8 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x3bb, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x3bb, 4) | inferred |
| 58 | 0x65c3a8 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x3bb, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x3bb, 4) | inferred |
| 59 | 0x65c3a8 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x3bb, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x3bb, 4) | inferred |
| 60 | 0x65c3a8 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x3bb, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x3bb, 4) | inferred |
| 61 | 0x65c3a8 | (unique, 0x100001cf, 8) = copy((ram, 0xd8dce0, 8)) | (unique, 0x100001cf, 8) | (ram, 0xd8dce0, 8) | inferred |
| 62 | 0x65c3b0 | (unique, 0x10000137, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x4, 8)) | (unique, 0x10000137, 8) | (unique, 0x100001c7, 8), (const, 0x4, 8) | inferred |
| 63 | 0x65c3b8 | (unique, 0x10000147, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x10000147, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 64 | 0x65c3b8 | (unique, 0x1000014f, 8) = ptrsub((ram, 0xd8dce0, 8), (const, 0x4, 8)) | (unique, 0x1000014f, 8) | (ram, 0xd8dce0, 8), (const, 0x4, 8) | inferred |
| 65 | 0x65c3b8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000014f, 8), (unique, 0x10000147, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000014f, 8), (unique, 0x10000147, 8), (const, 0x1, 8) | inferred |
| 66 | 0x65c3bc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x34, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x34, 8) | exact |
| 67 | 0x65c3c0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8ee, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8ee, 8) | inferred |
| 68 | 0x65c3c4 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 69 | 0x65c3c4 | *((unique, 0x100001df, 8)) = (const, 0x41a00000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001df, 8), (const, 0x41a00000, 4) | exact |
| 70 | 0x65c3c4 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x7c, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x7c, 4) | inferred |
| 71 | 0x65c3c4 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x7c, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x7c, 4) | inferred |
| 72 | 0x65c3c4 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x7c, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x7c, 4) | inferred |
| 73 | 0x65c3c4 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x7c, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x7c, 4) | inferred |
| 74 | 0x65c3c4 | (unique, 0x100001df, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001df, 8) | (unique, 0xcb00, 8) | inferred |
| 75 | 0x65c3c8 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8) | inferred |
| 76 | 0x65c3c8 | *((unique, 0x100001e7, 8)) = (const, 0x41700000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x41700000, 4) | exact |
| 77 | 0x65c3c8 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x7f, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x7f, 4) | inferred |
| 78 | 0x65c3c8 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x7f, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x7f, 4) | inferred |
| 79 | 0x65c3c8 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x7f, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x7f, 4) | inferred |
| 80 | 0x65c3c8 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x7f, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x7f, 4) | inferred |
| 81 | 0x65c3c8 | (unique, 0x100001e7, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001e7, 8) | (unique, 0xcb00, 8) | inferred |
| 82 | 0x65c3cc | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 83 | 0x65c3cc | *((unique, 0x100001ef, 8)) = (const, 0x3f80000032323232, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x3f80000032323... | exact |
| 84 | 0x65c3cc | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x82, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x82, 4) | inferred |
| 85 | 0x65c3cc | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x82, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x82, 4) | inferred |
| 86 | 0x65c3cc | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x82, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x82, 4) | inferred |
| 87 | 0x65c3cc | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x82, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x82, 4) | inferred |
| 88 | 0x65c3cc | (unique, 0x100001ef, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001ef, 8) | (unique, 0xcb00, 8) | inferred |
| 89 | 0x65c3d0 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 90 | 0x65c3d0 | *((unique, 0x100001f7, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0x3f800000, 4) | exact |
| 91 | 0x65c3d0 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x85, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x85, 4) | inferred |
| 92 | 0x65c3d0 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x85, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x85, 4) | inferred |
| 93 | 0x65c3d0 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x85, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x85, 4) | inferred |
| 94 | 0x65c3d0 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x85, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x85, 4) | inferred |
| 95 | 0x65c3d0 | (unique, 0x100001f7, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001f7, 8) | (unique, 0xcb00, 8) | inferred |
| 96 | 0x65c3d4 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 97 | 0x65c3d4 | *((unique, 0x100001ff, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001ff, 8), (const, 0x0, 2) | exact |
| 98 | 0x65c3d4 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x89, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x89, 4) | inferred |
| 99 | 0x65c3d4 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x89, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x89, 4) | inferred |
| 100 | 0x65c3d4 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x89, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x89, 4) | inferred |
| 101 | 0x65c3d4 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x89, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x89, 4) | inferred |
| 102 | 0x65c3d4 | (unique, 0x100001ff, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001ff, 8) | (unique, 0xcb00, 8) | inferred |
| 103 | 0x65c3d8 | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 104 | 0x65c3d8 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x8d, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x8d, 4) | inferred |
| 105 | 0x65c3d8 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x8d, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x8d, 4) | inferred |
| 106 | 0x65c3d8 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x8d, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x8d, 4) | inferred |
| 107 | 0x65c3d8 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x8d, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x8d, 4) | inferred |
| 108 | 0x65c3dc | if ((register, 0x108, 1)) goto (ram, 0x65c398, 1) |  | (ram, 0x65c398, 1), (register, 0x108, 1) | inferred |
| 109 | 0x65c3e0 | (ram, 0x6605f8, 8)() |  | (ram, 0x6605f8, 8) | inferred |
| 110 | 0x65c3e0 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x91, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x91, 4) | inferred |
| 111 | 0x65c3e0 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x91, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x91, 4) | inferred |
| 112 | 0x65c3e0 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x91, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x91, 4) | inferred |
| 113 | 0x65c3e0 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x91, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x91, 4) | inferred |
| 114 | 0x65c3e4 | (ram, 0x660780, 8)() |  | (ram, 0x660780, 8) | inferred |
| 115 | 0x65c3e4 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x93, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x93, 4) | inferred |
| 116 | 0x65c3e4 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x93, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x93, 4) | inferred |
| 117 | 0x65c3e4 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x93, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x93, 4) | inferred |
| 118 | 0x65c3e4 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x93, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x93, 4) | inferred |
| 119 | 0x65c3ec | (ram, 0x65d4a0, 8)((const, 0x0, 1)) |  | (ram, 0x65d4a0, 8), (const, 0x0, 1) | inferred |
| 120 | 0x65c3ec | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x97, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x97, 4) | inferred |
| 121 | 0x65c3ec | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x97, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x97, 4) | inferred |
| 122 | 0x65c3ec | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x97, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x97, 4) | inferred |
| 123 | 0x65c3ec | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x97, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x97, 4) | inferred |
| 124 | 0x65c3f0 | (ram, 0x65dd5c, 8)() |  | (ram, 0x65dd5c, 8) | inferred |
| 125 | 0x65c3f0 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x99, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x99, 4) | inferred |
| 126 | 0x65c3f0 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x99, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x99, 4) | inferred |
| 127 | 0x65c3f0 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x99, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x99, 4) | inferred |
| 128 | 0x65c3f0 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x99, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x99, 4) | inferred |
| 129 | 0x65c3f4 | (ram, 0x327920, 8)() |  | (ram, 0x327920, 8) | inferred |
| 130 | 0x65c3f4 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x9b, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x9b, 4) | inferred |
| 131 | 0x65c3f4 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x9b, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x9b, 4) | inferred |
| 132 | 0x65c3f4 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x9b, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x9b, 4) | inferred |
| 133 | 0x65c3f4 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x9b, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x9b, 4) | inferred |
| 134 | 0x65c3f8 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 135 | 0x65c3f8 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x9d, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x9d, 4) | inferred |
| 136 | 0x65c3f8 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0x9d, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0x9d, 4) | inferred |
| 137 | 0x65c3f8 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0x9d, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0x9d, 4) | inferred |
| 138 | 0x65c3f8 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0x9d, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0x9d, 4) | inferred |
| 139 | 0x65c3fc | if ((register, 0x4000, 1)) goto (ram, 0x65c414, 1) |  | (ram, 0x65c414, 1), (register, 0x4000, 1) | inferred |
| 140 | 0x65c408 | (register, 0x4000, 1) = (ram, 0x320120, 8)((unique, 0x10000097, 8)) | (register, 0x4000, 1) | (ram, 0x320120, 8), (unique, 0x10000097, 8) | inferred |
| 141 | 0x65c408 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0xa7, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0xa7, 4) | inferred |
| 142 | 0x65c408 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0xa7, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0xa7, 4) | inferred |
| 143 | 0x65c408 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0xa7, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0xa7, 4) | inferred |
| 144 | 0x65c408 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0xa7, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0xa7, 4) | inferred |
| 145 | 0x65c408 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 146 | 0x65c410 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 147 | 0x65c410 | if ((unique, 0x31500, 1)) goto (ram, 0x65c454, 1) |  | (ram, 0x65c454, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x65c414 | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 149 | 0x65c414 | (ram, 0xda6844, 8) = phi((ram, 0xda6844, 8), (ram, 0xda6844, 8)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (ram, 0xda6844, 8) | inferred |
| 150 | 0x65c414 | (ram, 0xda684c, 8) = phi((ram, 0xda684c, 8), (ram, 0xda684c, 8)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (ram, 0xda684c, 8) | inferred |
| 151 | 0x65c414 | (ram, 0xda6854, 4) = phi((ram, 0xda6854, 4), (ram, 0xda6854, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (ram, 0xda6854, 4) | inferred |
| 152 | 0x65c41c | (register, 0x4000, 1) = (ram, 0x330380, 8)((unique, 0x100000a7, 8)) | (register, 0x4000, 1) | (ram, 0x330380, 8), (unique, 0x100000a7, 8) | inferred |
| 153 | 0x65c41c | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0xb0, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0xb0, 4) | inferred |
| 154 | 0x65c41c | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0xb0, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0xb0, 4) | inferred |
| 155 | 0x65c41c | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0xb0, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0xb0, 4) | inferred |
| 156 | 0x65c41c | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0xb0, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0xb0, 4) | inferred |
| 157 | 0x65c41c | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xd31cf0, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xd31cf0, 8) | inferred |
| 158 | 0x65c424 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 159 | 0x65c424 | if ((unique, 0x31500, 1)) goto (ram, 0x65c454, 1) |  | (ram, 0x65c454, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x65c430 | (register, 0x4000, 1) = (ram, 0x31f6b0, 8)((unique, 0x100000af, 8)) | (register, 0x4000, 1) | (ram, 0x31f6b0, 8), (unique, 0x100000af, 8) | inferred |
| 161 | 0x65c430 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0xb9, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0xb9, 4) | inferred |
| 162 | 0x65c430 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0xb9, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0xb9, 4) | inferred |
| 163 | 0x65c430 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0xb9, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0xb9, 4) | inferred |
| 164 | 0x65c430 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0xb9, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0xb9, 4) | inferred |
| 165 | 0x65c430 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0xd92328, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0xd92328, 8) | inferred |
| 166 | 0x65c438 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 167 | 0x65c438 | if ((unique, 0x31500, 1)) goto (ram, 0x65c454, 1) |  | (ram, 0x65c454, 1), (unique, 0x31500, 1) | inferred |
| 168 | 0x65c444 | (register, 0x4000, 1) = (ram, 0x323e30, 8)((unique, 0x100000b7, 8)) | (register, 0x4000, 1) | (ram, 0x323e30, 8), (unique, 0x100000b7, 8) | inferred |
| 169 | 0x65c444 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0xc2, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0xc2, 4) | inferred |
| 170 | 0x65c444 | (ram, 0xda6844, 8) = indirect((ram, 0xda6844, 8), (const, 0xc2, 4)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (const, 0xc2, 4) | inferred |
| 171 | 0x65c444 | (ram, 0xda684c, 8) = indirect((ram, 0xda684c, 8), (const, 0xc2, 4)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (const, 0xc2, 4) | inferred |
| 172 | 0x65c444 | (ram, 0xda6854, 4) = indirect((ram, 0xda6854, 4), (const, 0xc2, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (const, 0xc2, 4) | inferred |
| 173 | 0x65c444 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 174 | 0x65c448 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 175 | 0x65c450 | branch((ram, 0x65c458, 1)) |  | (ram, 0x65c458, 1) | inferred |
| 176 | 0x65c454 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 177 | 0x65c454 | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 178 | 0x65c454 | (ram, 0xda6844, 8) = phi((ram, 0xda6844, 8), (ram, 0xda6844, 8), (ram, 0xda6844, 8)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (ram, 0xda6844, 8), (ram, 0xda6844, 8) | inferred |
| 179 | 0x65c454 | (ram, 0xda684c, 8) = phi((ram, 0xda684c, 8), (ram, 0xda684c, 8), (ram, 0xda684c, 8)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (ram, 0xda684c, 8), (ram, 0xda684c, 8) | inferred |
| 180 | 0x65c454 | (ram, 0xda6854, 4) = phi((ram, 0xda6854, 4), (ram, 0xda6854, 4), (ram, 0xda6854, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (ram, 0xda6854, 4), (ram, 0xda6854, 4) | inferred |
| 181 | 0x65c458 | (register, 0x4000, 1) = phi((register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x108, 1), (register, 0x4000, 1) | inferred |
| 182 | 0x65c458 | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 183 | 0x65c458 | (ram, 0xda6844, 8) = phi((ram, 0xda6844, 8), (ram, 0xda6844, 8)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8), (ram, 0xda6844, 8) | inferred |
| 184 | 0x65c458 | (ram, 0xda684c, 8) = phi((ram, 0xda684c, 8), (ram, 0xda684c, 8)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8), (ram, 0xda684c, 8) | inferred |
| 185 | 0x65c458 | (ram, 0xda6854, 4) = phi((ram, 0xda6854, 4), (ram, 0xda6854, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4), (ram, 0xda6854, 4) | inferred |
| 186 | 0x65c460 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 187 | 0x65c460 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 188 | 0x65c460 | (ram, 0xd8dce0, 8) = copy((ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8) | inferred |
| 189 | 0x65c460 | (ram, 0xda6844, 8) = copy((ram, 0xda6844, 8)) | (ram, 0xda6844, 8) | (ram, 0xda6844, 8) | inferred |
| 190 | 0x65c460 | (ram, 0xda684c, 8) = copy((ram, 0xda684c, 8)) | (ram, 0xda684c, 8) | (ram, 0xda684c, 8) | inferred |
| 191 | 0x65c460 | (ram, 0xda6854, 4) = copy((ram, 0xda6854, 4)) | (ram, 0xda6854, 4) | (ram, 0xda6854, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x65c318\n0x65c394"]
    BB1["Block 1\n0x65c398\n0x65c3dc"]
    BB2["Block 2\n0x65c3e0\n0x65c3fc"]
    BB3["Block 3\n0x65c400\n0x65c410"]
    BB4["Block 4\n0x65c414\n0x65c424"]
    BB5["Block 5\n0x65c428\n0x65c438"]
    BB6["Block 6\n0x65c454\n0x65c454"]
    BB7["Block 7\n0x65c43c\n0x65c450"]
    BB8["Block 8\n0x65c458\n0x65c460"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65c318 | 0x65c394 | 0 | 1 |
| 1 | 0x65c398 | 0x65c3dc | 2 | 2 |
| 2 | 0x65c3e0 | 0x65c3fc | 1 | 2 |
| 3 | 0x65c400 | 0x65c410 | 1 | 2 |
| 4 | 0x65c414 | 0x65c424 | 2 | 2 |
| 5 | 0x65c428 | 0x65c438 | 1 | 2 |
| 6 | 0x65c454 | 0x65c454 | 3 | 1 |
| 7 | 0x65c43c | 0x65c450 | 1 | 1 |
| 8 | 0x65c458 | 0x65c460 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x65c318\n0x65c397"]
    BB1["Block 1\n0x65c398\n0x65c3df"]
    BB2["Block 2\n0x65c3e0\n0x65c3ff"]
    BB3["Block 3\n0x65c400\n0x65c413"]
    BB4["Block 4\n0x65c414\n0x65c427"]
    BB5["Block 5\n0x65c428\n0x65c43b"]
    BB6["Block 6\n0x65c43c\n0x65c453"]
    BB7["Block 7\n0x65c454\n0x65c457"]
    BB8["Block 8\n0x65c458\n0x65c463"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65c318 | 0x65c397 | 32 |
| 1 | 0x65c398 | 0x65c3df | 18 |
| 2 | 0x65c3e0 | 0x65c3ff | 8 |
| 3 | 0x65c400 | 0x65c413 | 5 |
| 4 | 0x65c414 | 0x65c427 | 5 |
| 5 | 0x65c428 | 0x65c43b | 5 |
| 6 | 0x65c43c | 0x65c453 | 6 |
| 7 | 0x65c454 | 0x65c457 | 1 |
| 8 | 0x65c458 | 0x65c463 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 5 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65c464, 8) |
| call_arg | callee: (ram, 0x65f898, 8) |
| call_arg | callee: (ram, 0x31b3d0, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x1000015f, 8) |
| global_write | addr: (unique, 0x10000167, 8) |
| global_write | addr: (unique, 0x1000016f, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| global_write | addr: (unique, 0x100001df, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| global_write | addr: (unique, 0x100001f7, 8) |
| global_write | addr: (unique, 0x100001ff, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x6605f8, 8) |
| call_arg | callee: (ram, 0x660780, 8) |
| call_arg | callee: (ram, 0x65d4a0, 8) |
| call_arg | callee: (ram, 0x65dd5c, 8) |
| call_arg | callee: (ram, 0x327920, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| call_arg | callee: (ram, 0x320120, 8) |
| call_arg | callee: (ram, 0x330380, 8) |
| call_arg | callee: (ram, 0x31f6b0, 8) |
| call_arg | callee: (ram, 0x323e30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InitialiseCoreDataAfterRW["InitialiseCoreDataAfterRW"]
    InitialiseCoreDataAfterRW_caller["InitialiseCoreDataAfterRW"]
    InitialiseCoreDataAfterRW_caller --> InitialiseCoreDataAfterRW
    Initialise_callee["Initialise"]
    InitialiseCoreDataAfterRW -->|"call"| Initialise_callee
    LoadHandlingData_callee["LoadHandlingData"]
    InitialiseCoreDataAfterRW -->|"call"| LoadHandlingData_callee
    Init_callee["Init"]
    InitialiseCoreDataAfterRW -->|"call"| Init_callee
    operator_new___callee["operator.new[]"]
    InitialiseCoreDataAfterRW -->|"call"| operator_new___callee
    None_callee[""]
    InitialiseCoreDataAfterRW -->|"call"| None_callee
    None_callee[""]
    InitialiseCoreDataAfterRW -->|"call"| None_callee
    LoadPedStats_callee["LoadPedStats"]
    InitialiseCoreDataAfterRW -->|"call"| LoadPedStats_callee
    LoadDefaultDecisionMaker_callee["LoadDefaultDecisionMaker"]
    InitialiseCoreDataAfterRW -->|"call"| LoadDefaultDecisionMaker_callee
    Initialise_callee["Initialise"]
    InitialiseCoreDataAfterRW -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    InitialiseCoreDataAfterRW -->|"call"| Initialise_callee
    InitAtStartOfGame_callee["InitAtStartOfGame"]
    InitialiseCoreDataAfterRW -->|"call"| InitAtStartOfGame_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    InitialiseCoreDataAfterRW -->|"call"| NeedsAmazonDownload_callee
    Initialise_callee["Initialise"]
    InitialiseCoreDataAfterRW -->|"call"| Initialise_callee
    Init_callee["Init"]
    InitialiseCoreDataAfterRW -->|"call"| Init_callee
    Init_callee["Init"]
    InitialiseCoreDataAfterRW -->|"call"| Init_callee
    Init_callee["Init"]
    InitialiseCoreDataAfterRW -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseCoreDataAfterRW` | `CGame` | `0x3294f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CTempColModels` | `0x65c464` | `0x65c324` | No | No |  |
| `LoadHandlingData` | `cHandlingDataMgr` | `0x65f898` | `0x65c334` | No | No |  |
| `Init` | `SurfaceInfos_c` | `0x31b3d0` | `0x65c358` | No | Yes | Init |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x65c360` | No | Yes | operator.new[] |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x65c3a8` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x65c3a8` | No | No |  |
| `LoadPedStats` | `CPedStats` | `0x6605f8` | `0x65c3e0` | No | No |  |
| `LoadDefaultDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x660780` | `0x65c3e4` | No | No |  |
| `Initialise` | `CTimeCycle` | `0x65d4a0` | `0x65c3ec` | No | No |  |
| `Initialise` | `CPopCycle` | `0x65dd5c` | `0x65c3f0` | No | No |  |
| `InitAtStartOfGame` | `CVehicleRecording` | `0x327920` | `0x65c3f4` | No | Yes | InitAtStartOfGame |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x65c3f8` | No | Yes | NeedsAmazonDownload |
| `Initialise` | `CAudioEngine` | `0x320120` | `0x65c408` | No | Yes | Initialise |
| `Init` | `BreakManager_c` | `0x330380` | `0x65c41c` | No | Yes | Init |
| `Init` | `BoneNodeManager_c` | `0x31f6b0` | `0x65c430` | No | Yes | Init |
| `Init` | `IKChainManager_c` | `0x323e30` | `0x65c444` | No | Yes | Init |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b28` | — | — | DATA | No | Yes |
| `0x3294fc` | CGame::InitialiseCoreDataAfterRW | CGame | COMPUTED_CALL | Yes | Yes |
| `0x87b670` | — | — | INDIRECTION | No | Yes |
| `0x8dc8a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGame::InitialiseCoreDataAfterRW | CGame | WRITE | Yes | Yes |

## Class Context: `CGame`

```mermaid
classDiagram
    class CGame {
        undefined ?
        Init1()
        Process()
        Initialise()
        FinalShutdown()
        CanSeeWaterFromCurrArea()
    }
    note "No inheritance relations found"
```

