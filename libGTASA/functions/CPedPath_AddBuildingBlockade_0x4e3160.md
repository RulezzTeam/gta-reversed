# Function: `AddBuildingBlockade`

> **Qualified Name:** `CPedPath::AddBuildingBlockade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3160` |
| **Signature** | `void AddBuildingBlockade(CEntity * pEntity, CPedPathNode[40] * aNodes, CVector * pTopLeftPoint)` |
| **Return Type** | `void` |
| **Namespace** | `CPedPath` |
| **Class** | `CPedPath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 194 |
| **Body Range** | `0x4e3160` .. `0x4e3467` |

## Function Metadata

**Comment:**

pedpath.cpp:544
DWARF DIE: 5a2a09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e3160
 * Qualified namespace: CPedPath
 * Class / struct (namespace): CPedPath
 * Signature: void AddBuildingBlockade(CEntity * pEntity, CPedPathNode[40] * aNodes, CVector * pTopLeftPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: CVector * | CVector
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: CPedPathNode * | CPedPathNode
 * TYPE: RwReal * | RwReal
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
 * TYPE: CPedPathNode[40] * | CPedPathNode[40
 * TYPE: CEntity * | CEntity
 */

/* pedpath.cpp:544
   DWARF DIE: 5a2a09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedPath::AddBuildingBlockade
               (CEntity *pEntity,CPedPathNode (*aNodes) [40],CVector *pTopLeftPoint)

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
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
  if (((byte)pEntity->m_info & 7) != 1) {
    return;
  }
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
    if (pCVar3 != (CMatrix *)0x0) goto LAB_004e3200;
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix(pCVar1,(pEntity->super_CPlaceable).m_pMat);
    pCVar3 = (pEntity->super_CPlaceable).m_pMat;
    fVar8 = pCVar3->yy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar3 != (CMatrix *)0x0) goto LAB_004e3204;
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    pCVar1 = &(pEntity->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(pCVar1,(pEntity->super_CPlaceable).m_pMat);
    pCVar3 = (pEntity->super_CPlaceable).m_pMat;
    fVar13 = pCVar3->xx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar3 != (CMatrix *)0x0) goto LAB_004e3208;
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
      goto LAB_004e3220;
    }
  }
  else {
    fVar7 = pCVar3->xy;
LAB_004e3200:
    fVar8 = pCVar3->yy;
LAB_004e3204:
    fVar13 = pCVar3->xx;
LAB_004e3208:
    fVar14 = pCVar3->yx;
    fVar15 = (pTopLeftPoint->super_RwV3d).x;
  }
  fVar16 = (pTopLeftPoint->super_RwV3d).y;
  fVar15 = fVar15 - pCVar3->tx;
LAB_004e3220:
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
| 0 | `0x4e318c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4e318c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e3198` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100005a5, 1), (const, 0x7, 1)` | Bitwise AND |
| 3 | `0x4e3198` | **CAST** | `(unique, 0x100005a5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4 | `0x4e319c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 5 | `0x4e31a0` | **CBRANCH** | `` | `(ram, 0x4e338c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4e31a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x4e31ac` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x4e31ac` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4e31ac` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e31ac` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x10000384, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4e31ac` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e31ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000054c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4e31b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x4e31b8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x4e31b8` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e31b8` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4e31b8` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4e31b8` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4e31b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4e31c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x4e31c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x4e31c4` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4e31c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4e31c8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ac, 8)` | Load value from memory address |
| 25 | `0x4e31c8` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4e31c8` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4e31c8` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4e31c8` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4e31c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4e31d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x4e31d0` | **CBRANCH** | `` | `(ram, 0x4e31dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4e31d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x4e31d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4e31d8` | **BRANCH** | `` | `(ram, 0x4e3200, 1)` | Unconditional jump to target address |
| 35 | `0x4e31e0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005a6, 8)` | Direct function call |
| 36 | `0x4e31e0` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x4e31e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x4e31e4` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4e31e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000194, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4e31e8` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4e31e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4e31f0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 43 | `0x4e31f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x4e31f4` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4e31f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4e31f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x4e31f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4e31fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x4e31fc` | **CBRANCH** | `` | `(ram, 0x4e33b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4e3200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x4e3200` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4e3200` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4e3200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4e3204` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 55 | `0x4e3204` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4e3204` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4e3204` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4e3204` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4e3208` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x4e3208` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4e3208` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4e3208` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4e3208` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4e3208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4e320c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003dc, 8)` | Load value from memory address |
| 66 | `0x4e320c` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4e320c` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4e3210` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x4e3210` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4e3210` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4e3210` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4e3210` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4e3210` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4e3210` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4e3210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4e3218` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 77 | `0x4e3218` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4e3218` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x100001f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4e321c` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 80 | `0x4e3220` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x4e3220` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4e3220` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4e3220` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4e3220` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4e3220` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4e3220` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4e3220` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4e3220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4e3220` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4e3220` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x1000020c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4e3228` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x4e3228` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x4e3230` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 94 | `0x4e3230` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x4e3230` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4e3238` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f4, 8)` | Load value from memory address |
| 97 | `0x4e3238` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4e3238` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4e323c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 100 | `0x4e323c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4e323c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4e3240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x4e3240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4e3244` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x4e3244` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4e3244` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x10000404, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4e3244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4e3248` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 109 | `0x4e324c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 110 | `0x4e3250` | **CBRANCH** | `` | `(ram, 0x4e338c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4e3258` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 112 | `0x4e3258` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x4e325c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 114 | `0x4e325c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 115 | `0x4e325c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4e3260` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 117 | `0x4e3264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 118 | `0x4e3264` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4e3264` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000124, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x4e3268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x4e3268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4e326c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x4e326c` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4e326c` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x1000041c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4e326c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4e3270` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 127 | `0x4e3274` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 128 | `0x4e3278` | **CBRANCH** | `` | `(ram, 0x4e338c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x4e3280` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 130 | `0x4e3280` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x4e3284` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 132 | `0x4e3284` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 133 | `0x4e3284` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4e3288` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042c, 8)` | Load value from memory address |
| 135 | `0x4e3288` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4e3288` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4e3290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 138 | `0x4e3290` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4e3290` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x4e3294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x4e3294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4e3298` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x4e3298` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4e3298` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x1000043c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4e3298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4e329c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 147 | `0x4e32a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x41e00000, 4)` | Floating-point addition |
| 148 | `0x4e32a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 149 | `0x4e32a8` | **CBRANCH** | `` | `(ram, 0x4e338c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 150 | `0x4e32b0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 151 | `0x4e32b0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x4e32b4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 153 | `0x4e32b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 154 | `0x4e32b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4e32b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 156 | `0x4e32bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 157 | `0x4e32bc` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4e32bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000134, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x4e32c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x4e32c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4e32c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x4e32c4` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4e32c4` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x10000454, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4e32c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000053c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4e32c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 166 | `0x4e32cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x41e00000, 4)` | Floating-point addition |
| 167 | `0x4e32d4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 168 | `0x4e32d4` | **CBRANCH** | `` | `(ram, 0x4e338c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 169 | `0x4e32f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 170 | `0x4e32f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 171 | `0x4e3304` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 172 | `0x4e3308` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 173 | `0x4e330c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 174 | `0x4e3314` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 175 | `0x4e3314` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x4e3314` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4e3314` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x4e3318` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 179 | `0x4e331c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 180 | `0x4e331c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x4e3320` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 182 | `0x4e3324` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5160, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 183 | `0x4e3328` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x40b8, 4)` | Floating-point multiplication |
| 184 | `0x4e332c` | **COPY** | `(unique, 0x1000059d, 8)` | `(unique, 0x100005d6, 8)` | Direct copy/assignment of a value |
| 185 | `0x4e332c` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x4e3330` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000464, 8)` | Load value from memory address |
| 187 | `0x4e3330` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4e3330` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000059d, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4e3330` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4e3330` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4e3330` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x100005de, 8)` | Type cast without changing bit representation |
| 192 | `0x4e3334` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 193 | `0x4e3334` | **CBRANCH** | `` | `(ram, 0x4e336c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 194 | `0x4e3338` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 195 | `0x4e3338` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x4e333c` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 197 | `0x4e3340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 198 | `0x4e3340` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 199 | `0x4e3344` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 200 | `0x4e3344` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x4e3348` | **FLOAT_ABS** | `(register, 0x5240, 4)` | `(register, 0x5240, 4)` | Floating-point absolute value |
| 202 | `0x4e334c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 203 | `0x4e3350` | **CBRANCH** | `` | `(ram, 0x4e336c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 204 | `0x4e3354` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x40c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 205 | `0x4e3354` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 206 | `0x4e3358` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 207 | `0x4e335c` | **CBRANCH** | `` | `(ram, 0x4e336c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 208 | `0x4e3364` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 209 | `0x4e3364` | **CBRANCH** | `` | `(ram, 0x4e336c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x4e3368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046c, 8), (const, 0x1, 1)` | Store value to memory address |
| 211 | `0x4e3368` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4e3368` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4e3368` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0x100005e6, 8)` | Type cast without changing bit representation |
| 214 | `0x4e336c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 215 | `0x4e3370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x28, 8)` | Integer inequality comparison (!=) |
| 216 | `0x4e3374` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x4e3378` | **CBRANCH** | `` | `(ram, 0x4e3330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x4e337c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 219 | `0x4e3380` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x28, 8)` | Integer inequality comparison (!=) |
| 220 | `0x4e3384` | **INT_ADD** | `(unique, 0x100005f6, 8)` | `(unique, 0x100005ee, 8), (const, 0x3c0, 8)` | Integer addition |
| 221 | `0x4e3384` | **CAST** | `(unique, 0x100005ee, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 222 | `0x4e3384` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005f6, 8)` | Type cast without changing bit representation |
| 223 | `0x4e3388` | **CBRANCH** | `` | `(ram, 0x4e3314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x4e33b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 225 | `0x4e33b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 226 | `0x4e33b8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005ae, 8)` | Direct function call |
| 227 | `0x4e33b8` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 228 | `0x4e33bc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x4e33bc` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4e33bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4e33c4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 232 | `0x4e33c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x4e33c8` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4e33c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4e33cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x4e33cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4e33d0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 238 | `0x4e33d0` | **CBRANCH** | `` | `(ram, 0x4e3204, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 239 | `0x4e33d8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005b6, 8)` | Direct function call |
| 240 | `0x4e33d8` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x4e33dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x4e33dc` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4e33dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4e33e0` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4e33e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4e33e8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 247 | `0x4e33ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x4e33ec` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4e33ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4e33f0` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8)` | Load value from memory address |
| 251 | `0x4e33f0` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4e33f4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 253 | `0x4e33f4` | **CBRANCH** | `` | `(ram, 0x4e3208, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 254 | `0x4e33fc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005be, 8)` | Direct function call |
| 255 | `0x4e33fc` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x4e3400` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x4e3400` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4e3400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ec, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4e3408` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 260 | `0x4e340c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x4e340c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4e340c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4e3410` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ac, 8)` | Load value from memory address |
| 264 | `0x4e3410` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4e3410` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4e3414` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x4e3414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4e3418` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 269 | `0x4e3418` | **CBRANCH** | `` | `(ram, 0x4e3210, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 270 | `0x4e3420` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005c6, 8)` | Direct function call |
| 271 | `0x4e3420` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 272 | `0x4e3424` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x4e3424` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4e3424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4e3428` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4e3428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000032c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4e3430` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 278 | `0x4e3434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 279 | `0x4e3434` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4e3434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4e343c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 282 | `0x4e343c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4e3440` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 284 | `0x4e3440` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4e3440` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x10000354, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4e3444` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 287 | `0x4e3448` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 288 | `0x4e3448` | **CBRANCH** | `` | `(ram, 0x4e3220, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 289 | `0x4e3450` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005ce, 8)` | Direct function call |
| 290 | `0x4e3450` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x4e3454` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x4e3454` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4e3454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000364, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4e345c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 295 | `0x4e3460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x4e3460` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4e3460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000374, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4e3464` | **BRANCH** | `` | `(ram, 0x4e3220, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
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
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1301 | 4161 | 2860 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1301 | 4158 | 2857 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 723 | 4202 | 3479 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 753 | 1301 | 548 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1302 | 4156 | 2854 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 692 | 4195 | 3503 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1303 | 4155 | 2852 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 674 | 4189 | 3515 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1304 | 4154 | 2850 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 652 | 4182 | 3530 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 91 | 4146 | 4055 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 637 | 4153 | 3516 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 71 | 4137 | 4066 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 80 | 4139 | 4059 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 89 | 4143 | 4054 |
| pTopLeftPoint | (register, 0x4010, 8) | ? | — | 4157 | 4203 | 46 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 503 | 1352 | 849 |
| lVar5 | (register, 0x4050, 8) | ? | — | 503 | 1352 | 849 |
| lVar5 | (register, 0x4050, 8) | ? | — | 418 | 1352 | 934 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 529 | 1300 | 771 |
| lVar4 | (register, 0x4040, 8) | ? | — | 529 | 1300 | 771 |
| lVar4 | (register, 0x4040, 8) | ? | — | 376 | 1300 | 924 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 635 | 4218 | 3583 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 672 | 4242 | 3570 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 721 | 4248 | 3527 |
| fVar11 | (register, 0x5120, 4) | ? | — | 73 | 392 | 319 |
| fVar10 | (register, 0x5100, 4) | ? | — | 93 | 402 | 309 |
| fVar13 | (register, 0x5160, 4) | ? | — | 419 | 3575 | 3156 |
| fVar13 | (register, 0x5160, 4) | ? | — | 3574 | 3575 | 1 |
| fVar13 | (register, 0x5160, 4) | ? | — | 3573 | 3574 | 1 |
| fVar13 | (register, 0x5160, 4) | ? | — | 110 | 3573 | 3463 |
| fVar13 | (register, 0x5160, 4) | ? | — | 676 | 3575 | 2899 |
| fVar12 | (register, 0x5140, 4) | ? | — | 82 | 397 | 315 |
| fVar7 | (unique, 0x48f00, 4) | ? | — | 103 | 3559 | 3456 |
| fVar7 | (unique, 0x48f00, 4) | ? | — | 639 | 3563 | 2924 |
| fVar7 | (register, 0x40b8, 4) | ? | — | 424 | 3563 | 3139 |
| fVar7 | (register, 0x40b8, 4) | ? | — | 3562 | 3563 | 1 |
| fVar7 | (register, 0x40b8, 4) | ? | — | 3561 | 3562 | 1 |
| fVar7 | (register, 0x40b8, 4) | ? | — | 3560 | 3561 | 1 |
| fVar7 | (register, 0x40b8, 4) | ? | — | 3559 | 3560 | 1 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 1380 | 4176 | 2796 |
| pCVar6 | (unique, 0x1000059d, 8) | ? | — | 1380 | 4278 | 2898 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 1380 | 4176 | 2796 |
| pRVar9 | (register, 0x40c8, 8) | ? | — | 205 | 4222 | 4017 |
| fVar8 | (unique, 0x48f00, 4) | ? | — | 107 | 3566 | 3459 |
| fVar8 | (unique, 0x48f00, 4) | ? | — | 654 | 3569 | 2915 |
| fVar8 | (register, 0x40c0, 4) | ? | — | 466 | 3569 | 3103 |
| fVar8 | (register, 0x40c0, 4) | ? | — | 3568 | 3569 | 1 |
| fVar8 | (register, 0x40c0, 4) | ? | — | 3567 | 3568 | 1 |
| fVar8 | (register, 0x40c0, 4) | ? | — | 3566 | 3567 | 1 |
| fVar19 | (register, 0x5220, 4) | ? | — | 444 | 466 | 22 |
| fVar19 | (register, 0x5220, 4) | ? | — | 467 | 3628 | 3161 |
| fVar18 | (register, 0x5200, 4) | ? | — | 417 | 424 | 7 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 153 | 796 | 643 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 200 | 799 | 599 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 244 | 804 | 560 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 300 | 807 | 507 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 417 | 3592 | 3175 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 140 | 3592 | 3452 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 737 | 3592 | 2855 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 140 | 3584 | 3444 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 122 | 3584 | 3462 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 694 | 3584 | 2890 |
| fVar14 | (register, 0x5180, 4) | ? | — | 445 | 3580 | 3135 |
| fVar14 | (register, 0x5180, 4) | ? | — | 3579 | 3580 | 1 |
| fVar14 | (register, 0x5180, 4) | ? | — | 116 | 3579 | 3463 |
| fVar14 | (register, 0x5180, 4) | ? | — | 700 | 3580 | 2880 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 146 | 377 | 231 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 377 | 3588 | 3211 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 135 | 3588 | 3453 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 732 | 3588 | 2856 |
| aNodes | (unique, 0x23700, 8) | ? | — | 1419 | 4290 | 2871 |
| aNodes | (register, 0x4008, 8) | ? | — | 1419 | 1419 | 0 |
| aNodes | (register, 0x4098, 8) | ? | — | 1419 | 4289 | 2870 |
| pEntity | (register, 0x4000, 8) | ? | — | 71 | 4285 | 4214 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTopLeftPoint | CVector * | 1 |
| aNodes | CPedPathNode[40] * | 3 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | 0x4e3220 | PTRSUB@0x4e3220 |
| pCVar3 | (register, 0x4040, 8) | 0x4e3210 | PTRSUB@0x4e3210, MULTIEQUAL@0x4e3220 |
| pCVar3 | (register, 0x4040, 8) | 0x4e3208 | PTRSUB@0x4e3208, MULTIEQUAL@0x4e3210 |
| pCVar3 | (register, 0x4040, 8) | 0x4e3204 | PTRSUB@0x4e3204, MULTIEQUAL@0x4e3208 |
| pCVar3 | (register, 0x4040, 8) | 0x4e3200 | PTRSUB@0x4e3200, MULTIEQUAL@0x4e3204 |
| lVar5 | (register, 0x4050, 8) | 0x4e3330 | SUBPIECE@0x4e3338, INT_ADD@0x4e336c |
| lVar4 | (register, 0x4040, 8) | 0x4e3314 | SUBPIECE@0x4e3314, INT_ADD@0x4e337c |
| fVar13 | (register, 0x5160, 4) | 0x4e3220 | FLOAT_MULT@0x4e3324 |
| fVar13 | (register, 0x5160, 4) | 0x4e3210 | MULTIEQUAL@0x4e3220 |
| fVar13 | (register, 0x5160, 4) | 0x4e3208 | MULTIEQUAL@0x4e3210 |
| fVar7 | (register, 0x40b8, 4) | 0x4e3220 | FLOAT_MULT@0x4e3328 |
| fVar7 | (register, 0x40b8, 4) | 0x4e3210 | MULTIEQUAL@0x4e3220 |
| fVar7 | (register, 0x40b8, 4) | 0x4e3208 | MULTIEQUAL@0x4e3210 |
| fVar7 | (register, 0x40b8, 4) | 0x4e3204 | MULTIEQUAL@0x4e3208 |
| fVar7 | (register, 0x40b8, 4) | 0x4e3200 | MULTIEQUAL@0x4e3204 |
| pCVar6 | (register, 0x4058, 8) | 0x4e3330 | PTRSUB@0x4e3330, PTRSUB@0x4e3368, PTRADD@0x4e3374 |
| fVar8 | (register, 0x40c0, 4) | 0x4e3220 | FLOAT_MULT@0x4e3354 |
| fVar8 | (register, 0x40c0, 4) | 0x4e3210 | MULTIEQUAL@0x4e3220 |
| fVar8 | (register, 0x40c0, 4) | 0x4e3208 | MULTIEQUAL@0x4e3210 |
| fVar8 | (register, 0x40c0, 4) | 0x4e3204 | MULTIEQUAL@0x4e3208 |
| fVar15 | (register, 0x51a0, 4) | 0x4e3220 | FLOAT_ADD@0x4e331c |
| fVar15 | (register, 0x51a0, 4) | 0x4e3210 | FLOAT_SUB@0x4e321c |
| fVar14 | (register, 0x5180, 4) | 0x4e3220 | FLOAT_MULT@0x4e3344 |
| fVar14 | (register, 0x5180, 4) | 0x4e3210 | MULTIEQUAL@0x4e3220 |
| fVar16 | (register, 0x51c0, 4) | 0x4e3220 | FLOAT_SUB@0x4e32f8 |
| aNodes | (register, 0x4098, 8) | 0x4e3314 | PTRSUB@0x4e332c, CAST@0x4e3384 |

### SSA Def-Use Graph

Nodes: 75 | Edges: 233

## Decompiler AST

Nodes: 627 | Edges: 626

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e3160 | — |
| block_1 | BlockNode | B1 | 0x4e338c | — |
| block_2 | BlockNode | B2 | 0x4e31a4 | — |
| block_3 | BlockNode | B3 | 0x4e31dc | — |
| block_4 | BlockNode | B4 | 0x4e33b4 | — |
| block_5 | BlockNode | B5 | 0x4e33d4 | — |
| block_6 | BlockNode | B6 | 0x4e33f8 | — |
| block_7 | BlockNode | B7 | 0x4e341c | — |
| block_8 | BlockNode | B8 | 0x4e344c | — |
| block_9 | BlockNode | B9 | 0x4e31d4 | — |
| block_10 | BlockNode | B10 | 0x4e3200 | — |
| block_11 | BlockNode | B11 | 0x4e3204 | — |
| block_12 | BlockNode | B12 | 0x4e3208 | — |
| block_13 | BlockNode | B13 | 0x4e3210 | — |
| block_14 | BlockNode | B14 | 0x4e3220 | — |
| block_15 | BlockNode | B15 | 0x4e3254 | — |
| block_16 | BlockNode | B16 | 0x4e327c | — |
| block_17 | BlockNode | B17 | 0x4e32ac | — |
| block_18 | BlockNode | B18 | 0x4e32d8 | — |
| block_19 | BlockNode | B19 | 0x4e3314 | — |
| block_20 | BlockNode | B20 | 0x4e3330 | — |
| block_21 | BlockNode | B21 | 0x4e3338 | — |
| block_22 | BlockNode | B22 | 0x4e3354 | — |
| block_23 | BlockNode | B23 | 0x4e3360 | — |
| block_24 | BlockNode | B24 | 0x4e3368 | — |
| block_25 | BlockNode | B25 | 0x4e336c | — |
| block_26 | BlockNode | B26 | 0x4e337c | — |
| block_27 | BlockNode | B27 | 0x4e338c | — |
| stmt_0 | StmtNode | load | 0x4e318c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e318c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e3198 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 1) (unique, 0x100005a5, 1), (const, 0x7, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e3198 | 3 |
| expr_7 | ExprNode | (unique, 0x100005a5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e319c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x4e31a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x4e338c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x4e31a8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4e31ac | 7 |
| expr_15 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e31ac | 8 |
| expr_17 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e31ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000384, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e31ac | 10 |
| expr_21 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x10000384, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e31ac | 11 |
| expr_23 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x100004e4, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e31ac | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000054c, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | call | 0x4e31b4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4e31b8 | 14 |
| expr_29 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e31b8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e31b8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000394, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e31b8 | 17 |
| expr_35 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x10000394, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e31b8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x100004f4, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e31b8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000055c, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4e31c0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4e31c4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e31c4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e31c4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4e31c8 | 24 |
| expr_49 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x100003ac, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e31c8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e31c8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000184, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e31c8 | 27 |
| expr_55 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e31c8 | 28 |
| expr_57 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e31c8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b4, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e31d0 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4e31d0 | 31 |
| expr_63 | ExprNode | None (ram, 0x4e31dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x4e31d4 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e31d4 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4e31d8 | 34 |
| expr_69 | ExprNode | None (ram, 0x4e3200, 1) | — | — |
| stmt_70 | StmtNode | call | 0x4e31e0 | 35 |
| expr_71 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100005a6, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e31e0 | 36 |
| expr_73 | ExprNode | (unique, 0x100005a6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | load | 0x4e31e4 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e31e4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e31e4 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000194, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e31e8 | 40 |
| expr_81 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e31e8 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a4, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x4e31f0 | 42 |
| expr_85 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4e31f4 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e31f4 | 44 |
| expr_89 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e31f4 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b4, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4e31f8 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e31f8 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e31fc | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4e31fc | 49 |
| expr_99 | ExprNode | None (ram, 0x4e33b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x4e3200 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e3200 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e3200 | 52 |
| expr_105 | ExprNode | (register, 0x40b8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e3200 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4e3204 | 54 |
| expr_109 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e3204 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e3204 | 56 |
| expr_113 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e3204 | 57 |
| expr_115 | ExprNode | (register, 0x40c0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e3204 | 58 |
| expr_117 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4e3208 | 59 |
| expr_119 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e3208 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e3208 | 61 |
| expr_123 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e3208 | 62 |
| expr_125 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e3208 | 63 |
| expr_127 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e3208 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4e320c | 65 |
| expr_131 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x100003dc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e320c | 66 |
| expr_133 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e320c | 67 |
| expr_135 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4e3210 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e3210 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e3210 | 70 |
| expr_141 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e3210 | 71 |
| expr_143 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e3210 | 72 |
| expr_145 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e3210 | 73 |
| expr_147 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e3210 | 74 |
| expr_149 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e3210 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | load | 0x4e3218 | 76 |
| expr_153 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e3218 | 77 |
| expr_155 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e3218 | 78 |
| expr_157 | ExprNode | (register, 0x40c8, 8) (unique, 0x100001f4, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e321c | 79 |
| expr_159 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | load | 0x4e3220 | 80 |
| expr_161 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e3220 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x4e3220 | 82 |
| expr_165 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x48f00, 4), (unique, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x4e3220 | 83 |
| expr_167 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x48f00, 4), (unique, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x4e3220 | 84 |
| expr_169 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_170 | StmtNode | assignment | 0x4e3220 | 85 |
| expr_171 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4), (register... | — | — |
| stmt_172 | StmtNode | assignment | 0x4e3220 | 86 |
| expr_173 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4), (register... | — | — |
| stmt_174 | StmtNode | assignment | 0x4e3220 | 87 |
| expr_175 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4), (register... | — | — |
| stmt_176 | StmtNode | assignment | 0x4e3220 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e3220 | 89 |
| expr_179 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e3220 | 90 |
| expr_181 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000020c, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | call | 0x4e3228 | 91 |
| expr_183 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e3228 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | load | 0x4e3230 | 93 |
| expr_187 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e3230 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e3230 | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4e3238 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003f4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e3238 | 97 |
| expr_195 | ExprNode | (unique, 0x10000224, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e3238 | 98 |
| expr_197 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x4e323c | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e323c | 100 |
| expr_201 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e323c | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_204 | StmtNode | load | 0x4e3240 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e3240 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_208 | StmtNode | load | 0x4e3244 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e3244 | 105 |
| expr_211 | ExprNode | (unique, 0x10000404, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e3244 | 106 |
| expr_213 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x10000404, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e3244 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000050c, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e3248 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e324c | 109 |
| expr_219 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x4e3250 | 110 |
| expr_221 | ExprNode | None (ram, 0x4e338c, 1), (register, 0x100, 1) | — | — |
| stmt_222 | StmtNode | call | 0x4e3258 | 111 |
| expr_223 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e3258 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_226 | StmtNode | load | 0x4e325c | 113 |
| expr_227 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e325c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e325c | 115 |
| expr_231 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4e3260 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_234 | StmtNode | load | 0x4e3264 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e3264 | 118 |
| expr_237 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e3264 | 119 |
| expr_239 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000124, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_240 | StmtNode | load | 0x4e3268 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e3268 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4e326c | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e326c | 123 |
| expr_247 | ExprNode | (unique, 0x1000041c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e326c | 124 |
| expr_249 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x1000041c, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e326c | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051c, 8), (const, 0xc, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e3270 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e3274 | 127 |
| expr_255 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x4e3278 | 128 |
| expr_257 | ExprNode | None (ram, 0x4e338c, 1), (register, 0x100, 1) | — | — |
| stmt_258 | StmtNode | call | 0x4e3280 | 129 |
| expr_259 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e3280 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | load | 0x4e3284 | 131 |
| expr_263 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e3284 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e3284 | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_268 | StmtNode | load | 0x4e3288 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000042c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e3288 | 135 |
| expr_271 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e3288 | 136 |
| expr_273 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4e3290 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e3290 | 138 |
| expr_277 | ExprNode | (unique, 0x1000012c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e3290 | 139 |
| expr_279 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_280 | StmtNode | load | 0x4e3294 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e3294 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_284 | StmtNode | load | 0x4e3298 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e3298 | 143 |
| expr_287 | ExprNode | (unique, 0x1000043c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e3298 | 144 |
| expr_289 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x1000043c, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e3298 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000052c, 8), (const, 0xc, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e329c | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e32a0 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x41e00000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4e32a8 | 148 |
| expr_297 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x4e32a8 | 149 |
| expr_299 | ExprNode | None (ram, 0x4e338c, 1), (unique, 0x2800, 1) | — | — |
| stmt_300 | StmtNode | call | 0x4e32b0 | 150 |
| expr_301 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e32b0 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_304 | StmtNode | load | 0x4e32b4 | 152 |
| expr_305 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e32b4 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e32b4 | 154 |
| expr_309 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_310 | StmtNode | load | 0x4e32b8 | 155 |
| expr_311 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_312 | StmtNode | load | 0x4e32bc | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4e32bc | 157 |
| expr_315 | ExprNode | (unique, 0x10000134, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e32bc | 158 |
| expr_317 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000134, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_318 | StmtNode | load | 0x4e32c0 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e32c0 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_322 | StmtNode | load | 0x4e32c4 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4e32c4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000454, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e32c4 | 163 |
| expr_327 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x10000454, 8), (const, 0x18, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e32c4 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000053c, 8), (const, 0xc, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e32c8 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e32cc | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x41e00000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e32d4 | 167 |
| expr_335 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x4e32d4 | 168 |
| expr_337 | ExprNode | None (ram, 0x4e338c, 1), (unique, 0x2800, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e32f4 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e32f8 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x51e0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e3304 | 171 |
| expr_343 | ExprNode | (register, 0x5080, 4) (register, 0x5120, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4e3308 | 172 |
| expr_345 | ExprNode | (register, 0x50a0, 4) (register, 0x5140, 4), (const, 0xbe99999a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e330c | 173 |
| expr_347 | ExprNode | (register, 0x50c0, 4) (register, 0x5100, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4e3314 | 174 |
| expr_349 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x4e3314 | 175 |
| expr_351 | ExprNode | (unique, 0x7c800, 2) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4e3314 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4e3314 | 177 |
| expr_355 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4e3318 | 178 |
| expr_357 | ExprNode | (register, 0x50e0, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4e331c | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (const, 0x3f333333, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4e331c | 180 |
| expr_361 | ExprNode | (register, 0x5200, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4e3320 | 181 |
| expr_363 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4e3324 | 182 |
| expr_365 | ExprNode | (register, 0x50e0, 4) (register, 0x5160, 4), (register, 0x5200, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4e3328 | 183 |
| expr_367 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x40b8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4e332c | 184 |
| expr_369 | ExprNode | (unique, 0x1000059d, 8) (unique, 0x100005d6, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e332c | 185 |
| expr_371 | ExprNode | (unique, 0x100005d6, 8) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | load | 0x4e3330 | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000464, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4e3330 | 187 |
| expr_375 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4e3330 | 188 |
| expr_377 | ExprNode | (register, 0x4058, 8) (unique, 0x1000059d, 8), (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e3330 | 189 |
| expr_379 | ExprNode | (unique, 0x100005de, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4e3330 | 190 |
| expr_381 | ExprNode | (unique, 0x10000464, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e3330 | 191 |
| expr_383 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100005de, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4e3334 | 192 |
| expr_385 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x4e3334 | 193 |
| expr_387 | ExprNode | None (ram, 0x4e336c, 1), (unique, 0x31300, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x4e3338 | 194 |
| expr_389 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x4e3338 | 195 |
| expr_391 | ExprNode | (unique, 0x7c800, 2) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4e333c | 196 |
| expr_393 | ExprNode | (register, 0x5220, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4e3340 | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (const, 0x3f333333, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4e3340 | 198 |
| expr_397 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e3344 | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5180, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4e3344 | 200 |
| expr_401 | ExprNode | (register, 0x5240, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4e3348 | 201 |
| expr_403 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4e334c | 202 |
| expr_405 | ExprNode | (register, 0x100, 1) (register, 0x5240, 4), (register, 0x50c0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x4e3350 | 203 |
| expr_407 | ExprNode | None (ram, 0x4e336c, 1), (register, 0x100, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x4e3354 | 204 |
| expr_409 | ExprNode | (unique, 0x176400, 4) (register, 0x40c0, 4), (register, 0x5220, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4e3354 | 205 |
| expr_411 | ExprNode | (register, 0x5220, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4e3358 | 206 |
| expr_413 | ExprNode | (register, 0x100, 1) (register, 0x5220, 4), (register, 0x5080, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x4e335c | 207 |
| expr_415 | ExprNode | None (ram, 0x4e336c, 1), (register, 0x100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x4e3364 | 208 |
| expr_417 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x5220, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x4e3364 | 209 |
| expr_419 | ExprNode | None (ram, 0x4e336c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_420 | StmtNode | store | 0x4e3368 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046c, 8), (const, 0x1, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x4e3368 | 211 |
| expr_423 | ExprNode | (unique, 0x100005e6, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4e3368 | 212 |
| expr_425 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4e3368 | 213 |
| expr_427 | ExprNode | (unique, 0x10000274, 8) (unique, 0x100005e6, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4e336c | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4e3370 | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x28, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4e3374 | 216 |
| expr_433 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x4e3378 | 217 |
| expr_435 | ExprNode | None (ram, 0x4e3330, 1), (register, 0x108, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x4e337c | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4e3380 | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x28, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4e3384 | 220 |
| expr_441 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100005ee, 8), (const, 0x3c0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4e3384 | 221 |
| expr_443 | ExprNode | (unique, 0x100005ee, 8) (register, 0x4098, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4e3384 | 222 |
| expr_445 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005f6, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x4e3388 | 223 |
| expr_447 | ExprNode | None (ram, 0x4e3314, 1), (register, 0x108, 1) | — | — |
| stmt_448 | StmtNode | return | 0x4e33b0 | 224 |
| expr_449 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | return | 0x4e33b0 | 225 |
| expr_451 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | call | 0x4e33b8 | 226 |
| expr_453 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100005ae, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4e33b8 | 227 |
| expr_455 | ExprNode | (unique, 0x100005ae, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | load | 0x4e33bc | 228 |
| expr_457 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4e33bc | 229 |
| expr_459 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4e33bc | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028c, 8), (const, 0x18, 8) | — | — |
| stmt_462 | StmtNode | call | 0x4e33c4 | 231 |
| expr_463 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_464 | StmtNode | load | 0x4e33c8 | 232 |
| expr_465 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4e33c8 | 233 |
| expr_467 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4e33c8 | 234 |
| expr_469 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029c, 8), (const, 0x18, 8) | — | — |
| stmt_470 | StmtNode | load | 0x4e33cc | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e318c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4e318c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 2 | 0x4e3198 | (unique, 0x24300, 1) = int_and((unique, 0x100005a5, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100005a5, 1), (const, 0x7, 1) | inferred |
| 3 | 0x4e3198 | (unique, 0x100005a5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005a5, 1) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x4e319c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 5 | 0x4e31a0 | if ((register, 0x108, 1)) goto (ram, 0x4e338c, 1) |  | (ram, 0x4e338c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4e31a8 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x4e31ac | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x4e31ac | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4e31ac | (unique, 0x10000384, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4e31ac | (unique, 0x100004e4, 8) = ptrsub((unique, 0x10000384, 8), (const, 0xc, 8)) | (unique, 0x100004e4, 8) | (unique, 0x10000384, 8), (const, 0xc, 8) | inferred |
| 11 | 0x4e31ac | (unique, 0x1000054c, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (unique, 0x100004e4, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4e31ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000054c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000054c, 8), (const, 0x4, 8) | inferred |
| 13 | 0x4e31b4 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x4e31b8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x4e31b8 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4e31b8 | (unique, 0x10000394, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4e31b8 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4e31b8 | (unique, 0x1000055c, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x0, 8)) | (unique, 0x1000055c, 8) | (unique, 0x100004f4, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4e31b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055c, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4e31c0 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x4e31c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x4e31c4 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4e31c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8), (const, 0x18, 8) | inferred |
| 24 | 0x4e31c8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x100003ac, 8) | exact |
| 25 | 0x4e31c8 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4e31c8 | (unique, 0x10000184, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4e31c8 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4e31c8 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4e31c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b4, 8), (const, 0xc, 8) | inferred |
| 30 | 0x4e31d0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4e31d0 | if ((unique, 0x31600, 1)) goto (ram, 0x4e31dc, 1) |  | (ram, 0x4e31dc, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x4e31d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x4e31d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 34 | 0x4e31d8 | branch((ram, 0x4e3200, 1)) |  | (ram, 0x4e3200, 1) | inferred |
| 35 | 0x4e31e0 | (ram, 0x325610, 8)((unique, 0x100005a6, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005a6, 8) | inferred |
| 36 | 0x4e31e0 | (unique, 0x100005a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005a6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 37 | 0x4e31e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x4e31e4 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4e31e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000194, 8), (const, 0x18, 8) | inferred |
| 40 | 0x4e31e8 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4e31e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a4, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4e31f0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x4e31f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x4e31f4 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4e31f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b4, 8), (const, 0x18, 8) | inferred |
| 46 | 0x4e31f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x4e31f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 48 | 0x4e31fc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4e31fc | if ((unique, 0x31600, 1)) goto (ram, 0x4e33b4, 1) |  | (ram, 0x4e33b4, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x4e3200 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x4e3200 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 52 | 0x4e3200 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 53 | 0x4e3200 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 54 | 0x4e3204 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 55 | 0x4e3204 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 56 | 0x4e3204 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x48f00, 4) | inferred |
| 57 | 0x4e3204 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 58 | 0x4e3204 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4e3208 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x4e3208 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 61 | 0x4e3208 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x48f00, 4) | inferred |
| 62 | 0x4e3208 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x48f00, 4) | inferred |
| 63 | 0x4e3208 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 64 | 0x4e3208 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 65 | 0x4e320c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x100003dc, 8) | exact |
| 66 | 0x4e320c | (unique, 0x100001e4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4e320c | (unique, 0x100003dc, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4e3210 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x4e3210 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 70 | 0x4e3210 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x48f00, 4) | inferred |
| 71 | 0x4e3210 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x48f00, 4) | inferred |
| 72 | 0x4e3210 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 73 | 0x4e3210 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 74 | 0x4e3210 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 75 | 0x4e3210 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 76 | 0x4e3218 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 77 | 0x4e3218 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4e3218 | (register, 0x40c8, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (unique, 0x100001f4, 8), (const, 0x4, 8) | inferred |
| 79 | 0x4e321c | (register, 0x51a0, 4) = float_sub((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x4e3220 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x4e3220 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 82 | 0x4e3220 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 83 | 0x4e3220 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 84 | 0x4e3220 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 85 | 0x4e3220 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 86 | 0x4e3220 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 87 | 0x4e3220 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 88 | 0x4e3220 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 89 | 0x4e3220 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4e3220 | (register, 0x40c8, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (unique, 0x1000020c, 8), (const, 0x4, 8) | inferred |
| 91 | 0x4e3228 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((register, 0x4000, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x4e3228 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 93 | 0x4e3230 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 94 | 0x4e3230 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 95 | 0x4e3230 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 96 | 0x4e3238 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003f4, 8) | exact |
| 97 | 0x4e3238 | (unique, 0x10000224, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4e3238 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4e323c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 100 | 0x4e323c | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 101 | 0x4e323c | (unique, 0xe300, 8) = ptradd((unique, 0x1000011c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 102 | 0x4e3240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x4e3240 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 104 | 0x4e3244 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x4e3244 | (unique, 0x10000404, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4e3244 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x18, 8)) | (unique, 0x1000050c, 8) | (unique, 0x10000404, 8), (const, 0x18, 8) | inferred |
| 107 | 0x4e3244 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050c, 8), (const, 0xc, 8) | inferred |
| 108 | 0x4e3248 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 109 | 0x4e324c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x4e3250 | if ((register, 0x100, 1)) goto (ram, 0x4e338c, 1) |  | (ram, 0x4e338c, 1), (register, 0x100, 1) | inferred |
| 111 | 0x4e3258 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((register, 0x4000, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x4e3258 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 113 | 0x4e325c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 114 | 0x4e325c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 115 | 0x4e325c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 116 | 0x4e3260 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 117 | 0x4e3264 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 118 | 0x4e3264 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 119 | 0x4e3264 | (unique, 0xe300, 8) = ptradd((unique, 0x10000124, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000124, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 120 | 0x4e3268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x4e3268 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 122 | 0x4e326c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x4e326c | (unique, 0x1000041c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4e326c | (unique, 0x1000051c, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x18, 8)) | (unique, 0x1000051c, 8) | (unique, 0x1000041c, 8), (const, 0x18, 8) | inferred |
| 125 | 0x4e326c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051c, 8), (const, 0xc, 8) | inferred |
| 126 | 0x4e3270 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x4e3274 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x4e3278 | if ((register, 0x100, 1)) goto (ram, 0x4e338c, 1) |  | (ram, 0x4e338c, 1), (register, 0x100, 1) | inferred |
| 129 | 0x4e3280 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((register, 0x4000, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x4e3280 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 131 | 0x4e3284 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 132 | 0x4e3284 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 133 | 0x4e3284 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 134 | 0x4e3288 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000042c, 8) | exact |
| 135 | 0x4e3288 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4e3288 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4e3290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 138 | 0x4e3290 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 139 | 0x4e3290 | (unique, 0xe300, 8) = ptradd((unique, 0x1000012c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 140 | 0x4e3294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x4e3294 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 142 | 0x4e3298 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x4e3298 | (unique, 0x1000043c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4e3298 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x18, 8)) | (unique, 0x1000052c, 8) | (unique, 0x1000043c, 8), (const, 0x18, 8) | inferred |
| 145 | 0x4e3298 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052c, 8), (const, 0xc, 8) | inferred |
| 146 | 0x4e329c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 147 | 0x4e32a0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x41e00000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x41e00000, 4) | inferred |
| 148 | 0x4e32a8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 149 | 0x4e32a8 | if ((unique, 0x2800, 1)) goto (ram, 0x4e338c, 1) |  | (ram, 0x4e338c, 1), (unique, 0x2800, 1) | inferred |
| 150 | 0x4e32b0 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((register, 0x4000, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x4e32b0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 152 | 0x4e32b4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 153 | 0x4e32b4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 154 | 0x4e32b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 155 | 0x4e32b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 156 | 0x4e32bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 157 | 0x4e32bc | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 158 | 0x4e32bc | (unique, 0xe300, 8) = ptradd((unique, 0x10000134, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000134, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 159 | 0x4e32c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x4e32c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 161 | 0x4e32c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x4e32c4 | (unique, 0x10000454, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 163 | 0x4e32c4 | (unique, 0x1000053c, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x18, 8)) | (unique, 0x1000053c, 8) | (unique, 0x10000454, 8), (const, 0x18, 8) | inferred |
| 164 | 0x4e32c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053c, 8), (const, 0xc, 8) | inferred |
| 165 | 0x4e32c8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x4e32cc | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x41e00000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x41e00000, 4) | inferred |
| 167 | 0x4e32d4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 168 | 0x4e32d4 | if ((unique, 0x2800, 1)) goto (ram, 0x4e338c, 1) |  | (ram, 0x4e338c, 1), (unique, 0x2800, 1) | inferred |
| 169 | 0x4e32f4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 170 | 0x4e32f8 | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x51e0, 4) | inferred |
| 171 | 0x4e3304 | (register, 0x5080, 4) = float_add((register, 0x5120, 4), (const, 0x3e99999a, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4), (const, 0x3e99999a, 4) | inferred |
| 172 | 0x4e3308 | (register, 0x50a0, 4) = float_add((register, 0x5140, 4), (const, 0xbe99999a, 4)) | (register, 0x50a0, 4) | (register, 0x5140, 4), (const, 0xbe99999a, 4) | inferred |
| 173 | 0x4e330c | (register, 0x50c0, 4) = float_add((register, 0x5100, 4), (const, 0x3e99999a, 4)) | (register, 0x50c0, 4) | (register, 0x5100, 4), (const, 0x3e99999a, 4) | inferred |
| 174 | 0x4e3314 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 175 | 0x4e3314 | (unique, 0x7c800, 2) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 176 | 0x4e3314 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 177 | 0x4e3314 | (register, 0x4098, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 178 | 0x4e3318 | (register, 0x50e0, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x50e0, 4) | (unique, 0x7cb00, 4) | inferred |
| 179 | 0x4e331c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f333333, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x3f333333, 4) | inferred |
| 180 | 0x4e331c | (register, 0x5200, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x4e3320 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 182 | 0x4e3324 | (register, 0x50e0, 4) = float_mult((register, 0x5160, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x5160, 4), (register, 0x5200, 4) | inferred |
| 183 | 0x4e3328 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x40b8, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x40b8, 4) | inferred |
| 184 | 0x4e332c | (unique, 0x1000059d, 8) = copy((unique, 0x100005d6, 8)) | (unique, 0x1000059d, 8) | (unique, 0x100005d6, 8) | inferred |
| 185 | 0x4e332c | (unique, 0x100005d6, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x100005d6, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 186 | 0x4e3330 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000464, 8) | exact |
| 187 | 0x4e3330 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 188 | 0x4e3330 | (register, 0x4058, 8) = phi((unique, 0x1000059d, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x1000059d, 8), (unique, 0x23700, 8) | inferred |
| 189 | 0x4e3330 | (unique, 0x100005de, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4e3330 | (unique, 0x10000464, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4e3330 | (unique, 0x1000026c, 8) = cast((unique, 0x100005de, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100005de, 8) | inferred |
| 192 | 0x4e3334 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 193 | 0x4e3334 | if ((unique, 0x31300, 1)) goto (ram, 0x4e336c, 1) |  | (ram, 0x4e336c, 1), (unique, 0x31300, 1) | inferred |
| 194 | 0x4e3338 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 195 | 0x4e3338 | (unique, 0x7c800, 2) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 196 | 0x4e333c | (register, 0x5220, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5220, 4) | (unique, 0x7cb00, 4) | inferred |
| 197 | 0x4e3340 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (const, 0x3f333333, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (const, 0x3f333333, 4) | inferred |
| 198 | 0x4e3340 | (register, 0x5220, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 199 | 0x4e3344 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5180, 4) | inferred |
| 200 | 0x4e3344 | (register, 0x5240, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x4e3348 | (register, 0x5240, 4) = float_abs((register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4) | inferred |
| 202 | 0x4e334c | (register, 0x100, 1) = float_less((register, 0x5240, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 203 | 0x4e3350 | if ((register, 0x100, 1)) goto (ram, 0x4e336c, 1) |  | (ram, 0x4e336c, 1), (register, 0x100, 1) | inferred |
| 204 | 0x4e3354 | (unique, 0x176400, 4) = float_mult((register, 0x40c0, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x40c0, 4), (register, 0x5220, 4) | inferred |
| 205 | 0x4e3354 | (register, 0x5220, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 206 | 0x4e3358 | (register, 0x100, 1) = float_less((register, 0x5220, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x5080, 4) | inferred |
| 207 | 0x4e335c | if ((register, 0x100, 1)) goto (ram, 0x4e336c, 1) |  | (ram, 0x4e336c, 1), (register, 0x100, 1) | inferred |
| 208 | 0x4e3364 | (unique, 0x2b00, 1) = float_less((register, 0x50a0, 4), (register, 0x5220, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5220, 4) | inferred |
| 209 | 0x4e3364 | if ((unique, 0x2b00, 1)) goto (ram, 0x4e336c, 1) |  | (ram, 0x4e336c, 1), (unique, 0x2b00, 1) | inferred |
| 210 | 0x4e3368 | *((unique, 0x1000046c, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000046c, 8), (const, 0x1, 1) | exact |
| 211 | 0x4e3368 | (unique, 0x100005e6, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 212 | 0x4e3368 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 213 | 0x4e3368 | (unique, 0x10000274, 8) = cast((unique, 0x100005e6, 8)) | (unique, 0x10000274, 8) | (unique, 0x100005e6, 8) | inferred |
| 214 | 0x4e336c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 215 | 0x4e3370 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x28, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x28, 8) | inferred |
| 216 | 0x4e3374 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 217 | 0x4e3378 | if ((register, 0x108, 1)) goto (ram, 0x4e3330, 1) |  | (ram, 0x4e3330, 1), (register, 0x108, 1) | inferred |
| 218 | 0x4e337c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 219 | 0x4e3380 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x28, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x28, 8) | inferred |
| 220 | 0x4e3384 | (unique, 0x100005f6, 8) = (unique, 0x100005ee, 8) + (const, 0x3c0, 8) | (unique, 0x100005f6, 8) | (unique, 0x100005ee, 8), (const, 0x3c0, 8) | exact |
| 221 | 0x4e3384 | (unique, 0x100005ee, 8) = cast((register, 0x4098, 8)) | (unique, 0x100005ee, 8) | (register, 0x4098, 8) | inferred |
| 222 | 0x4e3384 | (unique, 0x23700, 8) = cast((unique, 0x100005f6, 8)) | (unique, 0x23700, 8) | (unique, 0x100005f6, 8) | inferred |
| 223 | 0x4e3388 | if ((register, 0x108, 1)) goto (ram, 0x4e3314, 1) |  | (ram, 0x4e3314, 1), (register, 0x108, 1) | inferred |
| 224 | 0x4e33b0 | return  |  | (const, 0x0, 8) | inferred |
| 225 | 0x4e33b0 | return  |  | (const, 0x0, 8) | inferred |
| 226 | 0x4e33b8 | (ram, 0x325610, 8)((unique, 0x100005ae, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005ae, 8) | inferred |
| 227 | 0x4e33b8 | (unique, 0x100005ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005ae, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 228 | 0x4e33bc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x4e33bc | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x4e33bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028c, 8), (const, 0x18, 8) | inferred |
| 231 | 0x4e33c4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 232 | 0x4e33c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x4e33c8 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x4e33c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029c, 8), (const, 0x18, 8) | inferred |
| 235 | 0x4e33cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x4e33cc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 237 | 0x4e33d0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 238 | 0x4e33d0 | if ((unique, 0x31400, 1)) goto (ram, 0x4e3204, 1) |  | (ram, 0x4e3204, 1), (unique, 0x31400, 1) | inferred |
| 239 | 0x4e33d8 | (ram, 0x325610, 8)((unique, 0x100005b6, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005b6, 8) | inferred |
| 240 | 0x4e33d8 | (unique, 0x100005b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005b6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 241 | 0x4e33dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x4e33dc | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x4e33dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b4, 8), (const, 0x18, 8) | inferred |
| 244 | 0x4e33e0 | (unique, 0x100002c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x4e33e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c4, 8), (const, 0x8, 8) | inferred |
| 246 | 0x4e33e8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 247 | 0x4e33ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x4e33ec | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4e33ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d4, 8), (const, 0x18, 8) | inferred |
| 250 | 0x4e33f0 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100002e4, 8) | exact |
| 251 | 0x4e33f0 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 252 | 0x4e33f4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 253 | 0x4e33f4 | if ((unique, 0x31400, 1)) goto (ram, 0x4e3208, 1) |  | (ram, 0x4e3208, 1), (unique, 0x31400, 1) | inferred |
| 254 | 0x4e33fc | (ram, 0x325610, 8)((unique, 0x100005be, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005be, 8) | inferred |
| 255 | 0x4e33fc | (unique, 0x100005be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005be, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 256 | 0x4e3400 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x4e3400 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x4e3400 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ec, 8), (const, 0x18, 8) | inferred |
| 259 | 0x4e3408 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 260 | 0x4e340c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x4e340c | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x4e340c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fc, 8), (const, 0x18, 8) | inferred |
| 263 | 0x4e3410 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x100004ac, 8) | exact |
| 264 | 0x4e3410 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 265 | 0x4e3410 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 266 | 0x4e3414 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x4e3414 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 268 | 0x4e3418 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 269 | 0x4e3418 | if ((unique, 0x31400, 1)) goto (ram, 0x4e3210, 1) |  | (ram, 0x4e3210, 1), (unique, 0x31400, 1) | inferred |
| 270 | 0x4e3420 | (ram, 0x325610, 8)((unique, 0x100005c6, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005c6, 8) | inferred |
| 271 | 0x4e3420 | (unique, 0x100005c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005c6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 272 | 0x4e3424 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x4e3424 | (unique, 0x1000031c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x4e3424 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031c, 8), (const, 0x18, 8) | inferred |
| 275 | 0x4e3428 | (unique, 0x1000032c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x4e3428 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000032c, 8), (const, 0x8, 8) | inferred |
| 277 | 0x4e3430 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 278 | 0x4e3434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 279 | 0x4e3434 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x4e3434 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033c, 8), (const, 0x18, 8) | inferred |
| 281 | 0x4e343c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 282 | 0x4e343c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 283 | 0x4e3440 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 284 | 0x4e3440 | (unique, 0x10000354, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 285 | 0x4e3440 | (register, 0x40c8, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (unique, 0x10000354, 8), (const, 0x4, 8) | inferred |
| 286 | 0x4e3444 | (register, 0x51a0, 4) = float_sub((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 287 | 0x4e3448 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 288 | 0x4e3448 | if ((unique, 0x31400, 1)) goto (ram, 0x4e3220, 1) |  | (ram, 0x4e3220, 1), (unique, 0x31400, 1) | inferred |
| 289 | 0x4e3450 | (ram, 0x325610, 8)((unique, 0x100005ce, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005ce, 8) | inferred |
| 290 | 0x4e3450 | (unique, 0x100005ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005ce, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 291 | 0x4e3454 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x4e3454 | (unique, 0x10000364, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x4e3454 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000364, 8), (const, 0x18, 8) | inferred |
| 294 | 0x4e345c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 295 | 0x4e3460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x4e3460 | (unique, 0x10000374, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x4e3460 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000374, 8), (const, 0x18, 8) | inferred |
| 298 | 0x4e3464 | branch((ram, 0x4e3220, 1)) |  | (ram, 0x4e3220, 1) | inferred |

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

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3160\n0x4e31a0"]
    BB1["Block 1\n0x4e338c\n0x4e33b0"]
    BB2["Block 2\n0x4e31a4\n0x4e31d0"]
    BB3["Block 3\n0x4e31dc\n0x4e31fc"]
    BB4["Block 4\n0x4e33b4\n0x4e33d0"]
    BB5["Block 5\n0x4e33d4\n0x4e33f4"]
    BB6["Block 6\n0x4e33f8\n0x4e3418"]
    BB7["Block 7\n0x4e341c\n0x4e3448"]
    BB8["Block 8\n0x4e344c\n0x4e3464"]
    BB9["Block 9\n0x4e31d4\n0x4e31d8"]
    BB10["Block 10\n0x4e3200\n0x4e3200"]
    BB11["Block 11\n0x4e3204\n0x4e3204"]
    BB12["Block 12\n0x4e3208\n0x4e320c"]
    BB13["Block 13\n0x4e3210\n0x4e321c"]
    BB14["Block 14\n0x4e3220\n0x4e3250"]
    BB15["Block 15\n0x4e3254\n0x4e3278"]
    BB16["Block 16\n0x4e327c\n0x4e32a8"]
    BB17["Block 17\n0x4e32ac\n0x4e32d4"]
    BB18["Block 18\n0x4e32d8\n0x4e3310"]
    BB19["Block 19\n0x4e3314\n0x4e332c"]
    BB20["Block 20\n0x4e3330\n0x4e3334"]
    BB21["Block 21\n0x4e3338\n0x4e3350"]
    BB22["Block 22\n0x4e3354\n0x4e335c"]
    BB23["Block 23\n0x4e3360\n0x4e3364"]
    BB24["Block 24\n0x4e3368\n0x4e3368"]
    BB25["Block 25\n0x4e336c\n0x4e3378"]
    BB26["Block 26\n0x4e337c\n0x4e3388"]
    BB27["Block 27\n0x4e338c\n0x4e33b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB27
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB20
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3160 | 0x4e31a0 | 0 | 2 |
| 1 | 0x4e338c | 0x4e33b0 | 1 | 0 |
| 2 | 0x4e31a4 | 0x4e31d0 | 1 | 2 |
| 3 | 0x4e31dc | 0x4e31fc | 1 | 2 |
| 4 | 0x4e33b4 | 0x4e33d0 | 1 | 2 |
| 5 | 0x4e33d4 | 0x4e33f4 | 1 | 2 |
| 6 | 0x4e33f8 | 0x4e3418 | 1 | 2 |
| 7 | 0x4e341c | 0x4e3448 | 1 | 2 |
| 8 | 0x4e344c | 0x4e3464 | 1 | 1 |
| 9 | 0x4e31d4 | 0x4e31d8 | 1 | 1 |
| 10 | 0x4e3200 | 0x4e3200 | 2 | 1 |
| 11 | 0x4e3204 | 0x4e3204 | 2 | 1 |
| 12 | 0x4e3208 | 0x4e320c | 2 | 1 |
| 13 | 0x4e3210 | 0x4e321c | 2 | 1 |
| 14 | 0x4e3220 | 0x4e3250 | 3 | 2 |
| 15 | 0x4e3254 | 0x4e3278 | 1 | 2 |
| 16 | 0x4e327c | 0x4e32a8 | 1 | 2 |
| 17 | 0x4e32ac | 0x4e32d4 | 1 | 2 |
| 18 | 0x4e32d8 | 0x4e3310 | 1 | 1 |
| 19 | 0x4e3314 | 0x4e332c | 2 | 1 |
| 20 | 0x4e3330 | 0x4e3334 | 2 | 2 |
| 21 | 0x4e3338 | 0x4e3350 | 1 | 2 |
| 22 | 0x4e3354 | 0x4e335c | 1 | 2 |
| 23 | 0x4e3360 | 0x4e3364 | 1 | 2 |
| 24 | 0x4e3368 | 0x4e3368 | 1 | 1 |
| 25 | 0x4e336c | 0x4e3378 | 5 | 2 |
| 26 | 0x4e337c | 0x4e3388 | 1 | 2 |
| 27 | 0x4e338c | 0x4e33b0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3160\n0x4e31a3"]
    BB1["Block 1\n0x4e31a4\n0x4e31d3"]
    BB2["Block 2\n0x4e31d4\n0x4e31db"]
    BB3["Block 3\n0x4e31dc\n0x4e31ff"]
    BB4["Block 4\n0x4e3200\n0x4e3203"]
    BB5["Block 5\n0x4e3204\n0x4e3207"]
    BB6["Block 6\n0x4e3208\n0x4e320f"]
    BB7["Block 7\n0x4e3210\n0x4e321f"]
    BB8["Block 8\n0x4e3220\n0x4e3253"]
    BB9["Block 9\n0x4e3254\n0x4e327b"]
    BB10["Block 10\n0x4e327c\n0x4e32ab"]
    BB11["Block 11\n0x4e32ac\n0x4e32d7"]
    BB12["Block 12\n0x4e32d8\n0x4e3313"]
    BB13["Block 13\n0x4e3314\n0x4e332f"]
    BB14["Block 14\n0x4e3330\n0x4e3337"]
    BB15["Block 15\n0x4e3338\n0x4e3353"]
    BB16["Block 16\n0x4e3354\n0x4e335f"]
    BB17["Block 17\n0x4e3360\n0x4e3367"]
    BB18["Block 18\n0x4e3368\n0x4e336b"]
    BB19["Block 19\n0x4e336c\n0x4e337b"]
    BB20["Block 20\n0x4e337c\n0x4e338b"]
    BB21["Block 21\n0x4e338c\n0x4e33b3"]
    BB22["Block 22\n0x4e33b4\n0x4e33d3"]
    BB23["Block 23\n0x4e33d4\n0x4e33f7"]
    BB24["Block 24\n0x4e33f8\n0x4e341b"]
    BB25["Block 25\n0x4e341c\n0x4e344b"]
    BB26["Block 26\n0x4e344c\n0x4e3467"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB14
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB13
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB5
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB6
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB7
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB8
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e3160 | 0x4e31a3 | 17 |
| 1 | 0x4e31a4 | 0x4e31d3 | 12 |
| 2 | 0x4e31d4 | 0x4e31db | 2 |
| 3 | 0x4e31dc | 0x4e31ff | 9 |
| 4 | 0x4e3200 | 0x4e3203 | 1 |
| 5 | 0x4e3204 | 0x4e3207 | 1 |
| 6 | 0x4e3208 | 0x4e320f | 2 |
| 7 | 0x4e3210 | 0x4e321f | 4 |
| 8 | 0x4e3220 | 0x4e3253 | 13 |
| 9 | 0x4e3254 | 0x4e327b | 10 |
| 10 | 0x4e327c | 0x4e32ab | 12 |
| 11 | 0x4e32ac | 0x4e32d7 | 11 |
| 12 | 0x4e32d8 | 0x4e3313 | 15 |
| 13 | 0x4e3314 | 0x4e332f | 7 |
| 14 | 0x4e3330 | 0x4e3337 | 2 |
| 15 | 0x4e3338 | 0x4e3353 | 7 |
| 16 | 0x4e3354 | 0x4e335f | 3 |
| 17 | 0x4e3360 | 0x4e3367 | 2 |
| 18 | 0x4e3368 | 0x4e336b | 1 |
| 19 | 0x4e336c | 0x4e337b | 4 |
| 20 | 0x4e337c | 0x4e338b | 4 |
| 21 | 0x4e338c | 0x4e33b3 | 10 |
| 22 | 0x4e33b4 | 0x4e33d3 | 8 |
| 23 | 0x4e33d4 | 0x4e33f7 | 9 |
| 24 | 0x4e33f8 | 0x4e341b | 9 |
| 25 | 0x4e341c | 0x4e344b | 12 |
| 26 | 0x4e344c | 0x4e3467 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |
| 2 | 10 |
| 2 | 11 |
| 2 | 12 |
| 2 | 13 |
| 2 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 20 | 25 |
| 25 | 26 |
| 0 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTopLeftPoint | CVector * |
| parameter | aNodes | CPedPathNode[40] * |
| parameter | pEntity | CEntity * |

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
| global_write | addr: (unique, 0x1000046c, 8) |
| return | ['(const, 0x0, 8)'] |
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
    AddBuildingBlockade["AddBuildingBlockade"]
    AddBuildingBlockadeSectorList_caller["AddBuildingBlockadeSectorList"]
    AddBuildingBlockadeSectorList_caller --> AddBuildingBlockade
    GetColModel_callee["GetColModel"]
    AddBuildingBlockade -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    AddBuildingBlockade -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    AddBuildingBlockade -->|"call"| GetColModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddBuildingBlockade -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddBuildingBlockade -->|"call"| UpdateMatrix_callee
    GetBoundCentre_callee["GetBoundCentre"]
    AddBuildingBlockade -->|"call"| GetBoundCentre_callee
    GetBoundCentre_callee["GetBoundCentre"]
    AddBuildingBlockade -->|"call"| GetBoundCentre_callee
    GetBoundCentre_callee["GetBoundCentre"]
    AddBuildingBlockade -->|"call"| GetBoundCentre_callee
    GetBoundCentre_callee["GetBoundCentre"]
    AddBuildingBlockade -->|"call"| GetBoundCentre_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddBuildingBlockade -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddBuildingBlockade -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddBuildingBlockade -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddBuildingBlockade -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddBuildingBlockade -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddBuildingBlockade -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddBuildingBlockade -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddBuildingBlockade -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AddBuildingBlockade -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AddBuildingBlockade -->|"call"| UpdateMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddBuildingBlockadeSectorList` | `CPedPath` | `0x4e3468` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x4e31a8` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x4e31b4` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x4e31c0` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e31e0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e31f0` | No | Yes | UpdateMatrix |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x4e3228` | No | Yes | GetBoundCentre |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x4e3258` | No | Yes | GetBoundCentre |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x4e3280` | No | Yes | GetBoundCentre |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x4e32b0` | No | Yes | GetBoundCentre |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e33b8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e33c4` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e33d8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e33e8` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e33fc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e3408` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e3420` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e3430` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e3450` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e345c` | No | Yes | UpdateMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872490` | — | — | INDIRECTION | No | Yes |
| `0x8b72c0` | — | — | DATA | No | Yes |
| `0x4e34b8` | CPedPath::AddBuildingBlockadeSectorList | CPedPath | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CPedPath::AddBuildingBlockade | CPedPath | WRITE | Yes | Yes |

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

