# Function: `IsInSeeingRange`

> **Qualified Name:** `CPedIntelligence::IsInSeeingRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bc978` |
| **Signature** | `bool IsInSeeingRange(CPedIntelligence * this, CEntity * entity)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x6bc978` .. `0x6bca37` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4118
DWARF DIE: de5e28
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsInSeeingRange(CPedIntelligence * this, CEntity * entity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bc978
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool IsInSeeingRange(CPedIntelligence * this, CEntity * entity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined8 | undefined8
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4118
   DWARF DIE: de5e28
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsInSeeingRange(CPedIntelligence * this, CEntity * entity) */

bool __thiscall CPedIntelligence::IsInSeeingRange(CPedIntelligence *this,CEntity *entity)

{
  CSimpleTransform *pCVar1;
  CPed *pCVar2;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  
                    /* Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Unresolved local var: float r2@[???]
                       Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (entity->super_CPlaceable).m_pMat;
  pCVar2 = this->m_pPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(entity->super_CPlaceable).m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar12 = (pCVar1->m_translate).super_RwV3d.x;
  uVar6 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  pCVar1 = &(pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  uVar9 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  fVar11 = (pCVar1->m_translate).super_RwV3d.x;
  fVar13 = (CModelInfo::ms_modelInfoPtrs[entity->m_nModelIndex]->m_pColModel->super_CBoundingBox).
           m_sphereBound.m_fRadius;
  fVar5 = (float)uVar6;
  fVar8 = (float)uVar9;
  fVar17 = fVar5 - fVar8;
  fVar7 = (float)((ulong)uVar6 >> 0x20);
  fVar10 = (float)((ulong)uVar9 >> 0x20);
  fVar18 = fVar7 - fVar10;
  fVar14 = fVar12 - fVar11;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (this->m_fSeeingRange * this->m_fSeeingRange <
      (fVar17 * fVar17 + fVar14 * fVar14 + fVar18 * fVar18) - fVar13 * fVar13) {
    return false;
  }
  pCVar3 = (pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  uVar15 = pCVar3->yy;
  uVar16 = pCVar3->zy;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  return 0.0 < (float)uVar15 * ((fVar5 + (float)uVar15 * fVar13) - fVar8) +
               ((fVar12 + pCVar3->xy * fVar13) - fVar11) * pCVar3->xy +
               (float)uVar16 * ((fVar7 + (float)uVar16 * fVar13) - fVar10);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bc97c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6bc97c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bc97c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bc980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 4 | `0x6bc980` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bc984` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x6bc984` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x6bc984` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6bc98c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6bc98c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6bc990` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6bc994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6bc998` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x6bc998` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6bc998` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002c, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6bc99c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6bc99c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6bc99c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6bc99c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6bc99c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6bc9a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6bc9a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000236, 8), (unique, 0x1000023e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6bc9a0` | **COPY** | `(unique, 0x10000236, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x6bc9a0` | **COPY** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000246, 8)` | Direct copy/assignment of a value |
| 24 | `0x6bc9a0` | **CAST** | `(unique, 0x10000246, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x6bc9a4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6bc9a4` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6bc9a4` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6bc9a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6bc9a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8)` | Load value from memory address |
| 30 | `0x6bc9a8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6bc9a8` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6bc9a8` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6bc9ac` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8)` | Load value from memory address |
| 34 | `0x6bc9ac` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6bc9ac` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6bc9ac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6bc9ac` | **CAST** | `(unique, 0x1000024e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 38 | `0x6bc9b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6bc9b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x6bc9b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6bc9b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000226, 8), (unique, 0x1000022e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6bc9b8` | **COPY** | `(unique, 0x10000226, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x6bc9b8` | **COPY** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000256, 8)` | Direct copy/assignment of a value |
| 44 | `0x6bc9b8` | **CAST** | `(unique, 0x10000256, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x6bc9bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6bc9bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6bc9c0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8)` | Load value from memory address |
| 48 | `0x6bc9c0` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6bc9c0` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6bc9c0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000016e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6bc9c0` | **CAST** | `(unique, 0x1000025e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 52 | `0x6bc9c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8)` | Load value from memory address |
| 53 | `0x6bc9c4` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6bc9c4` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6bc9c4` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6bc9c8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x6bc9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6bc9cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x6bc9cc` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6bc9cc` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000010d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6bc9cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000186, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6bc9d0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 63 | `0x6bc9d0` | **FLOAT_SUB** | `(register, 0x50e4, 4)` | `(register, 0x5004, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 64 | `0x6bc9d0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x6bc9d0` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000206, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x6bc9d0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x6bc9d0` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000020e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x6bc9d0` | **INT_RIGHT** | `(unique, 0x10000206, 8)` | `(unique, 0x10000266, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x6bc9d0` | **INT_RIGHT** | `(unique, 0x1000020e, 8)` | `(unique, 0x1000026e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x6bc9d0` | **CAST** | `(unique, 0x10000266, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 71 | `0x6bc9d0` | **CAST** | `(unique, 0x1000026e, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 72 | `0x6bc9d4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 73 | `0x6bc9d8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 74 | `0x6bc9d8` | **FLOAT_MULT** | `(register, 0x50e4, 4)` | `(register, 0x50e4, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 75 | `0x6bc9dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 76 | `0x6bc9dc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x6bc9e4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e4, 4)` | Floating-point addition |
| 78 | `0x6bc9e8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 79 | `0x6bc9e8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 80 | `0x6bc9ec` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 81 | `0x6bc9f4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 82 | `0x6bc9f4` | **CBRANCH** | `` | `(ram, 0x6bca00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6bc9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 84 | `0x6bc9fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 85 | `0x6bca00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x6bca00` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6bca00` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6bca00` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6bca00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6bca04` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6bca04` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6bca04` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 93 | `0x6bca04` | **LOAD** | `(register, 0x50c4, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8)` | Load value from memory address |
| 94 | `0x6bca08` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x6bca08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6bca0c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x10000276, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 97 | `0x6bca0c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x1000027a, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 98 | `0x6bca0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point addition |
| 99 | `0x6bca0c` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point addition |
| 100 | `0x6bca0c` | **CAST** | `(unique, 0x10000276, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 101 | `0x6bca0c` | **CAST** | `(unique, 0x1000027a, 4)` | `(register, 0x50c4, 4)` | Type cast without changing bit representation |
| 102 | `0x6bca10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 103 | `0x6bca10` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x6bca14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 105 | `0x6bca14` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 106 | `0x6bca18` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 107 | `0x6bca1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000027e, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 108 | `0x6bca1c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x10000282, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 109 | `0x6bca1c` | **CAST** | `(unique, 0x1000027e, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 110 | `0x6bca1c` | **CAST** | `(unique, 0x10000282, 4)` | `(register, 0x50c4, 4)` | Type cast without changing bit representation |
| 111 | `0x6bca20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 112 | `0x6bca20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x6bca28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 114 | `0x6bca30` | **FLOAT_LESS** | `(unique, 0x10000024, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 115 | `0x6bca34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 116 | `0x6bca34` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000024, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar18 | (register, 0x50e4, 4) | ? | — | 110 | 120 | 10 |
| uVar16 | (register, 0x50c4, 4) | ? | — | 423 | 437 | 14 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 109 | 119 | 10 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 4 | 387 | 383 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 163 | 420 | 257 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 2 | 363 | 361 |
| this | (register, 0x4000, 8) | ? | — | 359 | 369 | 10 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 232 | 366 | 134 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 231 | 384 | 153 |
| pCVar1 | (unique, 0x10000226, 8) | ? | — | 231 | 424 | 193 |
| pCVar1 | (unique, 0x1000022e, 8) | ? | — | 231 | 425 | 194 |
| pCVar1 | (unique, 0x10000236, 8) | ? | — | 232 | 426 | 194 |
| pCVar1 | (unique, 0x1000023e, 8) | ? | — | 232 | 427 | 195 |
| uVar6 | (register, 0x5000, 8) | ? | — | 59 | 432 | 373 |
| entity | (register, 0x4008, 8) | ? | — | 357 | 361 | 4 |
| fVar7 | (register, 0x5004, 4) | ? | — | 110 | 253 | 143 |
| pCVar4 | (register, 0x4060, 8) | ? | — | 40 | 380 | 340 |
| fVar5 | (register, 0x5000, 4) | ? | — | 109 | 243 | 134 |
| fVar10 | (register, 0x5024, 4) | ? | — | 110 | 281 | 171 |
| fVar11 | (register, 0x5040, 4) | ? | — | 92 | 190 | 98 |
| fVar8 | (register, 0x5020, 4) | ? | — | 109 | 278 | 169 |
| uVar9 | (register, 0x5020, 8) | ? | — | 87 | 433 | 346 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 114 | 124 | 10 |
| uVar15 | (register, 0x50c0, 4) | ? | — | 422 | 436 | 14 |
| fVar12 | (register, 0x5060, 4) | ? | — | 53 | 184 | 131 |
| fVar13 | (register, 0x5080, 4) | ? | — | 104 | 183 | 79 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| entity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6bc9a0 | PTRSUB@0x6bc9a8, PTRSUB@0x6bc9ac |
| pCVar1 | (unique, 0x3b500, 8) | 0x6bc9b8 | PTRSUB@0x6bc9c0, PTRSUB@0x6bc9c4 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 78

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bc978 | — |
| block_1 | BlockNode | B1 | 0x6bc9a0 | — |
| block_2 | BlockNode | B2 | 0x6bc9a0 | — |
| block_3 | BlockNode | B3 | 0x6bc9b8 | — |
| block_4 | BlockNode | B4 | 0x6bc9b8 | — |
| block_5 | BlockNode | B5 | 0x6bca00 | — |
| block_6 | BlockNode | B6 | 0x6bc9f8 | — |
| stmt_0 | StmtNode | load | 0x6bc97c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bc97c | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bc97c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6bc980 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bc980 | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6bc984 | 5 |
| expr_11 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bc984 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bc984 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x32, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bc98c | 8 |
| expr_17 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bc98c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bc990 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bc994 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6bc998 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bc998 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bc998 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002c, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | load | 0x6bc99c | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bc99c | 16 |
| expr_33 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bc99c | 17 |
| expr_35 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bc99c | 18 |
| expr_37 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bc99c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6bc9a0 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bc9a0 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000236, 8), (unique, 0x1000023e, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bc9a0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000236, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bc9a0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000246, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bc9a0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000246, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bc9a4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bc9a4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bc9a4 | 27 |
| expr_55 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bc9a4 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b6, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6bc9a8 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000015e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bc9a8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000074, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bc9a8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bc9a8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6bc9ac | 33 |
| expr_67 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000024e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bc9ac | 34 |
| expr_69 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6bc9ac | 35 |
| expr_71 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bc9ac | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000d5, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bc9ac | 37 |
| expr_75 | ExprNode | (unique, 0x1000024e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bc9b0 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bc9b4 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6bc9b8 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bc9b8 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000226, 8), (unique, 0x1000022e, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bc9b8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000226, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bc9b8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000256, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bc9b8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000256, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6bc9bc | 45 |
| expr_91 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bc9bc | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6bc9c0 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1000025e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bc9c0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bc9c0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bc9c0 | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000016e, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bc9c0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000025e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6bc9c4 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001ce, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6bc9c4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000105, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6bc9c4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6bc9c4 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6bc9c8 | 56 |
| expr_113 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bc9c8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6bc9cc | 58 |
| expr_117 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6bc9cc | 59 |
| expr_119 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bc9cc | 60 |
| expr_121 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000010d, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bc9cc | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000186, 8), (const, 0xc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bc9d0 | 62 |
| expr_125 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6bc9d0 | 63 |
| expr_127 | ExprNode | (register, 0x50e4, 4) (register, 0x5004, 4), (register, 0x5024, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6bc9d0 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bc9d0 | 65 |
| expr_131 | ExprNode | (register, 0x5004, 4) (unique, 0x10000206, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6bc9d0 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6bc9d0 | 67 |
| expr_135 | ExprNode | (register, 0x5024, 4) (unique, 0x1000020e, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6bc9d0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000206, 8) (unique, 0x10000266, 8), (const, 0x20, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6bc9d0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x1000026e, 8), (const, 0x20, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bc9d0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000266, 8) (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6bc9d0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000026e, 8) (register, 0x5020, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bc9d4 | 72 |
| expr_145 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bc9d8 | 73 |
| expr_147 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6bc9d8 | 74 |
| expr_149 | ExprNode | (register, 0x50e4, 4) (register, 0x50e4, 4), (register, 0x50e4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6bc9dc | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6bc9dc | 76 |
| expr_153 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bc9e4 | 77 |
| expr_155 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6bc9e8 | 78 |
| expr_157 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6bc9e8 | 79 |
| expr_159 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6bc9ec | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6bc9f4 | 81 |
| expr_163 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x6bc9f4 | 82 |
| expr_165 | ExprNode | None (ram, 0x6bca00, 1), (unique, 0x2b00, 1) | — | — |
| stmt_166 | StmtNode | return | 0x6bc9fc | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bc9fc | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | load | 0x6bca00 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6bca00 | 86 |
| expr_173 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6bca00 | 87 |
| expr_175 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6bca00 | 88 |
| expr_177 | ExprNode | (unique, 0x100001de, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6bca00 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6bca04 | 90 |
| expr_181 | ExprNode | (unique, 0x10000216, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6bca04 | 91 |
| expr_183 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6bca04 | 92 |
| expr_185 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000216, 8) | — | — |
| stmt_186 | StmtNode | load | 0x6bca04 | 93 |
| expr_187 | ExprNode | (register, 0x50c4, 4) (const, 0x1b1, 4), (unique, 0x1000021e, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6bca08 | 94 |
| expr_189 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6bca08 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6bca0c | 96 |
| expr_193 | ExprNode | (register, 0x4800, 4) (unique, 0x10000276, 4), (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6bca0c | 97 |
| expr_195 | ExprNode | (register, 0x4804, 4) (unique, 0x1000027a, 4), (register, 0x5080, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6bca0c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x4800, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6bca0c | 99 |
| expr_199 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x4804, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6bca0c | 100 |
| expr_201 | ExprNode | (unique, 0x10000276, 4) (register, 0x50c0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6bca0c | 101 |
| expr_203 | ExprNode | (unique, 0x1000027a, 4) (register, 0x50c4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6bca10 | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6bca10 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6bca14 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6bca14 | 105 |
| expr_211 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5024, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6bca18 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6bca1c | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (unique, 0x1000027e, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6bca1c | 108 |
| expr_217 | ExprNode | (register, 0x5004, 4) (unique, 0x10000282, 4), (register, 0x5004, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6bca1c | 109 |
| expr_219 | ExprNode | (unique, 0x1000027e, 4) (register, 0x50c0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6bca1c | 110 |
| expr_221 | ExprNode | (unique, 0x10000282, 4) (register, 0x50c4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6bca20 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6bca20 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6bca28 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5004, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6bca30 | 114 |
| expr_229 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | return | 0x6bca34 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6bca34 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (unique, 0x10000024, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bc97c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6bc97c | (unique, 0x10000034, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6bc97c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6bc980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 4 | 0x6bc980 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6bc984 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x6bc984 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 7 | 0x6bc984 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x32, 8) | inferred |
| 8 | 0x6bc98c | (unique, 0x10000054, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6bc98c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6bc990 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6bc994 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 12 | 0x6bc998 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x6bc998 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 14 | 0x6bc998 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002c, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6bc99c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6bc99c | (unique, 0x100000ad, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6bc99c | (unique, 0x1000013e, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6bc99c | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6bc99c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6bc9a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6bc9a0 | (unique, 0x3b500, 8) = phi((unique, 0x10000236, 8), (unique, 0x1000023e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000236, 8), (unique, 0x1000023e, 8) | inferred |
| 22 | 0x6bc9a0 | (unique, 0x10000236, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000236, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x6bc9a0 | (unique, 0x1000023e, 8) = copy((unique, 0x10000246, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000246, 8) | inferred |
| 24 | 0x6bc9a0 | (unique, 0x10000246, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000246, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x6bc9a4 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6bc9a4 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6bc9a4 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6bc9a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b6, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6bc9a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000015e, 8) | exact |
| 30 | 0x6bc9a8 | (unique, 0x10000074, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6bc9a8 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6bc9a8 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6bc9ac | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000024e, 8) | exact |
| 34 | 0x6bc9ac | (unique, 0x1000007c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6bc9ac | (unique, 0x100000d5, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6bc9ac | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000d5, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6bc9ac | (unique, 0x1000024e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000024e, 8) | (unique, 0xcb00, 8) | inferred |
| 38 | 0x6bc9b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 39 | 0x6bc9b4 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6bc9b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6bc9b8 | (unique, 0x3b500, 8) = phi((unique, 0x10000226, 8), (unique, 0x1000022e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000226, 8), (unique, 0x1000022e, 8) | inferred |
| 42 | 0x6bc9b8 | (unique, 0x10000226, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000226, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x6bc9b8 | (unique, 0x1000022e, 8) = copy((unique, 0x10000256, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000256, 8) | inferred |
| 44 | 0x6bc9b8 | (unique, 0x10000256, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000256, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x6bc9bc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6bc9bc | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 47 | 0x6bc9c0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1000025e, 8) | exact |
| 48 | 0x6bc9c0 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6bc9c0 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6bc9c0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000016e, 8), (const, 0x4, 8) | inferred |
| 51 | 0x6bc9c0 | (unique, 0x1000025e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000025e, 8) | (unique, 0xcb00, 8) | inferred |
| 52 | 0x6bc9c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001ce, 8) | exact |
| 53 | 0x6bc9c4 | (unique, 0x10000105, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6bc9c4 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6bc9c4 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6bc9c8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x6bc9c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 58 | 0x6bc9cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x6bc9cc | (unique, 0x1000010d, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6bc9cc | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x18, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000010d, 8), (const, 0x18, 8) | inferred |
| 61 | 0x6bc9cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000186, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000186, 8), (const, 0xc, 8) | inferred |
| 62 | 0x6bc9d0 | (register, 0x50e0, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x6bc9d0 | (register, 0x50e4, 4) = float_sub((register, 0x5004, 4), (register, 0x5024, 4)) | (register, 0x50e4, 4) | (register, 0x5004, 4), (register, 0x5024, 4) | inferred |
| 64 | 0x6bc9d0 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 65 | 0x6bc9d0 | (register, 0x5004, 4) = subpiece((unique, 0x10000206, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000206, 8), (const, 0x0, 4) | inferred |
| 66 | 0x6bc9d0 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 67 | 0x6bc9d0 | (register, 0x5024, 4) = subpiece((unique, 0x1000020e, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000020e, 8), (const, 0x0, 4) | inferred |
| 68 | 0x6bc9d0 | (unique, 0x10000206, 8) = int_right((unique, 0x10000266, 8), (const, 0x20, 4)) | (unique, 0x10000206, 8) | (unique, 0x10000266, 8), (const, 0x20, 4) | inferred |
| 69 | 0x6bc9d0 | (unique, 0x1000020e, 8) = int_right((unique, 0x1000026e, 8), (const, 0x20, 4)) | (unique, 0x1000020e, 8) | (unique, 0x1000026e, 8), (const, 0x20, 4) | inferred |
| 70 | 0x6bc9d0 | (unique, 0x10000266, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000266, 8) | (register, 0x5000, 8) | inferred |
| 71 | 0x6bc9d0 | (unique, 0x1000026e, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000026e, 8) | (register, 0x5020, 8) | inferred |
| 72 | 0x6bc9d4 | (register, 0x50c0, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 73 | 0x6bc9d8 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 74 | 0x6bc9d8 | (register, 0x50e4, 4) = float_mult((register, 0x50e4, 4), (register, 0x50e4, 4)) | (register, 0x50e4, 4) | (register, 0x50e4, 4), (register, 0x50e4, 4) | inferred |
| 75 | 0x6bc9dc | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 76 | 0x6bc9dc | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x6bc9e4 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x50e4, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e4, 4) | inferred |
| 78 | 0x6bc9e8 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 79 | 0x6bc9e8 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 80 | 0x6bc9ec | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 81 | 0x6bc9f4 | (unique, 0x2b00, 1) = float_less((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 82 | 0x6bc9f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6bca00, 1) |  | (ram, 0x6bca00, 1), (unique, 0x2b00, 1) | inferred |
| 83 | 0x6bc9fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 84 | 0x6bc9fc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 85 | 0x6bca00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x6bca00 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6bca00 | (unique, 0x10000196, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6bca00 | (unique, 0x100001de, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6bca00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x18, 8) | inferred |
| 90 | 0x6bca04 | (unique, 0x10000216, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000216, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 91 | 0x6bca04 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000021e, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 92 | 0x6bca04 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 93 | 0x6bca04 | (register, 0x50c4, 4) = *((const, 0x1b1, 4)) | (register, 0x50c4, 4) | (const, 0x1b1, 4), (unique, 0x1000021e, 8) | exact |
| 94 | 0x6bca08 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x6bca08 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 96 | 0x6bca0c | (register, 0x4800, 4) = float_mult((unique, 0x10000276, 4), (register, 0x5080, 4)) | (register, 0x4800, 4) | (unique, 0x10000276, 4), (register, 0x5080, 4) | inferred |
| 97 | 0x6bca0c | (register, 0x4804, 4) = float_mult((unique, 0x1000027a, 4), (register, 0x5080, 4)) | (register, 0x4804, 4) | (unique, 0x1000027a, 4), (register, 0x5080, 4) | inferred |
| 98 | 0x6bca0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x4800, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | inferred |
| 99 | 0x6bca0c | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (register, 0x4804, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x4804, 4) | inferred |
| 100 | 0x6bca0c | (unique, 0x10000276, 4) = cast((register, 0x50c0, 4)) | (unique, 0x10000276, 4) | (register, 0x50c0, 4) | inferred |
| 101 | 0x6bca0c | (unique, 0x1000027a, 4) = cast((register, 0x50c4, 4)) | (unique, 0x1000027a, 4) | (register, 0x50c4, 4) | inferred |
| 102 | 0x6bca10 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 103 | 0x6bca10 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x6bca14 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x6bca14 | (register, 0x5004, 4) = float_sub((register, 0x5004, 4), (register, 0x5024, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5024, 4) | inferred |
| 106 | 0x6bca18 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 107 | 0x6bca1c | (register, 0x5000, 4) = float_mult((unique, 0x1000027e, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000027e, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x6bca1c | (register, 0x5004, 4) = float_mult((unique, 0x10000282, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (unique, 0x10000282, 4), (register, 0x5004, 4) | inferred |
| 109 | 0x6bca1c | (unique, 0x1000027e, 4) = cast((register, 0x50c0, 4)) | (unique, 0x1000027e, 4) | (register, 0x50c0, 4) | inferred |
| 110 | 0x6bca1c | (unique, 0x10000282, 4) = cast((register, 0x50c4, 4)) | (unique, 0x10000282, 4) | (register, 0x50c4, 4) | inferred |
| 111 | 0x6bca20 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 112 | 0x6bca20 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x6bca28 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5004, 4) | inferred |
| 114 | 0x6bca30 | (unique, 0x10000024, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x10000024, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x6bca34 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 116 | 0x6bca34 | (register, 0x4000, 1) = copy((unique, 0x10000024, 1)) | (register, 0x4000, 1) | (unique, 0x10000024, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc978\n0x6bc9a0"]
    BB1["Block 1\n0x6bc9a0\n0x6bc9a0"]
    BB2["Block 2\n0x6bc9a0\n0x6bc9b8"]
    BB3["Block 3\n0x6bc9b8\n0x6bc9b8"]
    BB4["Block 4\n0x6bc9b8\n0x6bc9f4"]
    BB5["Block 5\n0x6bca00\n0x6bca34"]
    BB6["Block 6\n0x6bc9f8\n0x6bc9fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bc978 | 0x6bc9a0 | 0 | 2 |
| 1 | 0x6bc9a0 | 0x6bc9a0 | 1 | 1 |
| 2 | 0x6bc9a0 | 0x6bc9b8 | 2 | 2 |
| 3 | 0x6bc9b8 | 0x6bc9b8 | 1 | 1 |
| 4 | 0x6bc9b8 | 0x6bc9f4 | 2 | 2 |
| 5 | 0x6bca00 | 0x6bca34 | 1 | 0 |
| 6 | 0x6bc9f8 | 0x6bc9fc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc978\n0x6bc9f7"]
    BB1["Block 1\n0x6bc9f8\n0x6bc9ff"]
    BB2["Block 2\n0x6bca00\n0x6bca37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bc978 | 0x6bc9f7 | 32 |
| 1 | 0x6bc9f8 | 0x6bc9ff | 2 |
| 2 | 0x6bca00 | 0x6bca37 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |
| parameter | entity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87db38` | — | — | INDIRECTION | No | Yes |
| `0x8e6510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CPedIntelligence::IsInSeeingRange | CPedIntelligence | DATA | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

