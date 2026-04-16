# Function: `LaunchBunnyHopCB`

> **Qualified Name:** `CBmx::LaunchBunnyHopCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78c0dc` |
| **Signature** | `void LaunchBunnyHopCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CBmx` |
| **Class** | `CBmx` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x78c0dc` .. `0x78c1ff` |

## Function Metadata

**Comment:**

Bmx.cpp:841
DWARF DIE: 110373c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78c0dc
 * Qualified namespace: CBmx
 * Class / struct (namespace): CBmx
 * Signature: void LaunchBunnyHopCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: long | long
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

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Bmx.cpp:841
   DWARF DIE: 110373c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CBmx::LaunchBunnyHopCB(CAnimBlendAssociation *pAnim,void *pData)

{
  long lVar1;
  float fVar2;
  float fVar3;
  CVector vecForce;
  CVector vecForce_00;
  
                    /* Unresolved local var: CBmx * pBmx@[???] */
  if (((0.0 < *(float *)((long)pData + 0x920)) || (0.0 < *(float *)((long)pData + 0x924))) &&
     ((0.0 < *(float *)((long)pData + 0x928) || (0.0 < *(float *)((long)pData + 0x92c))))) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fJumpForce@[???] */
    fVar2 = *(float *)((long)pData + 0xa18) / 25.0;
    fVar3 = 2.0;
    if (fVar2 <= 1.0) {
      fVar3 = fVar2 + 1.0;
    }
    if (*(byte *)((long)pData + 0x5a) < 8) {
      fVar2 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BMX_BUNNYHOP);
      fVar3 = fVar3 * fVar2;
    }
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    lVar1 = *(long *)((long)pData + 0x18);
    if (CCheat::m_aCheatsActive[0x39] != '\0') {
      fVar3 = fVar3 * 5.0;
    }
    fVar2 = *(float *)((long)pData + 0xb0) * fVar3 * 0.06;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    vecForce.super_RwV3d.x = *(float *)(lVar1 + 0x20) * fVar2;
    vecForce.super_RwV3d.y = *(float *)(lVar1 + 0x24) * fVar2;
    vecForce.super_RwV3d.z = fVar2 * *(float *)(lVar1 + 0x28);
    CPhysical::ApplyMoveForce(pData,vecForce);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    lVar1 = *(long *)((long)pData + 0x18);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar3 = fVar3 * 0.01 * *(float *)((long)pData + 0xb4);
    vecForce_00.super_RwV3d.x = fVar3 * *(float *)(lVar1 + 0x20);
    vecForce_00.super_RwV3d.y = fVar3 * *(float *)(lVar1 + 0x24);
    vecForce_00.super_RwV3d.z = fVar3 * *(float *)(lVar1 + 0x28);
    CPhysical::ApplyTurnForce(pData,vecForce_00,(CVector)*(RwV3d *)(lVar1 + 0x10));
    fHackedBunnyHopTimer = 0.5;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78c0f0` | **INT_ADD** | `(unique, 0x100000af, 8)` | `(unique, 0x100000a7, 8), (const, 0x920, 8)` | Integer addition |
| 1 | `0x78c0f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x78c0f0` | **CAST** | `(unique, 0x100000a7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x78c0f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 4 | `0x78c0f8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 5 | `0x78c0f8` | **CBRANCH** | `` | `(ram, 0x78c108, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x78c0fc` | **INT_ADD** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000b7, 8), (const, 0x924, 8)` | Integer addition |
| 7 | `0x78c0fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x78c0fc` | **CAST** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x78c0fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 10 | `0x78c104` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 11 | `0x78c104` | **CBRANCH** | `` | `(ram, 0x78c1f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x78c108` | **INT_ADD** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x928, 8)` | Integer addition |
| 13 | `0x78c108` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x78c108` | **CAST** | `(unique, 0x100000c7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x78c108` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 16 | `0x78c110` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 17 | `0x78c110` | **CBRANCH** | `` | `(ram, 0x78c120, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x78c114` | **INT_ADD** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (const, 0x92c, 8)` | Integer addition |
| 19 | `0x78c114` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x78c114` | **CAST** | `(unique, 0x100000d7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x78c114` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 22 | `0x78c11c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 23 | `0x78c11c` | **CBRANCH** | `` | `(ram, 0x78c1f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x78c120` | **INT_ADD** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0xa18, 8)` | Integer addition |
| 25 | `0x78c120` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x78c120` | **CAST** | `(unique, 0x100000e7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x78c120` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 28 | `0x78c124` | **INT_ADD** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x5a, 8)` | Integer addition |
| 29 | `0x78c124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x78c124` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x78c124` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 32 | `0x78c130` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point division |
| 33 | `0x78c138` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 34 | `0x78c140` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 35 | `0x78c140` | **CBRANCH** | `` | `(ram, 0x78c144, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x78c140` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 37 | `0x78c140` | **COPY** | `(unique, 0x10000097, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 38 | `0x78c140` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 39 | `0x78c144` | **MULTIEQUAL** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000097, 4), (unique, 0x1000009b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x78c148` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 41 | `0x78c148` | **CBRANCH** | `` | `(ram, 0x78c158, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x78c150` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x6, 4)` | Direct function call |
| 43 | `0x78c150` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x78c150` | **INDIRECT** | `(ram, 0xa76919, 1)` | `(ram, 0xa76919, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x78c154` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(unique, 0x1000006d, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 46 | `0x78c158` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000006d, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x78c158` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x78c158` | **MULTIEQUAL** | `(ram, 0xa76919, 1)` | `(ram, 0xa76919, 1), (ram, 0xa76919, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x78c170` | **INT_ADD** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0xb0, 8)` | Integer addition |
| 50 | `0x78c170` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x78c170` | **CAST** | `(unique, 0x10000107, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 52 | `0x78c170` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 53 | `0x78c174` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 54 | `0x78c17c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76919, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x78c180` | **INT_ADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (const, 0x18, 8)` | Integer addition |
| 56 | `0x78c180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x78c180` | **CAST** | `(unique, 0x10000117, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 58 | `0x78c180` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 59 | `0x78c184` | **CBRANCH** | `` | `(ram, 0x78c188, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x78c184` | **COPY** | `(unique, 0x1000009f, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 61 | `0x78c184` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 62 | `0x78c188` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3d75c28f, 4)` | Floating-point multiplication |
| 63 | `0x78c188` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x78c18c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 65 | `0x78c190` | **INT_ADD** | `(unique, 0x10000127, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 66 | `0x78c190` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 67 | `0x78c190` | **INT_ADD** | `(unique, 0x1000012f, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Integer addition |
| 68 | `0x78c190` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 69 | `0x78c190` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 70 | `0x78c190` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 71 | `0x78c194` | **INT_ADD** | `(unique, 0x10000137, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 72 | `0x78c194` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x78c194` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 74 | `0x78c198` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 75 | `0x78c19c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 76 | `0x78c1a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 77 | `0x78c1a4` | **CALL** | `` | `(ram, 0x3229c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 78 | `0x78c1a4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 79 | `0x78c1a4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 80 | `0x78c1a4` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x78c1a4` | **INDIRECT** | `(ram, 0xa76919, 1)` | `(ram, 0xa76919, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x78c1a8` | **INT_ADD** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0x18, 8)` | Integer addition |
| 83 | `0x78c1a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x78c1a8` | **CAST** | `(unique, 0x1000013f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 85 | `0x78c1a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 86 | `0x78c1b4` | **INT_ADD** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0xb4, 8)` | Integer addition |
| 87 | `0x78c1b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x78c1b4` | **CAST** | `(unique, 0x1000014f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 89 | `0x78c1b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 90 | `0x78c1b8` | **INT_ADD** | `(unique, 0x1000015f, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 91 | `0x78c1b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 92 | `0x78c1b8` | **INT_ADD** | `(unique, 0x10000167, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Integer addition |
| 93 | `0x78c1b8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 94 | `0x78c1b8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 95 | `0x78c1b8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 96 | `0x78c1bc` | **INT_ADD** | `(unique, 0x1000016f, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 97 | `0x78c1bc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x78c1bc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 99 | `0x78c1c0` | **INT_ADD** | `(unique, 0x10000177, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 100 | `0x78c1c0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 101 | `0x78c1c4` | **LOAD** | `(unique, 0x1000007d, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 102 | `0x78c1c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 103 | `0x78c1cc` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 104 | `0x78c1d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 105 | `0x78c1d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 106 | `0x78c1d8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 107 | `0x78c1e0` | **CALL** | `` | `(ram, 0x31c000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 108 | `0x78c1e0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 109 | `0x78c1e0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 110 | `0x78c1e0` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x78c1e0` | **INDIRECT** | `(ram, 0xa76919, 1)` | `(ram, 0xa76919, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x78c1e0` | **CAST** | `(unique, 0x1000017f, 12)` | `(unique, 0x1000007d, 12)` | Type cast without changing bit representation |
| 113 | `0x78c1ec` | **COPY** | `(ram, 0xda26d8, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 114 | `0x78c1f0` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x78c1f0` | **MULTIEQUAL** | `(ram, 0xa76919, 1)` | `(ram, 0xa76919, 1), (ram, 0xa76919, 1), (ram, 0xa76919, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x78c1fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x78c1fc` | **COPY** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4)` | Direct copy/assignment of a value |
| 118 | `0x78c1fc` | **COPY** | `(ram, 0xa76919, 1)` | `(ram, 0xa76919, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |
| pData | (register, 0x4008, 8) | ? | — | 290 | 974 | 684 |
| fVar3 | (unique, 0x1000006d, 4) | ? | — | 187 | 891 | 704 |
| fVar3 | (unique, 0x10000097, 4) | ? | — | 891 | 949 | 58 |
| fVar3 | (unique, 0x1000009b, 4) | ? | — | 891 | 950 | 59 |
| fVar3 | (unique, 0x1000009f, 4) | ? | — | 898 | 951 | 53 |
| fVar3 | (unique, 0x100000a3, 4) | ? | — | 898 | 952 | 54 |
| fVar3 | (register, 0x5100, 4) | ? | — | 246 | 898 | 652 |
| fVar3 | (register, 0x5100, 4) | ? | — | 216 | 951 | 735 |
| fVar3 | (register, 0x5100, 4) | ? | — | 187 | 883 | 696 |
| fVar3 | (register, 0x5200, 4) | ? | — | 347 | 362 | 15 |
| fVar2 | (register, 0x5000, 4) | ? | — | 127 | 156 | 29 |
| fVar2 | (register, 0x5000, 4) | ? | — | 186 | 187 | 1 |
| fVar2 | (register, 0x5040, 4) | ? | — | 251 | 284 | 33 |
| lVar1 | (register, 0x4040, 8) | ? | — | 233 | 268 | 35 |
| lVar1 | (register, 0x4040, 8) | ? | — | 292 | 324 | 32 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 369 | 404 | 35 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 290 | 398 | 108 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnim | CAnimBlendAssociation * | 1 |
| pData | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (unique, 0x1000006d, 4) | 0x78c144 | FLOAT_MULT@0x78c154, MULTIEQUAL@0x78c158 |
| fVar3 | (register, 0x5100, 4) | 0x78c188 | FLOAT_MULT@0x78c188, FLOAT_MULT@0x78c1c8 |
| fVar3 | (register, 0x5100, 4) | 0x78c158 | FLOAT_MULT@0x78c174, COPY@0x78c184 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 57

## Decompiler AST

Nodes: 251 | Edges: 250

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78c0dc | — |
| block_1 | BlockNode | B1 | 0x78c0fc | — |
| block_2 | BlockNode | B2 | 0x78c108 | — |
| block_3 | BlockNode | B3 | 0x78c114 | — |
| block_4 | BlockNode | B4 | 0x78c120 | — |
| block_5 | BlockNode | B5 | 0x78c140 | — |
| block_6 | BlockNode | B6 | 0x78c144 | — |
| block_7 | BlockNode | B7 | 0x78c14c | — |
| block_8 | BlockNode | B8 | 0x78c158 | — |
| block_9 | BlockNode | B9 | 0x78c184 | — |
| block_10 | BlockNode | B10 | 0x78c188 | — |
| block_11 | BlockNode | B11 | 0x78c1f0 | — |
| stmt_0 | StmtNode | assignment | 0x78c0f0 | 0 |
| expr_1 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000a7, 8), (const, 0x920, 8) | — | — |
| stmt_2 | StmtNode | load | 0x78c0f0 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78c0f0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78c0f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000af, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78c0f8 | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x78c0f8 | 5 |
| expr_11 | ExprNode | None (ram, 0x78c108, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x78c0fc | 6 |
| expr_13 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000b7, 8), (const, 0x924, 8) | — | — |
| stmt_14 | StmtNode | load | 0x78c0fc | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78c0fc | 8 |
| expr_17 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78c0fc | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78c104 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x78c104 | 11 |
| expr_23 | ExprNode | None (ram, 0x78c1f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x78c108 | 12 |
| expr_25 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x928, 8) | — | — |
| stmt_26 | StmtNode | load | 0x78c108 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x78c108 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78c108 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x78c110 | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x78c110 | 17 |
| expr_35 | ExprNode | None (ram, 0x78c120, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x78c114 | 18 |
| expr_37 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (const, 0x92c, 8) | — | — |
| stmt_38 | StmtNode | load | 0x78c114 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x78c114 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x78c114 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000df, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x78c11c | 22 |
| expr_45 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x78c11c | 23 |
| expr_47 | ExprNode | None (ram, 0x78c1f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x78c120 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0xa18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x78c120 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x78c120 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x78c120 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x78c124 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x5a, 8) | — | — |
| stmt_58 | StmtNode | load | 0x78c124 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x78c124 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x78c124 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x78c130 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41c80000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x78c138 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x78c140 | 34 |
| expr_69 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x78c140 | 35 |
| expr_71 | ExprNode | None (ram, 0x78c144, 1), (unique, 0x4100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x78c140 | 36 |
| expr_73 | ExprNode | (register, 0x5100, 4) (const, 0x40000000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x78c140 | 37 |
| expr_75 | ExprNode | (unique, 0x10000097, 4) (register, 0x5100, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x78c140 | 38 |
| expr_77 | ExprNode | (unique, 0x1000009b, 4) (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x78c144 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006d, 4) (unique, 0x10000097, 4), (unique, 0x1000009b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x78c148 | 40 |
| expr_81 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x78c148 | 41 |
| expr_83 | ExprNode | None (ram, 0x78c158, 1), (unique, 0x1d00, 1) | — | — |
| stmt_84 | StmtNode | call | 0x78c150 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x6, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x78c150 | 43 |
| expr_87 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0xba, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x78c150 | 44 |
| expr_89 | ExprNode | (ram, 0xa76919, 1) (ram, 0xa76919, 1), (const, 0xba, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x78c154 | 45 |
| expr_91 | ExprNode | (register, 0x5100, 4) (unique, 0x1000006d, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x78c158 | 46 |
| expr_93 | ExprNode | (register, 0x5100, 4) (unique, 0x1000006d, 4), (register, 0x5100, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x78c158 | 47 |
| expr_95 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (ram, 0xda26d8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x78c158 | 48 |
| expr_97 | ExprNode | (ram, 0xa76919, 1) (ram, 0xa76919, 1), (ram, 0xa76919, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x78c170 | 49 |
| expr_99 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0xb0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x78c170 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x78c170 | 51 |
| expr_103 | ExprNode | (unique, 0x10000107, 8) (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x78c170 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x78c174 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (const, 0x40a00000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x78c17c | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (ram, 0xa76919, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x78c180 | 55 |
| expr_111 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000117, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | load | 0x78c180 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x78c180 | 57 |
| expr_115 | ExprNode | (unique, 0x10000117, 8) (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x78c180 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x78c184 | 59 |
| expr_119 | ExprNode | None (ram, 0x78c188, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x78c184 | 60 |
| expr_121 | ExprNode | (unique, 0x1000009f, 4) (register, 0x5100, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x78c184 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a3, 4) (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x78c188 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x3d75c28f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x78c188 | 63 |
| expr_127 | ExprNode | (register, 0x5100, 4) (unique, 0x1000009f, 4), (unique, 0x100000a3, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x78c18c | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x78c190 | 65 |
| expr_131 | ExprNode | (unique, 0x10000127, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | load | 0x78c190 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x78c190 | 67 |
| expr_135 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_136 | StmtNode | load | 0x78c190 | 68 |
| expr_137 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x78c190 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000127, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x78c190 | 70 |
| expr_141 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x78c194 | 71 |
| expr_143 | ExprNode | (unique, 0x10000137, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | load | 0x78c194 | 72 |
| expr_145 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x78c194 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000137, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x78c198 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x78c19c | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x78c1a0 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_154 | StmtNode | call | 0x78c1a4 | 77 |
| expr_155 | ExprNode | None (ram, 0x3229c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_156 | StmtNode | assignment | 0x78c1a4 | 78 |
| expr_157 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x78c1a4 | 79 |
| expr_159 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x78c1a4 | 80 |
| expr_161 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0x122, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x78c1a4 | 81 |
| expr_163 | ExprNode | (ram, 0xa76919, 1) (ram, 0xa76919, 1), (const, 0x122, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x78c1a8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | load | 0x78c1a8 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x78c1a8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4008, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x78c1a8 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000147, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x78c1b4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (const, 0xb4, 8) | — | — |
| stmt_174 | StmtNode | load | 0x78c1b4 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x78c1b4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x78c1b4 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000157, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x78c1b8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | load | 0x78c1b8 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x78c1b8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000167, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_186 | StmtNode | load | 0x78c1b8 | 93 |
| expr_187 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x78c1b8 | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x78c1b8 | 95 |
| expr_191 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000167, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x78c1bc | 96 |
| expr_193 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_194 | StmtNode | load | 0x78c1bc | 97 |
| expr_195 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x78c1bc | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x78c1c0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000177, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x78c1c0 | 100 |
| expr_201 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000177, 8) | — | — |
| stmt_202 | StmtNode | load | 0x78c1c4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000007d, 12) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x78c1c8 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x78c1cc | 103 |
| expr_207 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x78c1d0 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x78c1d4 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x78c1d8 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (register, 0x50e0, 4) | — | — |
| stmt_214 | StmtNode | call | 0x78c1e0 | 107 |
| expr_215 | ExprNode | None (ram, 0x31c000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (unique,... | — | — |
| stmt_216 | StmtNode | assignment | 0x78c1e0 | 108 |
| expr_217 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x78c1e0 | 109 |
| expr_219 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x78c1e0 | 110 |
| expr_221 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0x171, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x78c1e0 | 111 |
| expr_223 | ExprNode | (ram, 0xa76919, 1) (ram, 0xa76919, 1), (const, 0x171, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x78c1e0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000017f, 12) (unique, 0x1000007d, 12) | — | — |
| stmt_226 | StmtNode | assignment | 0x78c1ec | 113 |
| expr_227 | ExprNode | (ram, 0xda26d8, 4) (const, 0x3f000000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x78c1f0 | 114 |
| expr_229 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x78c1f0 | 115 |
| expr_231 | ExprNode | (ram, 0xa76919, 1) (ram, 0xa76919, 1), (ram, 0xa76919, 1), (ram, 0xa76919, 1) | — | — |
| stmt_232 | StmtNode | return | 0x78c1fc | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x78c1fc | 117 |
| expr_235 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x78c1fc | 118 |
| expr_237 | ExprNode | (ram, 0xa76919, 1) (ram, 0xa76919, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78c0f0 | (unique, 0x100000af, 8) = (unique, 0x100000a7, 8) + (const, 0x920, 8) | (unique, 0x100000af, 8) | (unique, 0x100000a7, 8), (const, 0x920, 8) | exact |
| 1 | 0x78c0f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x78c0f0 | (unique, 0x100000a7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a7, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x78c0f0 | (unique, 0xc000, 8) = cast((unique, 0x100000af, 8)) | (unique, 0xc000, 8) | (unique, 0x100000af, 8) | inferred |
| 4 | 0x78c0f8 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x78c0f8 | if ((unique, 0x2800, 1)) goto (ram, 0x78c108, 1) |  | (ram, 0x78c108, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x78c0fc | (unique, 0x100000bf, 8) = (unique, 0x100000b7, 8) + (const, 0x924, 8) | (unique, 0x100000bf, 8) | (unique, 0x100000b7, 8), (const, 0x924, 8) | exact |
| 7 | 0x78c0fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x78c0fc | (unique, 0x100000b7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x78c0fc | (unique, 0xc000, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bf, 8) | inferred |
| 10 | 0x78c104 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x78c104 | if ((unique, 0x2b00, 1)) goto (ram, 0x78c1f0, 1) |  | (ram, 0x78c1f0, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x78c108 | (unique, 0x100000cf, 8) = (unique, 0x100000c7, 8) + (const, 0x928, 8) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x928, 8) | exact |
| 13 | 0x78c108 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x78c108 | (unique, 0x100000c7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c7, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x78c108 | (unique, 0xc000, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cf, 8) | inferred |
| 16 | 0x78c110 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x78c110 | if ((unique, 0x2800, 1)) goto (ram, 0x78c120, 1) |  | (ram, 0x78c120, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x78c114 | (unique, 0x100000df, 8) = (unique, 0x100000d7, 8) + (const, 0x92c, 8) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (const, 0x92c, 8) | exact |
| 19 | 0x78c114 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x78c114 | (unique, 0x100000d7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d7, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x78c114 | (unique, 0xc000, 8) = cast((unique, 0x100000df, 8)) | (unique, 0xc000, 8) | (unique, 0x100000df, 8) | inferred |
| 22 | 0x78c11c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x78c11c | if ((unique, 0x2b00, 1)) goto (ram, 0x78c1f0, 1) |  | (ram, 0x78c1f0, 1), (unique, 0x2b00, 1) | inferred |
| 24 | 0x78c120 | (unique, 0x100000ef, 8) = (unique, 0x100000e7, 8) + (const, 0xa18, 8) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0xa18, 8) | exact |
| 25 | 0x78c120 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x78c120 | (unique, 0x100000e7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e7, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x78c120 | (unique, 0xc000, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ef, 8) | inferred |
| 28 | 0x78c124 | (unique, 0x100000ff, 8) = (unique, 0x100000f7, 8) + (const, 0x5a, 8) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x5a, 8) | exact |
| 29 | 0x78c124 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x78c124 | (unique, 0x100000f7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000f7, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x78c124 | (unique, 0xbc00, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ff, 8) | inferred |
| 32 | 0x78c130 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 33 | 0x78c138 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 34 | 0x78c140 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 35 | 0x78c140 | if ((unique, 0x4100, 1)) goto (ram, 0x78c144, 1) |  | (ram, 0x78c144, 1), (unique, 0x4100, 1) | inferred |
| 36 | 0x78c140 | (register, 0x5100, 4) = copy((const, 0x40000000, 4)) | (register, 0x5100, 4) | (const, 0x40000000, 4) | inferred |
| 37 | 0x78c140 | (unique, 0x10000097, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000097, 4) | (register, 0x5100, 4) | inferred |
| 38 | 0x78c140 | (unique, 0x1000009b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000009b, 4) | (register, 0x5020, 4) | inferred |
| 39 | 0x78c144 | (unique, 0x1000006d, 4) = phi((unique, 0x10000097, 4), (unique, 0x1000009b, 4)) | (unique, 0x1000006d, 4) | (unique, 0x10000097, 4), (unique, 0x1000009b, 4) | inferred |
| 40 | 0x78c148 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 41 | 0x78c148 | if ((unique, 0x1d00, 1)) goto (ram, 0x78c158, 1) |  | (ram, 0x78c158, 1), (unique, 0x1d00, 1) | inferred |
| 42 | 0x78c150 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x6, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x6, 4) | inferred |
| 43 | 0x78c150 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0xba, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0xba, 4) | inferred |
| 44 | 0x78c150 | (ram, 0xa76919, 1) = indirect((ram, 0xa76919, 1), (const, 0xba, 4)) | (ram, 0xa76919, 1) | (ram, 0xa76919, 1), (const, 0xba, 4) | inferred |
| 45 | 0x78c154 | (register, 0x5100, 4) = float_mult((unique, 0x1000006d, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (unique, 0x1000006d, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x78c158 | (register, 0x5100, 4) = phi((unique, 0x1000006d, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x1000006d, 4), (register, 0x5100, 4) | inferred |
| 47 | 0x78c158 | (ram, 0xda26d8, 4) = phi((ram, 0xda26d8, 4), (ram, 0xda26d8, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (ram, 0xda26d8, 4) | inferred |
| 48 | 0x78c158 | (ram, 0xa76919, 1) = phi((ram, 0xa76919, 1), (ram, 0xa76919, 1)) | (ram, 0xa76919, 1) | (ram, 0xa76919, 1), (ram, 0xa76919, 1) | inferred |
| 49 | 0x78c170 | (unique, 0x1000010f, 8) = (unique, 0x10000107, 8) + (const, 0xb0, 8) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0xb0, 8) | exact |
| 50 | 0x78c170 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x78c170 | (unique, 0x10000107, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000107, 8) | (register, 0x4008, 8) | inferred |
| 52 | 0x78c170 | (unique, 0xc000, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010f, 8) | inferred |
| 53 | 0x78c174 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (const, 0x40a00000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (const, 0x40a00000, 4) | inferred |
| 54 | 0x78c17c | (register, 0x108, 1) = int_notequal((ram, 0xa76919, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa76919, 1), (const, 0x0, 1) | inferred |
| 55 | 0x78c180 | (unique, 0x1000011f, 8) = (unique, 0x10000117, 8) + (const, 0x18, 8) | (unique, 0x1000011f, 8) | (unique, 0x10000117, 8), (const, 0x18, 8) | exact |
| 56 | 0x78c180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x78c180 | (unique, 0x10000117, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000117, 8) | (register, 0x4008, 8) | inferred |
| 58 | 0x78c180 | (unique, 0xc200, 8) = cast((unique, 0x1000011f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8) | inferred |
| 59 | 0x78c184 | if ((register, 0x108, 1)) goto (ram, 0x78c188, 1) |  | (ram, 0x78c188, 1), (register, 0x108, 1) | inferred |
| 60 | 0x78c184 | (unique, 0x1000009f, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000009f, 4) | (register, 0x5100, 4) | inferred |
| 61 | 0x78c184 | (unique, 0x100000a3, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000a3, 4) | (register, 0x5020, 4) | inferred |
| 62 | 0x78c188 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3d75c28f, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3d75c28f, 4) | inferred |
| 63 | 0x78c188 | (register, 0x5100, 4) = phi((unique, 0x1000009f, 4), (unique, 0x100000a3, 4)) | (register, 0x5100, 4) | (unique, 0x1000009f, 4), (unique, 0x100000a3, 4) | inferred |
| 64 | 0x78c18c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x78c190 | (unique, 0x10000127, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000127, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 66 | 0x78c190 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 67 | 0x78c190 | (unique, 0x1000012f, 8) = (register, 0x4040, 8) + (const, 0x24, 8) | (unique, 0x1000012f, 8) | (register, 0x4040, 8), (const, 0x24, 8) | exact |
| 68 | 0x78c190 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 69 | 0x78c190 | (unique, 0xef00, 8) = cast((unique, 0x10000127, 8)) | (unique, 0xef00, 8) | (unique, 0x10000127, 8) | inferred |
| 70 | 0x78c190 | (unique, 0x1a2300, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000012f, 8) | inferred |
| 71 | 0x78c194 | (unique, 0x10000137, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000137, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 72 | 0x78c194 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x78c194 | (unique, 0xc000, 8) = cast((unique, 0x10000137, 8)) | (unique, 0xc000, 8) | (unique, 0x10000137, 8) | inferred |
| 74 | 0x78c198 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x78c19c | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 76 | 0x78c1a0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 77 | 0x78c1a4 | (ram, 0x3229c0, 8)((register, 0x4008, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12) | inferred |
| 78 | 0x78c1a4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 79 | 0x78c1a4 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x78c1a4 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x122, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x122, 4) | inferred |
| 81 | 0x78c1a4 | (ram, 0xa76919, 1) = indirect((ram, 0xa76919, 1), (const, 0x122, 4)) | (ram, 0xa76919, 1) | (ram, 0xa76919, 1), (const, 0x122, 4) | inferred |
| 82 | 0x78c1a8 | (unique, 0x10000147, 8) = (unique, 0x1000013f, 8) + (const, 0x18, 8) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0x18, 8) | exact |
| 83 | 0x78c1a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x78c1a8 | (unique, 0x1000013f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000013f, 8) | (register, 0x4008, 8) | inferred |
| 85 | 0x78c1a8 | (unique, 0xc200, 8) = cast((unique, 0x10000147, 8)) | (unique, 0xc200, 8) | (unique, 0x10000147, 8) | inferred |
| 86 | 0x78c1b4 | (unique, 0x10000157, 8) = (unique, 0x1000014f, 8) + (const, 0xb4, 8) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (const, 0xb4, 8) | exact |
| 87 | 0x78c1b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x78c1b4 | (unique, 0x1000014f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000014f, 8) | (register, 0x4008, 8) | inferred |
| 89 | 0x78c1b4 | (unique, 0xc000, 8) = cast((unique, 0x10000157, 8)) | (unique, 0xc000, 8) | (unique, 0x10000157, 8) | inferred |
| 90 | 0x78c1b8 | (unique, 0x1000015f, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000015f, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 91 | 0x78c1b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 92 | 0x78c1b8 | (unique, 0x10000167, 8) = (register, 0x4040, 8) + (const, 0x24, 8) | (unique, 0x10000167, 8) | (register, 0x4040, 8), (const, 0x24, 8) | exact |
| 93 | 0x78c1b8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 94 | 0x78c1b8 | (unique, 0xef00, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000015f, 8) | inferred |
| 95 | 0x78c1b8 | (unique, 0x1a2300, 8) = cast((unique, 0x10000167, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000167, 8) | inferred |
| 96 | 0x78c1bc | (unique, 0x1000016f, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x1000016f, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 97 | 0x78c1bc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x78c1bc | (unique, 0xc000, 8) = cast((unique, 0x1000016f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016f, 8) | inferred |
| 99 | 0x78c1c0 | (unique, 0x10000177, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000177, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 100 | 0x78c1c0 | (unique, 0xef00, 8) = cast((unique, 0x10000177, 8)) | (unique, 0xef00, 8) | (unique, 0x10000177, 8) | inferred |
| 101 | 0x78c1c4 | (unique, 0x1000007d, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000007d, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 102 | 0x78c1c8 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (const, 0x3c23d70a, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (const, 0x3c23d70a, 4) | inferred |
| 103 | 0x78c1cc | (register, 0x5200, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x78c1d0 | (register, 0x5000, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 105 | 0x78c1d4 | (register, 0x5020, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 106 | 0x78c1d8 | (register, 0x5040, 4) = float_mult((register, 0x5200, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 107 | 0x78c1e0 | (ram, 0x31c000, 8)((register, 0x4008, 8), (VARIABLE, 0x0, 12), (unique, 0x1000017f, 12)) |  | (ram, 0x31c000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (un... | inferred |
| 108 | 0x78c1e0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 109 | 0x78c1e0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x78c1e0 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x171, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x171, 4) | inferred |
| 111 | 0x78c1e0 | (ram, 0xa76919, 1) = indirect((ram, 0xa76919, 1), (const, 0x171, 4)) | (ram, 0xa76919, 1) | (ram, 0xa76919, 1), (const, 0x171, 4) | inferred |
| 112 | 0x78c1e0 | (unique, 0x1000017f, 12) = cast((unique, 0x1000007d, 12)) | (unique, 0x1000017f, 12) | (unique, 0x1000007d, 12) | inferred |
| 113 | 0x78c1ec | (ram, 0xda26d8, 4) = copy((const, 0x3f000000, 4)) | (ram, 0xda26d8, 4) | (const, 0x3f000000, 4) | inferred |
| 114 | 0x78c1f0 | (ram, 0xda26d8, 4) = phi((ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4) | inferred |
| 115 | 0x78c1f0 | (ram, 0xa76919, 1) = phi((ram, 0xa76919, 1), (ram, 0xa76919, 1), (ram, 0xa76919, 1)) | (ram, 0xa76919, 1) | (ram, 0xa76919, 1), (ram, 0xa76919, 1), (ram, 0xa76919, 1) | inferred |
| 116 | 0x78c1fc | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x78c1fc | (ram, 0xda26d8, 4) = copy((ram, 0xda26d8, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4) | inferred |
| 118 | 0x78c1fc | (ram, 0xa76919, 1) = copy((ram, 0xa76919, 1)) | (ram, 0xa76919, 1) | (ram, 0xa76919, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x78c0dc\n0x78c0f8"]
    BB1["Block 1\n0x78c0fc\n0x78c104"]
    BB2["Block 2\n0x78c108\n0x78c110"]
    BB3["Block 3\n0x78c114\n0x78c11c"]
    BB4["Block 4\n0x78c120\n0x78c140"]
    BB5["Block 5\n0x78c140\n0x78c140"]
    BB6["Block 6\n0x78c144\n0x78c148"]
    BB7["Block 7\n0x78c14c\n0x78c154"]
    BB8["Block 8\n0x78c158\n0x78c184"]
    BB9["Block 9\n0x78c184\n0x78c184"]
    BB10["Block 10\n0x78c188\n0x78c1ec"]
    BB11["Block 11\n0x78c1f0\n0x78c1fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78c0dc | 0x78c0f8 | 0 | 2 |
| 1 | 0x78c0fc | 0x78c104 | 1 | 2 |
| 2 | 0x78c108 | 0x78c110 | 2 | 2 |
| 3 | 0x78c114 | 0x78c11c | 1 | 2 |
| 4 | 0x78c120 | 0x78c140 | 2 | 2 |
| 5 | 0x78c140 | 0x78c140 | 1 | 1 |
| 6 | 0x78c144 | 0x78c148 | 2 | 2 |
| 7 | 0x78c14c | 0x78c154 | 1 | 1 |
| 8 | 0x78c158 | 0x78c184 | 2 | 2 |
| 9 | 0x78c184 | 0x78c184 | 1 | 1 |
| 10 | 0x78c188 | 0x78c1ec | 2 | 1 |
| 11 | 0x78c1f0 | 0x78c1fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x78c0dc\n0x78c0fb"]
    BB1["Block 1\n0x78c0fc\n0x78c107"]
    BB2["Block 2\n0x78c108\n0x78c113"]
    BB3["Block 3\n0x78c114\n0x78c11f"]
    BB4["Block 4\n0x78c120\n0x78c14b"]
    BB5["Block 5\n0x78c14c\n0x78c157"]
    BB6["Block 6\n0x78c158\n0x78c1ef"]
    BB7["Block 7\n0x78c1f0\n0x78c1ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78c0dc | 0x78c0fb | 8 |
| 1 | 0x78c0fc | 0x78c107 | 3 |
| 2 | 0x78c108 | 0x78c113 | 3 |
| 3 | 0x78c114 | 0x78c11f | 3 |
| 4 | 0x78c120 | 0x78c14b | 11 |
| 5 | 0x78c14c | 0x78c157 | 3 |
| 6 | 0x78c158 | 0x78c1ef | 38 |
| 7 | 0x78c1f0 | 0x78c1ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnim | CAnimBlendAssociation * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a890, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LaunchBunnyHopCB["LaunchBunnyHopCB"]
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    LaunchBunnyHopCB -->|"call"| GetFatAndMuscleModifier_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    LaunchBunnyHopCB -->|"call"| ApplyMoveForce_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    LaunchBunnyHopCB -->|"call"| ApplyTurnForce_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x78c150` | No | Yes | GetFatAndMuscleModifier |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x78c1a4` | No | Yes | ApplyMoveForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x78c1e0` | No | Yes | ApplyTurnForce |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d168` | — | — | DATA | No | Yes |
| `0x884e58` | — | — | INDIRECTION | No | Yes |
| `0x904160` | — | — | DATA | No | Yes |
| `0x78b934` | CBmx::ProcessBunnyHop | CBmx | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBmx::LaunchBunnyHopCB | CBmx | WRITE | Yes | Yes |

## Class Context: `CBmx`

```mermaid
classDiagram
    class CBmx {
        CBike super_CBike
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CBmx()
        CBmx()
        virtual ~CBmx()
        virtual ~CBmx()
        virtual ProcessControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c060`
