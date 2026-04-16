# Function: `StopPlayerMovingFromDirection`

> **Qualified Name:** `CGameLogic::StopPlayerMovingFromDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cee64` |
| **Signature** | `void StopPlayerMovingFromDirection(Int32 Player, CVector VecToOther)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x4cee64` .. `0x4cef0f` |

## Function Metadata

**Comment:**

gamelogic.cpp:863
DWARF DIE: 55f386
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cee64
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void StopPlayerMovingFromDirection(Int32 Player, CVector VecToOther)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:863
   DWARF DIE: 55f386
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGameLogic::StopPlayerMovingFromDirection(Int32 Player,CVector VecToOther)

{
  CTaskSimpleJetPack *pCVar1;
  CPlayerPed *pCVar2;
  CPlayerPed *pCVar3;
  RwReal RVar4;
  RwReal RVar5;
  RwReal RVar6;
  float fVar7;
  
                    /* Unresolved local var: CPhysical * pPlayerPhysical@[???]
                       Unresolved local var: float DotPr@[???]
                       Unresolved local var: CVector Speed@[???] */
  pCVar3 = CWorld::Players[Player].pPed;
  if ((((((pCVar3->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
       (pCVar2 = (CPlayerPed *)(pCVar3->super_CPed).m_pMyVehicle, pCVar2 != (CPlayerPed *)0x0)) ||
      (pCVar2 = pCVar3,
      (undefined1  [16])((undefined1  [16])(pCVar3->super_CPed).m_nPedFlags & (undefined1  [16])0x1)
      != (undefined1  [16])0x0)) ||
     (pCVar1 = CPedIntelligence::GetTaskJetPack((pCVar3->super_CPed).m_pPedIntelligence),
     pCVar1 != (CTaskSimpleJetPack *)0x0)) {
    RVar4 = (pCVar2->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    RVar5 = (pCVar2->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    RVar6 = (pCVar2->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar7 = VecToOther.super_RwV3d.y * RVar5 + RVar4 * VecToOther.super_RwV3d.x +
            RVar6 * VecToOther.super_RwV3d.z;
    if (fVar7 < 0.0) {
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      RVar4 = RVar4 - fVar7 * VecToOther.super_RwV3d.x;
      RVar5 = RVar5 - fVar7 * VecToOther.super_RwV3d.y;
      RVar6 = RVar6 - fVar7 * VecToOther.super_RwV3d.z;
    }
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
    (pCVar2->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = RVar4;
    (pCVar2->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = RVar5;
    (pCVar2->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = RVar6;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cee64` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4cee64` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4cee64` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4cee84` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4cee8c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 5 | `0x4cee8c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4cee8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000041, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4cee8c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4cee98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x4cee98` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4cee98` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000005d, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4cee98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4cee9c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x4cee9c` | **CBRANCH** | `` | `(ram, 0x4ceeb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4cee9c` | **INT_AND** | `(unique, 0x1000003c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x4ceea0` | **LOAD** | `(unique, 0x1000027d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x4ceea0` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4ceea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006d, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4ceea0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000027d, 8)` | Type cast without changing bit representation |
| 19 | `0x4ceea4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x4ceea4` | **CBRANCH** | `` | `(ram, 0x4ceeb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4ceeb0` | **LOAD** | `(unique, 0x1000025d, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x4ceeb0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ceeb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007d, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4ceeb4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000295, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 25 | `0x4ceeb4` | **CBRANCH** | `` | `(ram, 0x4ceec4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4ceeb4` | **INT_AND** | `(unique, 0x1000003d, 1)` | `(unique, 0x10000285, 16), (const, 0x1, 16)` | Bitwise AND |
| 27 | `0x4ceeb4` | **COPY** | `(unique, 0x1000026d, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 28 | `0x4ceeb4` | **CAST** | `(unique, 0x10000285, 16)` | `(unique, 0x1000025d, 16)` | Type cast without changing bit representation |
| 29 | `0x4ceeb4` | **CAST** | `(unique, 0x10000295, 1)` | `(unique, 0x1000003d, 1)` | Type cast without changing bit representation |
| 30 | `0x4ceeb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x4ceeb8` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4ceeb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008d, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4ceebc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x4ceec0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x4ceec0` | **CBRANCH** | `` | `(ram, 0x4ceefc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4ceec4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 37 | `0x4ceec4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x4ceec4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000026d, 8), (unique, 0x1000026d, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4ceec4` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4ceec4` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4ceec4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4ceec4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4ceec4` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4ceec4` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4ceec4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000013d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4ceec4` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000014d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4ceec4` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4ceec4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4ceec8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x4ceec8` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4ceec8` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4ceec8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000015d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4ceec8` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4ceec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4ceed4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 56 | `0x4ceed8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 57 | `0x4ceed8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x4ceedc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 59 | `0x4ceedc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x4ceee0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than |
| 61 | `0x4ceee4` | **CBRANCH** | `` | `(ram, 0x4ceef4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4ceee8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 63 | `0x4ceee8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 64 | `0x4ceeec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 65 | `0x4ceeec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 66 | `0x4ceef0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 67 | `0x4ceef0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 68 | `0x4ceef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 69 | `0x4ceef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 70 | `0x4ceef4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4ceef4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4ceef4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4ceef4` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4ceef4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4ceef4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4ceef4` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4ceef4` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4ceef4` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4ceef4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000175, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4ceef4` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x10000185, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4ceef4` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4ceef4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000021d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4ceef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 84 | `0x4ceef8` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4ceef8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4ceef8` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000195, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4ceef8` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4ceef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4cef0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4098, 8) | ? | — | 35 | 482 | 447 |
| RVar4 | (register, 0x5000, 4) | ? | — | 123 | 264 | 141 |
| RVar4 | (register, 0x5000, 4) | ? | — | 57 | 264 | 207 |
| RVar4 | (register, 0x5000, 4) | ? | — | 117 | 264 | 147 |
| RVar5 | (register, 0x5020, 4) | ? | — | 125 | 281 | 156 |
| RVar5 | (register, 0x5020, 4) | ? | — | 63 | 281 | 218 |
| RVar5 | (register, 0x5020, 4) | ? | — | 119 | 281 | 162 |
| RVar6 | (register, 0x5040, 4) | ? | — | 127 | 298 | 171 |
| RVar6 | (register, 0x5040, 4) | ? | — | 69 | 298 | 229 |
| RVar6 | (register, 0x5040, 4) | ? | — | 121 | 298 | 177 |
| fVar7 | (register, 0x5080, 4) | ? | — | 100 | 385 | 285 |
| Player | (register, 0x4000, 4) | ? | — | 25 | 25 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 165 | 166 | 1 |
| VecToOther | (VARIABLE, 0x0, 12) | ? | — | 171 | 174 | 3 |
| pCVar2 | (unique, 0x1000026d, 8) | ? | — | 258 | 482 | 224 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 52 | 484 | 432 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 258 | 438 | 180 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |
| VecToOther | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar4 | (register, 0x5000, 4) | 0x4ceef4 | STORE@0x4ceef4 |
| RVar5 | (register, 0x5020, 4) | 0x4ceef4 | STORE@0x4ceef4 |
| RVar6 | (register, 0x5040, 4) | 0x4ceef4 | STORE@0x4ceef8 |
| pCVar2 | (register, 0x4098, 8) | 0x4ceec4 | PTRSUB@0x4ceec4, PTRSUB@0x4ceec4, PTRSUB@0x4ceec8, PTRSUB@0x4ceef4, PTRSUB@0x4ceef4, PT... |

### SSA Def-Use Graph

Nodes: 17 | Edges: 54

## Decompiler AST

Nodes: 189 | Edges: 188

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cee64 | — |
| block_1 | BlockNode | B1 | 0x4ceea0 | — |
| block_2 | BlockNode | B2 | 0x4ceeb0 | — |
| block_3 | BlockNode | B3 | 0x4ceeb8 | — |
| block_4 | BlockNode | B4 | 0x4ceec4 | — |
| block_5 | BlockNode | B5 | 0x4ceee8 | — |
| block_6 | BlockNode | B6 | 0x4ceef4 | — |
| block_7 | BlockNode | B7 | 0x4ceefc | — |
| stmt_0 | StmtNode | assignment | 0x4cee64 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cee64 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cee64 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cee84 | 3 |
| expr_7 | ExprNode | (unique, 0x70200, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4cee8c | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cee8c | 5 |
| expr_11 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cee8c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000041, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x4cee8c | 7 |
| expr_15 | ExprNode | (unique, 0x10000055, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4cee98 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cee98 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cee98 | 10 |
| expr_21 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x1000005d, 8), (const, 0x584, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cee98 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010d, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cee9c | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003c, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x4cee9c | 13 |
| expr_27 | ExprNode | None (ram, 0x4ceeb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cee9c | 14 |
| expr_29 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | load | 0x4ceea0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000027d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ceea0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ceea0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006d, 8), (const, 0x708, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ceea0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x1000027d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ceea4 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4ceea4 | 20 |
| expr_41 | ExprNode | None (ram, 0x4ceeb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4ceeb0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000025d, 16) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ceeb0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ceeb0 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007d, 8), (const, 0x584, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ceeb4 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000295, 1), (const, 0x0, 16) | — | — |
| stmt_50 | StmtNode | branch | 0x4ceeb4 | 25 |
| expr_51 | ExprNode | None (ram, 0x4ceec4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ceeb4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x10000285, 16), (const, 0x1, 16) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ceeb4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ceeb4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000285, 16) (unique, 0x1000025d, 16) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ceeb4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000295, 1) (unique, 0x1000003d, 1) | — | — |
| stmt_60 | StmtNode | load | 0x4ceeb8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ceeb8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ceeb8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008d, 8), (const, 0x538, 8) | — | — |
| stmt_66 | StmtNode | call | 0x4ceebc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ceec0 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4ceec0 | 35 |
| expr_71 | ExprNode | None (ram, 0x4ceefc, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x4ceec4 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4ceec4 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ceec4 | 38 |
| expr_77 | ExprNode | (register, 0x4098, 8) (unique, 0x1000026d, 8), (unique, 0x1000026d, 8), (regi... | — | — |
| stmt_78 | StmtNode | assignment | 0x4ceec4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ceec4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ceec4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ceec4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ceec4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ceec4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ceec4 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000013d, 8), (const, 0x68, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ceec4 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000014d, 8), (const, 0x68, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ceec4 | 47 |
| expr_95 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ceec4 | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001fd, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4ceec8 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ceec8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ceec8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ceec8 | 52 |
| expr_105 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000015d, 8), (const, 0x68, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ceec8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ceec8 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020d, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ceed4 | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ceed8 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ceed8 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ceedc | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ceedc | 59 |
| expr_119 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ceee0 | 60 |
| expr_121 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4ceee4 | 61 |
| expr_123 | ExprNode | None (ram, 0x4ceef4, 1), (register, 0x100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ceee8 | 62 |
| expr_125 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ceee8 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ceeec | 64 |
| expr_129 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ceeec | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ceef0 | 66 |
| expr_133 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ceef0 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_136 | StmtNode | store | 0x4ceef4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | store | 0x4ceef4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ceef4 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ceef4 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ceef4 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ceef4 | 73 |
| expr_147 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ceef4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ceef4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ceef4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ceef4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ceef4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ceef4 | 79 |
| expr_159 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000175, 8), (const, 0x68, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ceef4 | 80 |
| expr_161 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x10000185, 8), (const, 0x68, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ceef4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ceef4 | 82 |
| expr_165 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000021d, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x4ceef8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ceef8 | 84 |
| expr_169 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ceef8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ceef8 | 86 |
| expr_173 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000195, 8), (const, 0x68, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ceef8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ceef8 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022d, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | return | 0x4cef0c | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cee64 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4cee64 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4cee64 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4cee84 | (unique, 0x70200, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x70200, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x4cee8c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 5 | 0x4cee8c | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 6 | 0x4cee8c | (unique, 0xe300, 8) = ptradd((unique, 0x10000041, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000041, 8), (unique, 0x70200, 8), (const, 0x1d8, 8) | inferred |
| 7 | 0x4cee8c | (unique, 0x10000055, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4cee98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x4cee98 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4cee98 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x584, 8)) | (unique, 0x1000010d, 8) | (unique, 0x1000005d, 8), (const, 0x584, 8) | inferred |
| 11 | 0x4cee98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010d, 8), (const, 0x1, 8) | inferred |
| 12 | 0x4cee9c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003c, 1), (const, 0x0, 1) | inferred |
| 13 | 0x4cee9c | if ((unique, 0x30c00, 1)) goto (ram, 0x4ceeb0, 1) |  | (ram, 0x4ceeb0, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x4cee9c | (unique, 0x1000003c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000003c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 15 | 0x4ceea0 | (unique, 0x1000027d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000027d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x4ceea0 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4ceea0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006d, 8), (const, 0x708, 8) | inferred |
| 18 | 0x4ceea0 | (register, 0x4040, 8) = cast((unique, 0x1000027d, 8)) | (register, 0x4040, 8) | (unique, 0x1000027d, 8) | inferred |
| 19 | 0x4ceea4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4ceea4 | if ((unique, 0x31600, 1)) goto (ram, 0x4ceeb0, 1) |  | (ram, 0x4ceeb0, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x4ceeb0 | (unique, 0x1000025d, 16) = *((const, 0x1b1, 4)) | (unique, 0x1000025d, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x4ceeb0 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4ceeb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007d, 8), (const, 0x584, 8) | inferred |
| 24 | 0x4ceeb4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000295, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10000295, 1), (const, 0x0, 16) | inferred |
| 25 | 0x4ceeb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ceec4, 1) |  | (ram, 0x4ceec4, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x4ceeb4 | (unique, 0x1000003d, 1) = int_and((unique, 0x10000285, 16), (const, 0x1, 16)) | (unique, 0x1000003d, 1) | (unique, 0x10000285, 16), (const, 0x1, 16) | inferred |
| 27 | 0x4ceeb4 | (unique, 0x1000026d, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000026d, 8) | (register, 0x4098, 8) | inferred |
| 28 | 0x4ceeb4 | (unique, 0x10000285, 16) = cast((unique, 0x1000025d, 16)) | (unique, 0x10000285, 16) | (unique, 0x1000025d, 16) | inferred |
| 29 | 0x4ceeb4 | (unique, 0x10000295, 1) = cast((unique, 0x1000003d, 1)) | (unique, 0x10000295, 1) | (unique, 0x1000003d, 1) | inferred |
| 30 | 0x4ceeb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x4ceeb8 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4ceeb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008d, 8), (const, 0x538, 8) | inferred |
| 33 | 0x4ceebc | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x4ceec0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4ceec0 | if ((unique, 0x31600, 1)) goto (ram, 0x4ceefc, 1) |  | (ram, 0x4ceefc, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x4ceec4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 37 | 0x4ceec4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x4ceec4 | (register, 0x4098, 8) = phi((unique, 0x1000026d, 8), (unique, 0x1000026d, 8), (register, 0x4040, 8)) | (register, 0x4098, 8) | (unique, 0x1000026d, 8), (unique, 0x1000026d, 8), (register, 0x4040... | inferred |
| 39 | 0x4ceec4 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4ceec4 | (unique, 0x100000ad, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4ceec4 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4ceec4 | (unique, 0x10000135, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4ceec4 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4ceec4 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4ceec4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000013d, 8), (const, 0x68, 8) | inferred |
| 46 | 0x4ceec4 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x68, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000014d, 8), (const, 0x68, 8) | inferred |
| 47 | 0x4ceec4 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4ceec4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001fd, 8), (const, 0x4, 8) | inferred |
| 49 | 0x4ceec8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x4ceec8 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4ceec8 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4ceec8 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x68, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000015d, 8), (const, 0x68, 8) | inferred |
| 53 | 0x4ceec8 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4ceec8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8) | inferred |
| 55 | 0x4ceed4 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x4ceed8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x4ceed8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x4ceedc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x4ceedc | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x4ceee0 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 61 | 0x4ceee4 | if ((register, 0x100, 1)) goto (ram, 0x4ceef4, 1) |  | (ram, 0x4ceef4, 1), (register, 0x100, 1) | inferred |
| 62 | 0x4ceee8 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x4ceee8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 64 | 0x4ceeec | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x4ceeec | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 66 | 0x4ceef0 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 67 | 0x4ceef0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 68 | 0x4ceef4 | *((unique, 0x1000016d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (register, 0x5000, 4) | exact |
| 69 | 0x4ceef4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 70 | 0x4ceef4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x4ceef4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x4ceef4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 73 | 0x4ceef4 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4ceef4 | (unique, 0x100000e5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4ceef4 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4ceef4 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4ceef4 | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4ceef4 | (unique, 0x10000185, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4ceef4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000175, 8), (const, 0x68, 8) | inferred |
| 80 | 0x4ceef4 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x68, 8)) | (unique, 0x100001dd, 8) | (unique, 0x10000185, 8), (const, 0x68, 8) | inferred |
| 81 | 0x4ceef4 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4ceef4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000021d, 8), (const, 0x4, 8) | inferred |
| 83 | 0x4ceef8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 84 | 0x4ceef8 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4ceef8 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4ceef8 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x68, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000195, 8), (const, 0x68, 8) | inferred |
| 87 | 0x4ceef8 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4ceef8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022d, 8), (const, 0x8, 8) | inferred |
| 89 | 0x4cef0c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4cee64\n0x4cee9c"]
    BB1["Block 1\n0x4ceea0\n0x4ceea4"]
    BB2["Block 2\n0x4ceeb0\n0x4ceeb4"]
    BB3["Block 3\n0x4ceeb8\n0x4ceec0"]
    BB4["Block 4\n0x4ceec4\n0x4ceee4"]
    BB5["Block 5\n0x4ceee8\n0x4ceef0"]
    BB6["Block 6\n0x4ceef4\n0x4ceef8"]
    BB7["Block 7\n0x4ceefc\n0x4cef0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cee64 | 0x4cee9c | 0 | 2 |
| 1 | 0x4ceea0 | 0x4ceea4 | 1 | 2 |
| 2 | 0x4ceeb0 | 0x4ceeb4 | 2 | 2 |
| 3 | 0x4ceeb8 | 0x4ceec0 | 1 | 2 |
| 4 | 0x4ceec4 | 0x4ceee4 | 3 | 2 |
| 5 | 0x4ceee8 | 0x4ceef0 | 1 | 1 |
| 6 | 0x4ceef4 | 0x4ceef8 | 2 | 1 |
| 7 | 0x4ceefc | 0x4cef0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4cee64\n0x4cee9f"]
    BB1["Block 1\n0x4ceea0\n0x4ceea7"]
    BB2["Block 2\n0x4ceea8\n0x4ceeaf"]
    BB3["Block 3\n0x4ceeb0\n0x4ceeb7"]
    BB4["Block 4\n0x4ceeb8\n0x4ceec3"]
    BB5["Block 5\n0x4ceec4\n0x4ceee7"]
    BB6["Block 6\n0x4ceee8\n0x4ceef3"]
    BB7["Block 7\n0x4ceef4\n0x4ceefb"]
    BB8["Block 8\n0x4ceefc\n0x4cef0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cee64 | 0x4cee9f | 15 |
| 1 | 0x4ceea0 | 0x4ceea7 | 2 |
| 2 | 0x4ceea8 | 0x4ceeaf | 2 |
| 3 | 0x4ceeb0 | 0x4ceeb7 | 2 |
| 4 | 0x4ceeb8 | 0x4ceec3 | 3 |
| 5 | 0x4ceec4 | 0x4ceee7 | 9 |
| 6 | 0x4ceee8 | 0x4ceef3 | 3 |
| 7 | 0x4ceef4 | 0x4ceefb | 2 |
| 8 | 0x4ceefc | 0x4cef0f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |
| parameter | VecToOther | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopPlayerMovingFromDirection["StopPlayerMovingFromDirection"]
    GetTaskJetPack_callee["GetTaskJetPack"]
    StopPlayerMovingFromDirection -->|"call"| GetTaskJetPack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x4ceebc` | No | Yes | GetTaskJetPack |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871d58` | — | — | INDIRECTION | No | Yes |
| `0x8b5480` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGameLogic::StopPlayerMovingFromDirection | CGameLogic | WRITE | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

