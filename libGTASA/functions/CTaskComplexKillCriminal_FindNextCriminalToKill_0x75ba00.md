# Function: `FindNextCriminalToKill`

> **Qualified Name:** `CTaskComplexKillCriminal::FindNextCriminalToKill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75ba00` |
| **Signature** | `CPed * FindNextCriminalToKill(CTaskComplexKillCriminal * this, CPed * pPed, bool bAny)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CTaskComplexKillCriminal` |
| **Class** | `CTaskComplexKillCriminal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 196 |
| **Body Range** | `0x75ba00` .. `0x75bd0f` |

## Function Metadata

**Comment:**

TaskPolice.cpp:2351
DWARF DIE: 10509cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CPed * FindNextCriminalToKill(CTaskComplexKillCriminal * this, CPed * pPed, bool bAny)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75ba00
 * Qualified namespace: CTaskComplexKillCriminal
 * Class / struct (namespace): CTaskComplexKillCriminal
 * Signature: CPed * FindNextCriminalToKill(CTaskComplexKillCriminal * this, CPed * pPed, bool bAny)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexKillCriminal * | CTaskComplexKillCriminal
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CCopPed * | CCopPed
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:2351
   DWARF DIE: 10509cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CPed * FindNextCriminalToKill(CTaskComplexKillCriminal * this, CPed *
   pPed, bool bAny) */

CPed * __thiscall
CTaskComplexKillCriminal::FindNextCriminalToKill
          (CTaskComplexKillCriminal *this,CPed *pPed,bool bAny)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  bool bVar4;
  CPed *pCVar5;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  CCopPed *pCVar8;
  CPed *pCVar9;
  CPed *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  
                    /* Unresolved local var: float closestDist@[???]
                       Unresolved local var: CPed * pNextCrim@[???]
                       Unresolved local var: float thisDist@[???]
                       Unresolved local var: CVector dir@[???]
                       Unresolved local var: int32 index@[???] */
  fVar11 = 0.0;
  if (((!bAny) && (pCVar5 = this->m_pCriminal, pCVar5 != (CPed *)0x0)) && (0.0 < pCVar5->m_nHealth))
  {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar6->tx;
    }
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar7->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar12 = (pCVar3->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    fVar11 = (pCVar3->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar13 = (pCVar3->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
    fVar11 = fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13;
  }
  pCVar8 = this->m_pCopPed;
  pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_4_0
                       Unresolved local var: CPed * pCriminal@[???]
                       Begin: inline CPed * GetCriminalToKill(CCopPed * this, int32 i) */
  pCVar5 = pCVar8->m_aCriminalsImAfter[0];
  if (pCVar5 != (CPed *)0x0) {
    if (0.0 < pCVar5->m_nHealth) {
      if (pCVar5 == this->m_pCriminal) {
        pCVar5 = (CPed *)0x0;
        pCVar9 = pCVar8->m_aCriminalsImAfter[1];
      }
      else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
                    /* Begin: inline CVector * GetTranslate(CMatrix * this) */
        pCVar2 = &(pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar6->tx;
        }
                    /* Begin: inline CVector * GetTranslate(CMatrix * this) */
        pCVar1 = pCVar3;
        if (pCVar7 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar7->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar14 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
        uVar16 = (pCVar1->m_translate).super_RwV3d.y;
        uVar21 = (pCVar1->m_translate).super_RwV3d.z;
        fVar13 = (float)uVar14 - (float)uVar16;
        fVar15 = (float)((ulong)uVar14 >> 0x20) - (float)uVar21;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar12 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
        bVar4 = true;
        if ((fVar11 <= fVar13 * fVar13 + fVar12 * fVar12 + fVar15 * fVar15) &&
           (bVar4 = false, !NAN(fVar11))) {
          bVar4 = fVar11 == 0.0;
        }
        if (!bVar4) {
          pCVar5 = (CPed *)0x0;
        }
        pCVar9 = pCVar8->m_aCriminalsImAfter[1];
      }
      goto joined_r0x0075baf4;
    }
    pCVar5 = (CPed *)0x0;
  }
  pCVar9 = pCVar8->m_aCriminalsImAfter[1];
joined_r0x0075baf4:
  if (((pCVar9 == (CPed *)0x0) || (pCVar9->m_nHealth <= 0.0)) || (pCVar9 == this->m_pCriminal)) {
    pCVar10 = pCVar8->m_aCriminalsImAfter[2];
  }
  else {
    pCVar6 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    pCVar1 = pCVar3;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    uVar14 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    uVar17 = (pCVar1->m_translate).super_RwV3d.y;
    uVar22 = (pCVar1->m_translate).super_RwV3d.z;
    fVar13 = (float)uVar14 - (float)uVar17;
    fVar15 = (float)((ulong)uVar14 >> 0x20) - (float)uVar22;
    fVar12 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    bVar4 = true;
    if ((fVar11 <= fVar13 * fVar13 + fVar12 * fVar12 + fVar15 * fVar15) &&
       (bVar4 = false, !NAN(fVar11))) {
      bVar4 = fVar11 == 0.0;
    }
    if (!bVar4) {
      pCVar9 = pCVar5;
    }
    pCVar10 = pCVar8->m_aCriminalsImAfter[2];
    pCVar5 = pCVar9;
  }
  pCVar9 = pCVar5;
  if (((pCVar10 != (CPed *)0x0) && (0.0 < pCVar10->m_nHealth)) && (pCVar10 != this->m_pCriminal)) {
    pCVar6 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    pCVar1 = pCVar3;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    uVar14 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    uVar18 = (pCVar1->m_translate).super_RwV3d.y;
    uVar23 = (pCVar1->m_translate).super_RwV3d.z;
    fVar13 = (float)uVar14 - (float)uVar18;
    fVar15 = (float)((ulong)uVar14 >> 0x20) - (float)uVar23;
    fVar12 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    bVar4 = true;
    if ((fVar11 <= fVar13 * fVar13 + fVar12 * fVar12 + fVar15 * fVar15) &&
       (bVar4 = false, !NAN(fVar11))) {
      bVar4 = fVar11 == 0.0;
    }
    pCVar9 = pCVar10;
    if (!bVar4) {
      pCVar9 = pCVar5;
    }
  }
  pCVar10 = pCVar8->m_aCriminalsImAfter[3];
  pCVar5 = pCVar9;
  if (((pCVar10 != (CPed *)0x0) && (0.0 < pCVar10->m_nHealth)) && (pCVar10 != this->m_pCriminal)) {
    pCVar6 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    pCVar1 = pCVar3;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    uVar14 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    uVar19 = (pCVar1->m_translate).super_RwV3d.y;
    uVar24 = (pCVar1->m_translate).super_RwV3d.z;
    fVar13 = (float)uVar14 - (float)uVar19;
    fVar15 = (float)((ulong)uVar14 >> 0x20) - (float)uVar24;
    fVar12 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    bVar4 = true;
    if ((fVar11 <= fVar13 * fVar13 + fVar12 * fVar12 + fVar15 * fVar15) &&
       (bVar4 = false, !NAN(fVar11))) {
      bVar4 = fVar11 == 0.0;
    }
    pCVar5 = pCVar10;
    if (!bVar4) {
      pCVar5 = pCVar9;
    }
  }
  pCVar10 = pCVar8->m_aCriminalsImAfter[4];
  pCVar9 = pCVar5;
  if (((pCVar10 != (CPed *)0x0) && (0.0 < pCVar10->m_nHealth)) && (pCVar10 != this->m_pCriminal)) {
    pCVar6 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar7->tx;
    }
    uVar14 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    uVar20 = (pCVar3->m_translate).super_RwV3d.y;
    uVar25 = (pCVar3->m_translate).super_RwV3d.z;
    fVar13 = (float)uVar14 - (float)uVar20;
    fVar15 = (float)((ulong)uVar14 >> 0x20) - (float)uVar25;
    fVar12 = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
    bVar4 = true;
    if ((fVar11 <= fVar13 * fVar13 + fVar12 * fVar12 + fVar15 * fVar15) &&
       (bVar4 = false, !NAN(fVar11))) {
      bVar4 = fVar11 == 0.0;
    }
    pCVar9 = pCVar10;
    if (!bVar4) {
      pCVar9 = pCVar5;
    }
  }
  return pCVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75ba00` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x75ba04` | **CBRANCH** | `` | `(ram, 0x75ba6c, 1), (unique, 0x100000c4, 1)` | Conditional branch based on boolean condition |
| 2 | `0x75ba04` | **BOOL_NEGATE** | `(unique, 0x100000c4, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 3 | `0x75ba08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x75ba08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75ba0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x75ba0c` | **CBRANCH** | `` | `(ram, 0x75ba6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x75ba10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x75ba10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75ba18` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 10 | `0x75ba18` | **CBRANCH** | `` | `(ram, 0x75ba6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x75ba1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x75ba1c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75ba1c` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75ba1c` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x100004d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75ba1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000795, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x75ba20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x75ba20` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75ba20` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75ba20` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x100004e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75ba20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x75ba24` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75ba24` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75ba24` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x100004f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75ba24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75ba28` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x75ba28` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x75ba28` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(unique, 0x10000506, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75ba28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x75ba2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x75ba30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x75ba34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x75ba34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c47, 8), (unique, 0x10000c4f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x75ba34` | **COPY** | `(unique, 0x10000c47, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x75ba34` | **COPY** | `(unique, 0x10000c4f, 8)` | `(unique, 0x10000cd7, 8)` | Direct copy/assignment of a value |
| 35 | `0x75ba34` | **CAST** | `(unique, 0x10000cd7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x75ba38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x75ba3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x75ba40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x75ba40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c37, 8), (unique, 0x10000c3f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x75ba40` | **COPY** | `(unique, 0x10000c37, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x75ba40` | **COPY** | `(unique, 0x10000c3f, 8)` | `(unique, 0x10000cdf, 8)` | Direct copy/assignment of a value |
| 42 | `0x75ba40` | **CAST** | `(unique, 0x10000cdf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x75ba44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d5, 8)` | Load value from memory address |
| 44 | `0x75ba44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 45 | `0x75ba44` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x75ba44` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x75ba44` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75ba44` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x75ba44` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x75ba44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000051e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x75ba48` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007e5, 8)` | Load value from memory address |
| 52 | `0x75ba48` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 53 | `0x75ba48` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x75ba48` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x75ba48` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x75ba48` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x75ba48` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x1000052e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x75ba48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000536, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x75ba4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x75ba4c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x75ba4c` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x75ba4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000546, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x75ba50` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x75ba50` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x75ba50` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x75ba50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000556, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x75ba54` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 68 | `0x75ba58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 69 | `0x75ba5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 70 | `0x75ba60` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 71 | `0x75ba64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 72 | `0x75ba64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x75ba68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 74 | `0x75ba68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x75ba6c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x75ba6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x75ba6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x75ba70` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x75ba70` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x75ba70` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(unique, 0x10000566, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x75ba70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000805, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x75ba74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x75ba74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x75ba78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x75ba78` | **CBRANCH** | `` | `(ram, 0x75bb00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x75ba7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x75ba7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x75ba84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 89 | `0x75ba84` | **CBRANCH** | `` | `(ram, 0x75bafc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x75ba88` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x75ba88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x75ba8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 93 | `0x75ba90` | **CBRANCH** | `` | `(ram, 0x75bb88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x75ba94` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x75ba94` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x75ba94` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x75ba94` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(unique, 0x10000576, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x75ba94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000815, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x75ba98` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x75ba98` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x75ba98` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x75ba98` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(unique, 0x10000586, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x75ba98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000825, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x75ba9c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x75ba9c` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x75ba9c` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(unique, 0x10000596, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x75ba9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000835, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x75baa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x75baa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x75baa8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x75baa8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c27, 8), (unique, 0x10000c2f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x75baa8` | **COPY** | `(unique, 0x10000c27, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 113 | `0x75baa8` | **COPY** | `(unique, 0x10000c2f, 8)` | `(unique, 0x10000ce7, 8)` | Direct copy/assignment of a value |
| 114 | `0x75baa8` | **CAST** | `(unique, 0x10000ce7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x75baac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x75bab0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x75bab4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x75bab4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bf7, 8), (unique, 0x10000bff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x75bab4` | **COPY** | `(unique, 0x10000bf7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 120 | `0x75bab4` | **COPY** | `(unique, 0x10000bff, 8)` | `(unique, 0x10000cef, 8)` | Direct copy/assignment of a value |
| 121 | `0x75bab4` | **CAST** | `(unique, 0x10000cef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 122 | `0x75bab8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cf7, 8)` | Load value from memory address |
| 123 | `0x75bab8` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x75bab8` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x75bab8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100005a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x75bab8` | **CAST** | `(unique, 0x10000cf7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 127 | `0x75babc` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x75babc` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(unique, 0x10000a6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x75babc` | **PTRSUB** | `(unique, 0x10000a7f, 8)` | `(unique, 0x10000a77, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x75babc` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x75babc` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(unique, 0x10000a87, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x75babc` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(unique, 0x10000a8f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x75babc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a7f, 8)` | Load value from memory address |
| 134 | `0x75babc` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a97, 8)` | Load value from memory address |
| 135 | `0x75bac0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000855, 8)` | Load value from memory address |
| 136 | `0x75bac0` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x75bac0` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x75bac0` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(unique, 0x100005c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x75bac4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000085d, 8)` | Load value from memory address |
| 140 | `0x75bac4` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x75bac4` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x75bac4` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x100005ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x75bac8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000d07, 4)` | Floating-point subtraction |
| 144 | `0x75bac8` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x10000d0b, 4)` | Floating-point subtraction |
| 145 | `0x75bac8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x75bac8` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000a9f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x75bac8` | **INT_RIGHT** | `(unique, 0x10000a9f, 8)` | `(unique, 0x10000cff, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 148 | `0x75bac8` | **CAST** | `(unique, 0x10000cff, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 149 | `0x75bac8` | **CAST** | `(unique, 0x10000d07, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 150 | `0x75bac8` | **CAST** | `(unique, 0x10000d0b, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 151 | `0x75bacc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 152 | `0x75bacc` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 153 | `0x75bad0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 154 | `0x75bad4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 155 | `0x75bad4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x75badc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 157 | `0x75bae0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 158 | `0x75bae8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 159 | `0x75bae8` | **CBRANCH** | `` | `(ram, 0x75baec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 160 | `0x75bae8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 161 | `0x75bae8` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 162 | `0x75bae8` | **CBRANCH** | `` | `(ram, 0x75baec, 1), (unique, 0x100000d2, 1)` | Conditional branch based on boolean condition |
| 163 | `0x75bae8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 164 | `0x75bae8` | **BOOL_NEGATE** | `(unique, 0x100000d2, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 165 | `0x75baec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000d3, 1)` | Conditional branch based on boolean condition |
| 166 | `0x75baec` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 167 | `0x75baec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x75baec` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x75baec` | **BOOL_NEGATE** | `(unique, 0x100000d3, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 170 | `0x75baf0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x75baf0` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4050, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x75baf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000252, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x75baf4` | **INT_EQUAL** | `(unique, 0x10000a60, 1)` | `(unique, 0x10000a58, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 174 | `0x75baf4` | **CBRANCH** | `` | `(ram, 0x75bb08, 1), (unique, 0x10000a60, 1)` | Conditional branch based on boolean condition |
| 175 | `0x75baf4` | **MULTIEQUAL** | `(unique, 0x10000a58, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x75baf4` | **MULTIEQUAL** | `(unique, 0x10000a61, 8)` | `(unique, 0x3b500, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x75bafc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 178 | `0x75bb00` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x75bb00` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x75bb00` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4050, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x75bb00` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000262, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x75bb08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x75bb08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a58, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x75bb10` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 185 | `0x75bb10` | **CBRANCH** | `` | `(ram, 0x75bb94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x75bb14` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x75bb14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x75bb18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000a58, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 189 | `0x75bb1c` | **CBRANCH** | `` | `(ram, 0x75bb94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x75bb20` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x75bb20` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000a58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x75bb20` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x75bb20` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0x100005e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x75bb20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000865, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x75bb24` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x75bb24` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x75bb24` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x75bb24` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x75bb24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000875, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x75bb28` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x10000a58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x75bb28` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x75bb28` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(unique, 0x10000606, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x75bb28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000885, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x75bb2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x75bb30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x75bb34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x75bb34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c17, 8), (unique, 0x10000c1f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x75bb34` | **COPY** | `(unique, 0x10000c17, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 209 | `0x75bb34` | **COPY** | `(unique, 0x10000c1f, 8)` | `(unique, 0x10000d0f, 8)` | Direct copy/assignment of a value |
| 210 | `0x75bb34` | **CAST** | `(unique, 0x10000d0f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x75bb38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x75bb3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 213 | `0x75bb40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x75bb40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000be7, 8), (unique, 0x10000bef, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x75bb40` | **COPY** | `(unique, 0x10000be7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 216 | `0x75bb40` | **COPY** | `(unique, 0x10000bef, 8)` | `(unique, 0x10000d17, 8)` | Direct copy/assignment of a value |
| 217 | `0x75bb40` | **CAST** | `(unique, 0x10000d17, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 218 | `0x75bb44` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d1f, 8)` | Load value from memory address |
| 219 | `0x75bb44` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x75bb44` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x75bb44` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000616, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x75bb44` | **CAST** | `(unique, 0x10000d1f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 223 | `0x75bb48` | **PTRSUB** | `(unique, 0x10000aa7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x75bb48` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(unique, 0x10000aa7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x75bb48` | **PTRSUB** | `(unique, 0x10000ab7, 8)` | `(unique, 0x10000aaf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x75bb48` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x75bb48` | **PTRSUB** | `(unique, 0x10000ac7, 8)` | `(unique, 0x10000abf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x75bb48` | **PTRSUB** | `(unique, 0x10000acf, 8)` | `(unique, 0x10000ac7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x75bb48` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ab7, 8)` | Load value from memory address |
| 230 | `0x75bb48` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000acf, 8)` | Load value from memory address |
| 231 | `0x75bb4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a5, 8)` | Load value from memory address |
| 232 | `0x75bb4c` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x75bb4c` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x75bb4c` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x75bb50` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ad, 8)` | Load value from memory address |
| 236 | `0x75bb50` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x75bb50` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x75bb50` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(unique, 0x1000063e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x75bb54` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000d2f, 4)` | Floating-point subtraction |
| 240 | `0x75bb54` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x10000d33, 4)` | Floating-point subtraction |
| 241 | `0x75bb54` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x75bb54` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000ad7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x75bb54` | **INT_RIGHT** | `(unique, 0x10000ad7, 8)` | `(unique, 0x10000d27, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 244 | `0x75bb54` | **CAST** | `(unique, 0x10000d27, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 245 | `0x75bb54` | **CAST** | `(unique, 0x10000d2f, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 246 | `0x75bb54` | **CAST** | `(unique, 0x10000d33, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 247 | `0x75bb58` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 248 | `0x75bb58` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 249 | `0x75bb5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 250 | `0x75bb60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 251 | `0x75bb60` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 252 | `0x75bb68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 253 | `0x75bb6c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 254 | `0x75bb74` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 255 | `0x75bb74` | **CBRANCH** | `` | `(ram, 0x75bb78, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 256 | `0x75bb74` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 257 | `0x75bb74` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 258 | `0x75bb74` | **CBRANCH** | `` | `(ram, 0x75bb78, 1), (unique, 0x100000dc, 1)` | Conditional branch based on boolean condition |
| 259 | `0x75bb74` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 260 | `0x75bb74` | **BOOL_NEGATE** | `(unique, 0x100000dc, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 261 | `0x75bb78` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 262 | `0x75bb78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b87, 8), (unique, 0x10000b8f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x75bb78` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x75bb78` | **BOOL_NEGATE** | `(unique, 0x100000dd, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 265 | `0x75bb78` | **COPY** | `(unique, 0x10000b87, 8)` | `(unique, 0x10000a58, 8)` | Direct copy/assignment of a value |
| 266 | `0x75bb78` | **COPY** | `(unique, 0x10000b8f, 8)` | `(unique, 0x10000a61, 8)` | Direct copy/assignment of a value |
| 267 | `0x75bb7c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 268 | `0x75bb7c` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4050, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x75bb7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002f2, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x75bb80` | **INT_NOTEQUAL** | `(unique, 0x100004ca, 1)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 271 | `0x75bb80` | **CBRANCH** | `` | `(ram, 0x75bb9c, 1), (unique, 0x100004ca, 1)` | Conditional branch based on boolean condition |
| 272 | `0x75bb80` | **MULTIEQUAL** | `(unique, 0x100004c2, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x75bb80` | **MULTIEQUAL** | `(unique, 0x100004cb, 8)` | `(unique, 0x10000ccf, 8), (unique, 0x10000a61, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x75bb80` | **COPY** | `(unique, 0x10000ca7, 8)` | `(unique, 0x100004cb, 8)` | Direct copy/assignment of a value |
| 275 | `0x75bb80` | **COPY** | `(unique, 0x10000ccf, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 276 | `0x75bb88` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 277 | `0x75bb8c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x75bb8c` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4050, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x75bb8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000302, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x75bb94` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x75bb94` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4050, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x75bb94` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000312, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x75bb9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 284 | `0x75bb9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c2, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x75bba4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 286 | `0x75bba4` | **CBRANCH** | `` | `(ram, 0x75bc10, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 287 | `0x75bba8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x75bba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x75bbac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100004c2, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 290 | `0x75bbb0` | **CBRANCH** | `` | `(ram, 0x75bc10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x75bbb4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x75bbb4` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x75bbb4` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x75bbb4` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0x1000065e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x75bbb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x75bbb8` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x75bbb8` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x75bbb8` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x75bbb8` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(unique, 0x1000066e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x75bbb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x75bbbc` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x75bbbc` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x75bbbc` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x75bbbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x75bbc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 306 | `0x75bbc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x75bbc8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 308 | `0x75bbc8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c07, 8), (unique, 0x10000c0f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x75bbc8` | **COPY** | `(unique, 0x10000c07, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 310 | `0x75bbc8` | **COPY** | `(unique, 0x10000c0f, 8)` | `(unique, 0x10000d37, 8)` | Direct copy/assignment of a value |
| 311 | `0x75bbc8` | **CAST** | `(unique, 0x10000d37, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 312 | `0x75bbcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x75bbd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 314 | `0x75bbd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 315 | `0x75bbd4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bd7, 8), (unique, 0x10000bdf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x75bbd4` | **COPY** | `(unique, 0x10000bd7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 317 | `0x75bbd4` | **COPY** | `(unique, 0x10000bdf, 8)` | `(unique, 0x10000d3f, 8)` | Direct copy/assignment of a value |
| 318 | `0x75bbd4` | **CAST** | `(unique, 0x10000d3f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 319 | `0x75bbd8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d47, 8)` | Load value from memory address |
| 320 | `0x75bbd8` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x75bbd8` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x75bbd8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000068e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x75bbd8` | **CAST** | `(unique, 0x10000d47, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 324 | `0x75bbdc` | **PTRSUB** | `(unique, 0x10000adf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x75bbdc` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(unique, 0x10000adf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x75bbdc` | **PTRSUB** | `(unique, 0x10000aef, 8)` | `(unique, 0x10000ae7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x75bbdc` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x75bbdc` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(unique, 0x10000af7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x75bbdc` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(unique, 0x10000aff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x75bbdc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aef, 8)` | Load value from memory address |
| 331 | `0x75bbdc` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b07, 8)` | Load value from memory address |
| 332 | `0x75bbe0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f5, 8)` | Load value from memory address |
| 333 | `0x75bbe0` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x75bbe0` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x75bbe0` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(unique, 0x100006ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x75bbe4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008fd, 8)` | Load value from memory address |
| 337 | `0x75bbe4` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x75bbe4` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x75bbe4` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(unique, 0x100006b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x75bbe8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000d57, 4)` | Floating-point subtraction |
| 341 | `0x75bbe8` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x10000d5b, 4)` | Floating-point subtraction |
| 342 | `0x75bbe8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 343 | `0x75bbe8` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000b0f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 344 | `0x75bbe8` | **INT_RIGHT** | `(unique, 0x10000b0f, 8)` | `(unique, 0x10000d4f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 345 | `0x75bbe8` | **CAST** | `(unique, 0x10000d4f, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 346 | `0x75bbe8` | **CAST** | `(unique, 0x10000d57, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 347 | `0x75bbe8` | **CAST** | `(unique, 0x10000d5b, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 348 | `0x75bbec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 349 | `0x75bbec` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 350 | `0x75bbf0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 351 | `0x75bbf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 352 | `0x75bbf4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 353 | `0x75bbfc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 354 | `0x75bc00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 355 | `0x75bc08` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 356 | `0x75bc08` | **CBRANCH** | `` | `(ram, 0x75bc0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 357 | `0x75bc08` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 358 | `0x75bc08` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 359 | `0x75bc08` | **CBRANCH** | `` | `(ram, 0x75bc0c, 1), (unique, 0x100000e8, 1)` | Conditional branch based on boolean condition |
| 360 | `0x75bc08` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 361 | `0x75bc08` | **BOOL_NEGATE** | `(unique, 0x100000e8, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 362 | `0x75bc0c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000e9, 1)` | Conditional branch based on boolean condition |
| 363 | `0x75bc0c` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x75bc0c` | **BOOL_NEGATE** | `(unique, 0x100000e9, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 365 | `0x75bc0c` | **COPY** | `(unique, 0x10000cbf, 8)` | `(unique, 0x100004c2, 8)` | Direct copy/assignment of a value |
| 366 | `0x75bc0c` | **COPY** | `(unique, 0x10000cc7, 8)` | `(unique, 0x100004cb, 8)` | Direct copy/assignment of a value |
| 367 | `0x75bc10` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 368 | `0x75bc10` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000ca7, 8), (unique, 0x10000ca7, 8), (unique, 0x10000ca7...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x75bc10` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4050, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x75bc10` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003a2, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x75bc14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 372 | `0x75bc14` | **CBRANCH** | `` | `(ram, 0x75bc8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 373 | `0x75bc14` | **COPY** | `(unique, 0x10000c7f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 374 | `0x75bc18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 375 | `0x75bc18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x75bc20` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 377 | `0x75bc20` | **CBRANCH** | `` | `(ram, 0x75bc8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 378 | `0x75bc24` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x75bc24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x75bc28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 381 | `0x75bc2c` | **CBRANCH** | `` | `(ram, 0x75bc8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 382 | `0x75bc30` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x75bc30` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x75bc30` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x75bc30` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(unique, 0x100006c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x75bc30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000905, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x75bc34` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 388 | `0x75bc34` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x75bc34` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x100003d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x75bc34` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(unique, 0x100006d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x75bc34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000915, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x75bc38` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x75bc38` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x75bc38` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(unique, 0x100006e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x75bc38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000925, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x75bc3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 397 | `0x75bc40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x75bc44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x75bc44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bc7, 8), (unique, 0x10000bcf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x75bc44` | **COPY** | `(unique, 0x10000bc7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 401 | `0x75bc44` | **COPY** | `(unique, 0x10000bcf, 8)` | `(unique, 0x10000d5f, 8)` | Direct copy/assignment of a value |
| 402 | `0x75bc44` | **CAST** | `(unique, 0x10000d5f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 403 | `0x75bc48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x75bc4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 405 | `0x75bc50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 406 | `0x75bc50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bb7, 8), (unique, 0x10000bbf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x75bc50` | **COPY** | `(unique, 0x10000bb7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 408 | `0x75bc50` | **COPY** | `(unique, 0x10000bbf, 8)` | `(unique, 0x10000d67, 8)` | Direct copy/assignment of a value |
| 409 | `0x75bc50` | **CAST** | `(unique, 0x10000d67, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 410 | `0x75bc54` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d6f, 8)` | Load value from memory address |
| 411 | `0x75bc54` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x75bc54` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x75bc54` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100006f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x75bc54` | **CAST** | `(unique, 0x10000d6f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 415 | `0x75bc58` | **PTRSUB** | `(unique, 0x10000b17, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x75bc58` | **PTRSUB** | `(unique, 0x10000b1f, 8)` | `(unique, 0x10000b17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x75bc58` | **PTRSUB** | `(unique, 0x10000b27, 8)` | `(unique, 0x10000b1f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x75bc58` | **PTRSUB** | `(unique, 0x10000b2f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x75bc58` | **PTRSUB** | `(unique, 0x10000b37, 8)` | `(unique, 0x10000b2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x75bc58` | **PTRSUB** | `(unique, 0x10000b3f, 8)` | `(unique, 0x10000b37, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x75bc58` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b27, 8)` | Load value from memory address |
| 422 | `0x75bc58` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b3f, 8)` | Load value from memory address |
| 423 | `0x75bc5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000945, 8)` | Load value from memory address |
| 424 | `0x75bc5c` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x75bc5c` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(unique, 0x10000422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x75bc5c` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0x10000716, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x75bc60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000094d, 8)` | Load value from memory address |
| 428 | `0x75bc60` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x75bc60` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x75bc60` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(unique, 0x1000071e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x75bc64` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000d7f, 4)` | Floating-point subtraction |
| 432 | `0x75bc64` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x10000d83, 4)` | Floating-point subtraction |
| 433 | `0x75bc64` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 434 | `0x75bc64` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000b47, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 435 | `0x75bc64` | **INT_RIGHT** | `(unique, 0x10000b47, 8)` | `(unique, 0x10000d77, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 436 | `0x75bc64` | **CAST** | `(unique, 0x10000d77, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 437 | `0x75bc64` | **CAST** | `(unique, 0x10000d7f, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 438 | `0x75bc64` | **CAST** | `(unique, 0x10000d83, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 439 | `0x75bc68` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 440 | `0x75bc68` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 441 | `0x75bc6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 442 | `0x75bc70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 443 | `0x75bc70` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 444 | `0x75bc78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 445 | `0x75bc7c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 446 | `0x75bc84` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 447 | `0x75bc84` | **CBRANCH** | `` | `(ram, 0x75bc88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 448 | `0x75bc84` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 449 | `0x75bc84` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 450 | `0x75bc84` | **CBRANCH** | `` | `(ram, 0x75bc88, 1), (unique, 0x100000f4, 1)` | Conditional branch based on boolean condition |
| 451 | `0x75bc84` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 452 | `0x75bc84` | **BOOL_NEGATE** | `(unique, 0x100000f4, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 453 | `0x75bc88` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000f5, 1)` | Conditional branch based on boolean condition |
| 454 | `0x75bc88` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x75bc88` | **BOOL_NEGATE** | `(unique, 0x100000f5, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 456 | `0x75bc88` | **COPY** | `(unique, 0x10000c97, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 457 | `0x75bc88` | **COPY** | `(unique, 0x10000c9f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 458 | `0x75bc8c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x75bc8c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000c7f, 8), (unique, 0x10000c7f, 8), (unique, 0x10000c7f...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x75bc8c` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4050, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x75bc8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000432, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x75bc90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 463 | `0x75bc90` | **CBRANCH** | `` | `(ram, 0x75bd08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 464 | `0x75bc90` | **COPY** | `(unique, 0x10000c57, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 465 | `0x75bc94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 466 | `0x75bc94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x75bc9c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 468 | `0x75bc9c` | **CBRANCH** | `` | `(ram, 0x75bd08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 469 | `0x75bca0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 470 | `0x75bca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x75bca4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 472 | `0x75bca8` | **CBRANCH** | `` | `(ram, 0x75bd08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 473 | `0x75bcac` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 474 | `0x75bcac` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x75bcac` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x75bcac` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x1000072e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x75bcac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000955, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x75bcb0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 479 | `0x75bcb0` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x75bcb0` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x75bcb0` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(unique, 0x1000073e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x75bcb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000965, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x75bcb4` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x75bcb4` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x75bcb4` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(unique, 0x1000074e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x75bcb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000975, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x75bcb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x75bcbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 489 | `0x75bcc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x75bcc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 491 | `0x75bcc4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ba7, 8), (unique, 0x10000baf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x75bcc4` | **COPY** | `(unique, 0x10000ba7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 493 | `0x75bcc4` | **COPY** | `(unique, 0x10000baf, 8)` | `(unique, 0x10000d87, 8)` | Direct copy/assignment of a value |
| 494 | `0x75bcc4` | **CAST** | `(unique, 0x10000d87, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 495 | `0x75bcc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 496 | `0x75bccc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 497 | `0x75bccc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b97, 8), (unique, 0x10000b9f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x75bccc` | **COPY** | `(unique, 0x10000b97, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 499 | `0x75bccc` | **COPY** | `(unique, 0x10000b9f, 8)` | `(unique, 0x10000d8f, 8)` | Direct copy/assignment of a value |
| 500 | `0x75bccc` | **CAST** | `(unique, 0x10000d8f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 501 | `0x75bcd0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d97, 8)` | Load value from memory address |
| 502 | `0x75bcd0` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x75bcd0` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x75bcd0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000075e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x75bcd0` | **CAST** | `(unique, 0x10000d97, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 506 | `0x75bcd4` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x75bcd4` | **PTRSUB** | `(unique, 0x10000b57, 8)` | `(unique, 0x10000b4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x75bcd4` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(unique, 0x10000b57, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x75bcd4` | **PTRSUB** | `(unique, 0x10000b67, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x75bcd4` | **PTRSUB** | `(unique, 0x10000b6f, 8)` | `(unique, 0x10000b67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x75bcd4` | **PTRSUB** | `(unique, 0x10000b77, 8)` | `(unique, 0x10000b6f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x75bcd4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b5f, 8)` | Load value from memory address |
| 513 | `0x75bcd4` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b77, 8)` | Load value from memory address |
| 514 | `0x75bcd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000995, 8)` | Load value from memory address |
| 515 | `0x75bcd8` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x75bcd8` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(unique, 0x100004b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x75bcd8` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(unique, 0x1000077e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x75bcdc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099d, 8)` | Load value from memory address |
| 519 | `0x75bcdc` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x75bcdc` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x75bcdc` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x10000786, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x75bce0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000da7, 4)` | Floating-point subtraction |
| 523 | `0x75bce0` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x10000dab, 4)` | Floating-point subtraction |
| 524 | `0x75bce0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 525 | `0x75bce0` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000b7f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 526 | `0x75bce0` | **INT_RIGHT** | `(unique, 0x10000b7f, 8)` | `(unique, 0x10000d9f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 527 | `0x75bce0` | **CAST** | `(unique, 0x10000d9f, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 528 | `0x75bce0` | **CAST** | `(unique, 0x10000da7, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 529 | `0x75bce0` | **CAST** | `(unique, 0x10000dab, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 530 | `0x75bce4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 531 | `0x75bce4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 532 | `0x75bce8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 533 | `0x75bcec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 534 | `0x75bcec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 535 | `0x75bcf4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 536 | `0x75bcf8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 537 | `0x75bd00` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 538 | `0x75bd00` | **CBRANCH** | `` | `(ram, 0x75bd04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 539 | `0x75bd00` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 540 | `0x75bd00` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 541 | `0x75bd00` | **CBRANCH** | `` | `(ram, 0x75bd04, 1), (unique, 0x10000100, 1)` | Conditional branch based on boolean condition |
| 542 | `0x75bd00` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 543 | `0x75bd00` | **BOOL_NEGATE** | `(unique, 0x10000100, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 544 | `0x75bd04` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000101, 1)` | Conditional branch based on boolean condition |
| 545 | `0x75bd04` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x75bd04` | **BOOL_NEGATE** | `(unique, 0x10000101, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 547 | `0x75bd04` | **COPY** | `(unique, 0x10000c6f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 548 | `0x75bd04` | **COPY** | `(unique, 0x10000c77, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 549 | `0x75bd08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 550 | `0x75bd08` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000c57, 8), (unique, 0x10000c57, 8), (unique, 0x10000c57...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x75bd0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1298 | 2238 | 940 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1297 | 2248 | 951 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1296 | 2258 | 962 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1294 | 2268 | 974 |
| pCVar1 | (unique, 0x10000bb7, 8) | ? | — | 1294 | 2291 | 997 |
| pCVar1 | (unique, 0x10000bbf, 8) | ? | — | 1294 | 2292 | 998 |
| pCVar1 | (unique, 0x10000bd7, 8) | ? | — | 1296 | 2295 | 999 |
| pCVar1 | (unique, 0x10000bdf, 8) | ? | — | 1296 | 2296 | 1000 |
| pCVar1 | (unique, 0x10000be7, 8) | ? | — | 1297 | 2297 | 1000 |
| pCVar1 | (unique, 0x10000bef, 8) | ? | — | 1297 | 2298 | 1001 |
| pCVar1 | (unique, 0x10000bf7, 8) | ? | — | 1298 | 2299 | 1001 |
| pCVar1 | (unique, 0x10000bff, 8) | ? | — | 1298 | 2300 | 1002 |
| this | (register, 0x4000, 8) | ? | — | 1915 | 2020 | 105 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 2208 | 2299 | 91 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1304 | 1933 | 629 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1292 | 2278 | 986 |
| pCVar3 | (unique, 0x10000b97, 8) | ? | — | 1292 | 2287 | 995 |
| pCVar3 | (unique, 0x10000b9f, 8) | ? | — | 1292 | 2288 | 996 |
| pCVar3 | (unique, 0x10000c47, 8) | ? | — | 1304 | 2309 | 1005 |
| pCVar3 | (unique, 0x10000c4f, 8) | ? | — | 1304 | 2310 | 1006 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1302 | 1935 | 633 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1301 | 1955 | 654 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1300 | 1975 | 675 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1299 | 1997 | 698 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1295 | 2015 | 720 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1293 | 2033 | 740 |
| pCVar2 | (unique, 0x10000ba7, 8) | ? | — | 1293 | 2289 | 996 |
| pCVar2 | (unique, 0x10000baf, 8) | ? | — | 1293 | 2290 | 997 |
| pCVar2 | (unique, 0x10000bc7, 8) | ? | — | 1295 | 2293 | 998 |
| pCVar2 | (unique, 0x10000bcf, 8) | ? | — | 1295 | 2294 | 999 |
| pCVar2 | (unique, 0x10000c07, 8) | ? | — | 1299 | 2301 | 1002 |
| pCVar2 | (unique, 0x10000c0f, 8) | ? | — | 1299 | 2302 | 1003 |
| pCVar2 | (unique, 0x10000c17, 8) | ? | — | 1300 | 2303 | 1003 |
| pCVar2 | (unique, 0x10000c1f, 8) | ? | — | 1300 | 2304 | 1004 |
| pCVar2 | (unique, 0x10000c27, 8) | ? | — | 1301 | 2305 | 1004 |
| pCVar2 | (unique, 0x10000c2f, 8) | ? | — | 1301 | 2306 | 1005 |
| pCVar2 | (unique, 0x10000c37, 8) | ? | — | 1302 | 2307 | 1005 |
| pCVar2 | (unique, 0x10000c3f, 8) | ? | — | 1302 | 2308 | 1006 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 1289 | 2228 | 939 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 349 | 1289 | 940 |
| pCVar5 | (unique, 0x100004cb, 8) | ? | — | 2037 | 2325 | 288 |
| pCVar5 | (unique, 0x10000a61, 8) | ? | — | 2037 | 2286 | 249 |
| pCVar5 | (unique, 0x10000c7f, 8) | ? | — | 1446 | 2316 | 870 |
| pCVar5 | (unique, 0x10000c97, 8) | ? | — | 1446 | 2319 | 873 |
| pCVar5 | (unique, 0x10000c9f, 8) | ? | — | 1446 | 2320 | 874 |
| pCVar5 | (unique, 0x10000ccf, 8) | ? | — | 2037 | 2326 | 289 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 12 | 1921 | 1909 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1452 | 2228 | 776 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 167 | 1947 | 1780 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1105 | 1452 | 347 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1100 | 2228 | 1128 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1446 | 2315 | 869 |
| bVar4 | (register, 0x101, 1) | ? | — | 1350 | 1868 | 518 |
| bVar4 | (register, 0x101, 1) | ? | — | 329 | 1350 | 1021 |
| bVar4 | (register, 0x101, 1) | ? | — | 336 | 1350 | 1014 |
| bVar4 | (register, 0x101, 1) | ? | — | 344 | 1350 | 1006 |
| bVar4 | (register, 0x101, 1) | ? | — | 1349 | 1878 | 529 |
| bVar4 | (register, 0x101, 1) | ? | — | 1073 | 1349 | 276 |
| bVar4 | (register, 0x101, 1) | ? | — | 1080 | 1349 | 269 |
| bVar4 | (register, 0x101, 1) | ? | — | 1088 | 1349 | 261 |
| bVar4 | (register, 0x101, 1) | ? | — | 1348 | 1890 | 542 |
| bVar4 | (register, 0x101, 1) | ? | — | 519 | 1348 | 829 |
| bVar4 | (register, 0x101, 1) | ? | — | 526 | 1348 | 822 |
| bVar4 | (register, 0x101, 1) | ? | — | 534 | 1348 | 814 |
| bVar4 | (register, 0x101, 1) | ? | — | 1345 | 1902 | 557 |
| bVar4 | (register, 0x101, 1) | ? | — | 704 | 1345 | 641 |
| bVar4 | (register, 0x101, 1) | ? | — | 711 | 1345 | 634 |
| bVar4 | (register, 0x101, 1) | ? | — | 719 | 1345 | 626 |
| bVar4 | (register, 0x101, 1) | ? | — | 1343 | 1914 | 571 |
| bVar4 | (register, 0x101, 1) | ? | — | 889 | 1343 | 454 |
| bVar4 | (register, 0x101, 1) | ? | — | 896 | 1343 | 447 |
| bVar4 | (register, 0x101, 1) | ? | — | 904 | 1343 | 439 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 40 | 1926 | 1886 |
| pCVar7 | (register, 0x4060, 8) | ? | — | 767 | 2028 | 1261 |
| pCVar7 | (register, 0x4068, 8) | ? | — | 207 | 1950 | 1743 |
| pCVar7 | (register, 0x4070, 8) | ? | — | 951 | 1970 | 1019 |
| pCVar7 | (register, 0x4070, 8) | ? | — | 397 | 1992 | 1595 |
| pCVar7 | (register, 0x4070, 8) | ? | — | 582 | 2010 | 1428 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 38 | 1925 | 1887 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 205 | 1949 | 1744 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 765 | 2027 | 1262 |
| pCVar6 | (register, 0x4060, 8) | ? | — | 949 | 1969 | 1020 |
| pCVar6 | (register, 0x4060, 8) | ? | — | 395 | 1991 | 1596 |
| pCVar6 | (register, 0x4060, 8) | ? | — | 580 | 2009 | 1429 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 1287 | 2326 | 1039 |
| pCVar9 | (unique, 0x10000a58, 8) | ? | — | 353 | 2285 | 1932 |
| pCVar9 | (unique, 0x10000b87, 8) | ? | — | 1287 | 2285 | 998 |
| pCVar9 | (unique, 0x10000b8f, 8) | ? | — | 1287 | 2286 | 999 |
| pCVar9 | (unique, 0x10000c57, 8) | ? | — | 1445 | 2311 | 866 |
| pCVar9 | (unique, 0x10000c6f, 8) | ? | — | 1445 | 2314 | 869 |
| pCVar9 | (unique, 0x10000c77, 8) | ? | — | 1445 | 2315 | 870 |
| pCVar9 | (unique, 0x10000ca7, 8) | ? | — | 1447 | 2321 | 874 |
| pCVar9 | (unique, 0x10000cbf, 8) | ? | — | 1447 | 2324 | 877 |
| pCVar9 | (unique, 0x10000cc7, 8) | ? | — | 1447 | 2325 | 878 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1447 | 2320 | 873 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 911 | 1445 | 534 |
| pCVar9 | (register, 0x4058, 8) | ? | — | 352 | 2226 | 1874 |
| pCVar9 | (register, 0x4058, 8) | ? | — | 1107 | 2226 | 1119 |
| pCVar9 | (register, 0x4058, 8) | ? | — | 1102 | 2226 | 1124 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 158 | 2017 | 1859 |
| fVar11 | (register, 0x5000, 4) | ? | — | 339 | 1849 | 1510 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1 | 1478 | 1477 |
| fVar11 | (register, 0x5000, 4) | ? | — | 156 | 1478 | 1322 |
| fVar11 | (register, 0x5000, 4) | ? | — | 138 | 153 | 15 |
| pCVar10 | (unique, 0x100004c2, 8) | ? | — | 388 | 2324 | 1936 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 727 | 2314 | 1587 |
| pCVar10 | (register, 0x4058, 8) | ? | — | 1096 | 2035 | 939 |
| pCVar10 | (register, 0x4058, 8) | ? | — | 357 | 2035 | 1678 |
| pCVar10 | (register, 0x4058, 8) | ? | — | 542 | 2319 | 1777 |
| fVar13 | (register, 0x5040, 4) | ? | — | 148 | 155 | 7 |
| fVar13 | (register, 0x5040, 4) | ? | — | 279 | 284 | 5 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1023 | 1028 | 5 |
| fVar13 | (register, 0x5040, 4) | ? | — | 469 | 474 | 5 |
| fVar13 | (register, 0x5040, 4) | ? | — | 654 | 659 | 5 |
| fVar13 | (register, 0x5040, 4) | ? | — | 839 | 844 | 5 |
| fVar12 | (register, 0x5020, 4) | ? | — | 133 | 143 | 10 |
| fVar12 | (register, 0x5020, 4) | ? | — | 289 | 294 | 5 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1033 | 1038 | 5 |
| fVar12 | (register, 0x5020, 4) | ? | — | 479 | 484 | 5 |
| fVar12 | (register, 0x5020, 4) | ? | — | 664 | 669 | 5 |
| fVar12 | (register, 0x5020, 4) | ? | — | 849 | 854 | 5 |
| fVar15 | (register, 0x5044, 4) | ? | — | 280 | 285 | 5 |
| fVar15 | (register, 0x5044, 4) | ? | — | 1024 | 1029 | 5 |
| fVar15 | (register, 0x5044, 4) | ? | — | 470 | 475 | 5 |
| fVar15 | (register, 0x5044, 4) | ? | — | 655 | 660 | 5 |
| fVar15 | (register, 0x5044, 4) | ? | — | 840 | 845 | 5 |
| uVar14 | (register, 0x5040, 8) | ? | — | 258 | 2332 | 2074 |
| uVar14 | (register, 0x5040, 8) | ? | — | 1002 | 2338 | 1336 |
| uVar14 | (register, 0x5040, 8) | ? | — | 448 | 2344 | 1896 |
| uVar14 | (register, 0x5040, 8) | ? | — | 633 | 2350 | 1717 |
| uVar14 | (register, 0x5040, 8) | ? | — | 818 | 2356 | 1538 |
| uVar17 | (register, 0x5080, 4) | ? | — | 2252 | 2339 | 87 |
| uVar16 | (register, 0x5080, 4) | ? | — | 2242 | 2333 | 91 |
| uVar19 | (register, 0x5080, 4) | ? | — | 2272 | 2351 | 79 |
| uVar18 | (register, 0x5080, 4) | ? | — | 2262 | 2345 | 83 |
| uVar21 | (register, 0x5084, 4) | ? | — | 2243 | 2334 | 91 |
| uVar20 | (register, 0x5080, 4) | ? | — | 2282 | 2357 | 75 |
| uVar23 | (register, 0x5084, 4) | ? | — | 2263 | 2346 | 83 |
| uVar22 | (register, 0x5084, 4) | ? | — | 2253 | 2340 | 87 |
| uVar25 | (register, 0x5084, 4) | ? | — | 2283 | 2358 | 75 |
| uVar24 | (register, 0x5084, 4) | ? | — | 2273 | 2352 | 79 |
| bAny | (register, 0x4010, 1) | ? | — | 1853 | 1853 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 1919 | 2023 | 104 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillCriminal * | 1 |
| bAny | bool | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexKillCriminal * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x75bab4 | PTRSUB@0x75babc, PTRSUB@0x75babc, PTRSUB@0x75bac4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x75bb40 | PTRSUB@0x75bb48, PTRSUB@0x75bb48, PTRSUB@0x75bb50 |
| pCVar1 | (unique, 0x3b500, 8) | 0x75bbd4 | PTRSUB@0x75bbdc, PTRSUB@0x75bbdc, PTRSUB@0x75bbe4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x75bc50 | PTRSUB@0x75bc58, PTRSUB@0x75bc58, PTRSUB@0x75bc60 |
| pCVar3 | (unique, 0x3b500, 8) | 0x75ba34 | PTRSUB@0x75ba44, PTRSUB@0x75ba44, PTRSUB@0x75ba4c |
| pCVar3 | (unique, 0x3b500, 8) | 0x75bccc | PTRSUB@0x75bcd4, PTRSUB@0x75bcd4, PTRSUB@0x75bcdc |
| pCVar2 | (unique, 0x3b500, 8) | 0x75ba40 | PTRSUB@0x75ba48, PTRSUB@0x75ba48, PTRSUB@0x75ba50 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75baa8 | PTRSUB@0x75bab8, PTRSUB@0x75bac0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75bb34 | PTRSUB@0x75bb44, PTRSUB@0x75bb4c |
| pCVar2 | (unique, 0x3b500, 8) | 0x75bbc8 | PTRSUB@0x75bbd8, PTRSUB@0x75bbe0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75bc44 | PTRSUB@0x75bc54, PTRSUB@0x75bc5c |
| pCVar2 | (unique, 0x3b500, 8) | 0x75bcc4 | PTRSUB@0x75bcd0, PTRSUB@0x75bcd8 |
| pCVar5 | (unique, 0x3b500, 8) | 0x75baec | MULTIEQUAL@0x75baf4 |
| pCVar5 | (unique, 0x100004cb, 8) | 0x75bb80 | COPY@0x75bb80, COPY@0x75bc0c |
| pCVar5 | (unique, 0x10000a61, 8) | 0x75baf4 | COPY@0x75bb78, MULTIEQUAL@0x75bb80 |
| pCVar5 | (register, 0x4040, 8) | 0x75bb00 | MULTIEQUAL@0x75baf4 |
| pCVar5 | (register, 0x4040, 8) | 0x75bc8c | COPY@0x75bc90, COPY@0x75bd04 |
| bVar4 | (register, 0x101, 1) | 0x75baec | BOOL_NEGATE@0x75baec |
| bVar4 | (register, 0x101, 1) | 0x75bb78 | BOOL_NEGATE@0x75bb78 |
| bVar4 | (register, 0x101, 1) | 0x75bc0c | BOOL_NEGATE@0x75bc0c |
| bVar4 | (register, 0x101, 1) | 0x75bc88 | BOOL_NEGATE@0x75bc88 |
| bVar4 | (register, 0x101, 1) | 0x75bd04 | BOOL_NEGATE@0x75bd04 |
| pCVar9 | (unique, 0x3b500, 8) | 0x75bb78 | COPY@0x75bb80 |
| pCVar9 | (unique, 0x10000a58, 8) | 0x75baf4 | INT_EQUAL@0x75baf4, PTRSUB@0x75bb08, INT_EQUAL@0x75bb18, PTRSUB@0x75bb20, PTRSUB@0x75bb... |
| pCVar9 | (register, 0x4040, 8) | 0x75bc10 | COPY@0x75bc14, COPY@0x75bc88 |
| pCVar9 | (register, 0x4040, 8) | 0x75bd08 | COPY@0x75bd08 |
| fVar11 | (register, 0x5000, 4) | 0x75ba6c | FLOAT_LESSEQUAL@0x75bae0, FLOAT_NAN@0x75bae8, FLOAT_EQUAL@0x75bae8, FLOAT_LESSEQUAL@0x7... |
| pCVar10 | (unique, 0x100004c2, 8) | 0x75bb80 | INT_NOTEQUAL@0x75bb80, PTRSUB@0x75bb9c, INT_NOTEQUAL@0x75bbac, PTRSUB@0x75bbb4, PTRSUB@... |

### SSA Def-Use Graph

Nodes: 143 | Edges: 416

## Decompiler AST

Nodes: 1180 | Edges: 1179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75ba00 | — |
| block_1 | BlockNode | B1 | 0x75ba08 | — |
| block_2 | BlockNode | B2 | 0x75ba10 | — |
| block_3 | BlockNode | B3 | 0x75ba1c | — |
| block_4 | BlockNode | B4 | 0x75ba34 | — |
| block_5 | BlockNode | B5 | 0x75ba34 | — |
| block_6 | BlockNode | B6 | 0x75ba40 | — |
| block_7 | BlockNode | B7 | 0x75ba40 | — |
| block_8 | BlockNode | B8 | 0x75ba6c | — |
| block_9 | BlockNode | B9 | 0x75ba7c | — |
| block_10 | BlockNode | B10 | 0x75bafc | — |
| block_11 | BlockNode | B11 | 0x75bb00 | — |
| block_12 | BlockNode | B12 | 0x75ba88 | — |
| block_13 | BlockNode | B13 | 0x75ba94 | — |
| block_14 | BlockNode | B14 | 0x75baa8 | — |
| block_15 | BlockNode | B15 | 0x75baa8 | — |
| block_16 | BlockNode | B16 | 0x75bab4 | — |
| block_17 | BlockNode | B17 | 0x75bab4 | — |
| block_18 | BlockNode | B18 | 0x75bae8 | — |
| block_19 | BlockNode | B19 | 0x75bae8 | — |
| block_20 | BlockNode | B20 | 0x75baec | — |
| block_21 | BlockNode | B21 | 0x75baec | — |
| block_22 | BlockNode | B22 | 0x75baec | — |
| block_23 | BlockNode | B23 | 0x75bb88 | — |
| block_24 | BlockNode | B24 | 0x75baf4 | — |
| block_25 | BlockNode | B25 | 0x75bb08 | — |
| block_26 | BlockNode | B26 | 0x75bb14 | — |
| block_27 | BlockNode | B27 | 0x75bb94 | — |
| block_28 | BlockNode | B28 | 0x75bb20 | — |
| block_29 | BlockNode | B29 | 0x75bb34 | — |
| block_30 | BlockNode | B30 | 0x75bb34 | — |
| block_31 | BlockNode | B31 | 0x75bb40 | — |
| block_32 | BlockNode | B32 | 0x75bb40 | — |
| block_33 | BlockNode | B33 | 0x75bb74 | — |
| block_34 | BlockNode | B34 | 0x75bb74 | — |
| block_35 | BlockNode | B35 | 0x75bb78 | — |
| block_36 | BlockNode | B36 | 0x75bb78 | — |
| block_37 | BlockNode | B37 | 0x75bb78 | — |
| block_38 | BlockNode | B38 | 0x75bb80 | — |
| block_39 | BlockNode | B39 | 0x75bb9c | — |
| block_40 | BlockNode | B40 | 0x75bba8 | — |
| block_41 | BlockNode | B41 | 0x75bbb4 | — |
| block_42 | BlockNode | B42 | 0x75bbc8 | — |
| block_43 | BlockNode | B43 | 0x75bbc8 | — |
| block_44 | BlockNode | B44 | 0x75bbd4 | — |
| block_45 | BlockNode | B45 | 0x75bbd4 | — |
| block_46 | BlockNode | B46 | 0x75bc08 | — |
| block_47 | BlockNode | B47 | 0x75bc08 | — |
| block_48 | BlockNode | B48 | 0x75bc0c | — |
| block_49 | BlockNode | B49 | 0x75bc0c | — |
| block_50 | BlockNode | B50 | 0x75bc10 | — |
| block_51 | BlockNode | B51 | 0x75bc18 | — |
| block_52 | BlockNode | B52 | 0x75bc24 | — |
| block_53 | BlockNode | B53 | 0x75bc30 | — |
| block_54 | BlockNode | B54 | 0x75bc44 | — |
| block_55 | BlockNode | B55 | 0x75bc44 | — |
| block_56 | BlockNode | B56 | 0x75bc50 | — |
| block_57 | BlockNode | B57 | 0x75bc50 | — |
| block_58 | BlockNode | B58 | 0x75bc84 | — |
| block_59 | BlockNode | B59 | 0x75bc84 | — |
| block_60 | BlockNode | B60 | 0x75bc88 | — |
| block_61 | BlockNode | B61 | 0x75bc88 | — |
| block_62 | BlockNode | B62 | 0x75bc8c | — |
| block_63 | BlockNode | B63 | 0x75bc94 | — |
| block_64 | BlockNode | B64 | 0x75bca0 | — |
| block_65 | BlockNode | B65 | 0x75bcac | — |
| block_66 | BlockNode | B66 | 0x75bcc4 | — |
| block_67 | BlockNode | B67 | 0x75bcc4 | — |
| block_68 | BlockNode | B68 | 0x75bccc | — |
| block_69 | BlockNode | B69 | 0x75bccc | — |
| block_70 | BlockNode | B70 | 0x75bd00 | — |
| block_71 | BlockNode | B71 | 0x75bd00 | — |
| block_72 | BlockNode | B72 | 0x75bd04 | — |
| block_73 | BlockNode | B73 | 0x75bd04 | — |
| block_74 | BlockNode | B74 | 0x75bd08 | — |
| stmt_0 | StmtNode | assignment | 0x75ba00 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x75ba04 | 1 |
| expr_3 | ExprNode | None (ram, 0x75ba6c, 1), (unique, 0x100000c4, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x75ba04 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c4, 1) (register, 0x4010, 1) | — | — |
| stmt_6 | StmtNode | load | 0x75ba08 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75ba08 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75ba0c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x75ba0c | 6 |
| expr_13 | ExprNode | None (ram, 0x75ba6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x75ba10 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75ba10 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6ac, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75ba18 | 9 |
| expr_19 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x75ba18 | 10 |
| expr_21 | ExprNode | None (ram, 0x75ba6c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x75ba1c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75ba1c | 12 |
| expr_25 | ExprNode | (unique, 0x10000112, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75ba1c | 13 |
| expr_27 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75ba1c | 14 |
| expr_29 | ExprNode | (unique, 0x10000795, 8) (unique, 0x100004d6, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75ba1c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000795, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x75ba20 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75ba20 | 17 |
| expr_35 | ExprNode | (unique, 0x10000122, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75ba20 | 18 |
| expr_37 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75ba20 | 19 |
| expr_39 | ExprNode | (unique, 0x100007a5, 8) (unique, 0x100004e6, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75ba20 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007a5, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75ba24 | 21 |
| expr_43 | ExprNode | (unique, 0x10000132, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75ba24 | 22 |
| expr_45 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75ba24 | 23 |
| expr_47 | ExprNode | (unique, 0x100007b5, 8) (unique, 0x100004f6, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75ba24 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007b5, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75ba28 | 25 |
| expr_51 | ExprNode | (unique, 0x10000142, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75ba28 | 26 |
| expr_53 | ExprNode | (unique, 0x10000506, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75ba28 | 27 |
| expr_55 | ExprNode | (unique, 0x100007c5, 8) (unique, 0x10000506, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75ba28 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007c5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75ba2c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75ba30 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x75ba34 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x75ba34 | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c47, 8), (unique, 0x10000c4f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75ba34 | 33 |
| expr_67 | ExprNode | (unique, 0x10000c47, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75ba34 | 34 |
| expr_69 | ExprNode | (unique, 0x10000c4f, 8) (unique, 0x10000cd7, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75ba34 | 35 |
| expr_71 | ExprNode | (unique, 0x10000cd7, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75ba38 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75ba3c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x75ba40 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x75ba40 | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c37, 8), (unique, 0x10000c3f, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75ba40 | 40 |
| expr_81 | ExprNode | (unique, 0x10000c37, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75ba40 | 41 |
| expr_83 | ExprNode | (unique, 0x10000c3f, 8) (unique, 0x10000cdf, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75ba40 | 42 |
| expr_85 | ExprNode | (unique, 0x10000cdf, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | load | 0x75ba44 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100007d5, 8) | — | — |
| stmt_88 | StmtNode | load | 0x75ba44 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75ba44 | 45 |
| expr_91 | ExprNode | (unique, 0x10000162, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75ba44 | 46 |
| expr_93 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75ba44 | 47 |
| expr_95 | ExprNode | (unique, 0x10000516, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75ba44 | 48 |
| expr_97 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75ba44 | 49 |
| expr_99 | ExprNode | (unique, 0x100007d5, 8) (unique, 0x10000516, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75ba44 | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000051e, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | load | 0x75ba48 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100007e5, 8) | — | — |
| stmt_104 | StmtNode | load | 0x75ba48 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75ba48 | 53 |
| expr_107 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75ba48 | 54 |
| expr_109 | ExprNode | (unique, 0x10000182, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x75ba48 | 55 |
| expr_111 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75ba48 | 56 |
| expr_113 | ExprNode | (unique, 0x10000536, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75ba48 | 57 |
| expr_115 | ExprNode | (unique, 0x100007e5, 8) (unique, 0x1000052e, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75ba48 | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000536, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x75ba4c | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x75ba4c | 60 |
| expr_121 | ExprNode | (unique, 0x10000192, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x75ba4c | 61 |
| expr_123 | ExprNode | (unique, 0x10000546, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x75ba4c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000546, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x75ba50 | 63 |
| expr_127 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75ba50 | 64 |
| expr_129 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75ba50 | 65 |
| expr_131 | ExprNode | (unique, 0x10000556, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75ba50 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000556, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x75ba54 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x75ba58 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x75ba5c | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x75ba60 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x75ba64 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x75ba64 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x75ba68 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x75ba68 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | load | 0x75ba6c | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75ba6c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_154 | StmtNode | assignment | 0x75ba6c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75ba70 | 78 |
| expr_157 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75ba70 | 79 |
| expr_159 | ExprNode | (unique, 0x10000566, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x75ba70 | 80 |
| expr_161 | ExprNode | (unique, 0x10000805, 8) (unique, 0x10000566, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x75ba70 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000805, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | load | 0x75ba74 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x75ba74 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x998, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75ba78 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x75ba78 | 85 |
| expr_171 | ExprNode | None (ram, 0x75bb00, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | load | 0x75ba7c | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x75ba7c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6ac, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x75ba84 | 88 |
| expr_177 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x75ba84 | 89 |
| expr_179 | ExprNode | None (ram, 0x75bafc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_180 | StmtNode | load | 0x75ba88 | 90 |
| expr_181 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75ba88 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x75ba8c | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x75ba90 | 93 |
| expr_187 | ExprNode | None (ram, 0x75bb88, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x75ba94 | 94 |
| expr_189 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x75ba94 | 95 |
| expr_191 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x75ba94 | 96 |
| expr_193 | ExprNode | (unique, 0x10000576, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x75ba94 | 97 |
| expr_195 | ExprNode | (unique, 0x10000815, 8) (unique, 0x10000576, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x75ba94 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000815, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | load | 0x75ba98 | 99 |
| expr_199 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x75ba98 | 100 |
| expr_201 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x75ba98 | 101 |
| expr_203 | ExprNode | (unique, 0x10000586, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x75ba98 | 102 |
| expr_205 | ExprNode | (unique, 0x10000825, 8) (unique, 0x10000586, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x75ba98 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000825, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x75ba9c | 104 |
| expr_209 | ExprNode | (unique, 0x10000202, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x75ba9c | 105 |
| expr_211 | ExprNode | (unique, 0x10000596, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x75ba9c | 106 |
| expr_213 | ExprNode | (unique, 0x10000835, 8) (unique, 0x10000596, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x75ba9c | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000835, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x75baa0 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x75baa4 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x75baa8 | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x75baa8 | 111 |
| expr_223 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c27, 8), (unique, 0x10000c2f, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x75baa8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000c27, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x75baa8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000c2f, 8) (unique, 0x10000ce7, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x75baa8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000ce7, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x75baac | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75bab0 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x75bab4 | 117 |
| expr_235 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x75bab4 | 118 |
| expr_237 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000bf7, 8), (unique, 0x10000bff, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x75bab4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000bf7, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x75bab4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000bff, 8) (unique, 0x10000cef, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x75bab4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000cef, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | load | 0x75bab8 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000cf7, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x75bab8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000222, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x75bab8 | 124 |
| expr_249 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x75bab8 | 125 |
| expr_251 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005a6, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x75bab8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000cf7, 8) (unique, 0xcb00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x75babc | 127 |
| expr_255 | ExprNode | (unique, 0x10000a6f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x75babc | 128 |
| expr_257 | ExprNode | (unique, 0x10000a77, 8) (unique, 0x10000a6f, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x75babc | 129 |
| expr_259 | ExprNode | (unique, 0x10000a7f, 8) (unique, 0x10000a77, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x75babc | 130 |
| expr_261 | ExprNode | (unique, 0x10000a87, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x75babc | 131 |
| expr_263 | ExprNode | (unique, 0x10000a8f, 8) (unique, 0x10000a87, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x75babc | 132 |
| expr_265 | ExprNode | (unique, 0x10000a97, 8) (unique, 0x10000a8f, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x75babc | 133 |
| expr_267 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000a7f, 8) | — | — |
| stmt_268 | StmtNode | load | 0x75babc | 134 |
| expr_269 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x10000a97, 8) | — | — |
| stmt_270 | StmtNode | load | 0x75bac0 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000855, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x75bac0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000242, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x75bac0 | 137 |
| expr_275 | ExprNode | (unique, 0x100005c6, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x75bac0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000855, 8) (unique, 0x100005c6, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | load | 0x75bac4 | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000085d, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x75bac4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x75bac4 | 141 |
| expr_283 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x75bac4 | 142 |
| expr_285 | ExprNode | (unique, 0x1000085d, 8) (unique, 0x100005ce, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x75bac8 | 143 |
| expr_287 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x10000d07, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x75bac8 | 144 |
| expr_289 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (unique, 0x10000d0b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x75bac8 | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x75bac8 | 146 |
| expr_293 | ExprNode | (register, 0x5044, 4) (unique, 0x10000a9f, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x75bac8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000a9f, 8) (unique, 0x10000cff, 8), (const, 0x20, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x75bac8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000cff, 8) (register, 0x5040, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x75bac8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000d07, 4) (register, 0x5080, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x75bac8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000d0b, 4) (register, 0x5084, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x75bacc | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x75bacc | 152 |
| expr_305 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x75bad0 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x75bad4 | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x75bad4 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x75badc | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x75bae0 | 157 |
| expr_315 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x75bae8 | 158 |
| expr_317 | ExprNode | (register, 0x101, 1) (const, 0x1, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x75bae8 | 159 |
| expr_319 | ExprNode | None (ram, 0x75baec, 1), (register, 0x100, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x75bae8 | 160 |
| expr_321 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x75bae8 | 161 |
| expr_323 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x75bae8 | 162 |
| expr_325 | ExprNode | None (ram, 0x75baec, 1), (unique, 0x100000d2, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x75bae8 | 163 |
| expr_327 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x75bae8 | 164 |
| expr_329 | ExprNode | (unique, 0x100000d2, 1) (unique, 0x1b500, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x75baec | 165 |
| expr_331 | ExprNode | None (const, 0x2, 1), (unique, 0x100000d3, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x75baec | 166 |
| expr_333 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x75baec | 167 |
| expr_335 | ExprNode | (unique, 0x3b500, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x75baec | 168 |
| expr_337 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_338 | StmtNode | assignment | 0x75baec | 169 |
| expr_339 | ExprNode | (unique, 0x100000d3, 1) (register, 0x101, 1) | — | — |
| stmt_340 | StmtNode | load | 0x75baf0 | 170 |
| expr_341 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x75baf0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000252, 8) (register, 0x4050, 8), (const, 0x998, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x75baf0 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000252, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x75baf4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000a60, 1) (unique, 0x10000a58, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x75baf4 | 174 |
| expr_349 | ExprNode | None (ram, 0x75bb08, 1), (unique, 0x10000a60, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x75baf4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000a58, 8) (register, 0x4058, 8), (register, 0x4058, 8), (regist... | — | — |
| stmt_352 | StmtNode | assignment | 0x75baf4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000a61, 8) (unique, 0x3b500, 8), (register, 0x4040, 8), (registe... | — | — |
| stmt_354 | StmtNode | assignment | 0x75bafc | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | load | 0x75bb00 | 178 |
| expr_357 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x75bb00 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x75bb00 | 180 |
| expr_361 | ExprNode | (unique, 0x10000262, 8) (register, 0x4050, 8), (const, 0x998, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x75bb00 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000262, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | load | 0x75bb08 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x75bb08 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a58, 8), (const, 0x6ac, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x75bb10 | 184 |
| expr_369 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x75bb10 | 185 |
| expr_371 | ExprNode | None (ram, 0x75bb94, 1), (unique, 0x2b00, 1) | — | — |
| stmt_372 | StmtNode | load | 0x75bb14 | 186 |
| expr_373 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x75bb14 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x75bb18 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (unique, 0x10000a58, 8), (register, 0x4060, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x75bb1c | 189 |
| expr_379 | ExprNode | None (ram, 0x75bb94, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | load | 0x75bb20 | 190 |
| expr_381 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x75bb20 | 191 |
| expr_383 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000a58, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x75bb20 | 192 |
| expr_385 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x75bb20 | 193 |
| expr_387 | ExprNode | (unique, 0x10000865, 8) (unique, 0x100005e6, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x75bb20 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000865, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | load | 0x75bb24 | 195 |
| expr_391 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x75bb24 | 196 |
| expr_393 | ExprNode | (unique, 0x10000292, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x75bb24 | 197 |
| expr_395 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x75bb24 | 198 |
| expr_397 | ExprNode | (unique, 0x10000875, 8) (unique, 0x100005f6, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x75bb24 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000875, 8), (const, 0x18, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x75bb28 | 200 |
| expr_401 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x10000a58, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x75bb28 | 201 |
| expr_403 | ExprNode | (unique, 0x10000606, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x75bb28 | 202 |
| expr_405 | ExprNode | (unique, 0x10000885, 8) (unique, 0x10000606, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x75bb28 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000885, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x75bb2c | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x75bb30 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x75bb34 | 206 |
| expr_413 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x75bb34 | 207 |
| expr_415 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000c17, 8), (unique, 0x10000c1f, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x75bb34 | 208 |
| expr_417 | ExprNode | (unique, 0x10000c17, 8) (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x75bb34 | 209 |
| expr_419 | ExprNode | (unique, 0x10000c1f, 8) (unique, 0x10000d0f, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x75bb34 | 210 |
| expr_421 | ExprNode | (unique, 0x10000d0f, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x75bb38 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75ba00 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x75ba04 | if ((unique, 0x100000c4, 1)) goto (ram, 0x75ba6c, 1) |  | (ram, 0x75ba6c, 1), (unique, 0x100000c4, 1) | inferred |
| 2 | 0x75ba04 | (unique, 0x100000c4, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x100000c4, 1) | (register, 0x4010, 1) | inferred |
| 3 | 0x75ba08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x75ba08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x75ba0c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75ba0c | if ((unique, 0x31600, 1)) goto (ram, 0x75ba6c, 1) |  | (ram, 0x75ba6c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x75ba10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x75ba10 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6ac, 8) | inferred |
| 9 | 0x75ba18 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x75ba18 | if ((unique, 0x2b00, 1)) goto (ram, 0x75ba6c, 1) |  | (ram, 0x75ba6c, 1), (unique, 0x2b00, 1) | inferred |
| 11 | 0x75ba1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x75ba1c | (unique, 0x10000112, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x75ba1c | (unique, 0x100004d6, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 14 | 0x75ba1c | (unique, 0x10000795, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x0, 8)) | (unique, 0x10000795, 8) | (unique, 0x100004d6, 8), (const, 0x0, 8) | inferred |
| 15 | 0x75ba1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000795, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000795, 8), (const, 0x18, 8) | inferred |
| 16 | 0x75ba20 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x75ba20 | (unique, 0x10000122, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x75ba20 | (unique, 0x100004e6, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 19 | 0x75ba20 | (unique, 0x100007a5, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x0, 8)) | (unique, 0x100007a5, 8) | (unique, 0x100004e6, 8), (const, 0x0, 8) | inferred |
| 20 | 0x75ba20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007a5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007a5, 8), (const, 0x18, 8) | inferred |
| 21 | 0x75ba24 | (unique, 0x10000132, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x75ba24 | (unique, 0x100004f6, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 23 | 0x75ba24 | (unique, 0x100007b5, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x0, 8)) | (unique, 0x100007b5, 8) | (unique, 0x100004f6, 8), (const, 0x0, 8) | inferred |
| 24 | 0x75ba24 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007b5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007b5, 8), (const, 0x8, 8) | inferred |
| 25 | 0x75ba28 | (unique, 0x10000142, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x75ba28 | (unique, 0x10000506, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 27 | 0x75ba28 | (unique, 0x100007c5, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x0, 8)) | (unique, 0x100007c5, 8) | (unique, 0x10000506, 8), (const, 0x0, 8) | inferred |
| 28 | 0x75ba28 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007c5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007c5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x75ba2c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x75ba30 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 31 | 0x75ba34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x75ba34 | (unique, 0x3b500, 8) = phi((unique, 0x10000c47, 8), (unique, 0x10000c4f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c47, 8), (unique, 0x10000c4f, 8) | inferred |
| 33 | 0x75ba34 | (unique, 0x10000c47, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c47, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x75ba34 | (unique, 0x10000c4f, 8) = copy((unique, 0x10000cd7, 8)) | (unique, 0x10000c4f, 8) | (unique, 0x10000cd7, 8) | inferred |
| 35 | 0x75ba34 | (unique, 0x10000cd7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cd7, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x75ba38 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 37 | 0x75ba3c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 38 | 0x75ba40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x75ba40 | (unique, 0x3b500, 8) = phi((unique, 0x10000c37, 8), (unique, 0x10000c3f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c37, 8), (unique, 0x10000c3f, 8) | inferred |
| 40 | 0x75ba40 | (unique, 0x10000c37, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c37, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x75ba40 | (unique, 0x10000c3f, 8) = copy((unique, 0x10000cdf, 8)) | (unique, 0x10000c3f, 8) | (unique, 0x10000cdf, 8) | inferred |
| 42 | 0x75ba40 | (unique, 0x10000cdf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cdf, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x75ba44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007d5, 8) | exact |
| 44 | 0x75ba44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 45 | 0x75ba44 | (unique, 0x10000162, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x75ba44 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x75ba44 | (unique, 0x10000516, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 48 | 0x75ba44 | (unique, 0x1000051e, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 49 | 0x75ba44 | (unique, 0x100007d5, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x0, 8)) | (unique, 0x100007d5, 8) | (unique, 0x10000516, 8), (const, 0x0, 8) | inferred |
| 50 | 0x75ba44 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000051e, 8), (const, 0x4, 8) | inferred |
| 51 | 0x75ba48 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100007e5, 8) | exact |
| 52 | 0x75ba48 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 53 | 0x75ba48 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x75ba48 | (unique, 0x10000182, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x75ba48 | (unique, 0x1000052e, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 56 | 0x75ba48 | (unique, 0x10000536, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 57 | 0x75ba48 | (unique, 0x100007e5, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x0, 8)) | (unique, 0x100007e5, 8) | (unique, 0x1000052e, 8), (const, 0x0, 8) | inferred |
| 58 | 0x75ba48 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000536, 8), (const, 0x4, 8) | inferred |
| 59 | 0x75ba4c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x75ba4c | (unique, 0x10000192, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x75ba4c | (unique, 0x10000546, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 62 | 0x75ba4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000546, 8), (const, 0x8, 8) | inferred |
| 63 | 0x75ba50 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x75ba50 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x75ba50 | (unique, 0x10000556, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 66 | 0x75ba50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000556, 8), (const, 0x8, 8) | inferred |
| 67 | 0x75ba54 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 68 | 0x75ba58 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x75ba5c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x75ba60 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 71 | 0x75ba64 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x75ba64 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x75ba68 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x75ba68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x75ba6c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x75ba6c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 77 | 0x75ba6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 78 | 0x75ba70 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 79 | 0x75ba70 | (unique, 0x10000566, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 80 | 0x75ba70 | (unique, 0x10000805, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x0, 8)) | (unique, 0x10000805, 8) | (unique, 0x10000566, 8), (const, 0x0, 8) | inferred |
| 81 | 0x75ba70 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000805, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000805, 8), (const, 0x8, 8) | inferred |
| 82 | 0x75ba74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x75ba74 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x998, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x998, 8) | inferred |
| 84 | 0x75ba78 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x75ba78 | if ((unique, 0x31600, 1)) goto (ram, 0x75bb00, 1) |  | (ram, 0x75bb00, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x75ba7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x75ba7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6ac, 8) | inferred |
| 88 | 0x75ba84 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x75ba84 | if ((unique, 0x2b00, 1)) goto (ram, 0x75bafc, 1) |  | (ram, 0x75bafc, 1), (unique, 0x2b00, 1) | inferred |
| 90 | 0x75ba88 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x75ba88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 92 | 0x75ba8c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4058, 8) | inferred |
| 93 | 0x75ba90 | if ((register, 0x108, 1)) goto (ram, 0x75bb88, 1) |  | (ram, 0x75bb88, 1), (register, 0x108, 1) | inferred |
| 94 | 0x75ba94 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x75ba94 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x75ba94 | (unique, 0x10000576, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 97 | 0x75ba94 | (unique, 0x10000815, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x0, 8)) | (unique, 0x10000815, 8) | (unique, 0x10000576, 8), (const, 0x0, 8) | inferred |
| 98 | 0x75ba94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000815, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000815, 8), (const, 0x18, 8) | inferred |
| 99 | 0x75ba98 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x75ba98 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x75ba98 | (unique, 0x10000586, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 102 | 0x75ba98 | (unique, 0x10000825, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x0, 8)) | (unique, 0x10000825, 8) | (unique, 0x10000586, 8), (const, 0x0, 8) | inferred |
| 103 | 0x75ba98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000825, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000825, 8), (const, 0x18, 8) | inferred |
| 104 | 0x75ba9c | (unique, 0x10000202, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x75ba9c | (unique, 0x10000596, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 106 | 0x75ba9c | (unique, 0x10000835, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x0, 8)) | (unique, 0x10000835, 8) | (unique, 0x10000596, 8), (const, 0x0, 8) | inferred |
| 107 | 0x75ba9c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000835, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000835, 8), (const, 0x8, 8) | inferred |
| 108 | 0x75baa0 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 109 | 0x75baa4 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 110 | 0x75baa8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 111 | 0x75baa8 | (unique, 0x3b500, 8) = phi((unique, 0x10000c27, 8), (unique, 0x10000c2f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c27, 8), (unique, 0x10000c2f, 8) | inferred |
| 112 | 0x75baa8 | (unique, 0x10000c27, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c27, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x75baa8 | (unique, 0x10000c2f, 8) = copy((unique, 0x10000ce7, 8)) | (unique, 0x10000c2f, 8) | (unique, 0x10000ce7, 8) | inferred |
| 114 | 0x75baa8 | (unique, 0x10000ce7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ce7, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x75baac | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 116 | 0x75bab0 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 117 | 0x75bab4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 118 | 0x75bab4 | (unique, 0x3b500, 8) = phi((unique, 0x10000bf7, 8), (unique, 0x10000bff, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bf7, 8), (unique, 0x10000bff, 8) | inferred |
| 119 | 0x75bab4 | (unique, 0x10000bf7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bf7, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x75bab4 | (unique, 0x10000bff, 8) = copy((unique, 0x10000cef, 8)) | (unique, 0x10000bff, 8) | (unique, 0x10000cef, 8) | inferred |
| 121 | 0x75bab4 | (unique, 0x10000cef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cef, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x75bab8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000cf7, 8) | exact |
| 123 | 0x75bab8 | (unique, 0x10000222, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 124 | 0x75bab8 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 125 | 0x75bab8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005a6, 8), (const, 0x4, 8) | inferred |
| 126 | 0x75bab8 | (unique, 0x10000cf7, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000cf7, 8) | (unique, 0xcb00, 8) | inferred |
| 127 | 0x75babc | (unique, 0x10000a6f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a6f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 128 | 0x75babc | (unique, 0x10000a77, 8) = ptrsub((unique, 0x10000a6f, 8), (const, 0x0, 8)) | (unique, 0x10000a77, 8) | (unique, 0x10000a6f, 8), (const, 0x0, 8) | inferred |
| 129 | 0x75babc | (unique, 0x10000a7f, 8) = ptrsub((unique, 0x10000a77, 8), (const, 0x4, 8)) | (unique, 0x10000a7f, 8) | (unique, 0x10000a77, 8), (const, 0x4, 8) | inferred |
| 130 | 0x75babc | (unique, 0x10000a87, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a87, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 131 | 0x75babc | (unique, 0x10000a8f, 8) = ptrsub((unique, 0x10000a87, 8), (const, 0x0, 8)) | (unique, 0x10000a8f, 8) | (unique, 0x10000a87, 8), (const, 0x0, 8) | inferred |
| 132 | 0x75babc | (unique, 0x10000a97, 8) = ptrsub((unique, 0x10000a8f, 8), (const, 0x8, 8)) | (unique, 0x10000a97, 8) | (unique, 0x10000a8f, 8), (const, 0x8, 8) | inferred |
| 133 | 0x75babc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000a7f, 8) | exact |
| 134 | 0x75babc | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000a97, 8) | exact |
| 135 | 0x75bac0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000855, 8) | exact |
| 136 | 0x75bac0 | (unique, 0x10000242, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 137 | 0x75bac0 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 138 | 0x75bac0 | (unique, 0x10000855, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x0, 8)) | (unique, 0x10000855, 8) | (unique, 0x100005c6, 8), (const, 0x0, 8) | inferred |
| 139 | 0x75bac4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000085d, 8) | exact |
| 140 | 0x75bac4 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 141 | 0x75bac4 | (unique, 0x100005ce, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 142 | 0x75bac4 | (unique, 0x1000085d, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x0, 8)) | (unique, 0x1000085d, 8) | (unique, 0x100005ce, 8), (const, 0x0, 8) | inferred |
| 143 | 0x75bac8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x10000d07, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000d07, 4) | inferred |
| 144 | 0x75bac8 | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (unique, 0x10000d0b, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x10000d0b, 4) | inferred |
| 145 | 0x75bac8 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 146 | 0x75bac8 | (register, 0x5044, 4) = subpiece((unique, 0x10000a9f, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000a9f, 8), (const, 0x0, 4) | inferred |
| 147 | 0x75bac8 | (unique, 0x10000a9f, 8) = int_right((unique, 0x10000cff, 8), (const, 0x20, 4)) | (unique, 0x10000a9f, 8) | (unique, 0x10000cff, 8), (const, 0x20, 4) | inferred |
| 148 | 0x75bac8 | (unique, 0x10000cff, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000cff, 8) | (register, 0x5040, 8) | inferred |
| 149 | 0x75bac8 | (unique, 0x10000d07, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000d07, 4) | (register, 0x5080, 4) | inferred |
| 150 | 0x75bac8 | (unique, 0x10000d0b, 4) = cast((register, 0x5084, 4)) | (unique, 0x10000d0b, 4) | (register, 0x5084, 4) | inferred |
| 151 | 0x75bacc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 152 | 0x75bacc | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 153 | 0x75bad0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 154 | 0x75bad4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 155 | 0x75bad4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x75badc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 157 | 0x75bae0 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 158 | 0x75bae8 | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 159 | 0x75bae8 | if ((register, 0x100, 1)) goto (ram, 0x75baec, 1) |  | (ram, 0x75baec, 1), (register, 0x100, 1) | inferred |
| 160 | 0x75bae8 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 161 | 0x75bae8 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 162 | 0x75bae8 | if ((unique, 0x100000d2, 1)) goto (ram, 0x75baec, 1) |  | (ram, 0x75baec, 1), (unique, 0x100000d2, 1) | inferred |
| 163 | 0x75bae8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 164 | 0x75bae8 | (unique, 0x100000d2, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100000d2, 1) | (unique, 0x1b500, 1) | inferred |
| 165 | 0x75baec | if ((unique, 0x100000d3, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000d3, 1) | inferred |
| 166 | 0x75baec | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 167 | 0x75baec | (unique, 0x3b500, 8) = phi((register, 0x4040, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 168 | 0x75baec | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 169 | 0x75baec | (unique, 0x100000d3, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x100000d3, 1) | (register, 0x101, 1) | inferred |
| 170 | 0x75baf0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x75baf0 | (unique, 0x10000252, 8) = ptrsub((register, 0x4050, 8), (const, 0x998, 8)) | (unique, 0x10000252, 8) | (register, 0x4050, 8), (const, 0x998, 8) | inferred |
| 172 | 0x75baf0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000252, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000252, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 173 | 0x75baf4 | (unique, 0x10000a60, 1) = int_equal((unique, 0x10000a58, 8), (const, 0x0, 8)) | (unique, 0x10000a60, 1) | (unique, 0x10000a58, 8), (const, 0x0, 8) | inferred |
| 174 | 0x75baf4 | if ((unique, 0x10000a60, 1)) goto (ram, 0x75bb08, 1) |  | (ram, 0x75bb08, 1), (unique, 0x10000a60, 1) | inferred |
| 175 | 0x75baf4 | (unique, 0x10000a58, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x10000a58, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 176 | 0x75baf4 | (unique, 0x10000a61, 8) = phi((unique, 0x3b500, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000a61, 8) | (unique, 0x3b500, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 177 | 0x75bafc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 178 | 0x75bb00 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x75bb00 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 180 | 0x75bb00 | (unique, 0x10000262, 8) = ptrsub((register, 0x4050, 8), (const, 0x998, 8)) | (unique, 0x10000262, 8) | (register, 0x4050, 8), (const, 0x998, 8) | inferred |
| 181 | 0x75bb00 | (unique, 0xc200, 8) = ptradd((unique, 0x10000262, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000262, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 182 | 0x75bb08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x75bb08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a58, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a58, 8), (const, 0x6ac, 8) | inferred |
| 184 | 0x75bb10 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 185 | 0x75bb10 | if ((unique, 0x2b00, 1)) goto (ram, 0x75bb94, 1) |  | (ram, 0x75bb94, 1), (unique, 0x2b00, 1) | inferred |
| 186 | 0x75bb14 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x75bb14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 188 | 0x75bb18 | (register, 0x108, 1) = int_equal((unique, 0x10000a58, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (unique, 0x10000a58, 8), (register, 0x4060, 8) | inferred |
| 189 | 0x75bb1c | if ((register, 0x108, 1)) goto (ram, 0x75bb94, 1) |  | (ram, 0x75bb94, 1), (register, 0x108, 1) | inferred |
| 190 | 0x75bb20 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x75bb20 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000a58, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000a58, 8), (const, 0x0, 8) | inferred |
| 192 | 0x75bb20 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 193 | 0x75bb20 | (unique, 0x10000865, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x0, 8)) | (unique, 0x10000865, 8) | (unique, 0x100005e6, 8), (const, 0x0, 8) | inferred |
| 194 | 0x75bb20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000865, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000865, 8), (const, 0x18, 8) | inferred |
| 195 | 0x75bb24 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x75bb24 | (unique, 0x10000292, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 197 | 0x75bb24 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 198 | 0x75bb24 | (unique, 0x10000875, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 8)) | (unique, 0x10000875, 8) | (unique, 0x100005f6, 8), (const, 0x0, 8) | inferred |
| 199 | 0x75bb24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000875, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000875, 8), (const, 0x18, 8) | inferred |
| 200 | 0x75bb28 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x10000a58, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x10000a58, 8), (const, 0x0, 8) | inferred |
| 201 | 0x75bb28 | (unique, 0x10000606, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 202 | 0x75bb28 | (unique, 0x10000885, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x0, 8)) | (unique, 0x10000885, 8) | (unique, 0x10000606, 8), (const, 0x0, 8) | inferred |
| 203 | 0x75bb28 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000885, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000885, 8), (const, 0x8, 8) | inferred |
| 204 | 0x75bb2c | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 205 | 0x75bb30 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 206 | 0x75bb34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 207 | 0x75bb34 | (unique, 0x3b500, 8) = phi((unique, 0x10000c17, 8), (unique, 0x10000c1f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c17, 8), (unique, 0x10000c1f, 8) | inferred |
| 208 | 0x75bb34 | (unique, 0x10000c17, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c17, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x75bb34 | (unique, 0x10000c1f, 8) = copy((unique, 0x10000d0f, 8)) | (unique, 0x10000c1f, 8) | (unique, 0x10000d0f, 8) | inferred |
| 210 | 0x75bb34 | (unique, 0x10000d0f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d0f, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x75bb38 | (unique, 0x23700, 8) = ptrsub((register, 0x4070, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x30, 8) | inferred |
| 212 | 0x75bb3c | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 213 | 0x75bb40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 214 | 0x75bb40 | (unique, 0x3b500, 8) = phi((unique, 0x10000be7, 8), (unique, 0x10000bef, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000be7, 8), (unique, 0x10000bef, 8) | inferred |
| 215 | 0x75bb40 | (unique, 0x10000be7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000be7, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x75bb40 | (unique, 0x10000bef, 8) = copy((unique, 0x10000d17, 8)) | (unique, 0x10000bef, 8) | (unique, 0x10000d17, 8) | inferred |
| 217 | 0x75bb40 | (unique, 0x10000d17, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d17, 8) | (unique, 0x23700, 8) | inferred |
| 218 | 0x75bb44 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000d1f, 8) | exact |
| 219 | 0x75bb44 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 220 | 0x75bb44 | (unique, 0x10000616, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 221 | 0x75bb44 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000616, 8), (const, 0x4, 8) | inferred |
| 222 | 0x75bb44 | (unique, 0x10000d1f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000d1f, 8) | (unique, 0xcb00, 8) | inferred |
| 223 | 0x75bb48 | (unique, 0x10000aa7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000aa7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 224 | 0x75bb48 | (unique, 0x10000aaf, 8) = ptrsub((unique, 0x10000aa7, 8), (const, 0x0, 8)) | (unique, 0x10000aaf, 8) | (unique, 0x10000aa7, 8), (const, 0x0, 8) | inferred |
| 225 | 0x75bb48 | (unique, 0x10000ab7, 8) = ptrsub((unique, 0x10000aaf, 8), (const, 0x4, 8)) | (unique, 0x10000ab7, 8) | (unique, 0x10000aaf, 8), (const, 0x4, 8) | inferred |
| 226 | 0x75bb48 | (unique, 0x10000abf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000abf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 227 | 0x75bb48 | (unique, 0x10000ac7, 8) = ptrsub((unique, 0x10000abf, 8), (const, 0x0, 8)) | (unique, 0x10000ac7, 8) | (unique, 0x10000abf, 8), (const, 0x0, 8) | inferred |
| 228 | 0x75bb48 | (unique, 0x10000acf, 8) = ptrsub((unique, 0x10000ac7, 8), (const, 0x8, 8)) | (unique, 0x10000acf, 8) | (unique, 0x10000ac7, 8), (const, 0x8, 8) | inferred |
| 229 | 0x75bb48 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000ab7, 8) | exact |
| 230 | 0x75bb48 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000acf, 8) | exact |
| 231 | 0x75bb4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100008a5, 8) | exact |
| 232 | 0x75bb4c | (unique, 0x100002e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 233 | 0x75bb4c | (unique, 0x10000636, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 234 | 0x75bb4c | (unique, 0x100008a5, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x0, 8)) | (unique, 0x100008a5, 8) | (unique, 0x10000636, 8), (const, 0x0, 8) | inferred |
| 235 | 0x75bb50 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100008ad, 8) | exact |
| 236 | 0x75bb50 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 237 | 0x75bb50 | (unique, 0x1000063e, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x1000063e, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 238 | 0x75bb50 | (unique, 0x100008ad, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x0, 8)) | (unique, 0x100008ad, 8) | (unique, 0x1000063e, 8), (const, 0x0, 8) | inferred |
| 239 | 0x75bb54 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x10000d2f, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000d2f, 4) | inferred |
| 240 | 0x75bb54 | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (unique, 0x10000d33, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x10000d33, 4) | inferred |
| 241 | 0x75bb54 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 242 | 0x75bb54 | (register, 0x5044, 4) = subpiece((unique, 0x10000ad7, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000ad7, 8), (const, 0x0, 4) | inferred |
| 243 | 0x75bb54 | (unique, 0x10000ad7, 8) = int_right((unique, 0x10000d27, 8), (const, 0x20, 4)) | (unique, 0x10000ad7, 8) | (unique, 0x10000d27, 8), (const, 0x20, 4) | inferred |
| 244 | 0x75bb54 | (unique, 0x10000d27, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000d27, 8) | (register, 0x5040, 8) | inferred |
| 245 | 0x75bb54 | (unique, 0x10000d2f, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000d2f, 4) | (register, 0x5080, 4) | inferred |
| 246 | 0x75bb54 | (unique, 0x10000d33, 4) = cast((register, 0x5084, 4)) | (unique, 0x10000d33, 4) | (register, 0x5084, 4) | inferred |
| 247 | 0x75bb58 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 248 | 0x75bb58 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 249 | 0x75bb5c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 250 | 0x75bb60 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 251 | 0x75bb60 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 252 | 0x75bb68 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 253 | 0x75bb6c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 254 | 0x75bb74 | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 255 | 0x75bb74 | if ((register, 0x100, 1)) goto (ram, 0x75bb78, 1) |  | (ram, 0x75bb78, 1), (register, 0x100, 1) | inferred |
| 256 | 0x75bb74 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 257 | 0x75bb74 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 258 | 0x75bb74 | if ((unique, 0x100000dc, 1)) goto (ram, 0x75bb78, 1) |  | (ram, 0x75bb78, 1), (unique, 0x100000dc, 1) | inferred |
| 259 | 0x75bb74 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 260 | 0x75bb74 | (unique, 0x100000dc, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100000dc, 1) | (unique, 0x1b500, 1) | inferred |
| 261 | 0x75bb78 | if ((unique, 0x100000dd, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000dd, 1) | inferred |
| 262 | 0x75bb78 | (unique, 0x3b500, 8) = phi((unique, 0x10000b87, 8), (unique, 0x10000b8f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b87, 8), (unique, 0x10000b8f, 8) | inferred |
| 263 | 0x75bb78 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 264 | 0x75bb78 | (unique, 0x100000dd, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x100000dd, 1) | (register, 0x101, 1) | inferred |
| 265 | 0x75bb78 | (unique, 0x10000b87, 8) = copy((unique, 0x10000a58, 8)) | (unique, 0x10000b87, 8) | (unique, 0x10000a58, 8) | inferred |
| 266 | 0x75bb78 | (unique, 0x10000b8f, 8) = copy((unique, 0x10000a61, 8)) | (unique, 0x10000b8f, 8) | (unique, 0x10000a61, 8) | inferred |
| 267 | 0x75bb7c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 268 | 0x75bb7c | (unique, 0x100002f2, 8) = ptrsub((register, 0x4050, 8), (const, 0x998, 8)) | (unique, 0x100002f2, 8) | (register, 0x4050, 8), (const, 0x998, 8) | inferred |
| 269 | 0x75bb7c | (unique, 0xc200, 8) = ptradd((unique, 0x100002f2, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f2, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 270 | 0x75bb80 | (unique, 0x100004ca, 1) = int_notequal((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 1) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 271 | 0x75bb80 | if ((unique, 0x100004ca, 1)) goto (ram, 0x75bb9c, 1) |  | (ram, 0x75bb9c, 1), (unique, 0x100004ca, 1) | inferred |
| 272 | 0x75bb80 | (unique, 0x100004c2, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x100004c2, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 273 | 0x75bb80 | (unique, 0x100004cb, 8) = phi((unique, 0x10000ccf, 8), (unique, 0x10000a61, 8)) | (unique, 0x100004cb, 8) | (unique, 0x10000ccf, 8), (unique, 0x10000a61, 8) | inferred |
| 274 | 0x75bb80 | (unique, 0x10000ca7, 8) = copy((unique, 0x100004cb, 8)) | (unique, 0x10000ca7, 8) | (unique, 0x100004cb, 8) | inferred |
| 275 | 0x75bb80 | (unique, 0x10000ccf, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000ccf, 8) | (unique, 0x3b500, 8) | inferred |
| 276 | 0x75bb88 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 277 | 0x75bb8c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x75bb8c | (unique, 0x10000302, 8) = ptrsub((register, 0x4050, 8), (const, 0x998, 8)) | (unique, 0x10000302, 8) | (register, 0x4050, 8), (const, 0x998, 8) | inferred |
| 279 | 0x75bb8c | (unique, 0xc200, 8) = ptradd((unique, 0x10000302, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000302, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 280 | 0x75bb94 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x75bb94 | (unique, 0x10000312, 8) = ptrsub((register, 0x4050, 8), (const, 0x998, 8)) | (unique, 0x10000312, 8) | (register, 0x4050, 8), (const, 0x998, 8) | inferred |
| 282 | 0x75bb94 | (unique, 0xc200, 8) = ptradd((unique, 0x10000312, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000312, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 283 | 0x75bb9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 284 | 0x75bb9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c2, 8), (const, 0x6ac, 8) | inferred |
| 285 | 0x75bba4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 286 | 0x75bba4 | if ((unique, 0x2b00, 1)) goto (ram, 0x75bc10, 1) |  | (ram, 0x75bc10, 1), (unique, 0x2b00, 1) | inferred |
| 287 | 0x75bba8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x75bba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 289 | 0x75bbac | (register, 0x108, 1) = int_notequal((unique, 0x100004c2, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (unique, 0x100004c2, 8), (register, 0x4060, 8) | inferred |
| 290 | 0x75bbb0 | if ((register, 0x108, 1)) goto (ram, 0x75bc10, 1) |  | (ram, 0x75bc10, 1), (register, 0x108, 1) | inferred |
| 291 | 0x75bbb4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x75bbb4 | (unique, 0x10000332, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 293 | 0x75bbb4 | (unique, 0x1000065e, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x1000065e, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 294 | 0x75bbb4 | (unique, 0x100008b5, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x0, 8)) | (unique, 0x100008b5, 8) | (unique, 0x1000065e, 8), (const, 0x0, 8) | inferred |
| 295 | 0x75bbb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008b5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008b5, 8), (const, 0x18, 8) | inferred |
| 296 | 0x75bbb8 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x75bbb8 | (unique, 0x10000342, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 298 | 0x75bbb8 | (unique, 0x1000066e, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 299 | 0x75bbb8 | (unique, 0x100008c5, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x0, 8)) | (unique, 0x100008c5, 8) | (unique, 0x1000066e, 8), (const, 0x0, 8) | inferred |
| 300 | 0x75bbb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008c5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008c5, 8), (const, 0x18, 8) | inferred |
| 301 | 0x75bbbc | (unique, 0x10000352, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 302 | 0x75bbbc | (unique, 0x1000067e, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 303 | 0x75bbbc | (unique, 0x100008d5, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x0, 8)) | (unique, 0x100008d5, 8) | (unique, 0x1000067e, 8), (const, 0x0, 8) | inferred |
| 304 | 0x75bbbc | (unique, 0x23700, 8) = ptrsub((unique, 0x100008d5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008d5, 8), (const, 0x8, 8) | inferred |
| 305 | 0x75bbc0 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 306 | 0x75bbc4 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 307 | 0x75bbc8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 308 | 0x75bbc8 | (unique, 0x3b500, 8) = phi((unique, 0x10000c07, 8), (unique, 0x10000c0f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c07, 8), (unique, 0x10000c0f, 8) | inferred |
| 309 | 0x75bbc8 | (unique, 0x10000c07, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c07, 8) | (unique, 0x23700, 8) | inferred |
| 310 | 0x75bbc8 | (unique, 0x10000c0f, 8) = copy((unique, 0x10000d37, 8)) | (unique, 0x10000c0f, 8) | (unique, 0x10000d37, 8) | inferred |
| 311 | 0x75bbc8 | (unique, 0x10000d37, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d37, 8) | (unique, 0x23700, 8) | inferred |
| 312 | 0x75bbcc | (unique, 0x23700, 8) = ptrsub((register, 0x4070, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x30, 8) | inferred |
| 313 | 0x75bbd0 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 314 | 0x75bbd4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 315 | 0x75bbd4 | (unique, 0x3b500, 8) = phi((unique, 0x10000bd7, 8), (unique, 0x10000bdf, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bd7, 8), (unique, 0x10000bdf, 8) | inferred |
| 316 | 0x75bbd4 | (unique, 0x10000bd7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bd7, 8) | (unique, 0x23700, 8) | inferred |
| 317 | 0x75bbd4 | (unique, 0x10000bdf, 8) = copy((unique, 0x10000d3f, 8)) | (unique, 0x10000bdf, 8) | (unique, 0x10000d3f, 8) | inferred |
| 318 | 0x75bbd4 | (unique, 0x10000d3f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d3f, 8) | (unique, 0x23700, 8) | inferred |
| 319 | 0x75bbd8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000d47, 8) | exact |
| 320 | 0x75bbd8 | (unique, 0x10000372, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 321 | 0x75bbd8 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 322 | 0x75bbd8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000068e, 8), (const, 0x4, 8) | inferred |
| 323 | 0x75bbd8 | (unique, 0x10000d47, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000d47, 8) | (unique, 0xcb00, 8) | inferred |
| 324 | 0x75bbdc | (unique, 0x10000adf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000adf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 325 | 0x75bbdc | (unique, 0x10000ae7, 8) = ptrsub((unique, 0x10000adf, 8), (const, 0x0, 8)) | (unique, 0x10000ae7, 8) | (unique, 0x10000adf, 8), (const, 0x0, 8) | inferred |
| 326 | 0x75bbdc | (unique, 0x10000aef, 8) = ptrsub((unique, 0x10000ae7, 8), (const, 0x4, 8)) | (unique, 0x10000aef, 8) | (unique, 0x10000ae7, 8), (const, 0x4, 8) | inferred |
| 327 | 0x75bbdc | (unique, 0x10000af7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000af7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 328 | 0x75bbdc | (unique, 0x10000aff, 8) = ptrsub((unique, 0x10000af7, 8), (const, 0x0, 8)) | (unique, 0x10000aff, 8) | (unique, 0x10000af7, 8), (const, 0x0, 8) | inferred |
| 329 | 0x75bbdc | (unique, 0x10000b07, 8) = ptrsub((unique, 0x10000aff, 8), (const, 0x8, 8)) | (unique, 0x10000b07, 8) | (unique, 0x10000aff, 8), (const, 0x8, 8) | inferred |
| 330 | 0x75bbdc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000aef, 8) | exact |
| 331 | 0x75bbdc | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000b07, 8) | exact |
| 332 | 0x75bbe0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100008f5, 8) | exact |
| 333 | 0x75bbe0 | (unique, 0x10000392, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 334 | 0x75bbe0 | (unique, 0x100006ae, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 8)) | (unique, 0x100006ae, 8) | (unique, 0x10000392, 8), (const, 0x0, 8) | inferred |
| 335 | 0x75bbe0 | (unique, 0x100008f5, 8) = ptrsub((unique, 0x100006ae, 8), (const, 0x0, 8)) | (unique, 0x100008f5, 8) | (unique, 0x100006ae, 8), (const, 0x0, 8) | inferred |
| 336 | 0x75bbe4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100008fd, 8) | exact |
| 337 | 0x75bbe4 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 338 | 0x75bbe4 | (unique, 0x100006b6, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 339 | 0x75bbe4 | (unique, 0x100008fd, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0x0, 8)) | (unique, 0x100008fd, 8) | (unique, 0x100006b6, 8), (const, 0x0, 8) | inferred |
| 340 | 0x75bbe8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x10000d57, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000d57, 4) | inferred |
| 341 | 0x75bbe8 | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (unique, 0x10000d5b, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x10000d5b, 4) | inferred |
| 342 | 0x75bbe8 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 343 | 0x75bbe8 | (register, 0x5044, 4) = subpiece((unique, 0x10000b0f, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000b0f, 8), (const, 0x0, 4) | inferred |
| 344 | 0x75bbe8 | (unique, 0x10000b0f, 8) = int_right((unique, 0x10000d4f, 8), (const, 0x20, 4)) | (unique, 0x10000b0f, 8) | (unique, 0x10000d4f, 8), (const, 0x20, 4) | inferred |
| 345 | 0x75bbe8 | (unique, 0x10000d4f, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000d4f, 8) | (register, 0x5040, 8) | inferred |
| 346 | 0x75bbe8 | (unique, 0x10000d57, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000d57, 4) | (register, 0x5080, 4) | inferred |
| 347 | 0x75bbe8 | (unique, 0x10000d5b, 4) = cast((register, 0x5084, 4)) | (unique, 0x10000d5b, 4) | (register, 0x5084, 4) | inferred |
| 348 | 0x75bbec | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 349 | 0x75bbec | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 350 | 0x75bbf0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 351 | 0x75bbf4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 352 | 0x75bbf4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 353 | 0x75bbfc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 354 | 0x75bc00 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 355 | 0x75bc08 | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 356 | 0x75bc08 | if ((register, 0x100, 1)) goto (ram, 0x75bc0c, 1) |  | (ram, 0x75bc0c, 1), (register, 0x100, 1) | inferred |
| 357 | 0x75bc08 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 358 | 0x75bc08 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 359 | 0x75bc08 | if ((unique, 0x100000e8, 1)) goto (ram, 0x75bc0c, 1) |  | (ram, 0x75bc0c, 1), (unique, 0x100000e8, 1) | inferred |
| 360 | 0x75bc08 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 361 | 0x75bc08 | (unique, 0x100000e8, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100000e8, 1) | (unique, 0x1b500, 1) | inferred |
| 362 | 0x75bc0c | if ((unique, 0x100000e9, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000e9, 1) | inferred |
| 363 | 0x75bc0c | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 364 | 0x75bc0c | (unique, 0x100000e9, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x100000e9, 1) | (register, 0x101, 1) | inferred |
| 365 | 0x75bc0c | (unique, 0x10000cbf, 8) = copy((unique, 0x100004c2, 8)) | (unique, 0x10000cbf, 8) | (unique, 0x100004c2, 8) | inferred |
| 366 | 0x75bc0c | (unique, 0x10000cc7, 8) = copy((unique, 0x100004cb, 8)) | (unique, 0x10000cc7, 8) | (unique, 0x100004cb, 8) | inferred |
| 367 | 0x75bc10 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 368 | 0x75bc10 | (register, 0x4040, 8) = phi((unique, 0x10000ca7, 8), (unique, 0x10000ca7, 8), (unique, 0x10000ca7, 8), (unique, 0x10000cbf, 8), (unique, 0x10000cc7, 8)) | (register, 0x4040, 8) | (unique, 0x10000ca7, 8), (unique, 0x10000ca7, 8), (unique, 0x10000c... | inferred |
| 369 | 0x75bc10 | (unique, 0x100003a2, 8) = ptrsub((register, 0x4050, 8), (const, 0x998, 8)) | (unique, 0x100003a2, 8) | (register, 0x4050, 8), (const, 0x998, 8) | inferred |
| 370 | 0x75bc10 | (unique, 0xc200, 8) = ptradd((unique, 0x100003a2, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a2, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 371 | 0x75bc14 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 372 | 0x75bc14 | if ((unique, 0x31600, 1)) goto (ram, 0x75bc8c, 1) |  | (ram, 0x75bc8c, 1), (unique, 0x31600, 1) | inferred |
| 373 | 0x75bc14 | (unique, 0x10000c7f, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c7f, 8) | (register, 0x4040, 8) | inferred |
| 374 | 0x75bc18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 375 | 0x75bc18 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x6ac, 8) | inferred |
| 376 | 0x75bc20 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 377 | 0x75bc20 | if ((unique, 0x2b00, 1)) goto (ram, 0x75bc8c, 1) |  | (ram, 0x75bc8c, 1), (unique, 0x2b00, 1) | inferred |
| 378 | 0x75bc24 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x75bc24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 380 | 0x75bc28 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4060, 8) | inferred |
| 381 | 0x75bc2c | if ((register, 0x108, 1)) goto (ram, 0x75bc8c, 1) |  | (ram, 0x75bc8c, 1), (register, 0x108, 1) | inferred |
| 382 | 0x75bc30 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x75bc30 | (unique, 0x100003c2, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 384 | 0x75bc30 | (unique, 0x100006c6, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 385 | 0x75bc30 | (unique, 0x10000905, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x0, 8)) | (unique, 0x10000905, 8) | (unique, 0x100006c6, 8), (const, 0x0, 8) | inferred |
| 386 | 0x75bc30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000905, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000905, 8), (const, 0x18, 8) | inferred |
| 387 | 0x75bc34 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 388 | 0x75bc34 | (unique, 0x100003d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 389 | 0x75bc34 | (unique, 0x100006d6, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x0, 8)) | (unique, 0x100006d6, 8) | (unique, 0x100003d2, 8), (const, 0x0, 8) | inferred |
| 390 | 0x75bc34 | (unique, 0x10000915, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x0, 8)) | (unique, 0x10000915, 8) | (unique, 0x100006d6, 8), (const, 0x0, 8) | inferred |
| 391 | 0x75bc34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000915, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000915, 8), (const, 0x18, 8) | inferred |
| 392 | 0x75bc38 | (unique, 0x100003e2, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 393 | 0x75bc38 | (unique, 0x100006e6, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100006e6, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 394 | 0x75bc38 | (unique, 0x10000925, 8) = ptrsub((unique, 0x100006e6, 8), (const, 0x0, 8)) | (unique, 0x10000925, 8) | (unique, 0x100006e6, 8), (const, 0x0, 8) | inferred |
| 395 | 0x75bc38 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000925, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000925, 8), (const, 0x8, 8) | inferred |
| 396 | 0x75bc3c | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 397 | 0x75bc40 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 398 | 0x75bc44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 399 | 0x75bc44 | (unique, 0x3b500, 8) = phi((unique, 0x10000bc7, 8), (unique, 0x10000bcf, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bc7, 8), (unique, 0x10000bcf, 8) | inferred |
| 400 | 0x75bc44 | (unique, 0x10000bc7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bc7, 8) | (unique, 0x23700, 8) | inferred |
| 401 | 0x75bc44 | (unique, 0x10000bcf, 8) = copy((unique, 0x10000d5f, 8)) | (unique, 0x10000bcf, 8) | (unique, 0x10000d5f, 8) | inferred |
| 402 | 0x75bc44 | (unique, 0x10000d5f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d5f, 8) | (unique, 0x23700, 8) | inferred |
| 403 | 0x75bc48 | (unique, 0x23700, 8) = ptrsub((register, 0x4070, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x30, 8) | inferred |
| 404 | 0x75bc4c | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 405 | 0x75bc50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 406 | 0x75bc50 | (unique, 0x3b500, 8) = phi((unique, 0x10000bb7, 8), (unique, 0x10000bbf, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bb7, 8), (unique, 0x10000bbf, 8) | inferred |
| 407 | 0x75bc50 | (unique, 0x10000bb7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bb7, 8) | (unique, 0x23700, 8) | inferred |
| 408 | 0x75bc50 | (unique, 0x10000bbf, 8) = copy((unique, 0x10000d67, 8)) | (unique, 0x10000bbf, 8) | (unique, 0x10000d67, 8) | inferred |
| 409 | 0x75bc50 | (unique, 0x10000d67, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d67, 8) | (unique, 0x23700, 8) | inferred |
| 410 | 0x75bc54 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000d6f, 8) | exact |
| 411 | 0x75bc54 | (unique, 0x10000402, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 412 | 0x75bc54 | (unique, 0x100006f6, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x100006f6, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 413 | 0x75bc54 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100006f6, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006f6, 8), (const, 0x4, 8) | inferred |
| 414 | 0x75bc54 | (unique, 0x10000d6f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000d6f, 8) | (unique, 0xcb00, 8) | inferred |
| 415 | 0x75bc58 | (unique, 0x10000b17, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b17, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 416 | 0x75bc58 | (unique, 0x10000b1f, 8) = ptrsub((unique, 0x10000b17, 8), (const, 0x0, 8)) | (unique, 0x10000b1f, 8) | (unique, 0x10000b17, 8), (const, 0x0, 8) | inferred |
| 417 | 0x75bc58 | (unique, 0x10000b27, 8) = ptrsub((unique, 0x10000b1f, 8), (const, 0x4, 8)) | (unique, 0x10000b27, 8) | (unique, 0x10000b1f, 8), (const, 0x4, 8) | inferred |
| 418 | 0x75bc58 | (unique, 0x10000b2f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b2f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 419 | 0x75bc58 | (unique, 0x10000b37, 8) = ptrsub((unique, 0x10000b2f, 8), (const, 0x0, 8)) | (unique, 0x10000b37, 8) | (unique, 0x10000b2f, 8), (const, 0x0, 8) | inferred |
| 420 | 0x75bc58 | (unique, 0x10000b3f, 8) = ptrsub((unique, 0x10000b37, 8), (const, 0x8, 8)) | (unique, 0x10000b3f, 8) | (unique, 0x10000b37, 8), (const, 0x8, 8) | inferred |
| 421 | 0x75bc58 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000b27, 8) | exact |
| 422 | 0x75bc58 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000b3f, 8) | exact |
| 423 | 0x75bc5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000945, 8) | exact |
| 424 | 0x75bc5c | (unique, 0x10000422, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 425 | 0x75bc5c | (unique, 0x10000716, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x0, 8)) | (unique, 0x10000716, 8) | (unique, 0x10000422, 8), (const, 0x0, 8) | inferred |
| 426 | 0x75bc5c | (unique, 0x10000945, 8) = ptrsub((unique, 0x10000716, 8), (const, 0x0, 8)) | (unique, 0x10000945, 8) | (unique, 0x10000716, 8), (const, 0x0, 8) | inferred |
| 427 | 0x75bc60 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000094d, 8) | exact |
| 428 | 0x75bc60 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 429 | 0x75bc60 | (unique, 0x1000071e, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x1000071e, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 430 | 0x75bc60 | (unique, 0x1000094d, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x0, 8)) | (unique, 0x1000094d, 8) | (unique, 0x1000071e, 8), (const, 0x0, 8) | inferred |
| 431 | 0x75bc64 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x10000d7f, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000d7f, 4) | inferred |
| 432 | 0x75bc64 | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (unique, 0x10000d83, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x10000d83, 4) | inferred |
| 433 | 0x75bc64 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 434 | 0x75bc64 | (register, 0x5044, 4) = subpiece((unique, 0x10000b47, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000b47, 8), (const, 0x0, 4) | inferred |
| 435 | 0x75bc64 | (unique, 0x10000b47, 8) = int_right((unique, 0x10000d77, 8), (const, 0x20, 4)) | (unique, 0x10000b47, 8) | (unique, 0x10000d77, 8), (const, 0x20, 4) | inferred |
| 436 | 0x75bc64 | (unique, 0x10000d77, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000d77, 8) | (register, 0x5040, 8) | inferred |
| 437 | 0x75bc64 | (unique, 0x10000d7f, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000d7f, 4) | (register, 0x5080, 4) | inferred |
| 438 | 0x75bc64 | (unique, 0x10000d83, 4) = cast((register, 0x5084, 4)) | (unique, 0x10000d83, 4) | (register, 0x5084, 4) | inferred |
| 439 | 0x75bc68 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 440 | 0x75bc68 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 441 | 0x75bc6c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 442 | 0x75bc70 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 443 | 0x75bc70 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 444 | 0x75bc78 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 445 | 0x75bc7c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 446 | 0x75bc84 | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 447 | 0x75bc84 | if ((register, 0x100, 1)) goto (ram, 0x75bc88, 1) |  | (ram, 0x75bc88, 1), (register, 0x100, 1) | inferred |
| 448 | 0x75bc84 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 449 | 0x75bc84 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 450 | 0x75bc84 | if ((unique, 0x100000f4, 1)) goto (ram, 0x75bc88, 1) |  | (ram, 0x75bc88, 1), (unique, 0x100000f4, 1) | inferred |
| 451 | 0x75bc84 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 452 | 0x75bc84 | (unique, 0x100000f4, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100000f4, 1) | (unique, 0x1b500, 1) | inferred |
| 453 | 0x75bc88 | if ((unique, 0x100000f5, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000f5, 1) | inferred |
| 454 | 0x75bc88 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 455 | 0x75bc88 | (unique, 0x100000f5, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x100000f5, 1) | (register, 0x101, 1) | inferred |
| 456 | 0x75bc88 | (unique, 0x10000c97, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000c97, 8) | (register, 0x4058, 8) | inferred |
| 457 | 0x75bc88 | (unique, 0x10000c9f, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c9f, 8) | (register, 0x4040, 8) | inferred |
| 458 | 0x75bc8c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x75bc8c | (register, 0x4040, 8) = phi((unique, 0x10000c7f, 8), (unique, 0x10000c7f, 8), (unique, 0x10000c7f, 8), (unique, 0x10000c97, 8), (unique, 0x10000c9f, 8)) | (register, 0x4040, 8) | (unique, 0x10000c7f, 8), (unique, 0x10000c7f, 8), (unique, 0x10000c... | inferred |
| 460 | 0x75bc8c | (unique, 0x10000432, 8) = ptrsub((register, 0x4050, 8), (const, 0x998, 8)) | (unique, 0x10000432, 8) | (register, 0x4050, 8), (const, 0x998, 8) | inferred |
| 461 | 0x75bc8c | (unique, 0xc200, 8) = ptradd((unique, 0x10000432, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000432, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 462 | 0x75bc90 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 463 | 0x75bc90 | if ((unique, 0x31600, 1)) goto (ram, 0x75bd08, 1) |  | (ram, 0x75bd08, 1), (unique, 0x31600, 1) | inferred |
| 464 | 0x75bc90 | (unique, 0x10000c57, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c57, 8) | (register, 0x4040, 8) | inferred |
| 465 | 0x75bc94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 466 | 0x75bc94 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x6ac, 8) | inferred |
| 467 | 0x75bc9c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 468 | 0x75bc9c | if ((unique, 0x2b00, 1)) goto (ram, 0x75bd08, 1) |  | (ram, 0x75bd08, 1), (unique, 0x2b00, 1) | inferred |
| 469 | 0x75bca0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 470 | 0x75bca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 471 | 0x75bca4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4058, 8) | inferred |
| 472 | 0x75bca8 | if ((register, 0x108, 1)) goto (ram, 0x75bd08, 1) |  | (ram, 0x75bd08, 1), (register, 0x108, 1) | inferred |
| 473 | 0x75bcac | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 474 | 0x75bcac | (unique, 0x10000452, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 475 | 0x75bcac | (unique, 0x1000072e, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x1000072e, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 476 | 0x75bcac | (unique, 0x10000955, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0x0, 8)) | (unique, 0x10000955, 8) | (unique, 0x1000072e, 8), (const, 0x0, 8) | inferred |
| 477 | 0x75bcac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000955, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000955, 8), (const, 0x18, 8) | inferred |
| 478 | 0x75bcb0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 479 | 0x75bcb0 | (unique, 0x10000462, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 480 | 0x75bcb0 | (unique, 0x1000073e, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 8)) | (unique, 0x1000073e, 8) | (unique, 0x10000462, 8), (const, 0x0, 8) | inferred |
| 481 | 0x75bcb0 | (unique, 0x10000965, 8) = ptrsub((unique, 0x1000073e, 8), (const, 0x0, 8)) | (unique, 0x10000965, 8) | (unique, 0x1000073e, 8), (const, 0x0, 8) | inferred |
| 482 | 0x75bcb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000965, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000965, 8), (const, 0x18, 8) | inferred |
| 483 | 0x75bcb4 | (unique, 0x10000472, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 484 | 0x75bcb4 | (unique, 0x1000074e, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x1000074e, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 485 | 0x75bcb4 | (unique, 0x10000975, 8) = ptrsub((unique, 0x1000074e, 8), (const, 0x0, 8)) | (unique, 0x10000975, 8) | (unique, 0x1000074e, 8), (const, 0x0, 8) | inferred |
| 486 | 0x75bcb4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000975, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000975, 8), (const, 0x8, 8) | inferred |
| 487 | 0x75bcb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 488 | 0x75bcbc | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 489 | 0x75bcc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 490 | 0x75bcc4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 491 | 0x75bcc4 | (unique, 0x3b500, 8) = phi((unique, 0x10000ba7, 8), (unique, 0x10000baf, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ba7, 8), (unique, 0x10000baf, 8) | inferred |
| 492 | 0x75bcc4 | (unique, 0x10000ba7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ba7, 8) | (unique, 0x23700, 8) | inferred |
| 493 | 0x75bcc4 | (unique, 0x10000baf, 8) = copy((unique, 0x10000d87, 8)) | (unique, 0x10000baf, 8) | (unique, 0x10000d87, 8) | inferred |
| 494 | 0x75bcc4 | (unique, 0x10000d87, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d87, 8) | (unique, 0x23700, 8) | inferred |
| 495 | 0x75bcc8 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 496 | 0x75bccc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 497 | 0x75bccc | (unique, 0x3b500, 8) = phi((unique, 0x10000b97, 8), (unique, 0x10000b9f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b97, 8), (unique, 0x10000b9f, 8) | inferred |
| 498 | 0x75bccc | (unique, 0x10000b97, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b97, 8) | (unique, 0x23700, 8) | inferred |
| 499 | 0x75bccc | (unique, 0x10000b9f, 8) = copy((unique, 0x10000d8f, 8)) | (unique, 0x10000b9f, 8) | (unique, 0x10000d8f, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 75 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x75ba00\n0x75ba04"]
    BB1["Block 1\n0x75ba08\n0x75ba0c"]
    BB2["Block 2\n0x75ba10\n0x75ba18"]
    BB3["Block 3\n0x75ba1c\n0x75ba34"]
    BB4["Block 4\n0x75ba34\n0x75ba34"]
    BB5["Block 5\n0x75ba34\n0x75ba40"]
    BB6["Block 6\n0x75ba40\n0x75ba40"]
    BB7["Block 7\n0x75ba40\n0x75ba68"]
    BB8["Block 8\n0x75ba6c\n0x75ba78"]
    BB9["Block 9\n0x75ba7c\n0x75ba84"]
    BB10["Block 10\n0x75bafc\n0x75bafc"]
    BB11["Block 11\n0x75bb00\n0x75bb04"]
    BB12["Block 12\n0x75ba88\n0x75ba90"]
    BB13["Block 13\n0x75ba94\n0x75baa8"]
    BB14["Block 14\n0x75baa8\n0x75baa8"]
    BB15["Block 15\n0x75baa8\n0x75bab4"]
    BB16["Block 16\n0x75bab4\n0x75bab4"]
    BB17["Block 17\n0x75bab4\n0x75bae8"]
    BB18["Block 18\n0x75bae8\n0x75bae8"]
    BB19["Block 19\n0x75bae8\n0x75bae8"]
    BB20["Block 20\n0x75baec\n0x75baec"]
    BB21["Block 21\n0x75baec\n0x75baec"]
    BB22["Block 22\n0x75baec\n0x75baf4"]
    BB23["Block 23\n0x75bb88\n0x75bb90"]
    BB24["Block 24\n0x75baf4\n0x75baf4"]
    BB25["Block 25\n0x75bb08\n0x75bb10"]
    BB26["Block 26\n0x75bb14\n0x75bb1c"]
    BB27["Block 27\n0x75bb94\n0x75bb98"]
    BB28["Block 28\n0x75bb20\n0x75bb34"]
    BB29["Block 29\n0x75bb34\n0x75bb34"]
    BB30["Block 30\n0x75bb34\n0x75bb40"]
    BB31["Block 31\n0x75bb40\n0x75bb40"]
    BB32["Block 32\n0x75bb40\n0x75bb74"]
    BB33["Block 33\n0x75bb74\n0x75bb74"]
    BB34["Block 34\n0x75bb74\n0x75bb74"]
    BB35["Block 35\n0x75bb78\n0x75bb78"]
    BB36["Block 36\n0x75bb78\n0x75bb78"]
    BB37["Block 37\n0x75bb78\n0x75bb80"]
    BB38["Block 38\n0x75bb80\n0x75bb80"]
    BB39["Block 39\n0x75bb9c\n0x75bba4"]
    BB40["Block 40\n0x75bba8\n0x75bbb0"]
    BB41["Block 41\n0x75bbb4\n0x75bbc8"]
    BB42["Block 42\n0x75bbc8\n0x75bbc8"]
    BB43["Block 43\n0x75bbc8\n0x75bbd4"]
    BB44["Block 44\n0x75bbd4\n0x75bbd4"]
    BB45["Block 45\n0x75bbd4\n0x75bc08"]
    BB46["Block 46\n0x75bc08\n0x75bc08"]
    BB47["Block 47\n0x75bc08\n0x75bc08"]
    BB48["Block 48\n0x75bc0c\n0x75bc0c"]
    BB49["Block 49\n0x75bc0c\n0x75bc0c"]
    BB50["Block 50\n0x75bc10\n0x75bc14"]
    BB51["Block 51\n0x75bc18\n0x75bc20"]
    BB52["Block 52\n0x75bc24\n0x75bc2c"]
    BB53["Block 53\n0x75bc30\n0x75bc44"]
    BB54["Block 54\n0x75bc44\n0x75bc44"]
    BB55["Block 55\n0x75bc44\n0x75bc50"]
    BB56["Block 56\n0x75bc50\n0x75bc50"]
    BB57["Block 57\n0x75bc50\n0x75bc84"]
    BB58["Block 58\n0x75bc84\n0x75bc84"]
    BB59["Block 59\n0x75bc84\n0x75bc84"]
    BB60["Block 60\n0x75bc88\n0x75bc88"]
    BB61["Block 61\n0x75bc88\n0x75bc88"]
    BB62["Block 62\n0x75bc8c\n0x75bc90"]
    BB63["Block 63\n0x75bc94\n0x75bc9c"]
    BB64["Block 64\n0x75bca0\n0x75bca8"]
    BB65["Block 65\n0x75bcac\n0x75bcc4"]
    BB66["Block 66\n0x75bcc4\n0x75bcc4"]
    BB67["Block 67\n0x75bcc4\n0x75bccc"]
    BB68["Block 68\n0x75bccc\n0x75bccc"]
    BB69["Block 69\n0x75bccc\n0x75bd00"]
    BB70["Block 70\n0x75bd00\n0x75bd00"]
    BB71["Block 71\n0x75bd00\n0x75bd00"]
    BB72["Block 72\n0x75bd04\n0x75bd04"]
    BB73["Block 73\n0x75bd04\n0x75bd04"]
    BB74["Block 74\n0x75bd08\n0x75bd0c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB24
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB23
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB38
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB50
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB50
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB50
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB62
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB62
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB62
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB59
    BB58 -->|"branch false"| BB61
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB74
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB74
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB74
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB71
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75ba00 | 0x75ba04 | 0 | 2 |
| 1 | 0x75ba08 | 0x75ba0c | 1 | 2 |
| 2 | 0x75ba10 | 0x75ba18 | 1 | 2 |
| 3 | 0x75ba1c | 0x75ba34 | 1 | 2 |
| 4 | 0x75ba34 | 0x75ba34 | 1 | 1 |
| 5 | 0x75ba34 | 0x75ba40 | 2 | 2 |
| 6 | 0x75ba40 | 0x75ba40 | 1 | 1 |
| 7 | 0x75ba40 | 0x75ba68 | 2 | 1 |
| 8 | 0x75ba6c | 0x75ba78 | 4 | 2 |
| 9 | 0x75ba7c | 0x75ba84 | 1 | 2 |
| 10 | 0x75bafc | 0x75bafc | 1 | 1 |
| 11 | 0x75bb00 | 0x75bb04 | 2 | 1 |
| 12 | 0x75ba88 | 0x75ba90 | 1 | 2 |
| 13 | 0x75ba94 | 0x75baa8 | 1 | 2 |
| 14 | 0x75baa8 | 0x75baa8 | 1 | 1 |
| 15 | 0x75baa8 | 0x75bab4 | 2 | 2 |
| 16 | 0x75bab4 | 0x75bab4 | 1 | 1 |
| 17 | 0x75bab4 | 0x75bae8 | 2 | 2 |
| 18 | 0x75bae8 | 0x75bae8 | 1 | 2 |
| 19 | 0x75bae8 | 0x75bae8 | 1 | 1 |
| 20 | 0x75baec | 0x75baec | 3 | 2 |
| 21 | 0x75baec | 0x75baec | 1 | 1 |
| 22 | 0x75baec | 0x75baf4 | 2 | 1 |
| 23 | 0x75bb88 | 0x75bb90 | 1 | 1 |
| 24 | 0x75baf4 | 0x75baf4 | 3 | 2 |
| 25 | 0x75bb08 | 0x75bb10 | 1 | 2 |
| 26 | 0x75bb14 | 0x75bb1c | 1 | 2 |
| 27 | 0x75bb94 | 0x75bb98 | 3 | 1 |
| 28 | 0x75bb20 | 0x75bb34 | 1 | 2 |
| 29 | 0x75bb34 | 0x75bb34 | 1 | 1 |
| 30 | 0x75bb34 | 0x75bb40 | 2 | 2 |
| 31 | 0x75bb40 | 0x75bb40 | 1 | 1 |
| 32 | 0x75bb40 | 0x75bb74 | 2 | 2 |
| 33 | 0x75bb74 | 0x75bb74 | 1 | 2 |
| 34 | 0x75bb74 | 0x75bb74 | 1 | 1 |
| 35 | 0x75bb78 | 0x75bb78 | 3 | 2 |
| 36 | 0x75bb78 | 0x75bb78 | 1 | 1 |
| 37 | 0x75bb78 | 0x75bb80 | 2 | 1 |
| 38 | 0x75bb80 | 0x75bb80 | 2 | 2 |
| 39 | 0x75bb9c | 0x75bba4 | 1 | 2 |
| 40 | 0x75bba8 | 0x75bbb0 | 1 | 2 |
| 41 | 0x75bbb4 | 0x75bbc8 | 1 | 2 |
| 42 | 0x75bbc8 | 0x75bbc8 | 1 | 1 |
| 43 | 0x75bbc8 | 0x75bbd4 | 2 | 2 |
| 44 | 0x75bbd4 | 0x75bbd4 | 1 | 1 |
| 45 | 0x75bbd4 | 0x75bc08 | 2 | 2 |
| 46 | 0x75bc08 | 0x75bc08 | 1 | 2 |
| 47 | 0x75bc08 | 0x75bc08 | 1 | 1 |
| 48 | 0x75bc0c | 0x75bc0c | 3 | 2 |
| 49 | 0x75bc0c | 0x75bc0c | 1 | 1 |
| 50 | 0x75bc10 | 0x75bc14 | 5 | 2 |
| 51 | 0x75bc18 | 0x75bc20 | 1 | 2 |
| 52 | 0x75bc24 | 0x75bc2c | 1 | 2 |
| 53 | 0x75bc30 | 0x75bc44 | 1 | 2 |
| 54 | 0x75bc44 | 0x75bc44 | 1 | 1 |
| 55 | 0x75bc44 | 0x75bc50 | 2 | 2 |
| 56 | 0x75bc50 | 0x75bc50 | 1 | 1 |
| 57 | 0x75bc50 | 0x75bc84 | 2 | 2 |
| 58 | 0x75bc84 | 0x75bc84 | 1 | 2 |
| 59 | 0x75bc84 | 0x75bc84 | 1 | 1 |
| 60 | 0x75bc88 | 0x75bc88 | 3 | 2 |
| 61 | 0x75bc88 | 0x75bc88 | 1 | 1 |
| 62 | 0x75bc8c | 0x75bc90 | 5 | 2 |
| 63 | 0x75bc94 | 0x75bc9c | 1 | 2 |
| 64 | 0x75bca0 | 0x75bca8 | 1 | 2 |
| 65 | 0x75bcac | 0x75bcc4 | 1 | 2 |
| 66 | 0x75bcc4 | 0x75bcc4 | 1 | 1 |
| 67 | 0x75bcc4 | 0x75bccc | 2 | 2 |
| 68 | 0x75bccc | 0x75bccc | 1 | 1 |
| 69 | 0x75bccc | 0x75bd00 | 2 | 2 |
| 70 | 0x75bd00 | 0x75bd00 | 1 | 2 |
| 71 | 0x75bd00 | 0x75bd00 | 1 | 1 |
| 72 | 0x75bd04 | 0x75bd04 | 3 | 2 |
| 73 | 0x75bd04 | 0x75bd04 | 1 | 1 |
| 74 | 0x75bd08 | 0x75bd0c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x75ba00\n0x75ba07"]
    BB1["Block 1\n0x75ba08\n0x75ba0f"]
    BB2["Block 2\n0x75ba10\n0x75ba1b"]
    BB3["Block 3\n0x75ba1c\n0x75ba6b"]
    BB4["Block 4\n0x75ba6c\n0x75ba7b"]
    BB5["Block 5\n0x75ba7c\n0x75ba87"]
    BB6["Block 6\n0x75ba88\n0x75ba93"]
    BB7["Block 7\n0x75ba94\n0x75baf7"]
    BB8["Block 8\n0x75baf8\n0x75bafb"]
    BB9["Block 9\n0x75bafc\n0x75baff"]
    BB10["Block 10\n0x75bb00\n0x75bb07"]
    BB11["Block 11\n0x75bb08\n0x75bb13"]
    BB12["Block 12\n0x75bb14\n0x75bb1f"]
    BB13["Block 13\n0x75bb20\n0x75bb83"]
    BB14["Block 14\n0x75bb84\n0x75bb87"]
    BB15["Block 15\n0x75bb88\n0x75bb93"]
    BB16["Block 16\n0x75bb94\n0x75bb9b"]
    BB17["Block 17\n0x75bb9c\n0x75bba7"]
    BB18["Block 18\n0x75bba8\n0x75bbb3"]
    BB19["Block 19\n0x75bbb4\n0x75bc0f"]
    BB20["Block 20\n0x75bc10\n0x75bc17"]
    BB21["Block 21\n0x75bc18\n0x75bc23"]
    BB22["Block 22\n0x75bc24\n0x75bc2f"]
    BB23["Block 23\n0x75bc30\n0x75bc8b"]
    BB24["Block 24\n0x75bc8c\n0x75bc93"]
    BB25["Block 25\n0x75bc94\n0x75bc9f"]
    BB26["Block 26\n0x75bca0\n0x75bcab"]
    BB27["Block 27\n0x75bcac\n0x75bd07"]
    BB28["Block 28\n0x75bd08\n0x75bd0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"CONDITIONAL JUMP"| BB11
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75ba00 | 0x75ba07 | 2 |
| 1 | 0x75ba08 | 0x75ba0f | 2 |
| 2 | 0x75ba10 | 0x75ba1b | 3 |
| 3 | 0x75ba1c | 0x75ba6b | 20 |
| 4 | 0x75ba6c | 0x75ba7b | 4 |
| 5 | 0x75ba7c | 0x75ba87 | 3 |
| 6 | 0x75ba88 | 0x75ba93 | 3 |
| 7 | 0x75ba94 | 0x75baf7 | 25 |
| 8 | 0x75baf8 | 0x75bafb | 1 |
| 9 | 0x75bafc | 0x75baff | 1 |
| 10 | 0x75bb00 | 0x75bb07 | 2 |
| 11 | 0x75bb08 | 0x75bb13 | 3 |
| 12 | 0x75bb14 | 0x75bb1f | 3 |
| 13 | 0x75bb20 | 0x75bb83 | 25 |
| 14 | 0x75bb84 | 0x75bb87 | 1 |
| 15 | 0x75bb88 | 0x75bb93 | 3 |
| 16 | 0x75bb94 | 0x75bb9b | 2 |
| 17 | 0x75bb9c | 0x75bba7 | 3 |
| 18 | 0x75bba8 | 0x75bbb3 | 3 |
| 19 | 0x75bbb4 | 0x75bc0f | 23 |
| 20 | 0x75bc10 | 0x75bc17 | 2 |
| 21 | 0x75bc18 | 0x75bc23 | 3 |
| 22 | 0x75bc24 | 0x75bc2f | 3 |
| 23 | 0x75bc30 | 0x75bc8b | 23 |
| 24 | 0x75bc8c | 0x75bc93 | 2 |
| 25 | 0x75bc94 | 0x75bc9f | 3 |
| 26 | 0x75bca0 | 0x75bcab | 3 |
| 27 | 0x75bcac | 0x75bd07 | 23 |
| 28 | 0x75bd08 | 0x75bd0f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 23 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 26 | 28 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillCriminal * |
| parameter | bAny | bool |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNextCriminalToKill["FindNextCriminalToKill"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindNextCriminalToKill
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexKillCriminal` | `0x75bd10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883dd8` | — | — | INDIRECTION | No | Yes |
| `0x8ff958` | — | — | DATA | No | Yes |
| `0x75bfa4` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75c438` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexKillCriminal`

```mermaid
classDiagram
    class CTaskComplexKillCriminal {
        CTaskComplex super_CTaskComplex
        CPed * m_pCriminal
        CCopPed * m_pCopPed
        float m_timeToGetOutOfCar
        bool m_bRandomise
        CTaskComplexKillCriminal()
        CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aec8`
