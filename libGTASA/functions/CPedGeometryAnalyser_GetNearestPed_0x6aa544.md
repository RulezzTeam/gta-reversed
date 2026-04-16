# Function: `GetNearestPed`

> **Qualified Name:** `CPedGeometryAnalyser::GetNearestPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aa544` |
| **Signature** | `CPed * GetNearestPed(CVector * vPos)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x6aa544` .. `0x6aa607` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:2018
DWARF DIE: d9ebf0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6aa544
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: CPed * GetNearestPed(CVector * vPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGeometryAnalyser.cpp:2018
   DWARF DIE: d9ebf0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPed * CPedGeometryAnalyser::GetNearestPed(CVector *vPos)

{
  CSimpleTransform *pCVar1;
  long lVar2;
  bool bVar3;
  CPed *pCVar4;
  CPed *pCVar5;
  int iVar6;
  int iVar7;
  uint8 *puVar8;
  CMatrix *pCVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  
                    /* Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: float fNearestDist2@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pNearestPed@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
  pCVar4 = (CPed *)0x0;
  iVar7 = CPools::ms_pPedPool->m_nSize;
  if (iVar7 != 0) {
    uVar10 = (vPos->super_RwV3d).y;
    uVar11 = (vPos->super_RwV3d).z;
    fVar12 = 3.4028235e+38;
    pCVar5 = pCVar4;
    do {
      iVar6 = 1 - iVar7;
      puVar8 = CPools::ms_pPedPool->m_aFlags + (long)iVar7 + -1;
      lVar2 = (long)iVar7 * 0x9c8;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      while (((char)*puVar8 < '\0' ||
             (pCVar4 = (CPed *)(CPools::ms_pPedPool->m_aStorage[-1] + lVar2), pCVar4 == (CPed *)0x0)
             )) {
        iVar6 = iVar6 + 1;
        puVar8 = puVar8 + -1;
        lVar2 = lVar2 + -0x9c8;
        if (iVar6 == 1) {
          return pCVar5;
        }
      }
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: float fDist2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar15 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      iVar7 = -iVar6;
      fVar14 = (float)uVar10 - (float)uVar15;
      fVar16 = (float)uVar11 - (float)((ulong)uVar15 >> 0x20);
      fVar13 = (vPos->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar13 = fVar14 * fVar14 + fVar13 * fVar13 + fVar16 * fVar16;
      bVar3 = fVar12 <= fVar13;
      fVar12 = (float)NEON_fminnm(fVar13,fVar12);
      if (bVar3) {
        pCVar4 = pCVar5;
      }
      pCVar5 = pCVar4;
    } while (iVar6 != 0);
  }
  return pCVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aa554` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6aa558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6aa558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6aa55c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6aa55c` | **CBRANCH** | `` | `(ram, 0x6aa604, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6aa560` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6aa560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6aa568` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 8 | `0x6aa568` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6aa568` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6aa56c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6aa56c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000157, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6aa56c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6aa56c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000167, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6aa56c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 15 | `0x6aa56c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 16 | `0x6aa570` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 17 | `0x6aa580` | **COPY** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x6aa584` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x6aa584` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 20 | `0x6aa584` | **INT_ADD** | `(register, 0x4078, 8)` | `(unique, 0x1000002f, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 21 | `0x6aa584` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000019f, 8), (unique, 0x100001a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6aa584` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6aa584` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6aa588` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4070, 4)` | Integer subtraction |
| 25 | `0x6aa58c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x6aa58c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0x10000067, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6aa58c` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 28 | `0x6aa58c` | **COPY** | `(unique, 0x100001af, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 29 | `0x6aa590` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 30 | `0x6aa590` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x22800, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6aa590` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6aa590` | **MULTIEQUAL** | `(unique, 0x1000002f, 8)` | `(unique, 0x100001af, 8), (unique, 0x100001b7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6aa594` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100001bf, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 34 | `0x6aa594` | **CBRANCH** | `` | `(ram, 0x6aa5a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6aa594` | **CAST** | `(unique, 0x100001bf, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 36 | `0x6aa598` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 37 | `0x6aa598` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6aa59c` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6aa59c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6aa59c` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x100000cf, 8), (unique, 0x1000002f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6aa59c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 42 | `0x6aa5a0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x6aa5a0` | **CBRANCH** | `` | `(ram, 0x6aa5bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6aa5a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x6aa5ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 46 | `0x6aa5b0` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6aa5b4` | **CBRANCH** | `` | `(ram, 0x6aa590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6aa5b4` | **COPY** | `(unique, 0x100001b7, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 49 | `0x6aa5bc` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x6aa5bc` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6aa5bc` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6aa5bc` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6aa5bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000117, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6aa5c0` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6aa5c0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6aa5c0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6aa5c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000127, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6aa5c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6aa5c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x6aa5cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6aa5cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000018f, 8), (unique, 0x10000197, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6aa5cc` | **COPY** | `(unique, 0x1000018f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 63 | `0x6aa5cc` | **COPY** | `(unique, 0x10000197, 8)` | `(unique, 0x100001c8, 8)` | Direct copy/assignment of a value |
| 64 | `0x6aa5cc` | **CAST** | `(unique, 0x100001c8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x6aa5d0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 66 | `0x6aa5d0` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6aa5d0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6aa5d0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6aa5d0` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 70 | `0x6aa5d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 71 | `0x6aa5d4` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6aa5d4` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6aa5d4` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6aa5d8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4068, 4)` | Two's complement negation (unary minus) |
| 75 | `0x6aa5dc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x100001e0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 76 | `0x6aa5dc` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(unique, 0x100001e4, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 77 | `0x6aa5dc` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x6aa5dc` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000177, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x6aa5dc` | **INT_RIGHT** | `(unique, 0x10000177, 8)` | `(unique, 0x100001d8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x6aa5dc` | **CAST** | `(unique, 0x100001d8, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 81 | `0x6aa5dc` | **CAST** | `(unique, 0x100001e0, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 82 | `0x6aa5dc` | **CAST** | `(unique, 0x100001e4, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 83 | `0x6aa5e0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 84 | `0x6aa5e4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 85 | `0x6aa5e4` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 86 | `0x6aa5e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 87 | `0x6aa5e8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 88 | `0x6aa5f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5084, 4)` | Floating-point addition |
| 89 | `0x6aa5f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 90 | `0x6aa5f8` | **CALLOTHER** | `(unique, 0x100001e8, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 91 | `0x6aa5f8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| 92 | `0x6aa5fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6aa5fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000017f, 8), (unique, 0x10000187, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6aa5fc` | **COPY** | `(unique, 0x1000017f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 95 | `0x6aa5fc` | **COPY** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 96 | `0x6aa600` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x6aa600` | **CBRANCH** | `` | `(ram, 0x6aa584, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6aa600` | **COPY** | `(unique, 0x100001a7, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 99 | `0x6aa604` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 100 | `0x6aa604` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6aa604` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 102 | `0x6aa604` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 103 | `0x6aa604` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 104 | `0x6aa604` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar8 | (unique, 0x22800, 8) | ? | — | 48 | 340 | 292 |
| puVar8 | (register, 0x4070, 8) | ? | — | 53 | 340 | 287 |
| puVar8 | (register, 0x4070, 8) | ? | — | 89 | 340 | 251 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 8 | 408 | 400 |
| iVar7 | (unique, 0x56900, 4) | ? | — | 136 | 408 | 272 |
| iVar7 | (register, 0x4070, 4) | ? | — | 36 | 408 | 372 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 74 | 413 | 339 |
| iVar6 | (unique, 0x79a00, 4) | ? | — | 40 | 413 | 373 |
| iVar6 | (register, 0x4068, 4) | ? | — | 74 | 413 | 339 |
| pCVar5 | (unique, 0x1000019f, 8) | ? | — | 316 | 488 | 172 |
| pCVar5 | (unique, 0x100001a7, 8) | ? | — | 316 | 489 | 173 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 316 | 485 | 169 |
| pCVar4 | (unique, 0x24100, 8) | ? | — | 69 | 493 | 424 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 261 | 489 | 228 |
| pCVar4 | (unique, 0x1000017f, 8) | ? | — | 261 | 484 | 223 |
| pCVar4 | (unique, 0x10000187, 8) | ? | — | 261 | 485 | 224 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 94 | 315 | 221 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 6 | 488 | 482 |
| bVar3 | (register, 0x100, 1) | ? | — | 180 | 422 | 242 |
| lVar2 | (unique, 0x1000002f, 8) | ? | — | 39 | 457 | 418 |
| lVar2 | (unique, 0x100001af, 8) | ? | — | 426 | 490 | 64 |
| lVar2 | (unique, 0x100001b7, 8) | ? | — | 426 | 491 | 65 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 264 | 452 | 188 |
| pCVar1 | (unique, 0x1000018f, 8) | ? | — | 264 | 486 | 222 |
| pCVar1 | (unique, 0x10000197, 8) | ? | — | 264 | 487 | 223 |
| fVar16 | (register, 0x5084, 4) | ? | — | 139 | 149 | 10 |
| uVar15 | (register, 0x5080, 8) | ? | — | 126 | 496 | 370 |
| fVar14 | (register, 0x5080, 4) | ? | — | 138 | 148 | 10 |
| fVar13 | (register, 0x5060, 4) | ? | — | 143 | 153 | 10 |
| fVar13 | (register, 0x5060, 4) | ? | — | 160 | 422 | 262 |
| fVar12 | (register, 0x5040, 4) | ? | — | 177 | 422 | 245 |
| fVar12 | (register, 0x5040, 4) | ? | — | 27 | 363 | 336 |
| fVar12 | (register, 0x5040, 4) | ? | — | 363 | 499 | 136 |
| uVar11 | (register, 0x5024, 4) | ? | — | 482 | 498 | 16 |
| uVar10 | (register, 0x5020, 4) | ? | — | 481 | 497 | 16 |
| vPos | (register, 0x4000, 8) | ? | — | 440 | 478 | 38 |
| pCVar9 | (register, 0x4070, 8) | ? | — | 96 | 449 | 353 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vPos | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CPed * | (register, 0x4000, 8) |
| pCVar4 | CPed * | (register, 0x4000, 8) |
| pCVar4 | CPed * | (register, 0x4000, 8) |
| vPos | CVector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar8 | (register, 0x4070, 8) | 0x6aa590 | LOAD@0x6aa590, PTRADD@0x6aa5b0 |
| iVar7 | (register, 0x4070, 4) | 0x6aa584 | INT_SEXT@0x6aa584, INT_SUB@0x6aa588, INT_SEXT@0x6aa58c |
| iVar6 | (register, 0x4068, 4) | 0x6aa590 | INT_ADD@0x6aa5a4, INT_2COMP@0x6aa5d8, INT_NOTEQUAL@0x6aa600 |
| pCVar5 | (register, 0x4000, 8) | 0x6aa584 | COPY@0x6aa604, COPY@0x6aa5fc |
| pCVar4 | (unique, 0x3b500, 8) | 0x6aa5fc | COPY@0x6aa600, MULTIEQUAL@0x6aa604 |
| pCVar4 | (register, 0x4000, 8) | 0x6aa604 | RETURN@0x6aa604 |
| lVar2 | (unique, 0x1000002f, 8) | 0x6aa590 | INT_ADD@0x6aa584, PTRADD@0x6aa59c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6aa5cc | PTRSUB@0x6aa5d0, PTRSUB@0x6aa5d4 |
| fVar12 | (register, 0x5040, 4) | 0x6aa584 | FLOAT_LESSEQUAL@0x6aa5f4, CALLOTHER@0x6aa5f8 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 97

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6aa544 | — |
| block_1 | BlockNode | B1 | 0x6aa560 | — |
| block_2 | BlockNode | B2 | 0x6aa584 | — |
| block_3 | BlockNode | B3 | 0x6aa590 | — |
| block_4 | BlockNode | B4 | 0x6aa598 | — |
| block_5 | BlockNode | B5 | 0x6aa5a4 | — |
| block_6 | BlockNode | B6 | 0x6aa604 | — |
| block_7 | BlockNode | B7 | 0x6aa5bc | — |
| block_8 | BlockNode | B8 | 0x6aa5cc | — |
| block_9 | BlockNode | B9 | 0x6aa5cc | — |
| block_10 | BlockNode | B10 | 0x6aa5fc | — |
| block_11 | BlockNode | B11 | 0x6aa5fc | — |
| block_12 | BlockNode | B12 | 0x6aa604 | — |
| stmt_0 | StmtNode | assignment | 0x6aa554 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6aa558 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6aa558 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6aa55c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6aa55c | 4 |
| expr_9 | ExprNode | None (ram, 0x6aa604, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6aa560 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6aa560 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6aa568 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6aa568 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6aa568 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6aa56c | 10 |
| expr_21 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6aa56c | 11 |
| expr_23 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000157, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6aa56c | 12 |
| expr_25 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6aa56c | 13 |
| expr_27 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000167, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6aa56c | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6aa56c | 15 |
| expr_31 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6aa570 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6aa580 | 17 |
| expr_35 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6aa584 | 18 |
| expr_37 | ExprNode | (unique, 0x6db00, 8) (register, 0x4070, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6aa584 | 19 |
| expr_39 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x9c8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6aa584 | 20 |
| expr_41 | ExprNode | (register, 0x4078, 8) (unique, 0x1000002f, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6aa584 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x1000019f, 8), (unique, 0x100001a7, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6aa584 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6aa584 | 23 |
| expr_47 | ExprNode | (register, 0x4070, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6aa588 | 24 |
| expr_49 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x4070, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6aa58c | 25 |
| expr_51 | ExprNode | (unique, 0xb700, 8) (register, 0x4070, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6aa58c | 26 |
| expr_53 | ExprNode | (unique, 0x22800, 8) (register, 0x4058, 8), (unique, 0x10000067, 8), (const, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x6aa58c | 27 |
| expr_55 | ExprNode | (unique, 0x10000067, 8) (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6aa58c | 28 |
| expr_57 | ExprNode | (unique, 0x100001af, 8) (unique, 0x6df00, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6aa590 | 29 |
| expr_59 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6aa590 | 30 |
| expr_61 | ExprNode | (register, 0x4070, 8) (unique, 0x22800, 8), (register, 0x4070, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6aa590 | 31 |
| expr_63 | ExprNode | (register, 0x4068, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6aa590 | 32 |
| expr_65 | ExprNode | (unique, 0x1000002f, 8) (unique, 0x100001af, 8), (unique, 0x100001b7, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6aa594 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001bf, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x6aa594 | 34 |
| expr_69 | ExprNode | None (ram, 0x6aa5a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6aa594 | 35 |
| expr_71 | ExprNode | (unique, 0x100001bf, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6aa598 | 36 |
| expr_73 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6aa598 | 37 |
| expr_75 | ExprNode | (unique, 0x1000006f, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6aa59c | 38 |
| expr_77 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_78 | StmtNode | assignment | 0x6aa59c | 39 |
| expr_79 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6aa59c | 40 |
| expr_81 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100000cf, 8), (unique, 0x1000002f, 8), (co... | — | — |
| stmt_82 | StmtNode | assignment | 0x6aa59c | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6aa5a0 | 42 |
| expr_85 | ExprNode | (unique, 0x31400, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6aa5a0 | 43 |
| expr_87 | ExprNode | None (ram, 0x6aa5bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6aa5a4 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6aa5ac | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6aa5b0 | 46 |
| expr_93 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_94 | StmtNode | branch | 0x6aa5b4 | 47 |
| expr_95 | ExprNode | None (ram, 0x6aa590, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6aa5b4 | 48 |
| expr_97 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4078, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6aa5bc | 49 |
| expr_99 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6aa5bc | 50 |
| expr_101 | ExprNode | (unique, 0x10000077, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6aa5bc | 51 |
| expr_103 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6aa5bc | 52 |
| expr_105 | ExprNode | (unique, 0x10000117, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6aa5bc | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000117, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6aa5c0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000087, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6aa5c0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6aa5c0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000127, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6aa5c0 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000127, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6aa5c4 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6aa5c8 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6aa5cc | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6aa5cc | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000018f, 8), (unique, 0x10000197, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6aa5cc | 62 |
| expr_125 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6aa5cc | 63 |
| expr_127 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6aa5cc | 64 |
| expr_129 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6aa5d0 | 65 |
| expr_131 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6aa5d0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6aa5d0 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6aa5d0 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ff, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6aa5d0 | 69 |
| expr_139 | ExprNode | (unique, 0x100001d0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6aa5d4 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6aa5d4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000af, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6aa5d4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6aa5d4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6aa5d8 | 74 |
| expr_149 | ExprNode | (unique, 0x56900, 4) (register, 0x4068, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6aa5dc | 75 |
| expr_151 | ExprNode | (register, 0x5080, 4) (unique, 0x100001e0, 4), (register, 0x5080, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6aa5dc | 76 |
| expr_153 | ExprNode | (register, 0x5084, 4) (unique, 0x100001e4, 4), (register, 0x5084, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6aa5dc | 77 |
| expr_155 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6aa5dc | 78 |
| expr_157 | ExprNode | (register, 0x5084, 4) (unique, 0x10000177, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6aa5dc | 79 |
| expr_159 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100001d8, 8), (const, 0x20, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6aa5dc | 80 |
| expr_161 | ExprNode | (unique, 0x100001d8, 8) (register, 0x5080, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6aa5dc | 81 |
| expr_163 | ExprNode | (unique, 0x100001e0, 4) (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6aa5dc | 82 |
| expr_165 | ExprNode | (unique, 0x100001e4, 4) (register, 0x5024, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6aa5e0 | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6aa5e4 | 84 |
| expr_169 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6aa5e4 | 85 |
| expr_171 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (register, 0x5084, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6aa5e8 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6aa5e8 | 87 |
| expr_175 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6aa5f0 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5084, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6aa5f4 | 89 |
| expr_179 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | call | 0x6aa5f8 | 90 |
| expr_181 | ExprNode | (unique, 0x100001e8, 4) (const, 0xa9, 4), (register, 0x5060, 4), (register, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x6aa5f8 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (unique, 0x100001e8, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x6aa5fc | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6aa5fc | 93 |
| expr_187 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000017f, 8), (unique, 0x10000187, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6aa5fc | 94 |
| expr_189 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x24100, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6aa5fc | 95 |
| expr_191 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6aa600 | 96 |
| expr_193 | ExprNode | (unique, 0x31300, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x6aa600 | 97 |
| expr_195 | ExprNode | None (ram, 0x6aa584, 1), (unique, 0x31300, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6aa600 | 98 |
| expr_197 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x3b500, 8) | — | — |
| stmt_198 | StmtNode | return | 0x6aa604 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6aa604 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x3b500, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6aa604 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6aa604 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6aa604 | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_208 | StmtNode | return | 0x6aa604 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6aa554 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6aa558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6aa558 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6aa55c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x6aa55c | if ((unique, 0x31500, 1)) goto (ram, 0x6aa604, 1) |  | (ram, 0x6aa604, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x6aa560 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6aa560 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6aa568 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 8 | 0x6aa568 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6aa568 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6aa56c | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6aa56c | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x4, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000157, 8), (const, 0x4, 8) | inferred |
| 12 | 0x6aa56c | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6aa56c | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x8, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000167, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6aa56c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 15 | 0x6aa56c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 16 | 0x6aa570 | (register, 0x5040, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5040, 4) | (const, 0x7f7fffff, 4) | inferred |
| 17 | 0x6aa580 | (unique, 0x1000019f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x6aa584 | (unique, 0x6db00, 8) = int_sext((register, 0x4070, 4)) | (unique, 0x6db00, 8) | (register, 0x4070, 4) | inferred |
| 19 | 0x6aa584 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x9c8, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x9c8, 8) | inferred |
| 20 | 0x6aa584 | (register, 0x4078, 8) = (unique, 0x1000002f, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x4078, 8) | (unique, 0x1000002f, 8), (const, 0xfffffffffffff638, 8) | exact |
| 21 | 0x6aa584 | (register, 0x4000, 8) = phi((unique, 0x1000019f, 8), (unique, 0x100001a7, 8)) | (register, 0x4000, 8) | (unique, 0x1000019f, 8), (unique, 0x100001a7, 8) | inferred |
| 22 | 0x6aa584 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x6aa584 | (register, 0x4070, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4)) | (register, 0x4070, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4) | inferred |
| 24 | 0x6aa588 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4070, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4070, 4) | exact |
| 25 | 0x6aa58c | (unique, 0xb700, 8) = int_sext((register, 0x4070, 4)) | (unique, 0xb700, 8) | (register, 0x4070, 4) | inferred |
| 26 | 0x6aa58c | (unique, 0x22800, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000067, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0x10000067, 8), (const, 0x1, 8) | inferred |
| 27 | 0x6aa58c | (unique, 0x10000067, 8) = (unique, 0xb700, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000067, 8) | (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | exact |
| 28 | 0x6aa58c | (unique, 0x100001af, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x100001af, 8) | (unique, 0x6df00, 8) | inferred |
| 29 | 0x6aa590 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 30 | 0x6aa590 | (register, 0x4070, 8) = phi((unique, 0x22800, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x22800, 8), (register, 0x4070, 8) | inferred |
| 31 | 0x6aa590 | (register, 0x4068, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 32 | 0x6aa590 | (unique, 0x1000002f, 8) = phi((unique, 0x100001af, 8), (unique, 0x100001b7, 8)) | (unique, 0x1000002f, 8) | (unique, 0x100001af, 8), (unique, 0x100001b7, 8) | inferred |
| 33 | 0x6aa594 | (unique, 0x30c00, 1) = int_sless((unique, 0x100001bf, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001bf, 1), (const, 0x0, 1) | inferred |
| 34 | 0x6aa594 | if ((unique, 0x30c00, 1)) goto (ram, 0x6aa5a4, 1) |  | (ram, 0x6aa5a4, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x6aa594 | (unique, 0x100001bf, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100001bf, 1) | (unique, 0x4ab00, 1) | inferred |
| 36 | 0x6aa598 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 37 | 0x6aa598 | (unique, 0x1000006f, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6aa59c | (unique, 0x100000c7, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100000c7, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 39 | 0x6aa59c | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6aa59c | (unique, 0x100001c0, 8) = ptradd((unique, 0x100000cf, 8), (unique, 0x1000002f, 8), (const, 0x1, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100000cf, 8), (unique, 0x1000002f, 8), (const, 0x1, 8) | inferred |
| 41 | 0x6aa59c | (unique, 0x24100, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0x24100, 8) | (unique, 0x100001c0, 8) | inferred |
| 42 | 0x6aa5a0 | (unique, 0x31400, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6aa5a0 | if ((unique, 0x31400, 1)) goto (ram, 0x6aa5bc, 1) |  | (ram, 0x6aa5bc, 1), (unique, 0x31400, 1) | inferred |
| 44 | 0x6aa5a4 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 45 | 0x6aa5ac | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 46 | 0x6aa5b0 | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 47 | 0x6aa5b4 | if ((register, 0x108, 1)) goto (ram, 0x6aa590, 1) |  | (ram, 0x6aa590, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6aa5b4 | (unique, 0x100001b7, 8) = copy((register, 0x4078, 8)) | (unique, 0x100001b7, 8) | (register, 0x4078, 8) | inferred |
| 49 | 0x6aa5bc | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x6aa5bc | (unique, 0x10000077, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6aa5bc | (unique, 0x100000df, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6aa5bc | (unique, 0x10000117, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6aa5bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000117, 8), (const, 0x18, 8) | inferred |
| 54 | 0x6aa5c0 | (unique, 0x10000087, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6aa5c0 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6aa5c0 | (unique, 0x10000127, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6aa5c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000127, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6aa5c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4070, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x30, 8) | inferred |
| 59 | 0x6aa5c8 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6aa5cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x6aa5cc | (unique, 0x3b500, 8) = phi((unique, 0x1000018f, 8), (unique, 0x10000197, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000018f, 8), (unique, 0x10000197, 8) | inferred |
| 62 | 0x6aa5cc | (unique, 0x1000018f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000018f, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x6aa5cc | (unique, 0x10000197, 8) = copy((unique, 0x100001c8, 8)) | (unique, 0x10000197, 8) | (unique, 0x100001c8, 8) | inferred |
| 64 | 0x6aa5cc | (unique, 0x100001c8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c8, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x6aa5d0 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 66 | 0x6aa5d0 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6aa5d0 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6aa5d0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ff, 8), (const, 0x4, 8) | inferred |
| 69 | 0x6aa5d0 | (unique, 0x100001d0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d0, 8) | (unique, 0xcb00, 8) | inferred |
| 70 | 0x6aa5d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 71 | 0x6aa5d4 | (unique, 0x100000af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6aa5d4 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6aa5d4 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6aa5d8 | (unique, 0x56900, 4) = int_2comp((register, 0x4068, 4)) | (unique, 0x56900, 4) | (register, 0x4068, 4) | inferred |
| 75 | 0x6aa5dc | (register, 0x5080, 4) = float_sub((unique, 0x100001e0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x100001e0, 4), (register, 0x5080, 4) | inferred |
| 76 | 0x6aa5dc | (register, 0x5084, 4) = float_sub((unique, 0x100001e4, 4), (register, 0x5084, 4)) | (register, 0x5084, 4) | (unique, 0x100001e4, 4), (register, 0x5084, 4) | inferred |
| 77 | 0x6aa5dc | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 78 | 0x6aa5dc | (register, 0x5084, 4) = subpiece((unique, 0x10000177, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000177, 8), (const, 0x0, 4) | inferred |
| 79 | 0x6aa5dc | (unique, 0x10000177, 8) = int_right((unique, 0x100001d8, 8), (const, 0x20, 4)) | (unique, 0x10000177, 8) | (unique, 0x100001d8, 8), (const, 0x20, 4) | inferred |
| 80 | 0x6aa5dc | (unique, 0x100001d8, 8) = cast((register, 0x5080, 8)) | (unique, 0x100001d8, 8) | (register, 0x5080, 8) | inferred |
| 81 | 0x6aa5dc | (unique, 0x100001e0, 4) = cast((register, 0x5020, 4)) | (unique, 0x100001e0, 4) | (register, 0x5020, 4) | inferred |
| 82 | 0x6aa5dc | (unique, 0x100001e4, 4) = cast((register, 0x5024, 4)) | (unique, 0x100001e4, 4) | (register, 0x5024, 4) | inferred |
| 83 | 0x6aa5e0 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 84 | 0x6aa5e4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 85 | 0x6aa5e4 | (register, 0x5084, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 86 | 0x6aa5e8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 87 | 0x6aa5e8 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 88 | 0x6aa5f0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5084, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5084, 4) | inferred |
| 89 | 0x6aa5f4 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 90 | 0x6aa5f8 | (unique, 0x100001e8, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x100001e8, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 91 | 0x6aa5f8 | (register, 0x5040, 4) = cast((unique, 0x100001e8, 4)) | (register, 0x5040, 4) | (unique, 0x100001e8, 4) | inferred |
| 92 | 0x6aa5fc | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 93 | 0x6aa5fc | (unique, 0x3b500, 8) = phi((unique, 0x1000017f, 8), (unique, 0x10000187, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000017f, 8), (unique, 0x10000187, 8) | inferred |
| 94 | 0x6aa5fc | (unique, 0x1000017f, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000017f, 8) | (unique, 0x24100, 8) | inferred |
| 95 | 0x6aa5fc | (unique, 0x10000187, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x6aa600 | (unique, 0x31300, 1) = int_notequal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 97 | 0x6aa600 | if ((unique, 0x31300, 1)) goto (ram, 0x6aa584, 1) |  | (ram, 0x6aa584, 1), (unique, 0x31300, 1) | inferred |
| 98 | 0x6aa600 | (unique, 0x100001a7, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001a7, 8) | (unique, 0x3b500, 8) | inferred |
| 99 | 0x6aa604 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x6aa604 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 101 | 0x6aa604 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 102 | 0x6aa604 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x6aa604 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 104 | 0x6aa604 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa544\n0x6aa55c"]
    BB1["Block 1\n0x6aa560\n0x6aa580"]
    BB2["Block 2\n0x6aa584\n0x6aa58c"]
    BB3["Block 3\n0x6aa590\n0x6aa594"]
    BB4["Block 4\n0x6aa598\n0x6aa5a0"]
    BB5["Block 5\n0x6aa5a4\n0x6aa5b4"]
    BB6["Block 6\n0x6aa604\n0x6aa604"]
    BB7["Block 7\n0x6aa5bc\n0x6aa5cc"]
    BB8["Block 8\n0x6aa5cc\n0x6aa5cc"]
    BB9["Block 9\n0x6aa5cc\n0x6aa5fc"]
    BB10["Block 10\n0x6aa5fc\n0x6aa5fc"]
    BB11["Block 11\n0x6aa5fc\n0x6aa600"]
    BB12["Block 12\n0x6aa604\n0x6aa604"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB3
    BB5 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aa544 | 0x6aa55c | 0 | 2 |
| 1 | 0x6aa560 | 0x6aa580 | 1 | 1 |
| 2 | 0x6aa584 | 0x6aa58c | 2 | 1 |
| 3 | 0x6aa590 | 0x6aa594 | 2 | 2 |
| 4 | 0x6aa598 | 0x6aa5a0 | 1 | 2 |
| 5 | 0x6aa5a4 | 0x6aa5b4 | 2 | 2 |
| 6 | 0x6aa604 | 0x6aa604 | 1 | 0 |
| 7 | 0x6aa5bc | 0x6aa5cc | 1 | 2 |
| 8 | 0x6aa5cc | 0x6aa5cc | 1 | 1 |
| 9 | 0x6aa5cc | 0x6aa5fc | 2 | 2 |
| 10 | 0x6aa5fc | 0x6aa5fc | 1 | 1 |
| 11 | 0x6aa5fc | 0x6aa600 | 2 | 2 |
| 12 | 0x6aa604 | 0x6aa604 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa544\n0x6aa55f"]
    BB1["Block 1\n0x6aa560\n0x6aa583"]
    BB2["Block 2\n0x6aa584\n0x6aa58f"]
    BB3["Block 3\n0x6aa590\n0x6aa597"]
    BB4["Block 4\n0x6aa598\n0x6aa5a3"]
    BB5["Block 5\n0x6aa5a4\n0x6aa5b7"]
    BB6["Block 6\n0x6aa5b8\n0x6aa5bb"]
    BB7["Block 7\n0x6aa5bc\n0x6aa603"]
    BB8["Block 8\n0x6aa604\n0x6aa607"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6aa544 | 0x6aa55f | 7 |
| 1 | 0x6aa560 | 0x6aa583 | 9 |
| 2 | 0x6aa584 | 0x6aa58f | 3 |
| 3 | 0x6aa590 | 0x6aa597 | 2 |
| 4 | 0x6aa598 | 0x6aa5a3 | 3 |
| 5 | 0x6aa5a4 | 0x6aa5b7 | 5 |
| 6 | 0x6aa5b8 | 0x6aa5bb | 1 |
| 7 | 0x6aa5bc | 0x6aa603 | 18 |
| 8 | 0x6aa604 | 0x6aa607 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNearestPed["GetNearestPed"]
    None_callee[""]
    GetNearestPed -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6aa5f8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d398` | — | — | INDIRECTION | No | Yes |
| `0x8e43e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CPedGeometryAnalyser::GetNearestPed | CPedGeometryAnalyser | DATA | Yes | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

