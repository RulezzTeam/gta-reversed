# Function: `VisualiseNearbyAttractors`

> **Qualified Name:** `CPedDebugVisualiser::VisualiseNearbyAttractors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5894` |
| **Signature** | `void VisualiseNearbyAttractors(CPedDebugVisualiser * this, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDebugVisualiser` |
| **Class** | `CPedDebugVisualiser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x6a5894` .. `0x6a59fb` |

## Function Metadata

**Comment:**

PedDebugVisualiser.cpp:290
DWARF DIE: d7ef76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void VisualiseNearbyAttractors(CPedDebugVisualiser * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5894
 * Qualified namespace: CPedDebugVisualiser
 * Class / struct (namespace): CPedDebugVisualiser
 * Signature: void VisualiseNearbyAttractors(CPedDebugVisualiser * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: VisualiseAttractorsInPtrList @ 0x6a59fc | CPedDebugVisualiser
 * TYPE: CPedDebugVisualiser * | CPedDebugVisualiser
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedDebugVisualiser.cpp:290
   DWARF DIE: d7ef76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void VisualiseNearbyAttractors(CPedDebugVisualiser * this, CPed * ped)
    */

void __thiscall CPedDebugVisualiser::VisualiseNearbyAttractors(CPedDebugVisualiser *this,CPed *ped)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  CSimpleTransform *pCVar4;
  CPed *in_x2;
  uint uVar5;
  uint uVar6;
  CMatrix *pCVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: int32 nRight@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int i@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar4 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar7->tx;
  }
  fVar11 = (pCVar4->m_translate).super_RwV3d.x;
  fVar12 = (pCVar4->m_translate).super_RwV3d.y;
  uVar5 = (uint)((fVar12 - 15.0) / 50.0 + 60.0);
  iVar8 = (int)((fVar11 + 15.0) / 50.0 + 60.0);
  iVar9 = (int)((fVar12 + 15.0) / 50.0 + 60.0);
  if (0x76 < iVar8) {
    iVar8 = 0x77;
  }
  uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
  if (0x76 < iVar9) {
    iVar9 = 0x77;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 y@[???] */
  if ((int)uVar5 <= iVar9) {
    uVar6 = (uint)((fVar11 - 15.0) / 50.0 + 60.0);
    uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 x@[???] */
      if ((int)uVar6 <= iVar8) {
        uVar2 = uVar5;
        if (0x76 < (int)uVar5) {
          uVar2 = 0x77;
        }
        uVar10 = uVar6;
        do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: CSector * sector@[???]
                       Unresolved local var: CRepeatSector * repeatSector@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar3 = uVar10;
          if (0x76 < (int)uVar10) {
            uVar3 = 0x77;
          }
          VisualiseAttractorsInPtrList
                    (this,(CPtrList *)(CWorld::ms_aSectors + (uVar3 + uVar2 * 0x78)),in_x2);
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          VisualiseAttractorsInPtrList
                    (this,&CWorld::ms_aRepeatSectors[uVar10 & 0xf | (uVar5 & 0xf) << 4].
                           m_ptrListArray[2].super_CPtrList,in_x2);
          bVar1 = (int)uVar10 < iVar8;
          uVar10 = uVar10 + 1;
        } while (bVar1);
      }
      bVar1 = (int)uVar5 < iVar9;
      uVar5 = uVar5 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a58b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6a58b4` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a58b4` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a58b4` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a58b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a58c0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a58c0` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a58c0` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a58c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a58c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x6a58c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a58cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6a58cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000015d, 8), (unique, 0x10000165, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6a58cc` | **COPY** | `(unique, 0x1000015d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x6a58cc` | **COPY** | `(unique, 0x10000165, 8)` | `(unique, 0x1000017d, 8)` | Direct copy/assignment of a value |
| 15 | `0x6a58cc` | **CAST** | `(unique, 0x1000017d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x6a58d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 17 | `0x6a58d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x6a58d8` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a58d8` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a58d8` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a58d8` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a58d8` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a58d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a58e8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x41700000, 4)` | Floating-point subtraction |
| 25 | `0x6a58ec` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 26 | `0x6a58f0` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x42480000, 4)` | Floating-point division |
| 27 | `0x6a58f4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 28 | `0x6a58f8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 29 | `0x6a58fc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 30 | `0x6a5900` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x42480000, 4)` | Floating-point division |
| 31 | `0x6a5904` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42480000, 4)` | Floating-point division |
| 32 | `0x6a5908` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 33 | `0x6a590c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 34 | `0x6a5910` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 35 | `0x6a5918` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 36 | `0x6a5920` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 37 | `0x6a5920` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6a5920` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 39 | `0x6a5920` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6a5928` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000185, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 41 | `0x6a5928` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 42 | `0x6a5928` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 43 | `0x6a5928` | **CAST** | `(unique, 0x10000185, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 44 | `0x6a592c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 45 | `0x6a592c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6a592c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 47 | `0x6a592c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6a593c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000189, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 49 | `0x6a593c` | **CBRANCH** | `` | `(ram, 0x6a59dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6a593c` | **CAST** | `(unique, 0x10000189, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 51 | `0x6a5940` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x41700000, 4)` | Floating-point subtraction |
| 52 | `0x6a5954` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 53 | `0x6a5958` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 54 | `0x6a595c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 55 | `0x6a5960` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000018d, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 56 | `0x6a5960` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 57 | `0x6a5960` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 58 | `0x6a5960` | **CAST** | `(unique, 0x1000018d, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 59 | `0x6a5968` | **COPY** | `(unique, 0x1000016d, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 60 | `0x6a596c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6a596c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x1000016d, 4), (unique, 0x10000171, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6a5974` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000191, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 63 | `0x6a5974` | **CBRANCH** | `` | `(ram, 0x6a59cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6a5974` | **CAST** | `(unique, 0x10000191, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 65 | `0x6a5980` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000195, 4)` | Signed integer less-than (<) |
| 66 | `0x6a5980` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6a5980` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 68 | `0x6a5980` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000159, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6a5980` | **COPY** | `(unique, 0x10000159, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 70 | `0x6a5980` | **CAST** | `(unique, 0x10000195, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 71 | `0x6a5988` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 72 | `0x6a598c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000004a, 4), (const, 0x4, 4)` | Left bit shift |
| 73 | `0x6a598c` | **INT_AND** | `(unique, 0x1000004a, 4)` | `(register, 0x40a8, 4), (const, 0xf, 4)` | Bitwise AND |
| 74 | `0x6a598c` | **COPY** | `(unique, 0x10000175, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 75 | `0x6a5990` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6a5990` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000175, 4), (unique, 0x10000179, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6a5994` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000199, 4)` | Signed integer less-than (<) |
| 78 | `0x6a5994` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6a5994` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 80 | `0x6a5994` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000155, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6a5994` | **COPY** | `(unique, 0x10000155, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 82 | `0x6a5994` | **CAST** | `(unique, 0x10000199, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 83 | `0x6a5998` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 84 | `0x6a599c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x6a599c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6a599c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000055, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6a59a4` | **CALL** | `` | `(ram, 0x6a59fc, 8), (register, 0x4000, 8), (unique, 0x1000019d, 8), (...` | Direct function call |
| 88 | `0x6a59a4` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6a59a4` | **CAST** | `(unique, 0x1000019d, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 90 | `0x6a59a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xf, 4)` | Bitwise AND |
| 91 | `0x6a59ac` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 92 | `0x6a59b0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x6a59b4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6a59b4` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000005d, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6a59b4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6a59b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000c5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6a59bc` | **CALL** | `` | `(ram, 0x6a59fc, 8), (register, 0x4000, 8), (unique, 0x100001a5, 8), (...` | Direct function call |
| 98 | `0x6a59bc` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6a59bc` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x6a59c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 101 | `0x6a59c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100001ad, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 102 | `0x6a59c8` | **CBRANCH** | `` | `(ram, 0x6a5990, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6a59c8` | **COPY** | `(unique, 0x10000179, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 104 | `0x6a59c8` | **CAST** | `(unique, 0x100001ad, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 105 | `0x6a59cc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6a59d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x6a59d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100001b1, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 108 | `0x6a59d8` | **CBRANCH** | `` | `(ram, 0x6a596c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6a59d8` | **COPY** | `(unique, 0x10000171, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 110 | `0x6a59d8` | **CAST** | `(unique, 0x100001b1, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 111 | `0x6a59f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 326 | 344 | 18 |
| ped | (register, 0x4008, 8) | ? | — | 1086 | 1088 | 2 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 282 | 517 | 235 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 277 | 517 | 240 |
| uVar2 | (unique, 0x10000159, 4) | ? | — | 517 | 1116 | 599 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 361 | 362 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 382 | 383 | 1 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 522 | 1092 | 570 |
| pCVar4 | (unique, 0x1000015d, 8) | ? | — | 522 | 1117 | 595 |
| pCVar4 | (unique, 0x10000165, 8) | ? | — | 522 | 1118 | 596 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 310 | 514 | 204 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 305 | 514 | 209 |
| uVar3 | (unique, 0x10000155, 4) | ? | — | 514 | 1115 | 601 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 189 | 1125 | 936 |
| uVar5 | (unique, 0x1000016d, 4) | ? | — | 963 | 1119 | 156 |
| uVar5 | (unique, 0x10000171, 4) | ? | — | 963 | 1120 | 157 |
| uVar5 | (register, 0x4040, 4) | ? | — | 129 | 1124 | 995 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 378 | 1133 | 755 |
| in_x2 | (register, 0x4010, 8) | ? | — | 637 | 640 | 3 |
| in_x2 | (register, 0x4010, 8) | ? | — | 637 | 640 | 3 |
| in_x2 | (register, 0x4010, 8) | ? | — | 636 | 638 | 2 |
| in_x2 | (register, 0x4010, 8) | ? | — | 344 | 636 | 292 |
| in_x2 | (register, 0x4010, 8) | ? | — | 326 | 638 | 312 |
| in_x2 | (register, 0x4010, 8) | ? | — | 640 | 640 | 0 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 45 | 1090 | 1045 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 238 | 1127 | 889 |
| uVar6 | (register, 0x4040, 4) | ? | — | 233 | 1126 | 893 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 210 | 520 | 310 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 194 | 520 | 326 |
| iVar9 | (register, 0x4050, 4) | ? | — | 159 | 520 | 361 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 259 | 521 | 262 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 174 | 521 | 347 |
| iVar8 | (register, 0x4048, 4) | ? | — | 156 | 521 | 365 |
| fVar11 | (register, 0x5060, 4) | ? | — | 85 | 212 | 127 |
| uVar10 | (unique, 0x10000175, 4) | ? | — | 974 | 1121 | 147 |
| uVar10 | (unique, 0x10000179, 4) | ? | — | 974 | 1122 | 148 |
| uVar10 | (register, 0x40d8, 4) | ? | — | 327 | 1132 | 805 |
| fVar12 | (register, 0x5080, 4) | ? | — | 91 | 114 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedDebugVisualiser * | 1 |
| ped | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x6a5980 | INT_MULT@0x6a5988 |
| pCVar4 | (unique, 0x3b500, 8) | 0x6a58cc | PTRSUB@0x6a58d8, PTRSUB@0x6a58d8 |
| uVar3 | (unique, 0x3b200, 4) | 0x6a5994 | INT_ADD@0x6a5998 |
| uVar5 | (register, 0x40a8, 4) | 0x6a596c | CAST@0x6a5980, COPY@0x6a5980, INT_AND@0x6a598c, INT_ADD@0x6a59d4, CAST@0x6a59d8 |
| in_x2 | (register, 0x4010, 8) | 0x6a59cc | MULTIEQUAL@0x6a596c |
| in_x2 | (register, 0x4010, 8) | 0x6a596c | MULTIEQUAL@0x6a5990, MULTIEQUAL@0x6a59cc |
| in_x2 | (register, 0x4010, 8) | 0x6a5990 | INDIRECT@0x6a59a4, CALL@0x6a59a4 |
| iVar9 | (unique, 0x3b200, 4) | 0x6a592c | INT_SLESSEQUAL@0x6a593c, INT_SLESS@0x6a59d8 |
| iVar8 | (unique, 0x3b200, 4) | 0x6a5920 | INT_SLESSEQUAL@0x6a5974, INT_SLESS@0x6a59c8 |
| uVar10 | (register, 0x40d8, 4) | 0x6a5990 | CAST@0x6a5994, COPY@0x6a5994, INT_AND@0x6a59a8, INT_ADD@0x6a59c4, CAST@0x6a59c8 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 99

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5894 | — |
| block_1 | BlockNode | B1 | 0x6a58cc | — |
| block_2 | BlockNode | B2 | 0x6a58cc | — |
| block_3 | BlockNode | B3 | 0x6a5920 | — |
| block_4 | BlockNode | B4 | 0x6a5920 | — |
| block_5 | BlockNode | B5 | 0x6a592c | — |
| block_6 | BlockNode | B6 | 0x6a592c | — |
| block_7 | BlockNode | B7 | 0x6a5940 | — |
| block_8 | BlockNode | B8 | 0x6a596c | — |
| block_9 | BlockNode | B9 | 0x6a5978 | — |
| block_10 | BlockNode | B10 | 0x6a5980 | — |
| block_11 | BlockNode | B11 | 0x6a5980 | — |
| block_12 | BlockNode | B12 | 0x6a5990 | — |
| block_13 | BlockNode | B13 | 0x6a5994 | — |
| block_14 | BlockNode | B14 | 0x6a5994 | — |
| block_15 | BlockNode | B15 | 0x6a59cc | — |
| block_16 | BlockNode | B16 | 0x6a59dc | — |
| stmt_0 | StmtNode | load | 0x6a58b4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a58b4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a58b4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a58b4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a58b4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a58c0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a58c0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a58c0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a58c0 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a58c4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a58c8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6a58cc | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a58cc | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000015d, 8), (unique, 0x10000165, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a58cc | 13 |
| expr_27 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a58cc | 14 |
| expr_29 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000017d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a58cc | 15 |
| expr_31 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6a58d8 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6a58d8 | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a58d8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000095, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a58d8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a58d8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a58d8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a58d8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a58d8 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000fd, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a58e8 | 24 |
| expr_49 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (const, 0x41700000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a58ec | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x41700000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a58f0 | 26 |
| expr_53 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x42480000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a58f4 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x42700000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a58f8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (register, 0x50a0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a58fc | 29 |
| expr_59 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (const, 0x41700000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a5900 | 30 |
| expr_61 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x42480000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a5904 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42480000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a5908 | 32 |
| expr_65 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x42700000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a590c | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42700000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a5910 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (register, 0x50a0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a5918 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 4) (register, 0x5080, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a5920 | 36 |
| expr_73 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6a5920 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a5920 | 38 |
| expr_77 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a5920 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a5928 | 40 |
| expr_81 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000185, 4), (const, 0x1f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a5928 | 41 |
| expr_83 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a5928 | 42 |
| expr_85 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a5928 | 43 |
| expr_87 | ExprNode | (unique, 0x10000185, 4) (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a592c | 44 |
| expr_89 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4050, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6a592c | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a592c | 46 |
| expr_93 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a592c | 47 |
| expr_95 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a593c | 48 |
| expr_97 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000189, 4), (unique, 0x3b200, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6a593c | 49 |
| expr_99 | ExprNode | None (ram, 0x6a59dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a593c | 50 |
| expr_101 | ExprNode | (unique, 0x10000189, 4) (unique, 0x2b900, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a5940 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x41700000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a5954 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a5958 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a595c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a5960 | 55 |
| expr_111 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000018d, 4), (const, 0x1f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a5960 | 56 |
| expr_113 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a5960 | 57 |
| expr_115 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a5960 | 58 |
| expr_117 | ExprNode | (unique, 0x1000018d, 4) (register, 0x4040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a5968 | 59 |
| expr_119 | ExprNode | (unique, 0x1000016d, 4) (unique, 0x2b900, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a596c | 60 |
| expr_121 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a596c | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 4) (unique, 0x1000016d, 4), (unique, 0x10000171, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a5974 | 62 |
| expr_125 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000191, 4), (unique, 0x3b200, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x6a5974 | 63 |
| expr_127 | ExprNode | None (ram, 0x6a59cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a5974 | 64 |
| expr_129 | ExprNode | (unique, 0x10000191, 4) (unique, 0x2b900, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a5980 | 65 |
| expr_131 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000195, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x6a5980 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a5980 | 67 |
| expr_135 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a5980 | 68 |
| expr_137 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000159, 4), (unique, 0x3b200, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a5980 | 69 |
| expr_139 | ExprNode | (unique, 0x10000159, 4) (register, 0x40a8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a5980 | 70 |
| expr_141 | ExprNode | (unique, 0x10000195, 4) (register, 0x40a8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a5988 | 71 |
| expr_143 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a598c | 72 |
| expr_145 | ExprNode | (unique, 0x7f400, 4) (unique, 0x1000004a, 4), (const, 0x4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a598c | 73 |
| expr_147 | ExprNode | (unique, 0x1000004a, 4) (register, 0x40a8, 4), (const, 0xf, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a598c | 74 |
| expr_149 | ExprNode | (unique, 0x10000175, 4) (unique, 0x2b900, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a5990 | 75 |
| expr_151 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a5990 | 76 |
| expr_153 | ExprNode | (register, 0x40d8, 4) (unique, 0x10000175, 4), (unique, 0x10000179, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a5994 | 77 |
| expr_155 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000199, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x6a5994 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a5994 | 79 |
| expr_159 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a5994 | 80 |
| expr_161 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000155, 4), (unique, 0x3b200, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a5994 | 81 |
| expr_163 | ExprNode | (unique, 0x10000155, 4) (register, 0x40d8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a5994 | 82 |
| expr_165 | ExprNode | (unique, 0x10000199, 4) (register, 0x40d8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a5998 | 83 |
| expr_167 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a599c | 84 |
| expr_169 | ExprNode | (unique, 0xab00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a599c | 85 |
| expr_171 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a599c | 86 |
| expr_173 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000055, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_174 | StmtNode | call | 0x6a59a4 | 87 |
| expr_175 | ExprNode | None (ram, 0x6a59fc, 8), (register, 0x4000, 8), (unique, 0x1000019d, 8), (reg... | — | — |
| stmt_176 | StmtNode | assignment | 0x6a59a4 | 88 |
| expr_177 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x146, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a59a4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x22800, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a59a8 | 90 |
| expr_181 | ExprNode | (unique, 0x24300, 4) (register, 0x40d8, 4), (const, 0xf, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a59ac | 91 |
| expr_183 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a59b0 | 92 |
| expr_185 | ExprNode | (unique, 0x83300, 8) (unique, 0x5a100, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a59b4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a59b4 | 94 |
| expr_189 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000005d, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_190 | StmtNode | assignment | 0x6a59b4 | 95 |
| expr_191 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a59b4 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c5, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x6a59bc | 97 |
| expr_195 | ExprNode | None (ram, 0x6a59fc, 8), (register, 0x4000, 8), (unique, 0x100001a5, 8), (reg... | — | — |
| stmt_196 | StmtNode | assignment | 0x6a59bc | 98 |
| expr_197 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x158, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a59bc | 99 |
| expr_199 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a59c4 | 100 |
| expr_201 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a59c8 | 101 |
| expr_203 | ExprNode | (unique, 0x2400, 1) (unique, 0x100001ad, 4), (unique, 0x3b200, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x6a59c8 | 102 |
| expr_205 | ExprNode | None (ram, 0x6a5990, 1), (unique, 0x2400, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a59c8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000179, 4) (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a59c8 | 104 |
| expr_209 | ExprNode | (unique, 0x100001ad, 4) (register, 0x40d8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a59cc | 105 |
| expr_211 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a59d4 | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a59d8 | 107 |
| expr_215 | ExprNode | (unique, 0x2400, 1) (unique, 0x100001b1, 4), (unique, 0x3b200, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6a59d8 | 108 |
| expr_217 | ExprNode | None (ram, 0x6a596c, 1), (unique, 0x2400, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a59d8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000171, 4) (unique, 0x22f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a59d8 | 110 |
| expr_221 | ExprNode | (unique, 0x100001b1, 4) (register, 0x40a8, 4) | — | — |
| stmt_222 | StmtNode | return | 0x6a59f8 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a58b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6a58b4 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6a58b4 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a58b4 | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a58b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6a58c0 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6a58c0 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6a58c0 | (unique, 0x10000125, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a58c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6a58c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6a58c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 11 | 0x6a58cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6a58cc | (unique, 0x3b500, 8) = phi((unique, 0x1000015d, 8), (unique, 0x10000165, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000015d, 8), (unique, 0x10000165, 8) | inferred |
| 13 | 0x6a58cc | (unique, 0x1000015d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000015d, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x6a58cc | (unique, 0x10000165, 8) = copy((unique, 0x1000017d, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000017d, 8) | inferred |
| 15 | 0x6a58cc | (unique, 0x1000017d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000017d, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x6a58d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 17 | 0x6a58d8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x6a58d8 | (unique, 0x10000095, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6a58d8 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6a58d8 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6a58d8 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6a58d8 | (unique, 0x10000135, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6a58d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000fd, 8), (const, 0x4, 8) | inferred |
| 24 | 0x6a58e8 | (register, 0x50a0, 4) = float_sub((register, 0x5080, 4), (const, 0x41700000, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (const, 0x41700000, 4) | inferred |
| 25 | 0x6a58ec | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x41700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x41700000, 4) | inferred |
| 26 | 0x6a58f0 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (const, 0x42480000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x42480000, 4) | inferred |
| 27 | 0x6a58f4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x42700000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x42700000, 4) | inferred |
| 28 | 0x6a58f8 | (register, 0x4040, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4040, 4) | (register, 0x50a0, 4) | inferred |
| 29 | 0x6a58fc | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (const, 0x41700000, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (const, 0x41700000, 4) | inferred |
| 30 | 0x6a5900 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (const, 0x42480000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x42480000, 4) | inferred |
| 31 | 0x6a5904 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x42480000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42480000, 4) | inferred |
| 32 | 0x6a5908 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x42700000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x42700000, 4) | inferred |
| 33 | 0x6a590c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 34 | 0x6a5910 | (register, 0x4048, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4048, 4) | (register, 0x50a0, 4) | inferred |
| 35 | 0x6a5918 | (register, 0x4050, 4) = trunc((register, 0x5080, 4)) | (register, 0x4050, 4) | (register, 0x5080, 4) | inferred |
| 36 | 0x6a5920 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4048, 4) | inferred |
| 37 | 0x6a5920 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 38 | 0x6a5920 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 39 | 0x6a5920 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 40 | 0x6a5928 | (unique, 0x8100, 4) = int_sright((unique, 0x10000185, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000185, 4), (const, 0x1f, 4) | inferred |
| 41 | 0x6a5928 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 42 | 0x6a5928 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 43 | 0x6a5928 | (unique, 0x10000185, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000185, 4) | (register, 0x4040, 4) | inferred |
| 44 | 0x6a592c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4050, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4050, 4) | inferred |
| 45 | 0x6a592c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 46 | 0x6a592c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 47 | 0x6a592c | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 48 | 0x6a593c | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000189, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x10000189, 4), (unique, 0x3b200, 4) | inferred |
| 49 | 0x6a593c | if ((unique, 0x2800, 1)) goto (ram, 0x6a59dc, 1) |  | (ram, 0x6a59dc, 1), (unique, 0x2800, 1) | inferred |
| 50 | 0x6a593c | (unique, 0x10000189, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000189, 4) | (unique, 0x2b900, 4) | inferred |
| 51 | 0x6a5940 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (const, 0x41700000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x41700000, 4) | inferred |
| 52 | 0x6a5954 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 53 | 0x6a5958 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 54 | 0x6a595c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x6a5960 | (unique, 0x8100, 4) = int_sright((unique, 0x1000018d, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000018d, 4), (const, 0x1f, 4) | inferred |
| 56 | 0x6a5960 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 57 | 0x6a5960 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 58 | 0x6a5960 | (unique, 0x1000018d, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000018d, 4) | (register, 0x4040, 4) | inferred |
| 59 | 0x6a5968 | (unique, 0x1000016d, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x1000016d, 4) | (unique, 0x2b900, 4) | inferred |
| 60 | 0x6a596c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 61 | 0x6a596c | (register, 0x40a8, 4) = phi((unique, 0x1000016d, 4), (unique, 0x10000171, 4)) | (register, 0x40a8, 4) | (unique, 0x1000016d, 4), (unique, 0x10000171, 4) | inferred |
| 62 | 0x6a5974 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000191, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x10000191, 4), (unique, 0x3b200, 4) | inferred |
| 63 | 0x6a5974 | if ((unique, 0x2800, 1)) goto (ram, 0x6a59cc, 1) |  | (ram, 0x6a59cc, 1), (unique, 0x2800, 1) | inferred |
| 64 | 0x6a5974 | (unique, 0x10000191, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000191, 4) | (unique, 0x2b900, 4) | inferred |
| 65 | 0x6a5980 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000195, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000195, 4) | inferred |
| 66 | 0x6a5980 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 67 | 0x6a5980 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 68 | 0x6a5980 | (unique, 0x3b200, 4) = phi((unique, 0x10000159, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000159, 4), (unique, 0x3b200, 4) | inferred |
| 69 | 0x6a5980 | (unique, 0x10000159, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000159, 4) | (register, 0x40a8, 4) | inferred |
| 70 | 0x6a5980 | (unique, 0x10000195, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000195, 4) | (register, 0x40a8, 4) | inferred |
| 71 | 0x6a5988 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 72 | 0x6a598c | (unique, 0x7f400, 4) = int_left((unique, 0x1000004a, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000004a, 4), (const, 0x4, 4) | inferred |
| 73 | 0x6a598c | (unique, 0x1000004a, 4) = int_and((register, 0x40a8, 4), (const, 0xf, 4)) | (unique, 0x1000004a, 4) | (register, 0x40a8, 4), (const, 0xf, 4) | inferred |
| 74 | 0x6a598c | (unique, 0x10000175, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000175, 4) | (unique, 0x2b900, 4) | inferred |
| 75 | 0x6a5990 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 76 | 0x6a5990 | (register, 0x40d8, 4) = phi((unique, 0x10000175, 4), (unique, 0x10000179, 4)) | (register, 0x40d8, 4) | (unique, 0x10000175, 4), (unique, 0x10000179, 4) | inferred |
| 77 | 0x6a5994 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000199, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000199, 4) | inferred |
| 78 | 0x6a5994 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 79 | 0x6a5994 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 80 | 0x6a5994 | (unique, 0x3b200, 4) = phi((unique, 0x10000155, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000155, 4), (unique, 0x3b200, 4) | inferred |
| 81 | 0x6a5994 | (unique, 0x10000155, 4) = copy((register, 0x40d8, 4)) | (unique, 0x10000155, 4) | (register, 0x40d8, 4) | inferred |
| 82 | 0x6a5994 | (unique, 0x10000199, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10000199, 4) | (register, 0x40d8, 4) | inferred |
| 83 | 0x6a5998 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 84 | 0x6a599c | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 85 | 0x6a599c | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 86 | 0x6a599c | (unique, 0x22800, 8) = ptradd((unique, 0x10000055, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000055, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 87 | 0x6a59a4 | (ram, 0x6a59fc, 8)((register, 0x4000, 8), (unique, 0x1000019d, 8), (register, 0x4010, 8)) |  | (ram, 0x6a59fc, 8), (register, 0x4000, 8), (unique, 0x1000019d, 8),... | inferred |
| 88 | 0x6a59a4 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x146, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x146, 4) | inferred |
| 89 | 0x6a59a4 | (unique, 0x1000019d, 8) = cast((unique, 0x22800, 8)) | (unique, 0x1000019d, 8) | (unique, 0x22800, 8) | inferred |
| 90 | 0x6a59a8 | (unique, 0x24300, 4) = int_and((register, 0x40d8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40d8, 4), (const, 0xf, 4) | inferred |
| 91 | 0x6a59ac | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 92 | 0x6a59b0 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 93 | 0x6a59b4 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 94 | 0x6a59b4 | (unique, 0x100000bd, 8) = ptradd((unique, 0x1000005d, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000005d, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 95 | 0x6a59b4 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6a59b4 | (unique, 0x23700, 8) = ptradd((unique, 0x100000c5, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c5, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 97 | 0x6a59bc | (ram, 0x6a59fc, 8)((register, 0x4000, 8), (unique, 0x100001a5, 8), (register, 0x4010, 8)) |  | (ram, 0x6a59fc, 8), (register, 0x4000, 8), (unique, 0x100001a5, 8),... | inferred |
| 98 | 0x6a59bc | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x158, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x158, 4) | inferred |
| 99 | 0x6a59bc | (unique, 0x100001a5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001a5, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 100 | 0x6a59c4 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 101 | 0x6a59c8 | (unique, 0x2400, 1) = int_sless((unique, 0x100001ad, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x100001ad, 4), (unique, 0x3b200, 4) | inferred |
| 102 | 0x6a59c8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a5990, 1) |  | (ram, 0x6a5990, 1), (unique, 0x2400, 1) | inferred |
| 103 | 0x6a59c8 | (unique, 0x10000179, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000179, 4) | (unique, 0x22f00, 4) | inferred |
| 104 | 0x6a59c8 | (unique, 0x100001ad, 4) = cast((register, 0x40d8, 4)) | (unique, 0x100001ad, 4) | (register, 0x40d8, 4) | inferred |
| 105 | 0x6a59cc | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 106 | 0x6a59d4 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 107 | 0x6a59d8 | (unique, 0x2400, 1) = int_sless((unique, 0x100001b1, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x100001b1, 4), (unique, 0x3b200, 4) | inferred |
| 108 | 0x6a59d8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a596c, 1) |  | (ram, 0x6a596c, 1), (unique, 0x2400, 1) | inferred |
| 109 | 0x6a59d8 | (unique, 0x10000171, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000171, 4) | (unique, 0x22f00, 4) | inferred |
| 110 | 0x6a59d8 | (unique, 0x100001b1, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100001b1, 4) | (register, 0x40a8, 4) | inferred |
| 111 | 0x6a59f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5894\n0x6a58cc"]
    BB1["Block 1\n0x6a58cc\n0x6a58cc"]
    BB2["Block 2\n0x6a58cc\n0x6a5920"]
    BB3["Block 3\n0x6a5920\n0x6a5920"]
    BB4["Block 4\n0x6a5920\n0x6a592c"]
    BB5["Block 5\n0x6a592c\n0x6a592c"]
    BB6["Block 6\n0x6a592c\n0x6a593c"]
    BB7["Block 7\n0x6a5940\n0x6a5968"]
    BB8["Block 8\n0x6a596c\n0x6a5974"]
    BB9["Block 9\n0x6a5978\n0x6a5980"]
    BB10["Block 10\n0x6a5980\n0x6a5980"]
    BB11["Block 11\n0x6a5980\n0x6a598c"]
    BB12["Block 12\n0x6a5990\n0x6a5994"]
    BB13["Block 13\n0x6a5994\n0x6a5994"]
    BB14["Block 14\n0x6a5994\n0x6a59c8"]
    BB15["Block 15\n0x6a59cc\n0x6a59d8"]
    BB16["Block 16\n0x6a59dc\n0x6a59f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5894 | 0x6a58cc | 0 | 2 |
| 1 | 0x6a58cc | 0x6a58cc | 1 | 1 |
| 2 | 0x6a58cc | 0x6a5920 | 2 | 2 |
| 3 | 0x6a5920 | 0x6a5920 | 1 | 1 |
| 4 | 0x6a5920 | 0x6a592c | 2 | 2 |
| 5 | 0x6a592c | 0x6a592c | 1 | 1 |
| 6 | 0x6a592c | 0x6a593c | 2 | 2 |
| 7 | 0x6a5940 | 0x6a5968 | 1 | 1 |
| 8 | 0x6a596c | 0x6a5974 | 2 | 2 |
| 9 | 0x6a5978 | 0x6a5980 | 1 | 2 |
| 10 | 0x6a5980 | 0x6a5980 | 1 | 1 |
| 11 | 0x6a5980 | 0x6a598c | 2 | 1 |
| 12 | 0x6a5990 | 0x6a5994 | 2 | 2 |
| 13 | 0x6a5994 | 0x6a5994 | 1 | 1 |
| 14 | 0x6a5994 | 0x6a59c8 | 2 | 2 |
| 15 | 0x6a59cc | 0x6a59d8 | 2 | 2 |
| 16 | 0x6a59dc | 0x6a59f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5894\n0x6a593f"]
    BB1["Block 1\n0x6a5940\n0x6a596b"]
    BB2["Block 2\n0x6a596c\n0x6a5977"]
    BB3["Block 3\n0x6a5978\n0x6a598f"]
    BB4["Block 4\n0x6a5990\n0x6a59cb"]
    BB5["Block 5\n0x6a59cc\n0x6a59db"]
    BB6["Block 6\n0x6a59dc\n0x6a59fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5894 | 0x6a593f | 43 |
| 1 | 0x6a5940 | 0x6a596b | 11 |
| 2 | 0x6a596c | 0x6a5977 | 3 |
| 3 | 0x6a5978 | 0x6a598f | 6 |
| 4 | 0x6a5990 | 0x6a59cb | 15 |
| 5 | 0x6a59cc | 0x6a59db | 4 |
| 6 | 0x6a59dc | 0x6a59fb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedDebugVisualiser * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a59fc, 8) |
| call_arg | callee: (ram, 0x6a59fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VisualiseNearbyAttractors["VisualiseNearbyAttractors"]
    VisualiseAttractorsInPtrList_callee["VisualiseAttractorsInPtrList"]
    VisualiseNearbyAttractors -->|"call"| VisualiseAttractorsInPtrList_callee
    VisualiseAttractorsInPtrList_callee["VisualiseAttractorsInPtrList"]
    VisualiseNearbyAttractors -->|"call"| VisualiseAttractorsInPtrList_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `VisualiseAttractorsInPtrList` | `CPedDebugVisualiser` | `0x6a59fc` | `0x6a59a4` | No | No |  |
| `VisualiseAttractorsInPtrList` | `CPedDebugVisualiser` | `0x6a59fc` | `0x6a59bc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d1c8` | — | — | INDIRECTION | No | Yes |
| `0x8e3c18` | — | — | DATA | No | Yes |

## Class Context: `CPedDebugVisualiser`

```mermaid
classDiagram
    class CPedDebugVisualiser {
        undefined ?
        VisualisePedsNearPlayer()
        VisualiseNearbyAttractors()
        VisualiseAttractorsInPtrList()
        VisualiseOneAttractor()
        SetRenderStates()
    }
    note "No inheritance relations found"
```

