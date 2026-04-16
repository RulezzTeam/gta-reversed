# Function: `RegisterCarBlownUpByPlayer`

> **Qualified Name:** `CDarkel::RegisterCarBlownUpByPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c95c8` |
| **Signature** | `void RegisterCarBlownUpByPlayer(CVehicle * pDestroyedAuto, Int32 Player)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x4c95c8` .. `0x4c976f` |

## Function Metadata

**Comment:**

darkel.cpp:594
DWARF DIE: 539077
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c95c8
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void RegisterCarBlownUpByPlayer(CVehicle * pDestroyedAuto, Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: IsLawEnforcementVehicle @ 0x326170 | CVehicle
 * TYPE: short | short
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: ulong | ulong
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CVehicle * | CVehicle
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* darkel.cpp:594
   DWARF DIE: 539077
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CDarkel::RegisterCarBlownUpByPlayer(CVehicle *pDestroyedAuto,Int32 Player)

{
  ulong uVar1;
  short sVar2;
  Bool8 BVar3;
  UInt16 UVar4;
  eVehicleAppearance eVar5;
  ulong uVar6;
  
                    /* Begin: inline bool ThisVehicleShouldBeKilledForFrenzy(CVehicle * pVeh) */
  if ((Status == 4) || (Status == 1)) {
    if (ModelToKill != -2) {
      sVar2 = (pDestroyedAuto->super_CPhysical).super_CEntity.m_nModelIndex;
      if (((((ModelToKill != sVar2) && (ModelToKill2 != sVar2)) && (ModelToKill3 != sVar2)) &&
          (ModelToKill4 != sVar2)) && ((ModelToKill != -3 || (pDestroyedAuto->m_vehicleType != 9))))
      goto LAB_004c9698;
    }
    KillsNeeded = KillsNeeded + -1;
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x2b,0.0,1.0);
  }
LAB_004c9698:
  uVar1 = (long)(pDestroyedAuto->super_CPhysical).super_CEntity.m_nModelIndex & 0xffffffff;
  uVar6 = -(ulong)((uint)Player >> 0x1f) & 0xfffffffe00000000 | (ulong)(uint)Player << 1;
  *(short *)((long)RegisteredKills[uVar1] + uVar6) =
       *(short *)((long)RegisteredKills[uVar1] + uVar6) + 1;
  eVar5 = CVehicle::GetVehicleAppearance(pDestroyedAuto);
  switch(eVar5) {
  case APR_CAR:
  case APR_BIKE:
    UVar4 = 0x7a;
    break;
  case APR_HELI:
  case APR_PLANE:
    UVar4 = 0x7c;
    break;
  case APR_BOAT:
    UVar4 = 0x7b;
    break;
  default:
    goto switchD_004c96dc_default;
  }
  CStats::IncrementStat(UVar4,1.0);
switchD_004c96dc_default:
  if ((Status != 4) && (Status != 1)) {
    return;
  }
  if ((pDestroyedAuto->super_CPhysical).super_CEntity.m_nModelIndex == 0x1b0) {
    UVar4 = 0xd1;
  }
  else {
    BVar3 = CVehicle::IsLawEnforcementVehicle(pDestroyedAuto);
    if (BVar3 == '\0') {
      UVar4 = 0xcf;
    }
    else {
      UVar4 = 0xd0;
    }
  }
  CStats::IncrementStat(UVar4,1.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c95e0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000169, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4c95e0` | **CAST** | `(unique, 0x10000169, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x4c95ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 3 | `0x4c95f0` | **CBRANCH** | `` | `(ram, 0x4c95fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c95f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 5 | `0x4c95f8` | **CBRANCH** | `` | `(ram, 0x4c9698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4c9608` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81288, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 7 | `0x4c960c` | **CBRANCH** | `` | `(ram, 0x4c966c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4c9610` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x4c9610` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4c9610` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4c9610` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000121, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c9614` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81288, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 13 | `0x4c9614` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x4c9618` | **CBRANCH** | `` | `(ram, 0x4c966c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4c9628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8128c, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4c962c` | **CBRANCH** | `` | `(ram, 0x4c966c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4c963c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81290, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 18 | `0x4c963c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x4c9640` | **CBRANCH** | `` | `(ram, 0x4c966c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4c9650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81294, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 21 | `0x4c9654` | **CBRANCH** | `` | `(ram, 0x4c966c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4c9658` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81288, 4), (const, 0xfffffffd, 4)` | Integer inequality comparison (!=) |
| 23 | `0x4c965c` | **CBRANCH** | `` | `(ram, 0x4c9698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4c9660` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4c9660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4c9664` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 27 | `0x4c9668` | **CBRANCH** | `` | `(ram, 0x4c9698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4c9688` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa81298, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x4c9694` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000091, 8), (const, 0x2b, 4), (const...` | Direct function call |
| 30 | `0x4c9694` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c9694` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c9694` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4c9694` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c9694` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c9694` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(unique, 0x78c00, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c9694` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4c9698` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4c9698` | **MULTIEQUAL** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4c9698` | **MULTIEQUAL** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4c9698` | **MULTIEQUAL** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4c9698` | **MULTIEQUAL** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4c9698` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4c969c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x4c969c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x4c969c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4c969c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4c969c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000131, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4c96a8` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 49 | `0x4c96a8` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xa812c0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4c96ac` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Left bit shift |
| 51 | `0x4c96ac` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000059, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x4c96ac` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 53 | `0x4c96ac` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)` | Bitwise AND |
| 54 | `0x4c96ac` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 55 | `0x4c96ac` | **INT_RIGHT** | `(unique, 0x10000059, 4)` | `(unique, 0x1000016d, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 56 | `0x4c96ac` | **CAST** | `(unique, 0x1000016d, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 57 | `0x4c96b0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x4c96b0` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000089, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4c96b0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4c96b0` | **INT_ADD** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (register, 0x4048, 8)` | Integer addition |
| 61 | `0x4c96b0` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 62 | `0x4c96b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 63 | `0x4c96b4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 2)` | Integer addition |
| 64 | `0x4c96b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 65 | `0x4c96b8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c96b8` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c96b8` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4c96b8` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4c96b8` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4c96b8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4c96b8` | **PTRADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000089, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4c96b8` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4c96b8` | **INT_ADD** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (register, 0x4048, 8)` | Integer addition |
| 74 | `0x4c96b8` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0x10000101, 8)` | Type cast without changing bit representation |
| 75 | `0x4c96b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 76 | `0x4c96bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x4c96bc` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4c96bc` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c96bc` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4c96bc` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4c96bc` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4c96bc` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4c96dc` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 84 | `0x4c96e4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x7a, 2)` | Direct copy/assignment of a value |
| 85 | `0x4c96e8` | **BRANCH** | `` | `(ram, 0x4c9700, 1)` | Unconditional jump to target address |
| 86 | `0x4c96f0` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x7c, 2)` | Direct copy/assignment of a value |
| 87 | `0x4c96f4` | **BRANCH** | `` | `(ram, 0x4c9700, 1)` | Unconditional jump to target address |
| 88 | `0x4c96fc` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x7b, 2)` | Direct copy/assignment of a value |
| 89 | `0x4c9700` | **CALL** | `` | `(ram, 0x324570, 8), (register, 0x4000, 2), (const, 0x3f800000, 4)` | Direct function call |
| 90 | `0x4c9700` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x4c9700` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4c9700` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4c9700` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4c9700` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4c9700` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4c9700` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4c9704` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4c9704` | **MULTIEQUAL** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (ram, 0xa81288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4c9704` | **MULTIEQUAL** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (ram, 0xa8128c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4c9704` | **MULTIEQUAL** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (ram, 0xa81290, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4c9704` | **MULTIEQUAL** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (ram, 0xa81294, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4c9704` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4c9708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 104 | `0x4c970c` | **CBRANCH** | `` | `(ram, 0x4c9718, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4c9710` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 106 | `0x4c9714` | **CBRANCH** | `` | `(ram, 0x4c974c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4c9718` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 108 | `0x4c9718` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4c9718` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4c9718` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000141, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4c971c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 112 | `0x4c9720` | **CBRANCH** | `` | `(ram, 0x4c9730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4c9728` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xd1, 2)` | Direct copy/assignment of a value |
| 114 | `0x4c972c` | **BRANCH** | `` | `(ram, 0x4c9760, 1)` | Unconditional jump to target address |
| 115 | `0x4c9734` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326170, 8), (register, 0x4000, 8)` | Direct function call |
| 116 | `0x4c9734` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4c9734` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4c9734` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4c9734` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4c9734` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4c9734` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4c9740` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 123 | `0x4c9740` | **CBRANCH** | `` | `(ram, 0x4c975c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4c9744` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xd0, 2)` | Direct copy/assignment of a value |
| 125 | `0x4c9748` | **BRANCH** | `` | `(ram, 0x4c9760, 1)` | Unconditional jump to target address |
| 126 | `0x4c9758` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 127 | `0x4c9758` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 128 | `0x4c9758` | **COPY** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4)` | Direct copy/assignment of a value |
| 129 | `0x4c9758` | **COPY** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4)` | Direct copy/assignment of a value |
| 130 | `0x4c9758` | **COPY** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4)` | Direct copy/assignment of a value |
| 131 | `0x4c9758` | **COPY** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4)` | Direct copy/assignment of a value |
| 132 | `0x4c9758` | **COPY** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4)` | Direct copy/assignment of a value |
| 133 | `0x4c975c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xcf, 2)` | Direct copy/assignment of a value |
| 134 | `0x4c9760` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4c9760` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4c9760` | **MULTIEQUAL** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4c9760` | **MULTIEQUAL** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4c9760` | **MULTIEQUAL** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4c9760` | **MULTIEQUAL** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4c9760` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4c976c` | **CALL** | `` | `(ram, 0x324570, 8), (register, 0x4000, 2), (const, 0x3f800000, 4)` | Direct function call |
| 142 | `0x4c976c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x4c976c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4c976c` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 145 | `0x4c976c` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4c976c` | **COPY** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4)` | Direct copy/assignment of a value |
| 147 | `0x4c976c` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4c976c` | **COPY** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4)` | Direct copy/assignment of a value |
| 149 | `0x4c976c` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4c976c` | **COPY** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4)` | Direct copy/assignment of a value |
| 151 | `0x4c976c` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4c976c` | **COPY** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4)` | Direct copy/assignment of a value |
| 153 | `0x4c976c` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4c976c` | **COPY** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 71 | 632 | 561 |
| BVar3 | (register, 0x4000, 1) | ? | — | 343 | 351 | 8 |
| uVar1 | (unique, 0xab00, 8) | ? | — | 192 | 935 | 743 |
| uVar6 | (register, 0x4048, 8) | ? | — | 216 | 937 | 721 |
| UVar4 | (register, 0x4000, 2) | ? | — | 383 | 852 | 469 |
| UVar4 | (register, 0x4000, 2) | ? | — | 849 | 852 | 3 |
| UVar4 | (register, 0x4000, 2) | ? | — | 850 | 852 | 2 |
| UVar4 | (register, 0x4000, 2) | ? | — | 851 | 852 | 1 |
| UVar4 | (register, 0x4000, 2) | ? | — | 339 | 798 | 459 |
| UVar4 | (register, 0x4000, 2) | ? | — | 795 | 798 | 3 |
| UVar4 | (register, 0x4000, 2) | ? | — | 796 | 798 | 2 |
| UVar4 | (register, 0x4000, 2) | ? | — | 797 | 798 | 1 |
| pDestroyedAuto | (register, 0x4000, 8) | ? | — | 237 | 938 | 701 |
| eVar5 | (register, 0x4000, 4) | ? | — | 237 | 275 | 38 |
| Player | (register, 0x4008, 4) | ? | — | 949 | 950 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDestroyedAuto | CVehicle * | 1 |
| Player | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar4 | (register, 0x4000, 2) | 0x4c9700 | CALL@0x4c9700 |
| UVar4 | (register, 0x4000, 2) | 0x4c9760 | CALL@0x4c976c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 37

## Decompiler AST

Nodes: 335 | Edges: 334

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c95c8 | — |
| block_1 | BlockNode | B1 | 0x4c95f4 | — |
| block_2 | BlockNode | B2 | 0x4c95fc | — |
| block_3 | BlockNode | B3 | 0x4c9610 | — |
| block_4 | BlockNode | B4 | 0x4c961c | — |
| block_5 | BlockNode | B5 | 0x4c9630 | — |
| block_6 | BlockNode | B6 | 0x4c9644 | — |
| block_7 | BlockNode | B7 | 0x4c9658 | — |
| block_8 | BlockNode | B8 | 0x4c9660 | — |
| block_9 | BlockNode | B9 | 0x4c966c | — |
| block_10 | BlockNode | B10 | 0x4c9698 | — |
| block_11 | BlockNode | B11 | 0x4c96f8 | — |
| block_12 | BlockNode | B12 | 0x4c96ec | — |
| block_13 | BlockNode | B13 | 0x4c96e0 | — |
| block_14 | BlockNode | B14 | 0x4c9700 | — |
| block_15 | BlockNode | B15 | 0x4c9704 | — |
| block_16 | BlockNode | B16 | 0x4c9710 | — |
| block_17 | BlockNode | B17 | 0x4c974c | — |
| block_18 | BlockNode | B18 | 0x4c9718 | — |
| block_19 | BlockNode | B19 | 0x4c9730 | — |
| block_20 | BlockNode | B20 | 0x4c975c | — |
| block_21 | BlockNode | B21 | 0x4c9744 | — |
| block_22 | BlockNode | B22 | 0x4c9724 | — |
| block_23 | BlockNode | B23 | 0x4c9760 | — |
| stmt_0 | StmtNode | assignment | 0x4c95e0 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000169, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c95e0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000169, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c95ec | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x4, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x4c95f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c95fc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c95f4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x1, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x4c95f8 | 5 |
| expr_11 | ExprNode | None (ram, 0x4c9698, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c9608 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xa81288, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4c960c | 7 |
| expr_15 | ExprNode | None (ram, 0x4c966c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4c9610 | 8 |
| expr_17 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c9610 | 9 |
| expr_19 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c9610 | 10 |
| expr_21 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c9610 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000121, 8), (const, 0x32, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c9614 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xa81288, 4), (register, 0x4048, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c9614 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x4c9618 | 14 |
| expr_29 | ExprNode | None (ram, 0x4c966c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c9628 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (ram, 0xa8128c, 4), (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4c962c | 16 |
| expr_33 | ExprNode | None (ram, 0x4c966c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c963c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xa81290, 4), (register, 0x4048, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c963c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x4c9640 | 19 |
| expr_39 | ExprNode | None (ram, 0x4c966c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c9650 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xa81294, 4), (register, 0x4048, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4c9654 | 21 |
| expr_43 | ExprNode | None (ram, 0x4c966c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c9658 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0xa81288, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4c965c | 23 |
| expr_47 | ExprNode | None (ram, 0x4c9698, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x4c9660 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c9660 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c9664 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4c9668 | 27 |
| expr_55 | ExprNode | None (ram, 0x4c9698, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c9688 | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa81298, 4), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4c9694 | 29 |
| expr_59 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000091, 8), (const, 0x2b, 4), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x4c9694 | 30 |
| expr_61 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0xb8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c9694 | 31 |
| expr_63 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0xb8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c9694 | 32 |
| expr_65 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0xb8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c9694 | 33 |
| expr_67 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0xb8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c9694 | 34 |
| expr_69 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0xb8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c9694 | 35 |
| expr_71 | ExprNode | (ram, 0xa81298, 4) (unique, 0x78c00, 4), (const, 0xb8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c9694 | 36 |
| expr_73 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c9698 | 37 |
| expr_75 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2)... | — | — |
| stmt_76 | StmtNode | assignment | 0x4c9698 | 38 |
| expr_77 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4)... | — | — |
| stmt_78 | StmtNode | assignment | 0x4c9698 | 39 |
| expr_79 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4)... | — | — |
| stmt_80 | StmtNode | assignment | 0x4c9698 | 40 |
| expr_81 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4)... | — | — |
| stmt_82 | StmtNode | assignment | 0x4c9698 | 41 |
| expr_83 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4)... | — | — |
| stmt_84 | StmtNode | assignment | 0x4c9698 | 42 |
| expr_85 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4)... | — | — |
| stmt_86 | StmtNode | load | 0x4c969c | 43 |
| expr_87 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c969c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c969c | 45 |
| expr_91 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c969c | 46 |
| expr_93 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c969c | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000131, 8), (const, 0x32, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c96a8 | 48 |
| expr_97 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c96a8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xa812c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c96ac | 50 |
| expr_101 | ExprNode | (unique, 0x67500, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c96ac | 51 |
| expr_103 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000059, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c96ac | 52 |
| expr_105 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c96ac | 53 |
| expr_107 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c96ac | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c96ac | 55 |
| expr_111 | ExprNode | (unique, 0x10000059, 4) (unique, 0x1000016d, 4), (const, 0x1f, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c96ac | 56 |
| expr_113 | ExprNode | (unique, 0x1000016d, 4) (register, 0x4008, 4) | — | — |
| stmt_114 | StmtNode | load | 0x4c96b0 | 57 |
| expr_115 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c96b0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000089, 8), (unique, 0xab00, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x4c96b0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c96b0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (register, 0x4048, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c96b0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000171, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c96b0 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000179, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c96b4 | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a900, 2), (const, 0x1, 2) | — | — |
| stmt_128 | StmtNode | store | 0x4c96b8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c96b8 | 65 |
| expr_131 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0xeb, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c96b8 | 66 |
| expr_133 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0xeb, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c96b8 | 67 |
| expr_135 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0xeb, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c96b8 | 68 |
| expr_137 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0xeb, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c96b8 | 69 |
| expr_139 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0xeb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c96b8 | 70 |
| expr_141 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0xeb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c96b8 | 71 |
| expr_143 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000089, 8), (unique, 0xab00, 8), (const,... | — | — |
| stmt_144 | StmtNode | assignment | 0x4c96b8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c96b8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (register, 0x4048, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c96b8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000101, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c96b8 | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000189, 8) | — | — |
| stmt_152 | StmtNode | call | 0x4c96bc | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c96bc | 77 |
| expr_155 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0xed, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c96bc | 78 |
| expr_157 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0xed, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c96bc | 79 |
| expr_159 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0xed, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c96bc | 80 |
| expr_161 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0xed, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c96bc | 81 |
| expr_163 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0xed, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c96bc | 82 |
| expr_165 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0xed, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x4c96dc | 83 |
| expr_167 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c96e4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 2) (const, 0x7a, 2) | — | — |
| stmt_170 | StmtNode | branch | 0x4c96e8 | 85 |
| expr_171 | ExprNode | None (ram, 0x4c9700, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c96f0 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 2) (const, 0x7c, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x4c96f4 | 87 |
| expr_175 | ExprNode | None (ram, 0x4c9700, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c96fc | 88 |
| expr_177 | ExprNode | (register, 0x4000, 2) (const, 0x7b, 2) | — | — |
| stmt_178 | StmtNode | call | 0x4c9700 | 89 |
| expr_179 | ExprNode | None (ram, 0x324570, 8), (register, 0x4000, 2), (const, 0x3f800000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c9700 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2), (register... | — | — |
| stmt_182 | StmtNode | assignment | 0x4c9700 | 91 |
| expr_183 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x17f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c9700 | 92 |
| expr_185 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x17f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c9700 | 93 |
| expr_187 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x17f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c9700 | 94 |
| expr_189 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x17f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c9700 | 95 |
| expr_191 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x17f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c9700 | 96 |
| expr_193 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x17f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c9704 | 97 |
| expr_195 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (ram, 0xa81280, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c9704 | 98 |
| expr_197 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (ram, 0xa81288, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c9704 | 99 |
| expr_199 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (ram, 0xa8128c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c9704 | 100 |
| expr_201 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (ram, 0xa81290, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c9704 | 101 |
| expr_203 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (ram, 0xa81294, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c9704 | 102 |
| expr_205 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (ram, 0xa81298, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c9708 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x4, 2) | — | — |
| stmt_208 | StmtNode | branch | 0x4c970c | 104 |
| expr_209 | ExprNode | None (ram, 0x4c9718, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c9710 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x1, 2) | — | — |
| stmt_212 | StmtNode | branch | 0x4c9714 | 106 |
| expr_213 | ExprNode | None (ram, 0x4c974c, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | load | 0x4c9718 | 107 |
| expr_215 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c9718 | 108 |
| expr_217 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c9718 | 109 |
| expr_219 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c9718 | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000141, 8), (const, 0x32, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c971c | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1b0, 2) | — | — |
| stmt_224 | StmtNode | branch | 0x4c9720 | 112 |
| expr_225 | ExprNode | None (ram, 0x4c9730, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c9728 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 2) (const, 0xd1, 2) | — | — |
| stmt_228 | StmtNode | branch | 0x4c972c | 114 |
| expr_229 | ExprNode | None (ram, 0x4c9760, 1) | — | — |
| stmt_230 | StmtNode | call | 0x4c9734 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 1) (ram, 0x326170, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c9734 | 116 |
| expr_233 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x157, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c9734 | 117 |
| expr_235 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x157, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c9734 | 118 |
| expr_237 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x157, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c9734 | 119 |
| expr_239 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x157, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c9734 | 120 |
| expr_241 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x157, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c9734 | 121 |
| expr_243 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x157, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c9740 | 122 |
| expr_245 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x4c9740 | 123 |
| expr_247 | ExprNode | None (ram, 0x4c975c, 1), (unique, 0x31500, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c9744 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 2) (const, 0xd0, 2) | — | — |
| stmt_250 | StmtNode | branch | 0x4c9748 | 125 |
| expr_251 | ExprNode | None (ram, 0x4c9760, 1) | — | — |
| stmt_252 | StmtNode | return | 0x4c9758 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c9758 | 127 |
| expr_255 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c9758 | 128 |
| expr_257 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c9758 | 129 |
| expr_259 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c9758 | 130 |
| expr_261 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c9758 | 131 |
| expr_263 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c9758 | 132 |
| expr_265 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c975c | 133 |
| expr_267 | ExprNode | (register, 0x4000, 2) (const, 0xcf, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c9760 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2), (register... | — | — |
| stmt_270 | StmtNode | assignment | 0x4c9760 | 135 |
| expr_271 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c9760 | 136 |
| expr_273 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c9760 | 137 |
| expr_275 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c9760 | 138 |
| expr_277 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c9760 | 139 |
| expr_279 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c9760 | 140 |
| expr_281 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4) | — | — |
| stmt_282 | StmtNode | call | 0x4c976c | 141 |
| expr_283 | ExprNode | None (ram, 0x324570, 8), (register, 0x4000, 2), (const, 0x3f800000, 4) | — | — |
| stmt_284 | StmtNode | return | 0x4c976c | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c976c | 143 |
| expr_287 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x153, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c976c | 144 |
| expr_289 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c976c | 145 |
| expr_291 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x153, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c976c | 146 |
| expr_293 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c976c | 147 |
| expr_295 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x153, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c976c | 148 |
| expr_297 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c976c | 149 |
| expr_299 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x153, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c976c | 150 |
| expr_301 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c976c | 151 |
| expr_303 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x153, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c976c | 152 |
| expr_305 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c976c | 153 |
| expr_307 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x153, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c976c | 154 |
| expr_309 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c95e0 | (register, 0x40a0, 8) = int_zext((unique, 0x10000169, 4)) | (register, 0x40a0, 8) | (unique, 0x10000169, 4) | inferred |
| 1 | 0x4c95e0 | (unique, 0x10000169, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000169, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x4c95ec | (register, 0x108, 1) = int_equal((ram, 0xa81280, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x4, 2) | inferred |
| 3 | 0x4c95f0 | if ((register, 0x108, 1)) goto (ram, 0x4c95fc, 1) |  | (ram, 0x4c95fc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4c95f4 | (register, 0x108, 1) = int_equal((ram, 0xa81280, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x1, 2) | inferred |
| 5 | 0x4c95f8 | if ((register, 0x108, 1)) goto (ram, 0x4c9698, 1) |  | (ram, 0x4c9698, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4c9608 | (register, 0x108, 1) = int_notequal((ram, 0xa81288, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (ram, 0xa81288, 4), (const, 0xfffffffe, 4) | inferred |
| 7 | 0x4c960c | if ((register, 0x108, 1)) goto (ram, 0x4c966c, 1) |  | (ram, 0x4c966c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4c9610 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x4c9610 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4c9610 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4c9610 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000121, 8), (const, 0x32, 8) | inferred |
| 12 | 0x4c9614 | (register, 0x108, 1) = int_notequal((ram, 0xa81288, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (ram, 0xa81288, 4), (register, 0x4048, 4) | inferred |
| 13 | 0x4c9614 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 14 | 0x4c9618 | if ((register, 0x108, 1)) goto (ram, 0x4c966c, 1) |  | (ram, 0x4c966c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4c9628 | (register, 0x108, 1) = int_notequal((ram, 0xa8128c, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (ram, 0xa8128c, 4), (register, 0x4048, 4) | inferred |
| 16 | 0x4c962c | if ((register, 0x108, 1)) goto (ram, 0x4c966c, 1) |  | (ram, 0x4c966c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4c963c | (register, 0x108, 1) = int_notequal((ram, 0xa81290, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (ram, 0xa81290, 4), (register, 0x4048, 4) | inferred |
| 18 | 0x4c963c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 19 | 0x4c9640 | if ((register, 0x108, 1)) goto (ram, 0x4c966c, 1) |  | (ram, 0x4c966c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4c9650 | (register, 0x108, 1) = int_notequal((ram, 0xa81294, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (ram, 0xa81294, 4), (register, 0x4048, 4) | inferred |
| 21 | 0x4c9654 | if ((register, 0x108, 1)) goto (ram, 0x4c966c, 1) |  | (ram, 0x4c966c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4c9658 | (register, 0x108, 1) = int_notequal((ram, 0xa81288, 4), (const, 0xfffffffd, 4)) | (register, 0x108, 1) | (ram, 0xa81288, 4), (const, 0xfffffffd, 4) | inferred |
| 23 | 0x4c965c | if ((register, 0x108, 1)) goto (ram, 0x4c9698, 1) |  | (ram, 0x4c9698, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4c9660 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4c9660 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 26 | 0x4c9664 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 27 | 0x4c9668 | if ((register, 0x108, 1)) goto (ram, 0x4c9698, 1) |  | (ram, 0x4c9698, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4c9688 | (unique, 0x78c00, 4) = (ram, 0xa81298, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa81298, 4), (const, 0xffffffff, 4) | exact |
| 29 | 0x4c9694 | (ram, 0x31f390, 8)((unique, 0x10000091, 8), (const, 0x2b, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000091, 8), (const, 0x2b, 4), (con... | inferred |
| 30 | 0x4c9694 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0xb8, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0xb8, 4) | inferred |
| 31 | 0x4c9694 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0xb8, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0xb8, 4) | inferred |
| 32 | 0x4c9694 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0xb8, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0xb8, 4) | inferred |
| 33 | 0x4c9694 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0xb8, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0xb8, 4) | inferred |
| 34 | 0x4c9694 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0xb8, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0xb8, 4) | inferred |
| 35 | 0x4c9694 | (ram, 0xa81298, 4) = indirect((unique, 0x78c00, 4), (const, 0xb8, 4)) | (ram, 0xa81298, 4) | (unique, 0x78c00, 4), (const, 0xb8, 4) | inferred |
| 36 | 0x4c9694 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 37 | 0x4c9698 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0... | inferred |
| 38 | 0x4c9698 | (ram, 0xa81288, 4) = phi((ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0... | inferred |
| 39 | 0x4c9698 | (ram, 0xa8128c, 4) = phi((ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0... | inferred |
| 40 | 0x4c9698 | (ram, 0xa81290, 4) = phi((ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0... | inferred |
| 41 | 0x4c9698 | (ram, 0xa81294, 4) = phi((ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0... | inferred |
| 42 | 0x4c9698 | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0... | inferred |
| 43 | 0x4c969c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x4c969c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 45 | 0x4c969c | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4c969c | (unique, 0x10000131, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4c969c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000131, 8), (const, 0x32, 8) | inferred |
| 48 | 0x4c96a8 | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 49 | 0x4c96a8 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xa812c0, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xa812c0, 8) | inferred |
| 50 | 0x4c96ac | (unique, 0x67500, 8) = int_left((register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x67500, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 51 | 0x4c96ac | (unique, 0x67600, 8) = int_zext((unique, 0x10000059, 4)) | (unique, 0x67600, 8) | (unique, 0x10000059, 4) | inferred |
| 52 | 0x4c96ac | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 53 | 0x4c96ac | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | inferred |
| 54 | 0x4c96ac | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 55 | 0x4c96ac | (unique, 0x10000059, 4) = int_right((unique, 0x1000016d, 4), (const, 0x1f, 8)) | (unique, 0x10000059, 4) | (unique, 0x1000016d, 4), (const, 0x1f, 8) | inferred |
| 56 | 0x4c96ac | (unique, 0x1000016d, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000016d, 4) | (register, 0x4008, 4) | inferred |
| 57 | 0x4c96b0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x4c96b0 | (unique, 0x100000e1, 8) = ptradd((unique, 0x10000089, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000089, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4c96b0 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4c96b0 | (unique, 0x10000179, 8) = (unique, 0x10000171, 8) + (register, 0x4048, 8) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (register, 0x4048, 8) | exact |
| 61 | 0x4c96b0 | (unique, 0x10000171, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0x10000171, 8) | (unique, 0x100000e9, 8) | inferred |
| 62 | 0x4c96b0 | (unique, 0xe300, 8) = cast((unique, 0x10000179, 8)) | (unique, 0xe300, 8) | (unique, 0x10000179, 8) | inferred |
| 63 | 0x4c96b4 | (unique, 0x22f00, 2) = (unique, 0x4a900, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a900, 2), (const, 0x1, 2) | exact |
| 64 | 0x4c96b8 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 2) | exact |
| 65 | 0x4c96b8 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0xeb, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0xeb, 4) | inferred |
| 66 | 0x4c96b8 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0xeb, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0xeb, 4) | inferred |
| 67 | 0x4c96b8 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0xeb, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0xeb, 4) | inferred |
| 68 | 0x4c96b8 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0xeb, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0xeb, 4) | inferred |
| 69 | 0x4c96b8 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0xeb, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0xeb, 4) | inferred |
| 70 | 0x4c96b8 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0xeb, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0xeb, 4) | inferred |
| 71 | 0x4c96b8 | (unique, 0x100000f9, 8) = ptradd((unique, 0x10000089, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000089, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 72 | 0x4c96b8 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4c96b8 | (unique, 0x10000189, 8) = (unique, 0x10000181, 8) + (register, 0x4048, 8) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (register, 0x4048, 8) | exact |
| 74 | 0x4c96b8 | (unique, 0x10000181, 8) = cast((unique, 0x10000101, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000101, 8) | inferred |
| 75 | 0x4c96b8 | (unique, 0xe300, 8) = cast((unique, 0x10000189, 8)) | (unique, 0xe300, 8) | (unique, 0x10000189, 8) | inferred |
| 76 | 0x4c96bc | (register, 0x4000, 4) = (ram, 0x324530, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x4c96bc | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0xed, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0xed, 4) | inferred |
| 78 | 0x4c96bc | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0xed, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0xed, 4) | inferred |
| 79 | 0x4c96bc | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0xed, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0xed, 4) | inferred |
| 80 | 0x4c96bc | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0xed, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0xed, 4) | inferred |
| 81 | 0x4c96bc | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0xed, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0xed, 4) | inferred |
| 82 | 0x4c96bc | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0xed, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0xed, 4) | inferred |
| 83 | 0x4c96dc | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 84 | 0x4c96e4 | (register, 0x4000, 2) = copy((const, 0x7a, 2)) | (register, 0x4000, 2) | (const, 0x7a, 2) | inferred |
| 85 | 0x4c96e8 | branch((ram, 0x4c9700, 1)) |  | (ram, 0x4c9700, 1) | inferred |
| 86 | 0x4c96f0 | (register, 0x4000, 2) = copy((const, 0x7c, 2)) | (register, 0x4000, 2) | (const, 0x7c, 2) | inferred |
| 87 | 0x4c96f4 | branch((ram, 0x4c9700, 1)) |  | (ram, 0x4c9700, 1) | inferred |
| 88 | 0x4c96fc | (register, 0x4000, 2) = copy((const, 0x7b, 2)) | (register, 0x4000, 2) | (const, 0x7b, 2) | inferred |
| 89 | 0x4c9700 | (ram, 0x324570, 8)((register, 0x4000, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (register, 0x4000, 2), (const, 0x3f800000, 4) | inferred |
| 90 | 0x4c9700 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 91 | 0x4c9700 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x17f, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x17f, 4) | inferred |
| 92 | 0x4c9700 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x17f, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x17f, 4) | inferred |
| 93 | 0x4c9700 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x17f, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x17f, 4) | inferred |
| 94 | 0x4c9700 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x17f, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x17f, 4) | inferred |
| 95 | 0x4c9700 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x17f, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x17f, 4) | inferred |
| 96 | 0x4c9700 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x17f, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x17f, 4) | inferred |
| 97 | 0x4c9704 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2) | inferred |
| 98 | 0x4c9704 | (ram, 0xa81288, 4) = phi((ram, 0xa81288, 4), (ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (ram, 0xa81288, 4) | inferred |
| 99 | 0x4c9704 | (ram, 0xa8128c, 4) = phi((ram, 0xa8128c, 4), (ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (ram, 0xa8128c, 4) | inferred |
| 100 | 0x4c9704 | (ram, 0xa81290, 4) = phi((ram, 0xa81290, 4), (ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (ram, 0xa81290, 4) | inferred |
| 101 | 0x4c9704 | (ram, 0xa81294, 4) = phi((ram, 0xa81294, 4), (ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (ram, 0xa81294, 4) | inferred |
| 102 | 0x4c9704 | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4) | inferred |
| 103 | 0x4c9708 | (register, 0x108, 1) = int_notequal((ram, 0xa81280, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x4, 2) | inferred |
| 104 | 0x4c970c | if ((register, 0x108, 1)) goto (ram, 0x4c9718, 1) |  | (ram, 0x4c9718, 1), (register, 0x108, 1) | inferred |
| 105 | 0x4c9710 | (register, 0x108, 1) = int_notequal((ram, 0xa81280, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x1, 2) | inferred |
| 106 | 0x4c9714 | if ((register, 0x108, 1)) goto (ram, 0x4c974c, 1) |  | (ram, 0x4c974c, 1), (register, 0x108, 1) | inferred |
| 107 | 0x4c9718 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 108 | 0x4c9718 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4c9718 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4c9718 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000141, 8), (const, 0x32, 8) | inferred |
| 111 | 0x4c971c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b0, 2) | inferred |
| 112 | 0x4c9720 | if ((register, 0x108, 1)) goto (ram, 0x4c9730, 1) |  | (ram, 0x4c9730, 1), (register, 0x108, 1) | inferred |
| 113 | 0x4c9728 | (register, 0x4000, 2) = copy((const, 0xd1, 2)) | (register, 0x4000, 2) | (const, 0xd1, 2) | inferred |
| 114 | 0x4c972c | branch((ram, 0x4c9760, 1)) |  | (ram, 0x4c9760, 1) | inferred |
| 115 | 0x4c9734 | (register, 0x4000, 1) = (ram, 0x326170, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326170, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x4c9734 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x157, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x157, 4) | inferred |
| 117 | 0x4c9734 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x157, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x157, 4) | inferred |
| 118 | 0x4c9734 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x157, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x157, 4) | inferred |
| 119 | 0x4c9734 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x157, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x157, 4) | inferred |
| 120 | 0x4c9734 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x157, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x157, 4) | inferred |
| 121 | 0x4c9734 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x157, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x157, 4) | inferred |
| 122 | 0x4c9740 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 123 | 0x4c9740 | if ((unique, 0x31500, 1)) goto (ram, 0x4c975c, 1) |  | (ram, 0x4c975c, 1), (unique, 0x31500, 1) | inferred |
| 124 | 0x4c9744 | (register, 0x4000, 2) = copy((const, 0xd0, 2)) | (register, 0x4000, 2) | (const, 0xd0, 2) | inferred |
| 125 | 0x4c9748 | branch((ram, 0x4c9760, 1)) |  | (ram, 0x4c9760, 1) | inferred |
| 126 | 0x4c9758 | return  |  | (const, 0x0, 8) | inferred |
| 127 | 0x4c9758 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 128 | 0x4c9758 | (ram, 0xa81288, 4) = copy((ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4) | inferred |
| 129 | 0x4c9758 | (ram, 0xa8128c, 4) = copy((ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4) | inferred |
| 130 | 0x4c9758 | (ram, 0xa81290, 4) = copy((ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4) | inferred |
| 131 | 0x4c9758 | (ram, 0xa81294, 4) = copy((ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4) | inferred |
| 132 | 0x4c9758 | (ram, 0xa81298, 4) = copy((ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4) | inferred |
| 133 | 0x4c975c | (register, 0x4000, 2) = copy((const, 0xcf, 2)) | (register, 0x4000, 2) | (const, 0xcf, 2) | inferred |
| 134 | 0x4c9760 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 135 | 0x4c9760 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2) | inferred |
| 136 | 0x4c9760 | (ram, 0xa81288, 4) = phi((ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4) | inferred |
| 137 | 0x4c9760 | (ram, 0xa8128c, 4) = phi((ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4) | inferred |
| 138 | 0x4c9760 | (ram, 0xa81290, 4) = phi((ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4) | inferred |
| 139 | 0x4c9760 | (ram, 0xa81294, 4) = phi((ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4) | inferred |
| 140 | 0x4c9760 | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4) | inferred |
| 141 | 0x4c976c | (ram, 0x324570, 8)((register, 0x4000, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (register, 0x4000, 2), (const, 0x3f800000, 4) | inferred |
| 142 | 0x4c976c | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x4c976c | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x153, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x153, 4) | inferred |
| 144 | 0x4c976c | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 145 | 0x4c976c | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x153, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x153, 4) | inferred |
| 146 | 0x4c976c | (ram, 0xa81288, 4) = copy((ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4) | inferred |
| 147 | 0x4c976c | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x153, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x153, 4) | inferred |
| 148 | 0x4c976c | (ram, 0xa8128c, 4) = copy((ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4) | inferred |
| 149 | 0x4c976c | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x153, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x153, 4) | inferred |
| 150 | 0x4c976c | (ram, 0xa81290, 4) = copy((ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4) | inferred |
| 151 | 0x4c976c | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x153, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x153, 4) | inferred |
| 152 | 0x4c976c | (ram, 0xa81294, 4) = copy((ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4) | inferred |
| 153 | 0x4c976c | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x153, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x153, 4) | inferred |
| 154 | 0x4c976c | (ram, 0xa81298, 4) = copy((ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x4c95c8\n0x4c95f0"]
    BB1["Block 1\n0x4c95f4\n0x4c95f8"]
    BB2["Block 2\n0x4c95fc\n0x4c960c"]
    BB3["Block 3\n0x4c9610\n0x4c9618"]
    BB4["Block 4\n0x4c961c\n0x4c962c"]
    BB5["Block 5\n0x4c9630\n0x4c9640"]
    BB6["Block 6\n0x4c9644\n0x4c9654"]
    BB7["Block 7\n0x4c9658\n0x4c965c"]
    BB8["Block 8\n0x4c9660\n0x4c9668"]
    BB9["Block 9\n0x4c966c\n0x4c9694"]
    BB10["Block 10\n0x4c9698\n0x4c96dc"]
    BB11["Block 11\n0x4c96f8\n0x4c96fc"]
    BB12["Block 12\n0x4c96ec\n0x4c96f4"]
    BB13["Block 13\n0x4c96e0\n0x4c96e8"]
    BB14["Block 14\n0x4c9700\n0x4c9700"]
    BB15["Block 15\n0x4c9704\n0x4c970c"]
    BB16["Block 16\n0x4c9710\n0x4c9714"]
    BB17["Block 17\n0x4c974c\n0x4c9758"]
    BB18["Block 18\n0x4c9718\n0x4c9720"]
    BB19["Block 19\n0x4c9730\n0x4c9740"]
    BB20["Block 20\n0x4c975c\n0x4c975c"]
    BB21["Block 21\n0x4c9744\n0x4c9748"]
    BB22["Block 22\n0x4c9724\n0x4c972c"]
    BB23["Block 23\n0x4c9760\n0x4c976c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"switch case"| BB13
    BB10 -->|"switch case"| BB12
    BB10 -->|"switch case"| BB11
    BB10 -->|"switch case"| BB15
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c95c8 | 0x4c95f0 | 0 | 2 |
| 1 | 0x4c95f4 | 0x4c95f8 | 1 | 2 |
| 2 | 0x4c95fc | 0x4c960c | 2 | 2 |
| 3 | 0x4c9610 | 0x4c9618 | 1 | 2 |
| 4 | 0x4c961c | 0x4c962c | 1 | 2 |
| 5 | 0x4c9630 | 0x4c9640 | 1 | 2 |
| 6 | 0x4c9644 | 0x4c9654 | 1 | 2 |
| 7 | 0x4c9658 | 0x4c965c | 1 | 2 |
| 8 | 0x4c9660 | 0x4c9668 | 1 | 2 |
| 9 | 0x4c966c | 0x4c9694 | 6 | 1 |
| 10 | 0x4c9698 | 0x4c96dc | 4 | 4 |
| 11 | 0x4c96f8 | 0x4c96fc | 1 | 1 |
| 12 | 0x4c96ec | 0x4c96f4 | 1 | 1 |
| 13 | 0x4c96e0 | 0x4c96e8 | 1 | 1 |
| 14 | 0x4c9700 | 0x4c9700 | 3 | 1 |
| 15 | 0x4c9704 | 0x4c970c | 2 | 2 |
| 16 | 0x4c9710 | 0x4c9714 | 1 | 2 |
| 17 | 0x4c974c | 0x4c9758 | 1 | 0 |
| 18 | 0x4c9718 | 0x4c9720 | 2 | 2 |
| 19 | 0x4c9730 | 0x4c9740 | 1 | 2 |
| 20 | 0x4c975c | 0x4c975c | 1 | 1 |
| 21 | 0x4c9744 | 0x4c9748 | 1 | 1 |
| 22 | 0x4c9724 | 0x4c972c | 1 | 1 |
| 23 | 0x4c9760 | 0x4c976c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4c95c8\n0x4c95f3"]
    BB1["Block 1\n0x4c95f4\n0x4c95fb"]
    BB2["Block 2\n0x4c95fc\n0x4c960f"]
    BB3["Block 3\n0x4c9610\n0x4c961b"]
    BB4["Block 4\n0x4c961c\n0x4c962f"]
    BB5["Block 5\n0x4c9630\n0x4c9643"]
    BB6["Block 6\n0x4c9644\n0x4c9657"]
    BB7["Block 7\n0x4c9658\n0x4c965f"]
    BB8["Block 8\n0x4c9660\n0x4c966b"]
    BB9["Block 9\n0x4c966c\n0x4c9697"]
    BB10["Block 10\n0x4c9698\n0x4c96cb"]
    BB11["Block 11\n0x4c96cc\n0x4c96db"]
    BB12["Block 12\n0x4c96dc\n0x4c96df"]
    BB13["Block 13\n0x4c96e0\n0x4c96eb"]
    BB14["Block 14\n0x4c96ec\n0x4c96f7"]
    BB15["Block 15\n0x4c96f8\n0x4c96ff"]
    BB16["Block 16\n0x4c9700\n0x4c9703"]
    BB17["Block 17\n0x4c9704\n0x4c970f"]
    BB18["Block 18\n0x4c9710\n0x4c9717"]
    BB19["Block 19\n0x4c9718\n0x4c9723"]
    BB20["Block 20\n0x4c9724\n0x4c972f"]
    BB21["Block 21\n0x4c9730\n0x4c9743"]
    BB22["Block 22\n0x4c9744\n0x4c974b"]
    BB23["Block 23\n0x4c974c\n0x4c975b"]
    BB24["Block 24\n0x4c975c\n0x4c975f"]
    BB25["Block 25\n0x4c9760\n0x4c976f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"COMPUTED JUMP"| BB13
    BB12 -->|"COMPUTED JUMP"| BB14
    BB12 -->|"COMPUTED JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB25
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c95c8 | 0x4c95f3 | 11 |
| 1 | 0x4c95f4 | 0x4c95fb | 2 |
| 2 | 0x4c95fc | 0x4c960f | 5 |
| 3 | 0x4c9610 | 0x4c961b | 3 |
| 4 | 0x4c961c | 0x4c962f | 5 |
| 5 | 0x4c9630 | 0x4c9643 | 5 |
| 6 | 0x4c9644 | 0x4c9657 | 5 |
| 7 | 0x4c9658 | 0x4c965f | 2 |
| 8 | 0x4c9660 | 0x4c966b | 3 |
| 9 | 0x4c966c | 0x4c9697 | 11 |
| 10 | 0x4c9698 | 0x4c96cb | 13 |
| 11 | 0x4c96cc | 0x4c96db | 4 |
| 12 | 0x4c96dc | 0x4c96df | 1 |
| 13 | 0x4c96e0 | 0x4c96eb | 3 |
| 14 | 0x4c96ec | 0x4c96f7 | 3 |
| 15 | 0x4c96f8 | 0x4c96ff | 2 |
| 16 | 0x4c9700 | 0x4c9703 | 1 |
| 17 | 0x4c9704 | 0x4c970f | 3 |
| 18 | 0x4c9710 | 0x4c9717 | 2 |
| 19 | 0x4c9718 | 0x4c9723 | 3 |
| 20 | 0x4c9724 | 0x4c972f | 3 |
| 21 | 0x4c9730 | 0x4c9743 | 5 |
| 22 | 0x4c9744 | 0x4c974b | 2 |
| 23 | 0x4c974c | 0x4c975b | 4 |
| 24 | 0x4c975c | 0x4c975f | 1 |
| 25 | 0x4c9760 | 0x4c976f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 10 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 18 | 23 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 10 | — | 4 | 0..3 | 13, 12, 11, 15 | out_edges=4 |
| jump_table_candidate | 10 | 0x4c96dc | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDestroyedAuto | CVehicle * |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f390, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x326170, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x324570, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterCarBlownUpByPlayer["RegisterCarBlownUpByPlayer"]
    RegisterCarBlownUpByPlayer_caller["RegisterCarBlownUpByPlayer"]
    RegisterCarBlownUpByPlayer_caller --> RegisterCarBlownUpByPlayer
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    RegisterCarBlownUpByPlayer -->|"call"| ReportFrontendAudioEvent_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    RegisterCarBlownUpByPlayer -->|"call"| GetVehicleAppearance_callee
    IncrementStat_callee["IncrementStat"]
    RegisterCarBlownUpByPlayer -->|"call"| IncrementStat_callee
    IsLawEnforcementVehicle_callee["IsLawEnforcementVehicle"]
    RegisterCarBlownUpByPlayer -->|"call"| IsLawEnforcementVehicle_callee
    IncrementStat_callee["IncrementStat"]
    RegisterCarBlownUpByPlayer -->|"call"| IncrementStat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterCarBlownUpByPlayer` | `CDarkel` | `0x31c040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4c9694` | No | Yes | ReportFrontendAudioEvent |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x4c96bc` | No | Yes | GetVehicleAppearance |
| `IncrementStat` | `CStats` | `0x324570` | `0x4c9700` | No | Yes | IncrementStat |
| `IsLawEnforcementVehicle` | `CVehicle` | `0x326170` | `0x4c9734` | No | Yes | IsLawEnforcementVehicle |
| `IncrementStat` | `CStats` | `0x324570` | `0x4c976c` | No | Yes | IncrementStat |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f0d0` | — | — | DATA | No | Yes |
| `0x31c04c` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | COMPUTED_CALL | Yes | Yes |
| `0x871b58` | — | — | INDIRECTION | No | Yes |
| `0x8b4bb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | WRITE | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

