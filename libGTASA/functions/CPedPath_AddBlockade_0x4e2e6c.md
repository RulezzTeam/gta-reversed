# Function: `AddBlockade`

> **Qualified Name:** `CPedPath::AddBlockade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e2e6c` |
| **Signature** | `void AddBlockade(CEntity * pEntity, CPedPathNode[40] * aNodes, CVector * pTopLeftPoint)` |
| **Return Type** | `void` |
| **Namespace** | `CPedPath` |
| **Class** | `CPedPath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 189 |
| **Body Range** | `0x4e2e6c` .. `0x4e315f` |

## Function Metadata

**Comment:**

pedpath.cpp:454
DWARF DIE: 5a26e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e2e6c
 * Qualified namespace: CPedPath
 * Class / struct (namespace): CPedPath
 * Signature: void AddBlockade(CEntity * pEntity, CPedPathNode[40] * aNodes, CVector * pTopLeftPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: RwReal * | RwReal
 * TYPE: CPedPathNode * | CPedPathNode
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
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CPedPathNode[40] * | CPedPathNode[40
 */

/* pedpath.cpp:454
   DWARF DIE: 5a26e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedPath::AddBlockade(CEntity *pEntity,CPedPathNode (*aNodes) [40],CVector *pTopLeftPoint)

{
  CSimpleTransform *pCVar1;
  CColModel *pCVar2;
  CMatrix *pCVar3;
  long lVar4;
  long lVar5;
  CPedPathNode *pCVar6;
  float fVar7;
  float fVar8;
  RwReal *pRVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  CVector CVar20;
  
                    /* Unresolved local var: Int16 CountX@[???]
                       Unresolved local var: float DeltaThingY@[???]
                       Unresolved local var: float LengthFront@[???]
                       Unresolved local var: float LengthBack@[???]
                       Unresolved local var: float HalfWidth@[???]
                       Unresolved local var: Int16 CountY@[???]
                       Unresolved local var: float DeltaX@[???]
                       Unresolved local var: float DeltaY@[???]
                       Unresolved local var: float DotProductSide@[???]
                       Unresolved local var: float DotProductFront@[???]
                       Unresolved local var: float DeltaThingX@[???]
                       Unresolved local var: CVector Forward@[???]
                       Unresolved local var: CVector Side@[???] */
  pCVar2 = CEntity::GetColModel(pEntity);
  fVar11 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  pCVar2 = CEntity::GetColModel(pEntity);
  fVar12 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  pCVar2 = CEntity::GetColModel(pEntity);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (pEntity->super_CPlaceable).m_pMat;
  fVar10 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    pCVar1 = &(pEntity->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(pCVar1,(pEntity->super_CPlaceable).m_pMat);
    pCVar3 = (pEntity->super_CPlaceable).m_pMat;
    fVar7 = pCVar3->xy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar3 != (CMatrix *)0x0) goto LAB_004e2ef8;
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix(pCVar1,(pEntity->super_CPlaceable).m_pMat);
    pCVar3 = (pEntity->super_CPlaceable).m_pMat;
    fVar8 = pCVar3->yy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar3 != (CMatrix *)0x0) goto LAB_004e2efc;
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    pCVar1 = &(pEntity->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(pCVar1,(pEntity->super_CPlaceable).m_pMat);
    pCVar3 = (pEntity->super_CPlaceable).m_pMat;
    fVar13 = pCVar3->xx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar3 != (CMatrix *)0x0) goto LAB_004e2f00;
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix(pCVar1,(pEntity->super_CPlaceable).m_pMat);
    pCVar3 = (pEntity->super_CPlaceable).m_pMat;
    fVar15 = (pTopLeftPoint->super_RwV3d).x;
    fVar14 = pCVar3->yx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar3 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      pCVar1 = &(pEntity->super_CPlaceable).m_transform;
      CSimpleTransform::UpdateMatrix(pCVar1,(pEntity->super_CPlaceable).m_pMat);
      pCVar3 = (pEntity->super_CPlaceable).m_pMat;
      fVar16 = (pTopLeftPoint->super_RwV3d).y;
      fVar15 = fVar15 - pCVar3->tx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar3 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar1,(pEntity->super_CPlaceable).m_pMat);
        pCVar3 = (pEntity->super_CPlaceable).m_pMat;
      }
      goto LAB_004e2f18;
    }
  }
  else {
    fVar7 = pCVar3->xy;
LAB_004e2ef8:
    fVar8 = pCVar3->yy;
LAB_004e2efc:
    fVar13 = pCVar3->xx;
LAB_004e2f00:
    fVar14 = pCVar3->yx;
    fVar15 = (pTopLeftPoint->super_RwV3d).x;
  }
  fVar16 = (pTopLeftPoint->super_RwV3d).y;
  fVar15 = fVar15 - pCVar3->tx;
LAB_004e2f18:
  pRVar9 = &(pTopLeftPoint->super_RwV3d).y;
  fVar17 = pCVar3->ty;
  CVar20 = CEntity::GetBoundCentre(pEntity);
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  if (((((pTopLeftPoint->super_RwV3d).x <=
         CVar20.super_RwV3d.x +
         (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox).
         m_sphereBound.m_fRadius) &&
       (CVar20 = CEntity::GetBoundCentre(pEntity),
       *pRVar9 <=
       CVar20.super_RwV3d.y +
       (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox).
       m_sphereBound.m_fRadius)) &&
      (CVar20 = CEntity::GetBoundCentre(pEntity),
      CVar20.super_RwV3d.x -
      (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox).
      m_sphereBound.m_fRadius <= (pTopLeftPoint->super_RwV3d).x + 28.0)) &&
     (CVar20 = CEntity::GetBoundCentre(pEntity),
     CVar20.super_RwV3d.y -
     (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox).
     m_sphereBound.m_fRadius <= *pRVar9 + 28.0)) {
    lVar4 = 0;
    do {
      fVar18 = fVar15 + (float)(int)(short)lVar4 * 0.7;
      lVar5 = 0;
      pCVar6 = *aNodes;
      do {
        if (((((CPedPathNode *)&pCVar6->BlockedState)->BlockedState == '\0') &&
            (fVar19 = (fVar16 - fVar17) + (float)(int)(short)lVar5 * 0.7,
            ABS(fVar13 * fVar18 + fVar19 * fVar14) < fVar10 + 0.3)) &&
           ((fVar19 = fVar18 * fVar7 + fVar8 * fVar19, fVar19 < fVar11 + 0.3 &&
            (fVar12 + -0.3 < fVar19)))) {
          ((CPedPathNode *)&pCVar6->BlockedState)->BlockedState = '\x01';
        }
        lVar5 = lVar5 + 1;
        pCVar6 = pCVar6 + 1;
      } while (lVar5 != 0x28);
      lVar4 = lVar4 + 1;
      aNodes = (CPedPathNode (*) [40])((long)aNodes + 0x3c0);
    } while (lVar4 != 0x28);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e2ea0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x4e2ea4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4e2ea4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e2ea4` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e2ea4` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000379, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e2ea4` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e2ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000541, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4e2eac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x4e2eb0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x4e2eb0` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e2eb0` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4e2eb0` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e2eb0` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x100004e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4e2eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000551, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4e2eb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x4e2ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x4e2ebc` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4e2ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000159, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4e2ec0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8)` | Load value from memory address |
| 19 | `0x4e2ec0` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4e2ec0` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4e2ec0` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4e2ec0` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4e2ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4e2ec8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x4e2ec8` | **CBRANCH** | `` | `(ram, 0x4e2ed4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4e2ecc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x4e2ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4e2ed0` | **BRANCH** | `` | `(ram, 0x4e2ef8, 1)` | Unconditional jump to target address |
| 29 | `0x4e2ed8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000599, 8)` | Direct function call |
| 30 | `0x4e2ed8` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x4e2edc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x4e2edc` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4e2edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4e2ee0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4e2ee0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000199, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4e2ee8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x4e2eec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x4e2eec` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4e2eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4e2ef0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x4e2ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4e2ef4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x4e2ef4` | **CBRANCH** | `` | `(ram, 0x4e30ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4e2ef8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x4e2ef8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4e2ef8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4e2ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4e2efc` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8)` | Load value from memory address |
| 49 | `0x4e2efc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4e2efc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4e2efc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4e2efc` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4e2f00` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x4e2f00` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4e2f00` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4e2f00` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4e2f00` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4e2f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4e2f04` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8)` | Load value from memory address |
| 60 | `0x4e2f04` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4e2f04` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4e2f08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x4e2f08` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4e2f08` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4e2f08` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4e2f08` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4e2f08` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4e2f08` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4e2f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4e2f10` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 71 | `0x4e2f10` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4e2f10` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x100001e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4e2f14` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 74 | `0x4e2f18` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x4e2f18` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4e2f18` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4e2f18` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4e2f18` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4e2f18` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4e2f18` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4e2f18` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4e2f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4e2f18` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4e2f18` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x10000201, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4e2f20` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x4e2f20` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x4e2f28` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 88 | `0x4e2f28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 89 | `0x4e2f28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4e2f30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8)` | Load value from memory address |
| 91 | `0x4e2f30` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4e2f30` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4e2f34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 94 | `0x4e2f34` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4e2f34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000119, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4e2f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x4e2f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4e2f3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x4e2f3c` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4e2f3c` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x100003f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4e2f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000501, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4e2f40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 103 | `0x4e2f44` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 104 | `0x4e2f48` | **CBRANCH** | `` | `(ram, 0x4e3084, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4e2f50` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 106 | `0x4e2f50` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x4e2f54` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 108 | `0x4e2f54` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 109 | `0x4e2f54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4e2f58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 111 | `0x4e2f5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 112 | `0x4e2f5c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4e2f5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000121, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x4e2f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x4e2f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4e2f64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x4e2f64` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4e2f64` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x10000411, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4e2f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000511, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4e2f68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 121 | `0x4e2f6c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 122 | `0x4e2f70` | **CBRANCH** | `` | `(ram, 0x4e3084, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4e2f78` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 124 | `0x4e2f78` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x4e2f7c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 126 | `0x4e2f7c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 127 | `0x4e2f7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4e2f80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000421, 8)` | Load value from memory address |
| 129 | `0x4e2f80` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4e2f80` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4e2f88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 132 | `0x4e2f88` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4e2f88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000129, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x4e2f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x4e2f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4e2f90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x4e2f90` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4e2f90` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x10000431, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4e2f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000521, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4e2f94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 141 | `0x4e2f98` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x41e00000, 4)` | Floating-point addition |
| 142 | `0x4e2fa0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 143 | `0x4e2fa0` | **CBRANCH** | `` | `(ram, 0x4e3084, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 144 | `0x4e2fa8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 145 | `0x4e2fa8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x4e2fac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 147 | `0x4e2fac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 148 | `0x4e2fac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4e2fb0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 150 | `0x4e2fb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 151 | `0x4e2fb4` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4e2fb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000131, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4e2fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x4e2fb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4e2fbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x4e2fbc` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4e2fbc` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000449, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4e2fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000531, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4e2fc0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 160 | `0x4e2fc4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x41e00000, 4)` | Floating-point addition |
| 161 | `0x4e2fcc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 162 | `0x4e2fcc` | **CBRANCH** | `` | `(ram, 0x4e3084, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4e2fec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 164 | `0x4e2ff0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 165 | `0x4e2ffc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 166 | `0x4e3000` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 167 | `0x4e3004` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 168 | `0x4e300c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 169 | `0x4e300c` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 170 | `0x4e300c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4e300c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4e3010` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 173 | `0x4e3014` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 174 | `0x4e3014` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 175 | `0x4e3018` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 176 | `0x4e301c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5160, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 177 | `0x4e3020` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x40b8, 4)` | Floating-point multiplication |
| 178 | `0x4e3024` | **COPY** | `(unique, 0x10000591, 8)` | `(unique, 0x100005c9, 8)` | Direct copy/assignment of a value |
| 179 | `0x4e3024` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x4e3028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000459, 8)` | Load value from memory address |
| 181 | `0x4e3028` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4e3028` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000591, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4e3028` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4e3028` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4e3028` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0x100005d1, 8)` | Type cast without changing bit representation |
| 186 | `0x4e302c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 187 | `0x4e302c` | **CBRANCH** | `` | `(ram, 0x4e3064, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 188 | `0x4e3030` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 189 | `0x4e3030` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x4e3034` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 191 | `0x4e3038` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 192 | `0x4e3038` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 193 | `0x4e303c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 194 | `0x4e303c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 195 | `0x4e3040` | **FLOAT_ABS** | `(register, 0x5240, 4)` | `(register, 0x5240, 4)` | Floating-point absolute value |
| 196 | `0x4e3044` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 197 | `0x4e3048` | **CBRANCH** | `` | `(ram, 0x4e3064, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 198 | `0x4e304c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x40c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 199 | `0x4e304c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x4e3050` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 201 | `0x4e3054` | **CBRANCH** | `` | `(ram, 0x4e3064, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 202 | `0x4e305c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 203 | `0x4e305c` | **CBRANCH** | `` | `(ram, 0x4e3064, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 204 | `0x4e3060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x1, 1)` | Store value to memory address |
| 205 | `0x4e3060` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4e3060` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4e3060` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0x100005d9, 8)` | Type cast without changing bit representation |
| 208 | `0x4e3064` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 209 | `0x4e3068` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x28, 8)` | Integer inequality comparison (!=) |
| 210 | `0x4e306c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x4e3070` | **CBRANCH** | `` | `(ram, 0x4e3028, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x4e3074` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 213 | `0x4e3078` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x28, 8)` | Integer inequality comparison (!=) |
| 214 | `0x4e307c` | **INT_ADD** | `(unique, 0x100005e9, 8)` | `(unique, 0x100005e1, 8), (const, 0x3c0, 8)` | Integer addition |
| 215 | `0x4e307c` | **CAST** | `(unique, 0x100005e1, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 216 | `0x4e307c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005e9, 8)` | Type cast without changing bit representation |
| 217 | `0x4e3080` | **CBRANCH** | `` | `(ram, 0x4e300c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x4e30a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 219 | `0x4e30b0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005a1, 8)` | Direct function call |
| 220 | `0x4e30b0` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x4e30b4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x4e30b4` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4e30b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000281, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4e30bc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 225 | `0x4e30c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x4e30c0` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4e30c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000291, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4e30c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x4e30c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4e30c8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 231 | `0x4e30c8` | **CBRANCH** | `` | `(ram, 0x4e2efc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 232 | `0x4e30d0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005a9, 8)` | Direct function call |
| 233 | `0x4e30d0` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x4e30d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x4e30d4` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4e30d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4e30d8` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4e30d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4e30e0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 240 | `0x4e30e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x4e30e4` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4e30e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4e30e8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8)` | Load value from memory address |
| 244 | `0x4e30e8` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4e30ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 246 | `0x4e30ec` | **CBRANCH** | `` | `(ram, 0x4e2f00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 247 | `0x4e30f4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005b1, 8)` | Direct function call |
| 248 | `0x4e30f4` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x4e30f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x4e30f8` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4e30f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4e3100` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 253 | `0x4e3104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x4e3104` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4e3104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4e3108` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8)` | Load value from memory address |
| 257 | `0x4e3108` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4e3108` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4e310c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x4e310c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4e3110` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 262 | `0x4e3110` | **CBRANCH** | `` | `(ram, 0x4e2f08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 263 | `0x4e3118` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005b9, 8)` | Direct function call |
| 264 | `0x4e3118` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x4e311c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x4e311c` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4e311c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000311, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4e3120` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4e3120` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000321, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4e3128` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 271 | `0x4e312c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x4e312c` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4e312c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000331, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4e3134` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 275 | `0x4e3134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4e3138` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 277 | `0x4e3138` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4e3138` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x10000349, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4e313c` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 280 | `0x4e3140` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 281 | `0x4e3140` | **CBRANCH** | `` | `(ram, 0x4e2f18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 282 | `0x4e3148` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005c1, 8)` | Direct function call |
| 283 | `0x4e3148` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0x4e314c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x4e314c` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4e314c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000359, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4e3154` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 288 | `0x4e3158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x4e3158` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4e3158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000369, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4e315c` | **BRANCH** | `` | `(ram, 0x4e2f18, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 617 | 4178 | 3561 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 654 | 4202 | 3548 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 703 | 4208 | 3505 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 511 | 1275 | 764 |
| lVar4 | (register, 0x4040, 8) | ? | — | 511 | 1275 | 764 |
| lVar4 | (register, 0x4040, 8) | ? | — | 358 | 1275 | 917 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 485 | 1327 | 842 |
| lVar5 | (register, 0x4050, 8) | ? | — | 485 | 1327 | 842 |
| lVar5 | (register, 0x4050, 8) | ? | — | 400 | 1327 | 927 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 53 | 4097 | 4044 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 62 | 4099 | 4037 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 71 | 4103 | 4032 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1276 | 4121 | 2845 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1276 | 4118 | 2842 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 705 | 4162 | 3457 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 735 | 1276 | 541 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1277 | 4116 | 2839 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 674 | 4155 | 3481 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1278 | 4115 | 2837 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 656 | 4149 | 3493 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1279 | 4114 | 2835 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 634 | 4142 | 3508 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 73 | 4106 | 4033 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 619 | 4113 | 3494 |
| fVar8 | (unique, 0x48f00, 4) | ? | — | 89 | 3528 | 3439 |
| fVar8 | (unique, 0x48f00, 4) | ? | — | 636 | 3531 | 2895 |
| fVar8 | (register, 0x40c0, 4) | ? | — | 448 | 3531 | 3083 |
| fVar8 | (register, 0x40c0, 4) | ? | — | 3530 | 3531 | 1 |
| fVar8 | (register, 0x40c0, 4) | ? | — | 3529 | 3530 | 1 |
| fVar8 | (register, 0x40c0, 4) | ? | — | 3528 | 3529 | 1 |
| pRVar9 | (register, 0x40c8, 8) | ? | — | 187 | 4182 | 3995 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 1355 | 4136 | 2781 |
| pCVar6 | (unique, 0x10000591, 8) | ? | — | 1355 | 4236 | 2881 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 1355 | 4136 | 2781 |
| fVar7 | (unique, 0x48f00, 4) | ? | — | 85 | 3521 | 3436 |
| fVar7 | (unique, 0x48f00, 4) | ? | — | 621 | 3525 | 2904 |
| fVar7 | (register, 0x40b8, 4) | ? | — | 406 | 3525 | 3119 |
| fVar7 | (register, 0x40b8, 4) | ? | — | 3524 | 3525 | 1 |
| fVar7 | (register, 0x40b8, 4) | ? | — | 3523 | 3524 | 1 |
| fVar7 | (register, 0x40b8, 4) | ? | — | 3522 | 3523 | 1 |
| fVar7 | (register, 0x40b8, 4) | ? | — | 3521 | 3522 | 1 |
| fVar12 | (register, 0x5140, 4) | ? | — | 64 | 379 | 315 |
| fVar13 | (register, 0x5160, 4) | ? | — | 401 | 3537 | 3136 |
| fVar13 | (register, 0x5160, 4) | ? | — | 3536 | 3537 | 1 |
| fVar13 | (register, 0x5160, 4) | ? | — | 3535 | 3536 | 1 |
| fVar13 | (register, 0x5160, 4) | ? | — | 92 | 3535 | 3443 |
| fVar13 | (register, 0x5160, 4) | ? | — | 658 | 3537 | 2879 |
| fVar10 | (register, 0x5100, 4) | ? | — | 75 | 384 | 309 |
| fVar11 | (register, 0x5120, 4) | ? | — | 55 | 374 | 319 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 359 | 3550 | 3191 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 117 | 3550 | 3433 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 714 | 3550 | 2836 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 128 | 359 | 231 |
| fVar14 | (register, 0x5180, 4) | ? | — | 427 | 3542 | 3115 |
| fVar14 | (register, 0x5180, 4) | ? | — | 3541 | 3542 | 1 |
| fVar14 | (register, 0x5180, 4) | ? | — | 98 | 3541 | 3443 |
| fVar14 | (register, 0x5180, 4) | ? | — | 682 | 3542 | 2860 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 399 | 3554 | 3155 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 122 | 3554 | 3432 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 719 | 3554 | 2835 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 122 | 3546 | 3424 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 104 | 3546 | 3442 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 676 | 3546 | 2870 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 135 | 778 | 643 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 182 | 781 | 599 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 226 | 786 | 560 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 282 | 789 | 507 |
| fVar18 | (register, 0x5200, 4) | ? | — | 399 | 406 | 7 |
| fVar19 | (register, 0x5220, 4) | ? | — | 426 | 448 | 22 |
| fVar19 | (register, 0x5220, 4) | ? | — | 449 | 3590 | 3141 |
| pEntity | (register, 0x4000, 8) | ? | — | 53 | 4242 | 4189 |
| pTopLeftPoint | (register, 0x4010, 8) | ? | — | 4117 | 4163 | 46 |
| aNodes | (unique, 0x23700, 8) | ? | — | 1394 | 4247 | 2853 |
| aNodes | (register, 0x4008, 8) | ? | — | 1394 | 1394 | 0 |
| aNodes | (register, 0x4098, 8) | ? | — | 1394 | 4246 | 2852 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| pTopLeftPoint | CVector * | 1 |
| aNodes | CPedPathNode[40] * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | 0x4e300c | SUBPIECE@0x4e300c, INT_ADD@0x4e3074 |
| lVar5 | (register, 0x4050, 8) | 0x4e3028 | SUBPIECE@0x4e3030, INT_ADD@0x4e3064 |
| pCVar3 | (register, 0x4040, 8) | 0x4e2f18 | PTRSUB@0x4e2f18 |
| pCVar3 | (register, 0x4040, 8) | 0x4e2f08 | PTRSUB@0x4e2f08, MULTIEQUAL@0x4e2f18 |
| pCVar3 | (register, 0x4040, 8) | 0x4e2f00 | PTRSUB@0x4e2f00, MULTIEQUAL@0x4e2f08 |
| pCVar3 | (register, 0x4040, 8) | 0x4e2efc | PTRSUB@0x4e2efc, MULTIEQUAL@0x4e2f00 |
| pCVar3 | (register, 0x4040, 8) | 0x4e2ef8 | PTRSUB@0x4e2ef8, MULTIEQUAL@0x4e2efc |
| fVar8 | (register, 0x40c0, 4) | 0x4e2f18 | FLOAT_MULT@0x4e304c |
| fVar8 | (register, 0x40c0, 4) | 0x4e2f08 | MULTIEQUAL@0x4e2f18 |
| fVar8 | (register, 0x40c0, 4) | 0x4e2f00 | MULTIEQUAL@0x4e2f08 |
| fVar8 | (register, 0x40c0, 4) | 0x4e2efc | MULTIEQUAL@0x4e2f00 |
| pCVar6 | (register, 0x4058, 8) | 0x4e3028 | PTRSUB@0x4e3028, PTRSUB@0x4e3060, PTRADD@0x4e306c |
| fVar7 | (register, 0x40b8, 4) | 0x4e2f18 | FLOAT_MULT@0x4e3020 |
| fVar7 | (register, 0x40b8, 4) | 0x4e2f08 | MULTIEQUAL@0x4e2f18 |
| fVar7 | (register, 0x40b8, 4) | 0x4e2f00 | MULTIEQUAL@0x4e2f08 |
| fVar7 | (register, 0x40b8, 4) | 0x4e2efc | MULTIEQUAL@0x4e2f00 |
| fVar7 | (register, 0x40b8, 4) | 0x4e2ef8 | MULTIEQUAL@0x4e2efc |
| fVar13 | (register, 0x5160, 4) | 0x4e2f18 | FLOAT_MULT@0x4e301c |
| fVar13 | (register, 0x5160, 4) | 0x4e2f08 | MULTIEQUAL@0x4e2f18 |
| fVar13 | (register, 0x5160, 4) | 0x4e2f00 | MULTIEQUAL@0x4e2f08 |
| fVar16 | (register, 0x51c0, 4) | 0x4e2f18 | FLOAT_SUB@0x4e2ff0 |
| fVar14 | (register, 0x5180, 4) | 0x4e2f18 | FLOAT_MULT@0x4e303c |
| fVar14 | (register, 0x5180, 4) | 0x4e2f08 | MULTIEQUAL@0x4e2f18 |
| fVar15 | (register, 0x51a0, 4) | 0x4e2f18 | FLOAT_ADD@0x4e3014 |
| fVar15 | (register, 0x51a0, 4) | 0x4e2f08 | FLOAT_SUB@0x4e2f14 |
| aNodes | (register, 0x4098, 8) | 0x4e300c | PTRSUB@0x4e3024, CAST@0x4e307c |

### SSA Def-Use Graph

Nodes: 75 | Edges: 232

## Decompiler AST

Nodes: 611 | Edges: 610

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e2e6c | — |
| block_1 | BlockNode | B1 | 0x4e2ed4 | — |
| block_2 | BlockNode | B2 | 0x4e30ac | — |
| block_3 | BlockNode | B3 | 0x4e30cc | — |
| block_4 | BlockNode | B4 | 0x4e30f0 | — |
| block_5 | BlockNode | B5 | 0x4e3114 | — |
| block_6 | BlockNode | B6 | 0x4e3144 | — |
| block_7 | BlockNode | B7 | 0x4e2ecc | — |
| block_8 | BlockNode | B8 | 0x4e2ef8 | — |
| block_9 | BlockNode | B9 | 0x4e2efc | — |
| block_10 | BlockNode | B10 | 0x4e2f00 | — |
| block_11 | BlockNode | B11 | 0x4e2f08 | — |
| block_12 | BlockNode | B12 | 0x4e2f18 | — |
| block_13 | BlockNode | B13 | 0x4e2f4c | — |
| block_14 | BlockNode | B14 | 0x4e2f74 | — |
| block_15 | BlockNode | B15 | 0x4e2fa4 | — |
| block_16 | BlockNode | B16 | 0x4e2fd0 | — |
| block_17 | BlockNode | B17 | 0x4e300c | — |
| block_18 | BlockNode | B18 | 0x4e3028 | — |
| block_19 | BlockNode | B19 | 0x4e3030 | — |
| block_20 | BlockNode | B20 | 0x4e304c | — |
| block_21 | BlockNode | B21 | 0x4e3058 | — |
| block_22 | BlockNode | B22 | 0x4e3060 | — |
| block_23 | BlockNode | B23 | 0x4e3064 | — |
| block_24 | BlockNode | B24 | 0x4e3074 | — |
| block_25 | BlockNode | B25 | 0x4e3084 | — |
| stmt_0 | StmtNode | call | 0x4e2ea0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4e2ea4 | 1 |
| expr_3 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e2ea4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e2ea4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e2ea4 | 4 |
| expr_9 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x10000379, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e2ea4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000541, 8) (unique, 0x100004d9, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e2ea4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000541, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | call | 0x4e2eac | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4e2eb0 | 8 |
| expr_17 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e2eb0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e2eb0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e2eb0 | 11 |
| expr_23 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x10000389, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e2eb0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000551, 8) (unique, 0x100004e9, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e2eb0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000551, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4e2eb8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4e2ebc | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e2ebc | 16 |
| expr_33 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e2ebc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000159, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4e2ec0 | 18 |
| expr_37 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x100003a1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e2ec0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e2ec0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000179, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e2ec0 | 21 |
| expr_43 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e2ec0 | 22 |
| expr_45 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e2ec0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a9, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e2ec8 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4e2ec8 | 25 |
| expr_51 | ExprNode | None (ram, 0x4e2ed4, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x4e2ecc | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e2ecc | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4e2ed0 | 28 |
| expr_57 | ExprNode | None (ram, 0x4e2ef8, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4e2ed8 | 29 |
| expr_59 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000599, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e2ed8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000599, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | load | 0x4e2edc | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e2edc | 32 |
| expr_65 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e2edc | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e2ee0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e2ee0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000199, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4e2ee8 | 36 |
| expr_73 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4e2eec | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e2eec | 38 |
| expr_77 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e2eec | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a9, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4e2ef0 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e2ef0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e2ef4 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x4e2ef4 | 43 |
| expr_87 | ExprNode | None (ram, 0x4e30ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | load | 0x4e2ef8 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e2ef8 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e2ef8 | 46 |
| expr_93 | ExprNode | (register, 0x40b8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e2ef8 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_96 | StmtNode | load | 0x4e2efc | 48 |
| expr_97 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x100001c9, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e2efc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e2efc | 50 |
| expr_101 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e2efc | 51 |
| expr_103 | ExprNode | (register, 0x40c0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e2efc | 52 |
| expr_105 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4e2f00 | 53 |
| expr_107 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e2f00 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e2f00 | 55 |
| expr_111 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e2f00 | 56 |
| expr_113 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e2f00 | 57 |
| expr_115 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e2f00 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4e2f04 | 59 |
| expr_119 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x100003d1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e2f04 | 60 |
| expr_121 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e2f04 | 61 |
| expr_123 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4e2f08 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e2f08 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e2f08 | 64 |
| expr_129 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e2f08 | 65 |
| expr_131 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e2f08 | 66 |
| expr_133 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e2f08 | 67 |
| expr_135 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e2f08 | 68 |
| expr_137 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e2f08 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4e2f10 | 70 |
| expr_141 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e2f10 | 71 |
| expr_143 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e2f10 | 72 |
| expr_145 | ExprNode | (register, 0x40c8, 8) (unique, 0x100001e9, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e2f14 | 73 |
| expr_147 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | load | 0x4e2f18 | 74 |
| expr_149 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e2f18 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_152 | StmtNode | assignment | 0x4e2f18 | 76 |
| expr_153 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x48f00, 4), (unique, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x4e2f18 | 77 |
| expr_155 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x48f00, 4), (unique, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x4e2f18 | 78 |
| expr_157 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_158 | StmtNode | assignment | 0x4e2f18 | 79 |
| expr_159 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4), (register... | — | — |
| stmt_160 | StmtNode | assignment | 0x4e2f18 | 80 |
| expr_161 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4), (register... | — | — |
| stmt_162 | StmtNode | assignment | 0x4e2f18 | 81 |
| expr_163 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x4e2f18 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e2f18 | 83 |
| expr_167 | ExprNode | (unique, 0x10000201, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e2f18 | 84 |
| expr_169 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000201, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | call | 0x4e2f20 | 85 |
| expr_171 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e2f20 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | load | 0x4e2f28 | 87 |
| expr_175 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e2f28 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e2f28 | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_180 | StmtNode | load | 0x4e2f30 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003e9, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e2f30 | 91 |
| expr_183 | ExprNode | (unique, 0x10000219, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e2f30 | 92 |
| expr_185 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4e2f34 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e2f34 | 94 |
| expr_189 | ExprNode | (unique, 0x10000119, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e2f34 | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000119, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_192 | StmtNode | load | 0x4e2f38 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e2f38 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4e2f3c | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e2f3c | 99 |
| expr_199 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e2f3c | 100 |
| expr_201 | ExprNode | (unique, 0x10000501, 8) (unique, 0x100003f9, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e2f3c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000501, 8), (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e2f40 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e2f44 | 103 |
| expr_207 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x4e2f48 | 104 |
| expr_209 | ExprNode | None (ram, 0x4e3084, 1), (register, 0x100, 1) | — | — |
| stmt_210 | StmtNode | call | 0x4e2f50 | 105 |
| expr_211 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e2f50 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_214 | StmtNode | load | 0x4e2f54 | 107 |
| expr_215 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e2f54 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e2f54 | 109 |
| expr_219 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_220 | StmtNode | load | 0x4e2f58 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x4e2f5c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e2f5c | 112 |
| expr_225 | ExprNode | (unique, 0x10000121, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e2f5c | 113 |
| expr_227 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000121, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_228 | StmtNode | load | 0x4e2f60 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e2f60 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4e2f64 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e2f64 | 117 |
| expr_235 | ExprNode | (unique, 0x10000411, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e2f64 | 118 |
| expr_237 | ExprNode | (unique, 0x10000511, 8) (unique, 0x10000411, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e2f64 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000511, 8), (const, 0xc, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e2f68 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e2f6c | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x4e2f70 | 122 |
| expr_245 | ExprNode | None (ram, 0x4e3084, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | call | 0x4e2f78 | 123 |
| expr_247 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e2f78 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | load | 0x4e2f7c | 125 |
| expr_251 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e2f7c | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e2f7c | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_256 | StmtNode | load | 0x4e2f80 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000421, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e2f80 | 129 |
| expr_259 | ExprNode | (unique, 0x10000241, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e2f80 | 130 |
| expr_261 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x4e2f88 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e2f88 | 132 |
| expr_265 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e2f88 | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000129, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_268 | StmtNode | load | 0x4e2f8c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e2f8c | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_272 | StmtNode | load | 0x4e2f90 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e2f90 | 137 |
| expr_275 | ExprNode | (unique, 0x10000431, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e2f90 | 138 |
| expr_277 | ExprNode | (unique, 0x10000521, 8) (unique, 0x10000431, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e2f90 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000521, 8), (const, 0xc, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e2f94 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e2f98 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x41e00000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e2fa0 | 142 |
| expr_285 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x4e2fa0 | 143 |
| expr_287 | ExprNode | None (ram, 0x4e3084, 1), (unique, 0x2800, 1) | — | — |
| stmt_288 | StmtNode | call | 0x4e2fa8 | 144 |
| expr_289 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e2fa8 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_292 | StmtNode | load | 0x4e2fac | 146 |
| expr_293 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e2fac | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x4e2fac | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_298 | StmtNode | load | 0x4e2fb0 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_300 | StmtNode | load | 0x4e2fb4 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e2fb4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000131, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e2fb4 | 152 |
| expr_305 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000131, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_306 | StmtNode | load | 0x4e2fb8 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e2fb8 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_310 | StmtNode | load | 0x4e2fbc | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e2fbc | 156 |
| expr_313 | ExprNode | (unique, 0x10000449, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4e2fbc | 157 |
| expr_315 | ExprNode | (unique, 0x10000531, 8) (unique, 0x10000449, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e2fbc | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000531, 8), (const, 0xc, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e2fc0 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e2fc4 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x41e00000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e2fcc | 161 |
| expr_323 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x4e2fcc | 162 |
| expr_325 | ExprNode | None (ram, 0x4e3084, 1), (unique, 0x2800, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e2fec | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e2ff0 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x51e0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e2ffc | 165 |
| expr_331 | ExprNode | (register, 0x5080, 4) (register, 0x5120, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e3000 | 166 |
| expr_333 | ExprNode | (register, 0x50a0, 4) (register, 0x5140, 4), (const, 0xbe99999a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e3004 | 167 |
| expr_335 | ExprNode | (register, 0x50c0, 4) (register, 0x5100, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4e300c | 168 |
| expr_337 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e300c | 169 |
| expr_339 | ExprNode | (unique, 0x7c800, 2) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e300c | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e300c | 171 |
| expr_343 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4e3010 | 172 |
| expr_345 | ExprNode | (register, 0x50e0, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e3014 | 173 |
| expr_347 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (const, 0x3f333333, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4e3014 | 174 |
| expr_349 | ExprNode | (register, 0x5200, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4e3018 | 175 |
| expr_351 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4e301c | 176 |
| expr_353 | ExprNode | (register, 0x50e0, 4) (register, 0x5160, 4), (register, 0x5200, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4e3020 | 177 |
| expr_355 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x40b8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4e3024 | 178 |
| expr_357 | ExprNode | (unique, 0x10000591, 8) (unique, 0x100005c9, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4e3024 | 179 |
| expr_359 | ExprNode | (unique, 0x100005c9, 8) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | load | 0x4e3028 | 180 |
| expr_361 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000459, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4e3028 | 181 |
| expr_363 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4e3028 | 182 |
| expr_365 | ExprNode | (register, 0x4058, 8) (unique, 0x10000591, 8), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4e3028 | 183 |
| expr_367 | ExprNode | (unique, 0x100005d1, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4e3028 | 184 |
| expr_369 | ExprNode | (unique, 0x10000459, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e3028 | 185 |
| expr_371 | ExprNode | (unique, 0x10000261, 8) (unique, 0x100005d1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4e302c | 186 |
| expr_373 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x4e302c | 187 |
| expr_375 | ExprNode | None (ram, 0x4e3064, 1), (unique, 0x31300, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x4e3030 | 188 |
| expr_377 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e3030 | 189 |
| expr_379 | ExprNode | (unique, 0x7c800, 2) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4e3034 | 190 |
| expr_381 | ExprNode | (register, 0x5220, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e3038 | 191 |
| expr_383 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (const, 0x3f333333, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4e3038 | 192 |
| expr_385 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4e303c | 193 |
| expr_387 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5180, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4e303c | 194 |
| expr_389 | ExprNode | (register, 0x5240, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4e3040 | 195 |
| expr_391 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4e3044 | 196 |
| expr_393 | ExprNode | (register, 0x100, 1) (register, 0x5240, 4), (register, 0x50c0, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x4e3048 | 197 |
| expr_395 | ExprNode | None (ram, 0x4e3064, 1), (register, 0x100, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x4e304c | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x40c0, 4), (register, 0x5220, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e304c | 199 |
| expr_399 | ExprNode | (register, 0x5220, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4e3050 | 200 |
| expr_401 | ExprNode | (register, 0x100, 1) (register, 0x5220, 4), (register, 0x5080, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x4e3054 | 201 |
| expr_403 | ExprNode | None (ram, 0x4e3064, 1), (register, 0x100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x4e305c | 202 |
| expr_405 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x5220, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x4e305c | 203 |
| expr_407 | ExprNode | None (ram, 0x4e3064, 1), (unique, 0x2b00, 1) | — | — |
| stmt_408 | StmtNode | store | 0x4e3060 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x1, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x4e3060 | 205 |
| expr_411 | ExprNode | (unique, 0x100005d9, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4e3060 | 206 |
| expr_413 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4e3060 | 207 |
| expr_415 | ExprNode | (unique, 0x10000269, 8) (unique, 0x100005d9, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4e3064 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4e3068 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x28, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4e306c | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x4e3070 | 211 |
| expr_423 | ExprNode | None (ram, 0x4e3028, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x4e3074 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4e3078 | 213 |
| expr_427 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x28, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4e307c | 214 |
| expr_429 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x100005e1, 8), (const, 0x3c0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4e307c | 215 |
| expr_431 | ExprNode | (unique, 0x100005e1, 8) (register, 0x4098, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4e307c | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005e9, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x4e3080 | 217 |
| expr_435 | ExprNode | None (ram, 0x4e300c, 1), (register, 0x108, 1) | — | — |
| stmt_436 | StmtNode | return | 0x4e30a8 | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | call | 0x4e30b0 | 219 |
| expr_439 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100005a1, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4e30b0 | 220 |
| expr_441 | ExprNode | (unique, 0x100005a1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | load | 0x4e30b4 | 221 |
| expr_443 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4e30b4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4e30b4 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000281, 8), (const, 0x18, 8) | — | — |
| stmt_448 | StmtNode | call | 0x4e30bc | 224 |
| expr_449 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_450 | StmtNode | load | 0x4e30c0 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4e30c0 | 226 |
| expr_453 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4e30c0 | 227 |
| expr_455 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000291, 8), (const, 0x18, 8) | — | — |
| stmt_456 | StmtNode | load | 0x4e30c4 | 228 |
| expr_457 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4e30c4 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4e30c8 | 230 |
| expr_461 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | branch | 0x4e30c8 | 231 |
| expr_463 | ExprNode | None (ram, 0x4e2efc, 1), (unique, 0x31400, 1) | — | — |
| stmt_464 | StmtNode | call | 0x4e30d0 | 232 |
| expr_465 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100005a9, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4e30d0 | 233 |
| expr_467 | ExprNode | (unique, 0x100005a9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_468 | StmtNode | load | 0x4e30d4 | 234 |
| expr_469 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x4e30d4 | 235 |
| expr_471 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x4e30d4 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e2ea0 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x4e2ea4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4e2ea4 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4e2ea4 | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4e2ea4 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x10000379, 8), (const, 0xc, 8)) | (unique, 0x100004d9, 8) | (unique, 0x10000379, 8), (const, 0xc, 8) | inferred |
| 5 | 0x4e2ea4 | (unique, 0x10000541, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x100004d9, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4e2ea4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000541, 8), (const, 0x4, 8) | inferred |
| 7 | 0x4e2eac | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x4e2eb0 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x4e2eb0 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4e2eb0 | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4e2eb0 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4e2eb0 | (unique, 0x10000551, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x100004e9, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4e2eb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000551, 8), (const, 0x4, 8) | inferred |
| 14 | 0x4e2eb8 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x4e2ebc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x4e2ebc | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4e2ebc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000159, 8), (const, 0x18, 8) | inferred |
| 18 | 0x4e2ec0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x100003a1, 8) | exact |
| 19 | 0x4e2ec0 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4e2ec0 | (unique, 0x10000179, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4e2ec0 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4e2ec0 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4e2ec0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a9, 8), (const, 0xc, 8) | inferred |
| 24 | 0x4e2ec8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4e2ec8 | if ((unique, 0x31600, 1)) goto (ram, 0x4e2ed4, 1) |  | (ram, 0x4e2ed4, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x4e2ecc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x4e2ecc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 28 | 0x4e2ed0 | branch((ram, 0x4e2ef8, 1)) |  | (ram, 0x4e2ef8, 1) | inferred |
| 29 | 0x4e2ed8 | (ram, 0x325610, 8)((unique, 0x10000599, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000599, 8) | inferred |
| 30 | 0x4e2ed8 | (unique, 0x10000599, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000599, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x4e2edc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x4e2edc | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4e2edc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (const, 0x18, 8) | inferred |
| 34 | 0x4e2ee0 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4e2ee0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000199, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4e2ee8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x4e2eec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x4e2eec | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4e2eec | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a9, 8), (const, 0x18, 8) | inferred |
| 40 | 0x4e2ef0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x4e2ef0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 42 | 0x4e2ef4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4e2ef4 | if ((unique, 0x31600, 1)) goto (ram, 0x4e30ac, 1) |  | (ram, 0x4e30ac, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x4e2ef8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x4e2ef8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 46 | 0x4e2ef8 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 47 | 0x4e2ef8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 48 | 0x4e2efc | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100001c9, 8) | exact |
| 49 | 0x4e2efc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 50 | 0x4e2efc | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x48f00, 4) | inferred |
| 51 | 0x4e2efc | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 52 | 0x4e2efc | (unique, 0x100001c9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4e2f00 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x4e2f00 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 55 | 0x4e2f00 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x48f00, 4) | inferred |
| 56 | 0x4e2f00 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x48f00, 4) | inferred |
| 57 | 0x4e2f00 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 58 | 0x4e2f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4e2f04 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x100003d1, 8) | exact |
| 60 | 0x4e2f04 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4e2f04 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4e2f08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x4e2f08 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 64 | 0x4e2f08 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x48f00, 4) | inferred |
| 65 | 0x4e2f08 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x48f00, 4) | inferred |
| 66 | 0x4e2f08 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 67 | 0x4e2f08 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 68 | 0x4e2f08 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 69 | 0x4e2f08 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 70 | 0x4e2f10 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 71 | 0x4e2f10 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4e2f10 | (register, 0x40c8, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (unique, 0x100001e9, 8), (const, 0x4, 8) | inferred |
| 73 | 0x4e2f14 | (register, 0x51a0, 4) = float_sub((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x4e2f18 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x4e2f18 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 76 | 0x4e2f18 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 77 | 0x4e2f18 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 78 | 0x4e2f18 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 79 | 0x4e2f18 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 80 | 0x4e2f18 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 81 | 0x4e2f18 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 82 | 0x4e2f18 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 83 | 0x4e2f18 | (unique, 0x10000201, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4e2f18 | (register, 0x40c8, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (unique, 0x10000201, 8), (const, 0x4, 8) | inferred |
| 85 | 0x4e2f20 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((register, 0x4000, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x4e2f20 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 87 | 0x4e2f28 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 88 | 0x4e2f28 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 89 | 0x4e2f28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 90 | 0x4e2f30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003e9, 8) | exact |
| 91 | 0x4e2f30 | (unique, 0x10000219, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4e2f30 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4e2f34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 94 | 0x4e2f34 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 95 | 0x4e2f34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000119, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000119, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 96 | 0x4e2f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x4e2f38 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 98 | 0x4e2f3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x4e2f3c | (unique, 0x100003f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4e2f3c | (unique, 0x10000501, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x18, 8)) | (unique, 0x10000501, 8) | (unique, 0x100003f9, 8), (const, 0x18, 8) | inferred |
| 101 | 0x4e2f3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000501, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000501, 8), (const, 0xc, 8) | inferred |
| 102 | 0x4e2f40 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x4e2f44 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x4e2f48 | if ((register, 0x100, 1)) goto (ram, 0x4e3084, 1) |  | (ram, 0x4e3084, 1), (register, 0x100, 1) | inferred |
| 105 | 0x4e2f50 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((register, 0x4000, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x4e2f50 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 107 | 0x4e2f54 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 108 | 0x4e2f54 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 109 | 0x4e2f54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 110 | 0x4e2f58 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 111 | 0x4e2f5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 112 | 0x4e2f5c | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 113 | 0x4e2f5c | (unique, 0xe300, 8) = ptradd((unique, 0x10000121, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000121, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 114 | 0x4e2f60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x4e2f60 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 116 | 0x4e2f64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x4e2f64 | (unique, 0x10000411, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4e2f64 | (unique, 0x10000511, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x18, 8)) | (unique, 0x10000511, 8) | (unique, 0x10000411, 8), (const, 0x18, 8) | inferred |
| 119 | 0x4e2f64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000511, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000511, 8), (const, 0xc, 8) | inferred |
| 120 | 0x4e2f68 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x4e2f6c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x4e2f70 | if ((register, 0x100, 1)) goto (ram, 0x4e3084, 1) |  | (ram, 0x4e3084, 1), (register, 0x100, 1) | inferred |
| 123 | 0x4e2f78 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((register, 0x4000, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x4e2f78 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 125 | 0x4e2f7c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 126 | 0x4e2f7c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 127 | 0x4e2f7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 128 | 0x4e2f80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000421, 8) | exact |
| 129 | 0x4e2f80 | (unique, 0x10000241, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4e2f80 | (unique, 0x10000421, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4e2f88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 132 | 0x4e2f88 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 133 | 0x4e2f88 | (unique, 0xe300, 8) = ptradd((unique, 0x10000129, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000129, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 134 | 0x4e2f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x4e2f8c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 136 | 0x4e2f90 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x4e2f90 | (unique, 0x10000431, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4e2f90 | (unique, 0x10000521, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x18, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000431, 8), (const, 0x18, 8) | inferred |
| 139 | 0x4e2f90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000521, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000521, 8), (const, 0xc, 8) | inferred |
| 140 | 0x4e2f94 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 141 | 0x4e2f98 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x41e00000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x41e00000, 4) | inferred |
| 142 | 0x4e2fa0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 143 | 0x4e2fa0 | if ((unique, 0x2800, 1)) goto (ram, 0x4e3084, 1) |  | (ram, 0x4e3084, 1), (unique, 0x2800, 1) | inferred |
| 144 | 0x4e2fa8 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((register, 0x4000, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x4e2fa8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 146 | 0x4e2fac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 147 | 0x4e2fac | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 148 | 0x4e2fac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 149 | 0x4e2fb0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 150 | 0x4e2fb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 151 | 0x4e2fb4 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 152 | 0x4e2fb4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000131, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000131, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 153 | 0x4e2fb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x4e2fb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 155 | 0x4e2fbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x4e2fbc | (unique, 0x10000449, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4e2fbc | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x18, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000449, 8), (const, 0x18, 8) | inferred |
| 158 | 0x4e2fbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000531, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000531, 8), (const, 0xc, 8) | inferred |
| 159 | 0x4e2fc0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x4e2fc4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x41e00000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x41e00000, 4) | inferred |
| 161 | 0x4e2fcc | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x4e2fcc | if ((unique, 0x2800, 1)) goto (ram, 0x4e3084, 1) |  | (ram, 0x4e3084, 1), (unique, 0x2800, 1) | inferred |
| 163 | 0x4e2fec | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 164 | 0x4e2ff0 | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x51e0, 4) | inferred |
| 165 | 0x4e2ffc | (register, 0x5080, 4) = float_add((register, 0x5120, 4), (const, 0x3e99999a, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4), (const, 0x3e99999a, 4) | inferred |
| 166 | 0x4e3000 | (register, 0x50a0, 4) = float_add((register, 0x5140, 4), (const, 0xbe99999a, 4)) | (register, 0x50a0, 4) | (register, 0x5140, 4), (const, 0xbe99999a, 4) | inferred |
| 167 | 0x4e3004 | (register, 0x50c0, 4) = float_add((register, 0x5100, 4), (const, 0x3e99999a, 4)) | (register, 0x50c0, 4) | (register, 0x5100, 4), (const, 0x3e99999a, 4) | inferred |
| 168 | 0x4e300c | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 169 | 0x4e300c | (unique, 0x7c800, 2) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 170 | 0x4e300c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 171 | 0x4e300c | (register, 0x4098, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 172 | 0x4e3010 | (register, 0x50e0, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x50e0, 4) | (unique, 0x7cb00, 4) | inferred |
| 173 | 0x4e3014 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f333333, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x3f333333, 4) | inferred |
| 174 | 0x4e3014 | (register, 0x5200, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 175 | 0x4e3018 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 176 | 0x4e301c | (register, 0x50e0, 4) = float_mult((register, 0x5160, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x5160, 4), (register, 0x5200, 4) | inferred |
| 177 | 0x4e3020 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x40b8, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x40b8, 4) | inferred |
| 178 | 0x4e3024 | (unique, 0x10000591, 8) = copy((unique, 0x100005c9, 8)) | (unique, 0x10000591, 8) | (unique, 0x100005c9, 8) | inferred |
| 179 | 0x4e3024 | (unique, 0x100005c9, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x100005c9, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 180 | 0x4e3028 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000459, 8) | exact |
| 181 | 0x4e3028 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 182 | 0x4e3028 | (register, 0x4058, 8) = phi((unique, 0x10000591, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x10000591, 8), (unique, 0x23700, 8) | inferred |
| 183 | 0x4e3028 | (unique, 0x100005d1, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4e3028 | (unique, 0x10000459, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4e3028 | (unique, 0x10000261, 8) = cast((unique, 0x100005d1, 8)) | (unique, 0x10000261, 8) | (unique, 0x100005d1, 8) | inferred |
| 186 | 0x4e302c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 187 | 0x4e302c | if ((unique, 0x31300, 1)) goto (ram, 0x4e3064, 1) |  | (ram, 0x4e3064, 1), (unique, 0x31300, 1) | inferred |
| 188 | 0x4e3030 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 189 | 0x4e3030 | (unique, 0x7c800, 2) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 190 | 0x4e3034 | (register, 0x5220, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5220, 4) | (unique, 0x7cb00, 4) | inferred |
| 191 | 0x4e3038 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (const, 0x3f333333, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (const, 0x3f333333, 4) | inferred |
| 192 | 0x4e3038 | (register, 0x5220, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 193 | 0x4e303c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5180, 4) | inferred |
| 194 | 0x4e303c | (register, 0x5240, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 195 | 0x4e3040 | (register, 0x5240, 4) = float_abs((register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4) | inferred |
| 196 | 0x4e3044 | (register, 0x100, 1) = float_less((register, 0x5240, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 197 | 0x4e3048 | if ((register, 0x100, 1)) goto (ram, 0x4e3064, 1) |  | (ram, 0x4e3064, 1), (register, 0x100, 1) | inferred |
| 198 | 0x4e304c | (unique, 0x176400, 4) = float_mult((register, 0x40c0, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x40c0, 4), (register, 0x5220, 4) | inferred |
| 199 | 0x4e304c | (register, 0x5220, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x4e3050 | (register, 0x100, 1) = float_less((register, 0x5220, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x5080, 4) | inferred |
| 201 | 0x4e3054 | if ((register, 0x100, 1)) goto (ram, 0x4e3064, 1) |  | (ram, 0x4e3064, 1), (register, 0x100, 1) | inferred |
| 202 | 0x4e305c | (unique, 0x2b00, 1) = float_less((register, 0x50a0, 4), (register, 0x5220, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5220, 4) | inferred |
| 203 | 0x4e305c | if ((unique, 0x2b00, 1)) goto (ram, 0x4e3064, 1) |  | (ram, 0x4e3064, 1), (unique, 0x2b00, 1) | inferred |
| 204 | 0x4e3060 | *((unique, 0x10000461, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x1, 1) | exact |
| 205 | 0x4e3060 | (unique, 0x100005d9, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4e3060 | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4e3060 | (unique, 0x10000269, 8) = cast((unique, 0x100005d9, 8)) | (unique, 0x10000269, 8) | (unique, 0x100005d9, 8) | inferred |
| 208 | 0x4e3064 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 209 | 0x4e3068 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x28, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x28, 8) | inferred |
| 210 | 0x4e306c | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 211 | 0x4e3070 | if ((register, 0x108, 1)) goto (ram, 0x4e3028, 1) |  | (ram, 0x4e3028, 1), (register, 0x108, 1) | inferred |
| 212 | 0x4e3074 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 213 | 0x4e3078 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x28, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x28, 8) | inferred |
| 214 | 0x4e307c | (unique, 0x100005e9, 8) = (unique, 0x100005e1, 8) + (const, 0x3c0, 8) | (unique, 0x100005e9, 8) | (unique, 0x100005e1, 8), (const, 0x3c0, 8) | exact |
| 215 | 0x4e307c | (unique, 0x100005e1, 8) = cast((register, 0x4098, 8)) | (unique, 0x100005e1, 8) | (register, 0x4098, 8) | inferred |
| 216 | 0x4e307c | (unique, 0x23700, 8) = cast((unique, 0x100005e9, 8)) | (unique, 0x23700, 8) | (unique, 0x100005e9, 8) | inferred |
| 217 | 0x4e3080 | if ((register, 0x108, 1)) goto (ram, 0x4e300c, 1) |  | (ram, 0x4e300c, 1), (register, 0x108, 1) | inferred |
| 218 | 0x4e30a8 | return  |  | (const, 0x0, 8) | inferred |
| 219 | 0x4e30b0 | (ram, 0x325610, 8)((unique, 0x100005a1, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005a1, 8) | inferred |
| 220 | 0x4e30b0 | (unique, 0x100005a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005a1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 221 | 0x4e30b4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x4e30b4 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x4e30b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000281, 8), (const, 0x18, 8) | inferred |
| 224 | 0x4e30bc | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 225 | 0x4e30c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x4e30c0 | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x4e30c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000291, 8), (const, 0x18, 8) | inferred |
| 228 | 0x4e30c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x4e30c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 230 | 0x4e30c8 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 231 | 0x4e30c8 | if ((unique, 0x31400, 1)) goto (ram, 0x4e2efc, 1) |  | (ram, 0x4e2efc, 1), (unique, 0x31400, 1) | inferred |
| 232 | 0x4e30d0 | (ram, 0x325610, 8)((unique, 0x100005a9, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005a9, 8) | inferred |
| 233 | 0x4e30d0 | (unique, 0x100005a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005a9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 234 | 0x4e30d4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x4e30d4 | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x4e30d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a9, 8), (const, 0x18, 8) | inferred |
| 237 | 0x4e30d8 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x4e30d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b9, 8), (const, 0x8, 8) | inferred |
| 239 | 0x4e30e0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 240 | 0x4e30e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x4e30e4 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x4e30e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c9, 8), (const, 0x18, 8) | inferred |
| 243 | 0x4e30e8 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100002d9, 8) | exact |
| 244 | 0x4e30e8 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 245 | 0x4e30ec | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 246 | 0x4e30ec | if ((unique, 0x31400, 1)) goto (ram, 0x4e2f00, 1) |  | (ram, 0x4e2f00, 1), (unique, 0x31400, 1) | inferred |
| 247 | 0x4e30f4 | (ram, 0x325610, 8)((unique, 0x100005b1, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005b1, 8) | inferred |
| 248 | 0x4e30f4 | (unique, 0x100005b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005b1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 249 | 0x4e30f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x4e30f8 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x4e30f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e1, 8), (const, 0x18, 8) | inferred |
| 252 | 0x4e3100 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 253 | 0x4e3104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x4e3104 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x4e3104 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f1, 8), (const, 0x18, 8) | inferred |
| 256 | 0x4e3108 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x100004a1, 8) | exact |
| 257 | 0x4e3108 | (unique, 0x10000301, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 258 | 0x4e3108 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 259 | 0x4e310c | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x4e310c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 261 | 0x4e3110 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 262 | 0x4e3110 | if ((unique, 0x31400, 1)) goto (ram, 0x4e2f08, 1) |  | (ram, 0x4e2f08, 1), (unique, 0x31400, 1) | inferred |
| 263 | 0x4e3118 | (ram, 0x325610, 8)((unique, 0x100005b9, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005b9, 8) | inferred |
| 264 | 0x4e3118 | (unique, 0x100005b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005b9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 265 | 0x4e311c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x4e311c | (unique, 0x10000311, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x4e311c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000311, 8), (const, 0x18, 8) | inferred |
| 268 | 0x4e3120 | (unique, 0x10000321, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x4e3120 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000321, 8), (const, 0x8, 8) | inferred |
| 270 | 0x4e3128 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 271 | 0x4e312c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x4e312c | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4e312c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000331, 8), (const, 0x18, 8) | inferred |
| 274 | 0x4e3134 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 275 | 0x4e3134 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 276 | 0x4e3138 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 277 | 0x4e3138 | (unique, 0x10000349, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 278 | 0x4e3138 | (register, 0x40c8, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (unique, 0x10000349, 8), (const, 0x4, 8) | inferred |
| 279 | 0x4e313c | (register, 0x51a0, 4) = float_sub((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 280 | 0x4e3140 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 281 | 0x4e3140 | if ((unique, 0x31400, 1)) goto (ram, 0x4e2f18, 1) |  | (ram, 0x4e2f18, 1), (unique, 0x31400, 1) | inferred |
| 282 | 0x4e3148 | (ram, 0x325610, 8)((unique, 0x100005c1, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005c1, 8) | inferred |
| 283 | 0x4e3148 | (unique, 0x100005c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005c1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 284 | 0x4e314c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x4e314c | (unique, 0x10000359, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x4e314c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000359, 8), (const, 0x18, 8) | inferred |
| 287 | 0x4e3154 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 288 | 0x4e3158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x4e3158 | (unique, 0x10000369, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x4e3158 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000369, 8), (const, 0x18, 8) | inferred |
| 291 | 0x4e315c | branch((ram, 0x4e2f18, 1)) |  | (ram, 0x4e2f18, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x4e2e6c\n0x4e2ec8"]
    BB1["Block 1\n0x4e2ed4\n0x4e2ef4"]
    BB2["Block 2\n0x4e30ac\n0x4e30c8"]
    BB3["Block 3\n0x4e30cc\n0x4e30ec"]
    BB4["Block 4\n0x4e30f0\n0x4e3110"]
    BB5["Block 5\n0x4e3114\n0x4e3140"]
    BB6["Block 6\n0x4e3144\n0x4e315c"]
    BB7["Block 7\n0x4e2ecc\n0x4e2ed0"]
    BB8["Block 8\n0x4e2ef8\n0x4e2ef8"]
    BB9["Block 9\n0x4e2efc\n0x4e2efc"]
    BB10["Block 10\n0x4e2f00\n0x4e2f04"]
    BB11["Block 11\n0x4e2f08\n0x4e2f14"]
    BB12["Block 12\n0x4e2f18\n0x4e2f48"]
    BB13["Block 13\n0x4e2f4c\n0x4e2f70"]
    BB14["Block 14\n0x4e2f74\n0x4e2fa0"]
    BB15["Block 15\n0x4e2fa4\n0x4e2fcc"]
    BB16["Block 16\n0x4e2fd0\n0x4e3008"]
    BB17["Block 17\n0x4e300c\n0x4e3024"]
    BB18["Block 18\n0x4e3028\n0x4e302c"]
    BB19["Block 19\n0x4e3030\n0x4e3048"]
    BB20["Block 20\n0x4e304c\n0x4e3054"]
    BB21["Block 21\n0x4e3058\n0x4e305c"]
    BB22["Block 22\n0x4e3060\n0x4e3060"]
    BB23["Block 23\n0x4e3064\n0x4e3070"]
    BB24["Block 24\n0x4e3074\n0x4e3080"]
    BB25["Block 25\n0x4e3084\n0x4e30a8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB25
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB18
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e2e6c | 0x4e2ec8 | 0 | 2 |
| 1 | 0x4e2ed4 | 0x4e2ef4 | 1 | 2 |
| 2 | 0x4e30ac | 0x4e30c8 | 1 | 2 |
| 3 | 0x4e30cc | 0x4e30ec | 1 | 2 |
| 4 | 0x4e30f0 | 0x4e3110 | 1 | 2 |
| 5 | 0x4e3114 | 0x4e3140 | 1 | 2 |
| 6 | 0x4e3144 | 0x4e315c | 1 | 1 |
| 7 | 0x4e2ecc | 0x4e2ed0 | 1 | 1 |
| 8 | 0x4e2ef8 | 0x4e2ef8 | 2 | 1 |
| 9 | 0x4e2efc | 0x4e2efc | 2 | 1 |
| 10 | 0x4e2f00 | 0x4e2f04 | 2 | 1 |
| 11 | 0x4e2f08 | 0x4e2f14 | 2 | 1 |
| 12 | 0x4e2f18 | 0x4e2f48 | 3 | 2 |
| 13 | 0x4e2f4c | 0x4e2f70 | 1 | 2 |
| 14 | 0x4e2f74 | 0x4e2fa0 | 1 | 2 |
| 15 | 0x4e2fa4 | 0x4e2fcc | 1 | 2 |
| 16 | 0x4e2fd0 | 0x4e3008 | 1 | 1 |
| 17 | 0x4e300c | 0x4e3024 | 2 | 1 |
| 18 | 0x4e3028 | 0x4e302c | 2 | 2 |
| 19 | 0x4e3030 | 0x4e3048 | 1 | 2 |
| 20 | 0x4e304c | 0x4e3054 | 1 | 2 |
| 21 | 0x4e3058 | 0x4e305c | 1 | 2 |
| 22 | 0x4e3060 | 0x4e3060 | 1 | 1 |
| 23 | 0x4e3064 | 0x4e3070 | 5 | 2 |
| 24 | 0x4e3074 | 0x4e3080 | 1 | 2 |
| 25 | 0x4e3084 | 0x4e30a8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x4e2e6c\n0x4e2ecb"]
    BB1["Block 1\n0x4e2ecc\n0x4e2ed3"]
    BB2["Block 2\n0x4e2ed4\n0x4e2ef7"]
    BB3["Block 3\n0x4e2ef8\n0x4e2efb"]
    BB4["Block 4\n0x4e2efc\n0x4e2eff"]
    BB5["Block 5\n0x4e2f00\n0x4e2f07"]
    BB6["Block 6\n0x4e2f08\n0x4e2f17"]
    BB7["Block 7\n0x4e2f18\n0x4e2f4b"]
    BB8["Block 8\n0x4e2f4c\n0x4e2f73"]
    BB9["Block 9\n0x4e2f74\n0x4e2fa3"]
    BB10["Block 10\n0x4e2fa4\n0x4e2fcf"]
    BB11["Block 11\n0x4e2fd0\n0x4e300b"]
    BB12["Block 12\n0x4e300c\n0x4e3027"]
    BB13["Block 13\n0x4e3028\n0x4e302f"]
    BB14["Block 14\n0x4e3030\n0x4e304b"]
    BB15["Block 15\n0x4e304c\n0x4e3057"]
    BB16["Block 16\n0x4e3058\n0x4e305f"]
    BB17["Block 17\n0x4e3060\n0x4e3063"]
    BB18["Block 18\n0x4e3064\n0x4e3073"]
    BB19["Block 19\n0x4e3074\n0x4e3083"]
    BB20["Block 20\n0x4e3084\n0x4e30ab"]
    BB21["Block 21\n0x4e30ac\n0x4e30cb"]
    BB22["Block 22\n0x4e30cc\n0x4e30ef"]
    BB23["Block 23\n0x4e30f0\n0x4e3113"]
    BB24["Block 24\n0x4e3114\n0x4e3143"]
    BB25["Block 25\n0x4e3144\n0x4e315f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB13
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB12
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB4
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB5
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB6
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB7
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e2e6c | 0x4e2ecb | 24 |
| 1 | 0x4e2ecc | 0x4e2ed3 | 2 |
| 2 | 0x4e2ed4 | 0x4e2ef7 | 9 |
| 3 | 0x4e2ef8 | 0x4e2efb | 1 |
| 4 | 0x4e2efc | 0x4e2eff | 1 |
| 5 | 0x4e2f00 | 0x4e2f07 | 2 |
| 6 | 0x4e2f08 | 0x4e2f17 | 4 |
| 7 | 0x4e2f18 | 0x4e2f4b | 13 |
| 8 | 0x4e2f4c | 0x4e2f73 | 10 |
| 9 | 0x4e2f74 | 0x4e2fa3 | 12 |
| 10 | 0x4e2fa4 | 0x4e2fcf | 11 |
| 11 | 0x4e2fd0 | 0x4e300b | 15 |
| 12 | 0x4e300c | 0x4e3027 | 7 |
| 13 | 0x4e3028 | 0x4e302f | 2 |
| 14 | 0x4e3030 | 0x4e304b | 7 |
| 15 | 0x4e304c | 0x4e3057 | 3 |
| 16 | 0x4e3058 | 0x4e305f | 2 |
| 17 | 0x4e3060 | 0x4e3063 | 1 |
| 18 | 0x4e3064 | 0x4e3073 | 4 |
| 19 | 0x4e3074 | 0x4e3083 | 4 |
| 20 | 0x4e3084 | 0x4e30ab | 10 |
| 21 | 0x4e30ac | 0x4e30cb | 8 |
| 22 | 0x4e30cc | 0x4e30ef | 9 |
| 23 | 0x4e30f0 | 0x4e3113 | 9 |
| 24 | 0x4e3114 | 0x4e3143 | 12 |
| 25 | 0x4e3144 | 0x4e315f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 18 | 23 |
| 23 | 24 |
| 12 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | pTopLeftPoint | CVector * |
| parameter | aNodes | CPedPathNode[40] * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| global_write | addr: (unique, 0x10000461, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |

## Call Graph

```mermaid
flowchart LR
    AddBlockade["AddBlockade"]
    CalcPedRoute_caller["CalcPedRoute"]
    CalcPedRoute_caller --> AddBlockade
    AddBlockadeSectorList_caller["AddBlockadeSectorList"]
    AddBlockadeSectorList_caller --> AddBlockade
    GetColModel_callee["GetColModel"]
    AddBlockade -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    AddBlockade -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    AddBlockade -->|"call"| GetColModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddBlockade -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddBlockade -->|"call"| UpdateMatrix_callee
    GetBoundCentre_callee["GetBoundCentre"]
    AddBlockade -->|"call"| GetBoundCentre_callee
    GetBoundCentre_callee["GetBoundCentre"]
    AddBlockade -->|"call"| GetBoundCentre_callee
    GetBoundCentre_callee["GetBoundCentre"]
    AddBlockade -->|"call"| GetBoundCentre_callee
    GetBoundCentre_callee["GetBoundCentre"]
    AddBlockade -->|"call"| GetBoundCentre_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddBlockade -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddBlockade -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddBlockade -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddBlockade -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddBlockade -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddBlockade -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddBlockade -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddBlockade -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddBlockade -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddBlockade -->|"call"| UpdateMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcPedRoute` | `CPedPath` | `0x4e2490` |
| `AddBlockadeSectorList` | `CPedPath` | `0x4e2e04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x4e2ea0` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x4e2eac` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x4e2eb8` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e2ed8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e2ee8` | No | Yes | UpdateMatrix |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x4e2f20` | No | Yes | GetBoundCentre |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x4e2f50` | No | Yes | GetBoundCentre |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x4e2f78` | No | Yes | GetBoundCentre |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x4e2fa8` | No | Yes | GetBoundCentre |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e30b0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e30bc` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e30d0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e30e0` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e30f4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e3100` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e3118` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e3128` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e3148` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e3154` | No | Yes | UpdateMatrix |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872488` | — | — | INDIRECTION | No | Yes |
| `0x8b7280` | — | — | DATA | No | Yes |
| `0x4e2718` | CPedPath::CalcPedRoute | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e275c` | CPedPath::CalcPedRoute | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2e54` | CPedPath::AddBlockadeSectorList | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CPedPath::AddBlockade | CPedPath | WRITE | Yes | Yes |

## Class Context: `CPedPath`

```mermaid
classDiagram
    class CPedPath {
        undefined ?
        CalcPedRoute()
        AddBlockadeSectorList()
        AddBlockade()
        AddBuildingBlockade()
        AddBuildingBlockadeSectorList()
    }
    note "No inheritance relations found"
```

