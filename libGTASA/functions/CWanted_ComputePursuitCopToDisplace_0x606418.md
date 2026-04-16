# Function: `ComputePursuitCopToDisplace`

> **Qualified Name:** `CWanted::ComputePursuitCopToDisplace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606418` |
| **Signature** | `CCopPed * ComputePursuitCopToDisplace(CCopPed * pCopPed, CCopPed * * ppCopsInPursuit)` |
| **Return Type** | `CCopPed *` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x606418` .. `0x60654b` |

## Function Metadata

**Comment:**

Wanted.cpp:1105
DWARF DIE: ac05e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x606418
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: CCopPed * ComputePursuitCopToDisplace(CCopPed * pCopPed, CCopPed * * ppCopsInPursuit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CCopPed * * | CCopPed
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:1105
   DWARF DIE: ac05e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CCopPed * CWanted::ComputePursuitCopToDisplace(CCopPed *pCopPed,CCopPed **ppCopsInPursuit)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CPlayerPed *pCVar4;
  CMatrix *pCVar5;
  CCopPed *pCVar6;
  CMatrix *pCVar7;
  CCopPed *pCVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  
                    /* Unresolved local var: float fDist2@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CCopPed * pFurthestCop@[???] */
  fVar10 = 1.0;
  if (pCopPed != (CCopPed *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vDiff@[???] */
    pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCopPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    pCVar2 = &(pCopPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar7->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    fVar11 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    fVar10 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar14 = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
    fVar10 = fVar11 * fVar11 + fVar10 * fVar10 + fVar14 * fVar14;
  }
  pCVar8 = (CCopPed *)0x0;
  lVar9 = 0;
  do {
    if (ppCopsInPursuit[lVar9] != (CCopPed *)0x0) {
      bVar3 = CPed::IsAlive(&ppCopsInPursuit[lVar9]->super_CPed);
      if (!bVar3) {
        return ppCopsInPursuit[lVar9];
      }
                    /* Begin: lexical_block_1
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???] */
      pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pCVar6 = ppCopsInPursuit[lVar9];
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pCVar6->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar12 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      pCVar2 = &(pCVar6->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar7->tx;
      }
      uVar15 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
      fVar14 = (float)uVar12 - (float)uVar15;
      fVar13 = (float)((ulong)uVar12 >> 0x20) - (float)((ulong)uVar15 >> 0x20);
      fVar11 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar11 = fVar14 * fVar14 + fVar11 * fVar11 + fVar13 * fVar13;
      if (fVar10 < fVar11) {
        pCVar8 = pCVar6;
        fVar10 = fVar11;
      }
    }
    bVar3 = lVar9 < 9;
    lVar9 = lVar9 + 1;
  } while (bVar3);
  return pCVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60642c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1 | `0x60643c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x60643c` | **CBRANCH** | `` | `(ram, 0x606498, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x606444` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x606448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x606448` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x606448` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x606448` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x606448` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x606448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x60644c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x60644c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x60644c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x60644c` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x60644c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x60644c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x606450` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x606450` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x606450` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x606450` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x606450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000037b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x606454` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x606454` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x606454` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x606454` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x606454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000038b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x606458` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x60645c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x606460` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x606460` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000045b, 8), (unique, 0x10000463, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x606460` | **COPY** | `(unique, 0x1000045b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 31 | `0x606460` | **COPY** | `(unique, 0x10000463, 8)` | `(unique, 0x1000049f, 8)` | Direct copy/assignment of a value |
| 32 | `0x606460` | **CAST** | `(unique, 0x1000049f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x606464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x606468` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x60646c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x60646c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000044b, 8), (unique, 0x10000453, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x60646c` | **COPY** | `(unique, 0x1000044b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x60646c` | **COPY** | `(unique, 0x10000453, 8)` | `(unique, 0x100004a7, 8)` | Direct copy/assignment of a value |
| 39 | `0x60646c` | **CAST** | `(unique, 0x100004a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x606470` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8)` | Load value from memory address |
| 41 | `0x606470` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 42 | `0x606470` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x606470` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x606470` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x606470` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x606470` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x606470` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x606474` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002db, 8)` | Load value from memory address |
| 49 | `0x606474` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 50 | `0x606474` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x606474` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x606474` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x606474` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x606474` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x606474` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x606478` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x606478` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x606478` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x606478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x60647c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x60647c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x60647c` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x60647c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x606480` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 65 | `0x606484` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 66 | `0x606488` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 67 | `0x60648c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 68 | `0x606490` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 69 | `0x606490` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x606494` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 71 | `0x606494` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x606498` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x606498` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x60649c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x6064a0` | **COPY** | `(unique, 0x10000483, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 76 | `0x6064a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 77 | `0x6064a4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6064a4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000483, 8), (unique, 0x1000048b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6064a4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6064a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6064a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x6064a8` | **CBRANCH** | `` | `(ram, 0x606520, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6064a8` | **COPY** | `(unique, 0x1000046b, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 84 | `0x6064a8` | **COPY** | `(unique, 0x10000493, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 85 | `0x6064ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x100004af, 8)` | Direct function call |
| 86 | `0x6064ac` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x6064b0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 88 | `0x6064b0` | **CBRANCH** | `` | `(ram, 0x606530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6064b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 90 | `0x6064bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6064bc` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6064bc` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6064bc` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6064bc` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6064bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6064c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x6064c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6064c4` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6064c4` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6064c4` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6064c4` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6064c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6064c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6064cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x6064d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x6064d0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6064d0` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6064d0` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6064d0` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6064d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6064d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6064d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000043b, 8), (unique, 0x10000443, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6064d4` | **COPY** | `(unique, 0x1000043b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 114 | `0x6064d4` | **COPY** | `(unique, 0x10000443, 8)` | `(unique, 0x100004b7, 8)` | Direct copy/assignment of a value |
| 115 | `0x6064d4` | **CAST** | `(unique, 0x100004b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 116 | `0x6064d8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6064d8` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6064d8` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6064d8` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6064d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6064dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8)` | Load value from memory address |
| 122 | `0x6064dc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6064dc` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6064dc` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6064e0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100004bf, 8)` | Load value from memory address |
| 126 | `0x6064e0` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6064e0` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6064e0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000263, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6064e0` | **CAST** | `(unique, 0x100004bf, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 130 | `0x6064e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6064e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x6064ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6064ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000042b, 8), (unique, 0x10000433, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6064ec` | **COPY** | `(unique, 0x1000042b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 135 | `0x6064ec` | **COPY** | `(unique, 0x10000433, 8)` | `(unique, 0x100004c7, 8)` | Direct copy/assignment of a value |
| 136 | `0x6064ec` | **CAST** | `(unique, 0x100004c7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 137 | `0x6064f0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100004cf, 8)` | Load value from memory address |
| 138 | `0x6064f0` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6064f0` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6064f0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000273, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6064f0` | **CAST** | `(unique, 0x100004cf, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 142 | `0x6064f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 143 | `0x6064f4` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6064f4` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6064f4` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6064f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 147 | `0x6064f8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 148 | `0x6064f8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x6064f8` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000041b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x6064f8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x6064f8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000423, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x6064f8` | **INT_RIGHT** | `(unique, 0x1000041b, 8)` | `(unique, 0x100004d7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 153 | `0x6064f8` | **INT_RIGHT** | `(unique, 0x10000423, 8)` | `(unique, 0x100004df, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 154 | `0x6064f8` | **CAST** | `(unique, 0x100004d7, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 155 | `0x6064f8` | **CAST** | `(unique, 0x100004df, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 156 | `0x6064fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 157 | `0x606500` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 158 | `0x606500` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 159 | `0x606504` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 160 | `0x606504` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x60650c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 162 | `0x606514` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 163 | `0x606514` | **CBRANCH** | `` | `(ram, 0x606520, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x606514` | **COPY** | `(unique, 0x10000473, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 165 | `0x606514` | **COPY** | `(unique, 0x10000497, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 166 | `0x60651c` | **COPY** | `(unique, 0x1000047b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 167 | `0x60651c` | **COPY** | `(unique, 0x1000049b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 168 | `0x606520` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000046b, 8), (unique, 0x10000473, 8), (unique, 0x1000047b...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x606520` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000493, 4), (unique, 0x10000497, 4), (unique, 0x1000049b...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x606524` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 171 | `0x606528` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 8), (const, 0x9, 8)` | Signed integer less-than (<) |
| 172 | `0x606528` | **CBRANCH** | `` | `(ram, 0x6064a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 173 | `0x606528` | **COPY** | `(unique, 0x1000048b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 174 | `0x606530` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 175 | `0x606530` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x606534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 177 | `0x606534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 178 | `0x606548` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 179 | `0x606548` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 450 | 1018 | 568 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 445 | 1037 | 592 |
| pCVar2 | (unique, 0x1000042b, 8) | ? | — | 445 | 1126 | 681 |
| pCVar2 | (unique, 0x10000433, 8) | ? | — | 445 | 1127 | 682 |
| pCVar2 | (unique, 0x1000044b, 8) | ? | — | 450 | 1130 | 680 |
| pCVar2 | (unique, 0x10000453, 8) | ? | — | 450 | 1131 | 681 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 452 | 1016 | 564 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 447 | 1032 | 585 |
| pCVar1 | (unique, 0x1000043b, 8) | ? | — | 447 | 1128 | 681 |
| pCVar1 | (unique, 0x10000443, 8) | ? | — | 447 | 1129 | 682 |
| pCVar1 | (unique, 0x1000045b, 8) | ? | — | 452 | 1132 | 680 |
| pCVar1 | (unique, 0x10000463, 8) | ? | — | 452 | 1133 | 681 |
| ppCopsInPursuit | (register, 0x4008, 8) | ? | — | 1020 | 1038 | 18 |
| pCopPed | (register, 0x4000, 8) | ? | — | 33 | 1006 | 973 |
| fVar10 | (unique, 0x10000493, 4) | ? | — | 991 | 1139 | 148 |
| fVar10 | (unique, 0x10000497, 4) | ? | — | 991 | 1140 | 149 |
| fVar10 | (unique, 0x1000049b, 4) | ? | — | 991 | 1141 | 150 |
| fVar10 | (register, 0x5000, 4) | ? | — | 907 | 990 | 83 |
| fVar10 | (register, 0x5000, 4) | ? | — | 157 | 907 | 750 |
| fVar10 | (register, 0x5000, 4) | ? | — | 139 | 154 | 15 |
| fVar10 | (register, 0x5100, 4) | ? | — | 316 | 1140 | 824 |
| fVar10 | (register, 0x5100, 4) | ? | — | 875 | 907 | 32 |
| fVar10 | (register, 0x5100, 4) | ? | — | 990 | 991 | 1 |
| lVar9 | (unique, 0x10000483, 8) | ? | — | 584 | 1137 | 553 |
| lVar9 | (unique, 0x1000048b, 8) | ? | — | 584 | 1138 | 554 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 335 | 1038 | 703 |
| pCVar8 | (unique, 0x1000046b, 8) | ? | — | 581 | 1134 | 553 |
| pCVar8 | (unique, 0x10000473, 8) | ? | — | 581 | 1135 | 554 |
| pCVar8 | (unique, 0x1000047b, 8) | ? | — | 581 | 1136 | 555 |
| pCVar8 | (register, 0x40a0, 8) | ? | — | 583 | 1135 | 552 |
| pCVar8 | (register, 0x40a0, 8) | ? | — | 159 | 583 | 424 |
| pCVar8 | (register, 0x40a0, 8) | ? | — | 342 | 583 | 241 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 221 | 1034 | 813 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 41 | 1009 | 968 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 195 | 1136 | 941 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 39 | 1008 | 969 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 190 | 1026 | 836 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 37 | 1004 | 967 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 188 | 1024 | 836 |
| bVar3 | (unique, 0x2400, 1) | ? | — | 339 | 340 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 180 | 183 | 3 |
| uVar15 | (register, 0x5060, 8) | ? | — | 266 | 1150 | 884 |
| fVar14 | (register, 0x5020, 4) | ? | — | 276 | 286 | 10 |
| fVar14 | (register, 0x5040, 4) | ? | — | 149 | 156 | 7 |
| fVar13 | (register, 0x5024, 4) | ? | — | 277 | 287 | 10 |
| uVar12 | (register, 0x5020, 8) | ? | — | 240 | 1149 | 909 |
| fVar11 | (register, 0x5000, 4) | ? | — | 281 | 291 | 10 |
| fVar11 | (register, 0x5000, 4) | ? | — | 298 | 1141 | 843 |
| fVar11 | (register, 0x5020, 4) | ? | — | 134 | 144 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppCopsInPursuit | CCopPed * * | 1 |
| pCopPed | CCopPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCopPed | CCopPed * | (register, 0x4000, 8) |
| pCVar4 | CPlayerPed * | (register, 0x4000, 8) |
| pCVar4 | CPlayerPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x60646c | PTRSUB@0x606474, PTRSUB@0x606474, PTRSUB@0x60647c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6064ec | PTRSUB@0x6064f0, PTRSUB@0x6064f4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x606460 | PTRSUB@0x606470, PTRSUB@0x606470, PTRSUB@0x606478 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6064d4 | PTRSUB@0x6064dc, PTRSUB@0x6064e0 |
| fVar10 | (register, 0x5000, 4) | 0x606498 | MULTIEQUAL@0x6064a4 |
| fVar10 | (register, 0x5100, 4) | 0x6064a4 | COPY@0x6064a8, FLOAT_LESS@0x606514, COPY@0x606514 |
| fVar10 | (register, 0x5100, 4) | 0x606520 | MULTIEQUAL@0x6064a4 |
| lVar9 | (register, 0x40a8, 8) | 0x6064a4 | PTRADD@0x6064a4, PTRADD@0x606530, PTRADD@0x6064c0, INT_ADD@0x606524, INT_SLESS@0x606528 |
| pCVar8 | (register, 0x40a0, 8) | 0x6064a4 | COPY@0x6064a8, COPY@0x606514 |
| pCVar8 | (register, 0x40a0, 8) | 0x606520 | MULTIEQUAL@0x6064a4, COPY@0x606534 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 131

## Decompiler AST

Nodes: 379 | Edges: 378

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x606418 | — |
| block_1 | BlockNode | B1 | 0x606440 | — |
| block_2 | BlockNode | B2 | 0x606460 | — |
| block_3 | BlockNode | B3 | 0x606460 | — |
| block_4 | BlockNode | B4 | 0x60646c | — |
| block_5 | BlockNode | B5 | 0x60646c | — |
| block_6 | BlockNode | B6 | 0x606498 | — |
| block_7 | BlockNode | B7 | 0x6064a4 | — |
| block_8 | BlockNode | B8 | 0x6064ac | — |
| block_9 | BlockNode | B9 | 0x606530 | — |
| block_10 | BlockNode | B10 | 0x6064b4 | — |
| block_11 | BlockNode | B11 | 0x6064d4 | — |
| block_12 | BlockNode | B12 | 0x6064d4 | — |
| block_13 | BlockNode | B13 | 0x6064ec | — |
| block_14 | BlockNode | B14 | 0x6064ec | — |
| block_15 | BlockNode | B15 | 0x606518 | — |
| block_16 | BlockNode | B16 | 0x606520 | — |
| block_17 | BlockNode | B17 | 0x606534 | — |
| stmt_0 | StmtNode | assignment | 0x60642c | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x60643c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x60643c | 2 |
| expr_5 | ExprNode | None (ram, 0x606498, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x606444 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | load | 0x606448 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x606448 | 5 |
| expr_11 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x606448 | 6 |
| expr_13 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x606448 | 7 |
| expr_15 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x606448 | 8 |
| expr_17 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x606448 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035b, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x60644c | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60644c | 11 |
| expr_23 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60644c | 12 |
| expr_25 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60644c | 13 |
| expr_27 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x60644c | 14 |
| expr_29 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60644c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036b, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x606450 | 16 |
| expr_33 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x606450 | 17 |
| expr_35 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x606450 | 18 |
| expr_37 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x606450 | 19 |
| expr_39 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x606450 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000037b, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x606454 | 21 |
| expr_43 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x606454 | 22 |
| expr_45 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x606454 | 23 |
| expr_47 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x606454 | 24 |
| expr_49 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x606454 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000038b, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x606458 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60645c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x606460 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x606460 | 29 |
| expr_59 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000045b, 8), (unique, 0x10000463, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x606460 | 30 |
| expr_61 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x606460 | 31 |
| expr_63 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000049f, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x606460 | 32 |
| expr_65 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x606464 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x606468 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x60646c | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x60646c | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000044b, 8), (unique, 0x10000453, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60646c | 37 |
| expr_75 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x60646c | 38 |
| expr_77 | ExprNode | (unique, 0x10000453, 8) (unique, 0x100004a7, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x60646c | 39 |
| expr_79 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x606470 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002cb, 8) | — | — |
| stmt_82 | StmtNode | load | 0x606470 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x606470 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x606470 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x606470 | 44 |
| expr_89 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x606470 | 45 |
| expr_91 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x606470 | 46 |
| expr_93 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x606470 | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d3, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x606474 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002db, 8) | — | — |
| stmt_98 | StmtNode | load | 0x606474 | 49 |
| expr_99 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x606474 | 50 |
| expr_101 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x606474 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x606474 | 52 |
| expr_105 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x606474 | 53 |
| expr_107 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x606474 | 54 |
| expr_109 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x606474 | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001eb, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x606478 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x606478 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x606478 | 58 |
| expr_117 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x606478 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fb, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x60647c | 60 |
| expr_121 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x60647c | 61 |
| expr_123 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x60647c | 62 |
| expr_125 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x60647c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x606480 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x606484 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x606488 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x60648c | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x606490 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x606490 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x606494 | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x606494 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x606498 | 72 |
| expr_145 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x606498 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x60649c | 74 |
| expr_149 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6064a0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000483, 8) (register, 0x40a8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6064a4 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6064a4 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6064a4 | 78 |
| expr_157 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000483, 8), (unique, 0x1000048b, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6064a4 | 79 |
| expr_159 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6064a4 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_162 | StmtNode | assignment | 0x6064a8 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x6064a8 | 82 |
| expr_165 | ExprNode | None (ram, 0x606520, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6064a8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000046b, 8) (register, 0x40a0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6064a8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000493, 4) (register, 0x5100, 4) | — | — |
| stmt_170 | StmtNode | call | 0x6064ac | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x100004af, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6064ac | 86 |
| expr_173 | ExprNode | (unique, 0x100004af, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6064b0 | 87 |
| expr_175 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x6064b0 | 88 |
| expr_177 | ExprNode | None (ram, 0x606530, 1), (unique, 0x30c00, 1) | — | — |
| stmt_178 | StmtNode | call | 0x6064b8 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_180 | StmtNode | load | 0x6064bc | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6064bc | 91 |
| expr_183 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6064bc | 92 |
| expr_185 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6064bc | 93 |
| expr_187 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6064bc | 94 |
| expr_189 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6064bc | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039b, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6064c0 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6064c0 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_196 | StmtNode | assignment | 0x6064c4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6064c4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6064c4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6064c4 | 101 |
| expr_203 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6064c4 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ab, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6064c8 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6064cc | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6064d0 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6064d0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6064d0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6064d0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6064d0 | 109 |
| expr_219 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6064d0 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bb, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x6064d4 | 111 |
| expr_223 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6064d4 | 112 |
| expr_225 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000043b, 8), (unique, 0x10000443, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6064d4 | 113 |
| expr_227 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6064d4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000443, 8) (unique, 0x100004b7, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6064d4 | 115 |
| expr_231 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6064d8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6064d8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6064d8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6064d8 | 119 |
| expr_239 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6064d8 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003cb, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x6064dc | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000033b, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6064dc | 122 |
| expr_245 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6064dc | 123 |
| expr_247 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6064dc | 124 |
| expr_249 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6064e0 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100004bf, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6064e0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000153, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6064e0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6064e0 | 128 |
| expr_257 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000263, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6064e0 | 129 |
| expr_259 | ExprNode | (unique, 0x100004bf, 8) (unique, 0xcb00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6064e4 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6064e8 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x6064ec | 132 |
| expr_265 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6064ec | 133 |
| expr_267 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000042b, 8), (unique, 0x10000433, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6064ec | 134 |
| expr_269 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6064ec | 135 |
| expr_271 | ExprNode | (unique, 0x10000433, 8) (unique, 0x100004c7, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6064ec | 136 |
| expr_273 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6064f0 | 137 |
| expr_275 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100004cf, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6064f0 | 138 |
| expr_277 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6064f0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6064f0 | 140 |
| expr_281 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000273, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6064f0 | 141 |
| expr_283 | ExprNode | (unique, 0x100004cf, 8) (unique, 0xcb00, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6064f4 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000353, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6064f4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6064f4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6064f4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000353, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6064f8 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6064f8 | 147 |
| expr_295 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6064f8 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6064f8 | 149 |
| expr_299 | ExprNode | (register, 0x5024, 4) (unique, 0x1000041b, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6064f8 | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6064f8 | 151 |
| expr_303 | ExprNode | (register, 0x5064, 4) (unique, 0x10000423, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6064f8 | 152 |
| expr_305 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x100004d7, 8), (const, 0x20, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6064f8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000423, 8) (unique, 0x100004df, 8), (const, 0x20, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6064f8 | 154 |
| expr_309 | ExprNode | (unique, 0x100004d7, 8) (register, 0x5020, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6064f8 | 155 |
| expr_311 | ExprNode | (unique, 0x100004df, 8) (register, 0x5060, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6064fc | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x606500 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x606500 | 158 |
| expr_317 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x606504 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x606504 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x60650c | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x606514 | 162 |
| expr_325 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x606514 | 163 |
| expr_327 | ExprNode | None (ram, 0x606520, 1), (unique, 0x2b00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x606514 | 164 |
| expr_329 | ExprNode | (unique, 0x10000473, 8) (register, 0x40a0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x606514 | 165 |
| expr_331 | ExprNode | (unique, 0x10000497, 4) (register, 0x5100, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x60651c | 166 |
| expr_333 | ExprNode | (unique, 0x1000047b, 8) (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x60651c | 167 |
| expr_335 | ExprNode | (unique, 0x1000049b, 4) (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x606520 | 168 |
| expr_337 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000046b, 8), (unique, 0x10000473, 8), (uniq... | — | — |
| stmt_338 | StmtNode | assignment | 0x606520 | 169 |
| expr_339 | ExprNode | (register, 0x5100, 4) (unique, 0x10000493, 4), (unique, 0x10000497, 4), (uniq... | — | — |
| stmt_340 | StmtNode | assignment | 0x606524 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x606528 | 171 |
| expr_343 | ExprNode | (unique, 0x2400, 1) (register, 0x40a8, 8), (const, 0x9, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x606528 | 172 |
| expr_345 | ExprNode | None (ram, 0x6064a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x606528 | 173 |
| expr_347 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | load | 0x606530 | 174 |
| expr_349 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x606530 | 175 |
| expr_351 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_352 | StmtNode | assignment | 0x606534 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x606534 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_356 | StmtNode | return | 0x606548 | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | return | 0x606548 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60642c | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 1 | 0x60643c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x60643c | if ((unique, 0x31600, 1)) goto (ram, 0x606498, 1) |  | (ram, 0x606498, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x606444 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 4 | 0x606448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x606448 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x606448 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 7 | 0x606448 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x606448 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x606448 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035b, 8), (const, 0x18, 8) | inferred |
| 10 | 0x60644c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x60644c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x60644c | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 13 | 0x60644c | (unique, 0x1000029b, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x60644c | (unique, 0x1000036b, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x60644c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036b, 8), (const, 0x18, 8) | inferred |
| 16 | 0x606450 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x606450 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 18 | 0x606450 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 19 | 0x606450 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 20 | 0x606450 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037b, 8), (const, 0x8, 8) | inferred |
| 21 | 0x606454 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x606454 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 23 | 0x606454 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 24 | 0x606454 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 25 | 0x606454 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000038b, 8), (const, 0x8, 8) | inferred |
| 26 | 0x606458 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x60645c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 28 | 0x606460 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x606460 | (unique, 0x3b500, 8) = phi((unique, 0x1000045b, 8), (unique, 0x10000463, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000045b, 8), (unique, 0x10000463, 8) | inferred |
| 30 | 0x606460 | (unique, 0x1000045b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000045b, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x606460 | (unique, 0x10000463, 8) = copy((unique, 0x1000049f, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000049f, 8) | inferred |
| 32 | 0x606460 | (unique, 0x1000049f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000049f, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x606464 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 34 | 0x606468 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 35 | 0x60646c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x60646c | (unique, 0x3b500, 8) = phi((unique, 0x1000044b, 8), (unique, 0x10000453, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000044b, 8), (unique, 0x10000453, 8) | inferred |
| 37 | 0x60646c | (unique, 0x1000044b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000044b, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x60646c | (unique, 0x10000453, 8) = copy((unique, 0x100004a7, 8)) | (unique, 0x10000453, 8) | (unique, 0x100004a7, 8) | inferred |
| 39 | 0x60646c | (unique, 0x100004a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004a7, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x606470 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002cb, 8) | exact |
| 41 | 0x606470 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 42 | 0x606470 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x606470 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x606470 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 45 | 0x606470 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 46 | 0x606470 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 47 | 0x606470 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d3, 8), (const, 0x4, 8) | inferred |
| 48 | 0x606474 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002db, 8) | exact |
| 49 | 0x606474 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 50 | 0x606474 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x606474 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x606474 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 53 | 0x606474 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 54 | 0x606474 | (unique, 0x100002db, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 55 | 0x606474 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001eb, 8), (const, 0x4, 8) | inferred |
| 56 | 0x606478 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x606478 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x606478 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 59 | 0x606478 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fb, 8), (const, 0x8, 8) | inferred |
| 60 | 0x60647c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x60647c | (unique, 0x100000e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x60647c | (unique, 0x1000020b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 63 | 0x60647c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 64 | 0x606480 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 65 | 0x606484 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 66 | 0x606488 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x60648c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 68 | 0x606490 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x606490 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x606494 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x606494 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x606498 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x606498 | (register, 0x5000, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x60649c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x6064a0 | (unique, 0x10000483, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000483, 8) | (register, 0x40a8, 8) | inferred |
| 76 | 0x6064a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 77 | 0x6064a4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 78 | 0x6064a4 | (register, 0x40a8, 8) = phi((unique, 0x10000483, 8), (unique, 0x1000048b, 8)) | (register, 0x40a8, 8) | (unique, 0x10000483, 8), (unique, 0x1000048b, 8) | inferred |
| 79 | 0x6064a4 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 80 | 0x6064a4 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6064a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6064a8 | if ((unique, 0x31600, 1)) goto (ram, 0x606520, 1) |  | (ram, 0x606520, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x6064a8 | (unique, 0x1000046b, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000046b, 8) | (register, 0x40a0, 8) | inferred |
| 84 | 0x6064a8 | (unique, 0x10000493, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000493, 4) | (register, 0x5100, 4) | inferred |
| 85 | 0x6064ac | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x100004af, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x100004af, 8) | inferred |
| 86 | 0x6064ac | (unique, 0x100004af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004af, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 87 | 0x6064b0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 88 | 0x6064b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x606530, 1) |  | (ram, 0x606530, 1), (unique, 0x30c00, 1) | inferred |
| 89 | 0x6064b8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 90 | 0x6064bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6064bc | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6064bc | (unique, 0x1000021b, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6064bc | (unique, 0x100002fb, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6064bc | (unique, 0x1000039b, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6064bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039b, 8), (const, 0x18, 8) | inferred |
| 96 | 0x6064c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x6064c0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6064c4 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6064c4 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6064c4 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6064c4 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6064c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ab, 8), (const, 0x8, 8) | inferred |
| 103 | 0x6064c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 104 | 0x6064cc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6064d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x6064d0 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6064d0 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6064d0 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6064d0 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6064d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bb, 8), (const, 0x18, 8) | inferred |
| 111 | 0x6064d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 112 | 0x6064d4 | (unique, 0x3b500, 8) = phi((unique, 0x1000043b, 8), (unique, 0x10000443, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000043b, 8), (unique, 0x10000443, 8) | inferred |
| 113 | 0x6064d4 | (unique, 0x1000043b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000043b, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x6064d4 | (unique, 0x10000443, 8) = copy((unique, 0x100004b7, 8)) | (unique, 0x10000443, 8) | (unique, 0x100004b7, 8) | inferred |
| 115 | 0x6064d4 | (unique, 0x100004b7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004b7, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x6064d8 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6064d8 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6064d8 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6064d8 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6064d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003cb, 8), (const, 0x8, 8) | inferred |
| 121 | 0x6064dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000033b, 8) | exact |
| 122 | 0x6064dc | (unique, 0x1000014b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6064dc | (unique, 0x1000025b, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6064dc | (unique, 0x1000033b, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6064e0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100004bf, 8) | exact |
| 126 | 0x6064e0 | (unique, 0x10000153, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6064e0 | (unique, 0x10000263, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6064e0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000263, 8), (const, 0x4, 8) | inferred |
| 129 | 0x6064e0 | (unique, 0x100004bf, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004bf, 8) | (unique, 0xcb00, 8) | inferred |
| 130 | 0x6064e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 131 | 0x6064e8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6064ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 133 | 0x6064ec | (unique, 0x3b500, 8) = phi((unique, 0x1000042b, 8), (unique, 0x10000433, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000042b, 8), (unique, 0x10000433, 8) | inferred |
| 134 | 0x6064ec | (unique, 0x1000042b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000042b, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x6064ec | (unique, 0x10000433, 8) = copy((unique, 0x100004c7, 8)) | (unique, 0x10000433, 8) | (unique, 0x100004c7, 8) | inferred |
| 136 | 0x6064ec | (unique, 0x100004c7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004c7, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x6064f0 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100004cf, 8) | exact |
| 138 | 0x6064f0 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6064f0 | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6064f0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000273, 8), (const, 0x4, 8) | inferred |
| 141 | 0x6064f0 | (unique, 0x100004cf, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004cf, 8) | (unique, 0xcb00, 8) | inferred |
| 142 | 0x6064f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000353, 8) | exact |
| 143 | 0x6064f4 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6064f4 | (unique, 0x10000283, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6064f4 | (unique, 0x10000353, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6064f8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 147 | 0x6064f8 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 148 | 0x6064f8 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 149 | 0x6064f8 | (register, 0x5024, 4) = subpiece((unique, 0x1000041b, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000041b, 8), (const, 0x0, 4) | inferred |
| 150 | 0x6064f8 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 151 | 0x6064f8 | (register, 0x5064, 4) = subpiece((unique, 0x10000423, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000423, 8), (const, 0x0, 4) | inferred |
| 152 | 0x6064f8 | (unique, 0x1000041b, 8) = int_right((unique, 0x100004d7, 8), (const, 0x20, 4)) | (unique, 0x1000041b, 8) | (unique, 0x100004d7, 8), (const, 0x20, 4) | inferred |
| 153 | 0x6064f8 | (unique, 0x10000423, 8) = int_right((unique, 0x100004df, 8), (const, 0x20, 4)) | (unique, 0x10000423, 8) | (unique, 0x100004df, 8), (const, 0x20, 4) | inferred |
| 154 | 0x6064f8 | (unique, 0x100004d7, 8) = cast((register, 0x5020, 8)) | (unique, 0x100004d7, 8) | (register, 0x5020, 8) | inferred |
| 155 | 0x6064f8 | (unique, 0x100004df, 8) = cast((register, 0x5060, 8)) | (unique, 0x100004df, 8) | (register, 0x5060, 8) | inferred |
| 156 | 0x6064fc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 157 | 0x606500 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 158 | 0x606500 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 159 | 0x606504 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x606504 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x60650c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 162 | 0x606514 | (unique, 0x2b00, 1) = float_less((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 163 | 0x606514 | if ((unique, 0x2b00, 1)) goto (ram, 0x606520, 1) |  | (ram, 0x606520, 1), (unique, 0x2b00, 1) | inferred |
| 164 | 0x606514 | (unique, 0x10000473, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000473, 8) | (register, 0x40a0, 8) | inferred |
| 165 | 0x606514 | (unique, 0x10000497, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000497, 4) | (register, 0x5100, 4) | inferred |
| 166 | 0x60651c | (unique, 0x1000047b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000047b, 8) | (register, 0x4040, 8) | inferred |
| 167 | 0x60651c | (unique, 0x1000049b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000049b, 4) | (register, 0x5000, 4) | inferred |
| 168 | 0x606520 | (register, 0x40a0, 8) = phi((unique, 0x1000046b, 8), (unique, 0x10000473, 8), (unique, 0x1000047b, 8)) | (register, 0x40a0, 8) | (unique, 0x1000046b, 8), (unique, 0x10000473, 8), (unique, 0x100004... | inferred |
| 169 | 0x606520 | (register, 0x5100, 4) = phi((unique, 0x10000493, 4), (unique, 0x10000497, 4), (unique, 0x1000049b, 4)) | (register, 0x5100, 4) | (unique, 0x10000493, 4), (unique, 0x10000497, 4), (unique, 0x100004... | inferred |
| 170 | 0x606524 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 171 | 0x606528 | (unique, 0x2400, 1) = int_sless((register, 0x40a8, 8), (const, 0x9, 8)) | (unique, 0x2400, 1) | (register, 0x40a8, 8), (const, 0x9, 8) | inferred |
| 172 | 0x606528 | if ((unique, 0x2400, 1)) goto (ram, 0x6064a4, 1) |  | (ram, 0x6064a4, 1), (unique, 0x2400, 1) | inferred |
| 173 | 0x606528 | (unique, 0x1000048b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000048b, 8) | (unique, 0x23700, 8) | inferred |
| 174 | 0x606530 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 175 | 0x606530 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 176 | 0x606534 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 177 | 0x606534 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 178 | 0x606548 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x606548 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x606418\n0x60643c"]
    BB1["Block 1\n0x606440\n0x606460"]
    BB2["Block 2\n0x606460\n0x606460"]
    BB3["Block 3\n0x606460\n0x60646c"]
    BB4["Block 4\n0x60646c\n0x60646c"]
    BB5["Block 5\n0x60646c\n0x606494"]
    BB6["Block 6\n0x606498\n0x6064a0"]
    BB7["Block 7\n0x6064a4\n0x6064a8"]
    BB8["Block 8\n0x6064ac\n0x6064b0"]
    BB9["Block 9\n0x606530\n0x606548"]
    BB10["Block 10\n0x6064b4\n0x6064d4"]
    BB11["Block 11\n0x6064d4\n0x6064d4"]
    BB12["Block 12\n0x6064d4\n0x6064ec"]
    BB13["Block 13\n0x6064ec\n0x6064ec"]
    BB14["Block 14\n0x6064ec\n0x606514"]
    BB15["Block 15\n0x606518\n0x60651c"]
    BB16["Block 16\n0x606520\n0x606528"]
    BB17["Block 17\n0x606534\n0x606548"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606418 | 0x60643c | 0 | 2 |
| 1 | 0x606440 | 0x606460 | 1 | 2 |
| 2 | 0x606460 | 0x606460 | 1 | 1 |
| 3 | 0x606460 | 0x60646c | 2 | 2 |
| 4 | 0x60646c | 0x60646c | 1 | 1 |
| 5 | 0x60646c | 0x606494 | 2 | 1 |
| 6 | 0x606498 | 0x6064a0 | 2 | 1 |
| 7 | 0x6064a4 | 0x6064a8 | 2 | 2 |
| 8 | 0x6064ac | 0x6064b0 | 1 | 2 |
| 9 | 0x606530 | 0x606548 | 1 | 0 |
| 10 | 0x6064b4 | 0x6064d4 | 1 | 2 |
| 11 | 0x6064d4 | 0x6064d4 | 1 | 1 |
| 12 | 0x6064d4 | 0x6064ec | 2 | 2 |
| 13 | 0x6064ec | 0x6064ec | 1 | 1 |
| 14 | 0x6064ec | 0x606514 | 2 | 2 |
| 15 | 0x606518 | 0x60651c | 1 | 1 |
| 16 | 0x606520 | 0x606528 | 3 | 2 |
| 17 | 0x606534 | 0x606548 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x606418\n0x60643f"]
    BB1["Block 1\n0x606440\n0x606497"]
    BB2["Block 2\n0x606498\n0x6064a3"]
    BB3["Block 3\n0x6064a4\n0x6064ab"]
    BB4["Block 4\n0x6064ac\n0x6064b3"]
    BB5["Block 5\n0x6064b4\n0x606517"]
    BB6["Block 6\n0x606518\n0x60651f"]
    BB7["Block 7\n0x606520\n0x60652b"]
    BB8["Block 8\n0x60652c\n0x60652f"]
    BB9["Block 9\n0x606530\n0x606533"]
    BB10["Block 10\n0x606534\n0x60654b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x606418 | 0x60643f | 10 |
| 1 | 0x606440 | 0x606497 | 22 |
| 2 | 0x606498 | 0x6064a3 | 3 |
| 3 | 0x6064a4 | 0x6064ab | 2 |
| 4 | 0x6064ac | 0x6064b3 | 2 |
| 5 | 0x6064b4 | 0x606517 | 25 |
| 6 | 0x606518 | 0x60651f | 2 |
| 7 | 0x606520 | 0x60652b | 3 |
| 8 | 0x60652c | 0x60652f | 1 |
| 9 | 0x606530 | 0x606533 | 1 |
| 10 | 0x606534 | 0x60654b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 14 | 15 |
| 16 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppCopsInPursuit | CCopPed * * |
| parameter | pCopPed | CCopPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputePursuitCopToDisplace["ComputePursuitCopToDisplace"]
    CanCopJoinPursuit_caller["CanCopJoinPursuit"]
    CanCopJoinPursuit_caller --> ComputePursuitCopToDisplace
    SetPursuitCop_caller["SetPursuitCop"]
    SetPursuitCop_caller --> ComputePursuitCopToDisplace
    CanCopJoinPursuit_caller["CanCopJoinPursuit"]
    CanCopJoinPursuit_caller --> ComputePursuitCopToDisplace
    FindPlayerPed_callee["FindPlayerPed"]
    ComputePursuitCopToDisplace -->|"call"| FindPlayerPed_callee
    IsAlive_callee["IsAlive"]
    ComputePursuitCopToDisplace -->|"call"| IsAlive_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputePursuitCopToDisplace -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanCopJoinPursuit` | `CWanted` | `0x6062a0` |
| `SetPursuitCop` | `CWanted` | `0x606868` |
| `CanCopJoinPursuit` | `CWanted` | `0x606104` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x606444` | No | Yes | FindPlayerPed |
| `IsAlive` | `CPed` | `0x326350` | `0x6064ac` | No | Yes | IsAlive |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6064b8` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879b58` | — | — | INDIRECTION | No | Yes |
| `0x8d4e38` | — | — | DATA | No | Yes |
| `0x6061c8` | CWanted::CanCopJoinPursuit | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60631c` | CWanted::CanCopJoinPursuit | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6068e0` | CWanted::SetPursuitCop | CWanted | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWanted::ComputePursuitCopToDisplace | CWanted | WRITE | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

