# Function: `SetupBigBuildingVisibility`

> **Qualified Name:** `CRenderer::SetupBigBuildingVisibility`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6948` |
| **Signature** | `VisibilityState SetupBigBuildingVisibility(CEntity * pEntity, float * dist)` |
| **Return Type** | `VisibilityState` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 157 |
| **Body Range** | `0x5f6948` .. `0x5f6bbb` |

## Function Metadata

**Comment:**

Renderer.cpp:1855
DWARF DIE: a8558f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f6948
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: VisibilityState SetupBigBuildingVisibility(CEntity * pEntity, float * dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetIsTimeInRange @ 0x3250a0 | CClock
 * CALLEE: IsVisible @ 0x32b8c0 | CEntity
 * CALLEE: IsEntityOccluded @ 0x31bc90 | CEntity
 * CALLEE: SetupMapEntityVisibility @ 0x32a640 | CRenderer
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: float * | float
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CMatrix * | CMatrix
 * TYPE: VisibilityState | VisibilityState
 * TYPE: uint | uint
 * TYPE: RwObject * | RwObject
 * TYPE: uint8 * | uint8
 */

/* WARNING: Type propagation algorithm not settling */
/* Renderer.cpp:1855
   DWARF DIE: a8558f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

VisibilityState CRenderer::SetupBigBuildingVisibility(CEntity *pEntity,float *dist)

{
  CEntity *pCVar1;
  CSimpleTransform *pCVar2;
  short sVar3;
  bool bVar4;
  uint uVar5;
  VisibilityState VVar6;
  uint8 *puVar7;
  RwObject *pRVar8;
  CMatrix *pCVar9;
  CBaseModelInfo *pModelInfo;
  CEntity *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
                    /* Unresolved local var: bool doStream@[???]
                       Unresolved local var: CEntity * pLod@[???]
                       Unresolved local var: VisibilityState rt@[???]
                       Unresolved local var: CLodAtomicModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 otherModel@[???]
                       Unresolved local var: CVector distV@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
  pModelInfo = CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex];
  if ((pEntity->m_areaCode != AREA_EVERYWHERE) && (CGame::currArea != pEntity->m_areaCode)) {
    return ENTITY_INVISIBLE;
  }
  uVar5 = (*pModelInfo->_vptr_CBaseModelInfo[5])(pModelInfo);
  if ((uVar5 & 0xff) == 3) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CTimeInfo * pTimeInfo@[???] */
    uVar5 = (*pModelInfo->_vptr_CBaseModelInfo[6])(pModelInfo);
    puVar7 = (uint8 *)(ulong)uVar5;
    sVar3 = *(short *)(puVar7 + 2);
    bVar4 = CClock::GetIsTimeInRange(*puVar7,puVar7[1]);
    if (!bVar4) {
      if ((sVar3 == -1) || (CModelInfo::ms_modelInfoPtrs[sVar3]->m_pRwObject != (RwObject *)0x0)) {
        (*(pEntity->super_CPlaceable)._vptr_CPlaceable[9])(pEntity);
        return ENTITY_INVISIBLE;
      }
      bVar4 = false;
      goto LAB_005f6a48;
    }
    if ((sVar3 != -1) && (CModelInfo::ms_modelInfoPtrs[sVar3]->m_pRwObject != (RwObject *)0x0)) {
                    /* Begin: inline void SetAlpha(CBaseModelInfo * this, uint8 alpha) */
      pModelInfo->m_alpha = 0xff;
    }
  }
  else {
    uVar5 = (*pModelInfo->_vptr_CBaseModelInfo[5])(pModelInfo);
    if ((uVar5 & 0xff) == 6) {
      bVar4 = CEntity::IsVisible(pEntity);
      if (!bVar4) {
        return ENTITY_INVISIBLE;
      }
      bVar4 = CEntity::IsEntityOccluded(pEntity);
      if (!bVar4) {
        return ENTITY_VISIBLE;
      }
      return ENTITY_INVISIBLE;
    }
  }
  bVar4 = true;
LAB_005f6a48:
  pCVar10 = pEntity->m_pLod;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
  pCVar1 = pCVar10;
  if (pCVar10 == (CEntity *)0x0) {
    pCVar1 = pEntity;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (pCVar1->super_CPlaceable).m_pMat;
  pCVar2 = &(pCVar1->super_CPlaceable).m_transform;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar9->tx;
  }
  fVar12 = (pCVar2->m_translate).super_RwV3d.y - ms_vecCameraPosition.super_RwV3d.y;
  fVar11 = (pCVar2->m_translate).super_RwV3d.x - ms_vecCameraPosition.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar13 = (pCVar2->m_translate).super_RwV3d.z - ms_vecCameraPosition.super_RwV3d.z;
  fVar11 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13);
  *dist = fVar11;
  if ('\0' < pEntity->numLodChildrenRendered) {
    if (pCVar10 != (CEntity *)0x0) {
                    /* Begin: inline void AddLodChildRendered(CEntity * this) */
      pCVar10->numLodChildrenRendered = pCVar10->numLodChildrenRendered + '\x01';
    }
    if (pEntity->numLodChildren < 2) {
      pEntity->numLodChildrenRendered = '\0';
      pRVar8 = pEntity->m_pRwObject;
    }
    else {
                    /* Begin: inline void AddToLodRenderList(CEntity * pEntity, float dist) */
      fVar11 = *dist;
      ms_pLodRenderList->pEntity = pEntity;
      ms_pLodRenderList->dist = fVar11;
      ms_pLodRenderList = ms_pLodRenderList + 1;
                    /* Begin: inline RwObject * GetRwObject(CEntity * this) */
      pRVar8 = pEntity->m_pRwObject;
    }
    if (pRVar8 == (RwObject *)0x0) {
      (*(pEntity->super_CPlaceable)._vptr_CPlaceable[8])(pEntity);
      return ENTITY_STREAM_MODEL;
    }
    return ENTITY_STREAM_MODEL;
  }
  VVar6 = SetupMapEntityVisibility(pEntity,pModelInfo,fVar11,bVar4);
  if (VVar6 != ENTITY_VISIBLE) {
    return VVar6;
  }
  if (pEntity->numLodChildren < 2) {
    return ENTITY_VISIBLE;
  }
  if ((pCVar10 != (CEntity *)0x0) && (pModelInfo->m_alpha == 0xff)) {
                    /* Begin: inline void AddLodChildRendered(CEntity * this) */
    pCVar10->numLodChildrenRendered = pCVar10->numLodChildrenRendered + '\x01';
  }
                    /* Begin: inline void AddToLodRenderList(CEntity * pEntity, float dist) */
  fVar11 = *dist;
  ms_pLodRenderList->pEntity = pEntity;
  ms_pLodRenderList->dist = fVar11;
  ms_pLodRenderList = ms_pLodRenderList + 1;
  return ENTITY_INVISIBLE;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f6964` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5f6964` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5f6964` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f6968` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x5f6968` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f6974` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 6 | `0x5f6974` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5f6978` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x5f6978` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f6978` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008b, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5f697c` | **CBRANCH** | `` | `(ram, 0x5f69ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5f698c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 12 | `0x5f6990` | **CBRANCH** | `` | `(ram, 0x5f69ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5f6998` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 14 | `0x5f6998` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 15 | `0x5f6998` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 16 | `0x5f6998` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 17 | `0x5f6998` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 18 | `0x5f69a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x5f69a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 20 | `0x5f69a8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 21 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 22 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 23 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 24 | `0x5f69a8` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 25 | `0x5f69a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x5f69a8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 27 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 28 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 29 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 30 | `0x5f69a8` | **COPY** | `(ram, 0xcd3e00, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 31 | `0x5f69a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x5f69a8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 33 | `0x5f69a8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 34 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 35 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 36 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 37 | `0x5f69a8` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 38 | `0x5f69a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x5f69a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 40 | `0x5f69a8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 41 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 42 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 43 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 44 | `0x5f69a8` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 45 | `0x5f69a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 46 | `0x5f69a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 47 | `0x5f69a8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 48 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 49 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 50 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 51 | `0x5f69a8` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 52 | `0x5f69a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 53 | `0x5f69a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x5f69a8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 55 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 56 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 57 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 58 | `0x5f69a8` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 59 | `0x5f69a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 60 | `0x5f69a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 61 | `0x5f69a8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 62 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 63 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 64 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 65 | `0x5f69a8` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 66 | `0x5f69a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 67 | `0x5f69a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x5f69a8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 69 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 70 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 71 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 72 | `0x5f69a8` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 73 | `0x5f69a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 74 | `0x5f69a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x5f69a8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 76 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 77 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 78 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 79 | `0x5f69a8` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 80 | `0x5f69a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 81 | `0x5f69a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x5f69a8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 83 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 84 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 85 | `0x5f69a8` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 86 | `0x5f69a8` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 87 | `0x5f69a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 88 | `0x5f69ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 89 | `0x5f69ac` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5f69b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x5f69b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5f69b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x5f69b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5f69b8` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5f69b8` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5f69b8` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5f69b8` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5f69bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 99 | `0x5f69c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 100 | `0x5f69c4` | **CBRANCH** | `` | `(ram, 0x5f6a0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5f69c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 102 | `0x5f69c8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5f69d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x5f69d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x5f69d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 106 | `0x5f69d4` | **INT_ZEXT** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x5f69d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5f69d4` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5f69d4` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5f69d4` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5f69d4` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5f69d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000029a, 8)` | Type cast without changing bit representation |
| 113 | `0x5f69d8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x5f69d8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8)` | Load value from memory address |
| 115 | `0x5f69d8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x5f69d8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 117 | `0x5f69d8` | **CAST** | `(unique, 0x100002a2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 118 | `0x5f69dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x5f69dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x5f69e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 121 | `0x5f69e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Direct function call |
| 122 | `0x5f69e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5f69e4` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5f69e4` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5f69e4` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5f69e4` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5f69e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 128 | `0x5f69ec` | **CBRANCH** | `` | `(ram, 0x5f6afc, 1), (unique, 0x10000276, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5f69ec` | **BOOL_NEGATE** | `(unique, 0x10000276, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 130 | `0x5f69f0` | **CBRANCH** | `` | `(ram, 0x5f6a44, 1), (unique, 0x1000007f, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5f69f0` | **BOOL_NEGATE** | `(unique, 0x1000007f, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 132 | `0x5f69f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 133 | `0x5f69f4` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5f69f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000093, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x5f69f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x5f69f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5f69fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x5f69fc` | **CBRANCH** | `` | `(ram, 0x5f6a44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x5f6a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 140 | `0x5f6a04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5f6a04` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5f6a04` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5f6a04` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5f6a04` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5f6a04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5f6a08` | **BRANCH** | `` | `(ram, 0x5f6a44, 1)` | Unconditional jump to target address |
| 147 | `0x5f6a0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000db, 8)` | Load value from memory address |
| 148 | `0x5f6a0c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5f6a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x5f6a14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x5f6a18` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 152 | `0x5f6a18` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5f6a18` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5f6a18` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5f6a18` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5f6a18` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f6a1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 158 | `0x5f6a20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 159 | `0x5f6a24` | **CBRANCH** | `` | `(ram, 0x5f6a44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x5f6a2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b8c0, 8), (register, 0x4000, 8)` | Direct function call |
| 161 | `0x5f6a2c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5f6a2c` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f6a2c` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5f6a2c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5f6a2c` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5f6a30` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 167 | `0x5f6a30` | **CBRANCH** | `` | `(ram, 0x5f6994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x5f6a38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31bc90, 8), (register, 0x4000, 8)` | Direct function call |
| 169 | `0x5f6a38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5f6a38` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5f6a38` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5f6a38` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5f6a38` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5f6a3c` | **CBRANCH** | `` | `(ram, 0x5f6994, 1), (unique, 0x10000277, 1)` | Conditional branch based on boolean condition |
| 175 | `0x5f6a3c` | **BOOL_NEGATE** | `(unique, 0x10000277, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 176 | `0x5f6a44` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 177 | `0x5f6a44` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5f6a44` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5f6a44` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5f6a44` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5f6a44` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5f6a48` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x5f6a48` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5f6a48` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5f6a48` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5f6a48` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5f6a48` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5f6a48` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5f6a48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5f6a54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 191 | `0x5f6a58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x5f6a58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000028a, 8), (unique, 0x10000292, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5f6a58` | **COPY** | `(unique, 0x1000028a, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 194 | `0x5f6a58` | **COPY** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 195 | `0x5f6a5c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x5f6a5c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5f6a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5f6a68` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5f6a68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000103, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5f6a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5f6a70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x5f6a74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x5f6a74` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000027a, 8), (unique, 0x10000282, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5f6a74` | **COPY** | `(unique, 0x1000027a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 205 | `0x5f6a74` | **COPY** | `(unique, 0x10000282, 8)` | `(unique, 0x100002aa, 8)` | Direct copy/assignment of a value |
| 206 | `0x5f6a74` | **CAST** | `(unique, 0x100002aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 207 | `0x5f6a78` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8)` | Load value from memory address |
| 208 | `0x5f6a78` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 209 | `0x5f6a78` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5f6a78` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5f6a78` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5f6a78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000013b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5f6a78` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5f6a78` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5f6a7c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x5f6a7c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5f6a7c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5f6a7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000163, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5f6a80` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (ram, 0xccf8d4, 4)` | Floating-point subtraction |
| 220 | `0x5f6a84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (ram, 0xccf8d0, 4)` | Floating-point subtraction |
| 221 | `0x5f6a88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 222 | `0x5f6a8c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (ram, 0xccf8d8, 4)` | Floating-point subtraction |
| 223 | `0x5f6a90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 224 | `0x5f6a90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x5f6a94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 226 | `0x5f6a94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 227 | `0x5f6a98` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 228 | `0x5f6a9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 229 | `0x5f6a9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5f6a9c` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5f6a9c` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5f6a9c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5f6a9c` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5f6aa0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 235 | `0x5f6aa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5f6aa8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 237 | `0x5f6aa8` | **CBRANCH** | `` | `(ram, 0x5f6b20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 238 | `0x5f6aac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x5f6aac` | **CBRANCH** | `` | `(ram, 0x5f6abc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 240 | `0x5f6ab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 241 | `0x5f6ab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5f6ab4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 243 | `0x5f6ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 244 | `0x5f6ab8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5f6ab8` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5f6ab8` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5f6ab8` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5f6ab8` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5f6ab8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5f6abc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 251 | `0x5f6abc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5f6abc` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5f6abc` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5f6abc` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5f6abc` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5f6abc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5f6ac0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 258 | `0x5f6ac4` | **CBRANCH** | `` | `(ram, 0x5f6b88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 259 | `0x5f6ad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 260 | `0x5f6ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 261 | `0x5f6ad8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5f6ad8` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5f6ad8` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5f6ad8` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5f6ad8` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5f6ad8` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(ram, 0xcd3e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5f6ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 268 | `0x5f6ae0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5f6ae0` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5f6ae0` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5f6ae0` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5f6ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcd3e00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5f6ae4` | **PTRADD** | `(unique, 0x23700, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x5f6aec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x5f6aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5f6afc` | **CBRANCH** | `` | `(ram, 0x5f6b0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x5f6b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 278 | `0x5f6b00` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5f6b00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009b, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x5f6b04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x5f6b04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5f6b08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 283 | `0x5f6b08` | **CBRANCH** | `` | `(ram, 0x5f6bb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 284 | `0x5f6b0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8)` | Load value from memory address |
| 285 | `0x5f6b0c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5f6b0c` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5f6b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x5f6b14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x5f6b18` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 290 | `0x5f6b18` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5f6b18` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5f6b18` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5f6b18` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5f6b18` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5f6b28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a640, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 296 | `0x5f6b28` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5f6b28` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5f6b28` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5f6b28` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5f6b28` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5f6b2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 302 | `0x5f6b30` | **CBRANCH** | `` | `(ram, 0x5f6998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 303 | `0x5f6b34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 304 | `0x5f6b34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5f6b38` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 306 | `0x5f6b3c` | **CBRANCH** | `` | `(ram, 0x5f6bac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 307 | `0x5f6b40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 308 | `0x5f6b40` | **CBRANCH** | `` | `(ram, 0x5f6b5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 309 | `0x5f6b44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 310 | `0x5f6b44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5f6b48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 312 | `0x5f6b4c` | **CBRANCH** | `` | `(ram, 0x5f6b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 313 | `0x5f6b50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 314 | `0x5f6b50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5f6b54` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 316 | `0x5f6b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 317 | `0x5f6b58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5f6b58` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5f6b58` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5f6b58` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5f6b58` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5f6b58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5f6b5c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5f6b5c` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5f6b5c` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5f6b5c` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5f6b5c` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5f6b64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 329 | `0x5f6b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8), (register, 0x4000, 8)` | Store value to memory address |
| 330 | `0x5f6b70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5f6b70` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5f6b70` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5f6b70` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5f6b70` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5f6b70` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(ram, 0xcd3e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5f6b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 337 | `0x5f6b78` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5f6b78` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5f6b78` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5f6b78` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5f6b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcd3e00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5f6b7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(ram, 0xcd3e00, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x5f6b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 344 | `0x5f6b88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5f6b88` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5f6b88` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5f6b88` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5f6b88` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5f6b88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5f6b8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x5f6b8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5f6b90` | **INT_EQUAL** | `(unique, 0x1000008a, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 353 | `0x5f6b90` | **CBRANCH** | `` | `(ram, 0x5f6af4, 1), (unique, 0x1000008a, 1)` | Conditional branch based on boolean condition |
| 354 | `0x5f6b90` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5f6b90` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5f6b90` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x5f6b90` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5f6b90` | **MULTIEQUAL** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x5f6b90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5f6b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000253, 8)` | Load value from memory address |
| 361 | `0x5f6b94` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5f6b94` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5f6b9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 364 | `0x5f6b9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x5f6ba0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 366 | `0x5f6ba0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5f6ba0` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5f6ba0` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5f6ba0` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5f6ba0` | **INDIRECT** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5f6bb4` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 372 | `0x5f6bb8` | **BRANCH** | `` | `(ram, 0x5f6a48, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 721 | 1851 | 1130 |
| pCVar2 | (unique, 0x1000027a, 8) | ? | — | 721 | 2014 | 1293 |
| pCVar2 | (unique, 0x10000282, 8) | ? | — | 721 | 2015 | 1294 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 724 | 1841 | 1117 |
| pCVar1 | (unique, 0x1000028a, 8) | ? | — | 724 | 2016 | 1292 |
| pCVar1 | (unique, 0x10000292, 8) | ? | — | 724 | 2017 | 1293 |
| bVar4 | (register, 0x4000, 1) | ? | — | 518 | 521 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 526 | 2009 | 1483 |
| bVar4 | (register, 0x4000, 1) | ? | — | 136 | 2008 | 1872 |
| bVar4 | (register, 0x4010, 1) | ? | — | 386 | 1684 | 1298 |
| bVar4 | (register, 0x4010, 1) | ? | — | 1682 | 1684 | 2 |
| bVar4 | (register, 0x4010, 1) | ? | — | 1683 | 1684 | 1 |
| sVar3 | (unique, 0x4c100, 2) | ? | — | 127 | 2013 | 1886 |
| dist | (register, 0x4008, 8) | ? | — | 286 | 448 | 162 |
| pModelInfo | (register, 0x40a8, 8) | ? | — | 53 | 1867 | 1814 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 191 | 1844 | 1653 |
| pEntity | (register, 0x4000, 8) | ? | — | 341 | 2017 | 1676 |
| fVar11 | (unique, 0x48f00, 4) | ? | — | 336 | 345 | 9 |
| fVar11 | (unique, 0x48f00, 4) | ? | — | 448 | 459 | 11 |
| fVar11 | (register, 0x5000, 4) | ? | — | 261 | 276 | 15 |
| fVar11 | (register, 0x5000, 4) | ? | — | 280 | 386 | 106 |
| pCVar10 | (register, 0x40b0, 8) | ? | — | 171 | 2016 | 1845 |
| VVar6 | (register, 0x4000, 4) | ? | — | 386 | 1906 | 1520 |
| uVar5 | (register, 0x4000, 4) | ? | — | 103 | 104 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 501 | 502 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 125 | 951 | 826 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 381 | 1825 | 1444 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 380 | 1825 | 1445 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 356 | 1825 | 1469 |
| puVar7 | (register, 0x4000, 8) | ? | — | 126 | 2018 | 1892 |
| fVar13 | (register, 0x5040, 4) | ? | — | 271 | 278 | 7 |
| fVar12 | (register, 0x5020, 4) | ? | — | 256 | 266 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dist | float * | 1 |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| VVar6 | VisibilityState | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x5f6a74 | PTRSUB@0x5f6a78, PTRSUB@0x5f6a78, PTRSUB@0x5f6a7c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5f6a58 | PTRSUB@0x5f6a5c, PTRSUB@0x5f6a68 |
| bVar4 | (register, 0x4010, 1) | 0x5f6a48 | CALL@0x5f6b28 |
| pRVar8 | (register, 0x4040, 8) | 0x5f6b90 | INT_EQUAL@0x5f6b90 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 110

## Decompiler AST

Nodes: 787 | Edges: 786

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f6948 | — |
| block_1 | BlockNode | B1 | 0x5f6980 | — |
| block_2 | BlockNode | B2 | 0x5f6994 | — |
| block_3 | BlockNode | B3 | 0x5f69ac | — |
| block_4 | BlockNode | B4 | 0x5f6a0c | — |
| block_5 | BlockNode | B5 | 0x5f6a28 | — |
| block_6 | BlockNode | B6 | 0x5f6994 | — |
| block_7 | BlockNode | B7 | 0x5f6a34 | — |
| block_8 | BlockNode | B8 | 0x5f6994 | — |
| block_9 | BlockNode | B9 | 0x5f6998 | — |
| block_10 | BlockNode | B10 | 0x5f69c8 | — |
| block_11 | BlockNode | B11 | 0x5f69f0 | — |
| block_12 | BlockNode | B12 | 0x5f69f4 | — |
| block_13 | BlockNode | B13 | 0x5f6a00 | — |
| block_14 | BlockNode | B14 | 0x5f6a44 | — |
| block_15 | BlockNode | B15 | 0x5f6afc | — |
| block_16 | BlockNode | B16 | 0x5f6b00 | — |
| block_17 | BlockNode | B17 | 0x5f6994 | — |
| block_18 | BlockNode | B18 | 0x5f6bb4 | — |
| block_19 | BlockNode | B19 | 0x5f6a48 | — |
| block_20 | BlockNode | B20 | 0x5f6a58 | — |
| block_21 | BlockNode | B21 | 0x5f6a58 | — |
| block_22 | BlockNode | B22 | 0x5f6a74 | — |
| block_23 | BlockNode | B23 | 0x5f6a74 | — |
| block_24 | BlockNode | B24 | 0x5f6aac | — |
| block_25 | BlockNode | B25 | 0x5f6ab0 | — |
| block_26 | BlockNode | B26 | 0x5f6abc | — |
| block_27 | BlockNode | B27 | 0x5f6b88 | — |
| block_28 | BlockNode | B28 | 0x5f6ac8 | — |
| block_29 | BlockNode | B29 | 0x5f6b90 | — |
| block_30 | BlockNode | B30 | 0x5f6998 | — |
| block_31 | BlockNode | B31 | 0x5f6998 | — |
| block_32 | BlockNode | B32 | 0x5f6b20 | — |
| block_33 | BlockNode | B33 | 0x5f6998 | — |
| block_34 | BlockNode | B34 | 0x5f6b34 | — |
| block_35 | BlockNode | B35 | 0x5f6b40 | — |
| block_36 | BlockNode | B36 | 0x5f6b44 | — |
| block_37 | BlockNode | B37 | 0x5f6b50 | — |
| block_38 | BlockNode | B38 | 0x5f6998 | — |
| block_39 | BlockNode | B39 | 0x5f6998 | — |
| stmt_0 | StmtNode | load | 0x5f6964 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f6964 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f6964 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5f6968 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f6968 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f6974 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xd, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f6974 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5f6978 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f6978 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f6978 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008b, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | branch | 0x5f697c | 10 |
| expr_21 | ExprNode | None (ram, 0x5f69ac, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f698c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5f6990 | 12 |
| expr_25 | ExprNode | None (ram, 0x5f69ac, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f6998 | 13 |
| expr_27 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f6998 | 14 |
| expr_29 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f6998 | 15 |
| expr_31 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f6998 | 16 |
| expr_33 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f6998 | 17 |
| expr_35 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8) | — | — |
| stmt_36 | StmtNode | return | 0x5f69a8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f69a8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f69a8 | 20 |
| expr_41 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f69a8 | 21 |
| expr_43 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f69a8 | 22 |
| expr_45 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f69a8 | 23 |
| expr_47 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f69a8 | 24 |
| expr_49 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f69a8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f69a8 | 26 |
| expr_53 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f69a8 | 27 |
| expr_55 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f69a8 | 28 |
| expr_57 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f69a8 | 29 |
| expr_59 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f69a8 | 30 |
| expr_61 | ExprNode | (ram, 0xcd3e00, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | return | 0x5f69a8 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f69a8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f69a8 | 33 |
| expr_67 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f69a8 | 34 |
| expr_69 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f69a8 | 35 |
| expr_71 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f69a8 | 36 |
| expr_73 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f69a8 | 37 |
| expr_75 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8) | — | — |
| stmt_76 | StmtNode | return | 0x5f69a8 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f69a8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f69a8 | 40 |
| expr_81 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f69a8 | 41 |
| expr_83 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f69a8 | 42 |
| expr_85 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f69a8 | 43 |
| expr_87 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f69a8 | 44 |
| expr_89 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8) | — | — |
| stmt_90 | StmtNode | return | 0x5f69a8 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f69a8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f69a8 | 47 |
| expr_95 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f69a8 | 48 |
| expr_97 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f69a8 | 49 |
| expr_99 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f69a8 | 50 |
| expr_101 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f69a8 | 51 |
| expr_103 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8) | — | — |
| stmt_104 | StmtNode | return | 0x5f69a8 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f69a8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f69a8 | 54 |
| expr_109 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f69a8 | 55 |
| expr_111 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f69a8 | 56 |
| expr_113 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f69a8 | 57 |
| expr_115 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f69a8 | 58 |
| expr_117 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8) | — | — |
| stmt_118 | StmtNode | return | 0x5f69a8 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f69a8 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f69a8 | 61 |
| expr_123 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f69a8 | 62 |
| expr_125 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f69a8 | 63 |
| expr_127 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f69a8 | 64 |
| expr_129 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f69a8 | 65 |
| expr_131 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8) | — | — |
| stmt_132 | StmtNode | return | 0x5f69a8 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f69a8 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f69a8 | 68 |
| expr_137 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f69a8 | 69 |
| expr_139 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f69a8 | 70 |
| expr_141 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f69a8 | 71 |
| expr_143 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f69a8 | 72 |
| expr_145 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8) | — | — |
| stmt_146 | StmtNode | return | 0x5f69a8 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f69a8 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f69a8 | 75 |
| expr_151 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f69a8 | 76 |
| expr_153 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f69a8 | 77 |
| expr_155 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f69a8 | 78 |
| expr_157 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f69a8 | 79 |
| expr_159 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8) | — | — |
| stmt_160 | StmtNode | return | 0x5f69a8 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f69a8 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f69a8 | 82 |
| expr_165 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f69a8 | 83 |
| expr_167 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f69a8 | 84 |
| expr_169 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f69a8 | 85 |
| expr_171 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f69a8 | 86 |
| expr_173 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8) | — | — |
| stmt_174 | StmtNode | return | 0x5f69a8 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_176 | StmtNode | load | 0x5f69ac | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f69ac | 89 |
| expr_179 | ExprNode | (unique, 0x100000bb, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5f69b4 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f69b4 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x5f69b8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f69b8 | 93 |
| expr_187 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x67, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f69b8 | 94 |
| expr_189 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x67, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f69b8 | 95 |
| expr_191 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x67, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f69b8 | 96 |
| expr_193 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x67, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f69b8 | 97 |
| expr_195 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x67, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f69bc | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f69c0 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x5f69c4 | 100 |
| expr_201 | ExprNode | None (ram, 0x5f6a0c, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | load | 0x5f69c8 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f69c8 | 102 |
| expr_205 | ExprNode | (unique, 0x100000c3, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x5f69d0 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f69d0 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x5f69d4 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f69d4 | 106 |
| expr_213 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f69d4 | 107 |
| expr_215 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x7d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f69d4 | 108 |
| expr_217 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x7d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f69d4 | 109 |
| expr_219 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x7d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f69d4 | 110 |
| expr_221 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x7d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f69d4 | 111 |
| expr_223 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x7d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f69d4 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (unique, 0x1000029a, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f69d8 | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | load | 0x5f69d8 | 114 |
| expr_229 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100002a2, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f69d8 | 115 |
| expr_231 | ExprNode | (register, 0x40b8, 8) (unique, 0x4c100, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f69d8 | 116 |
| expr_233 | ExprNode | (register, 0x40b8, 8) (unique, 0x4c100, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f69d8 | 117 |
| expr_235 | ExprNode | (unique, 0x100002a2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f69dc | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | load | 0x5f69dc | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | load | 0x5f69e0 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | call | 0x5f69e4 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 1) (ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a... | — | — |
| stmt_244 | StmtNode | assignment | 0x5f69e4 | 122 |
| expr_245 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x88, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f69e4 | 123 |
| expr_247 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x88, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f69e4 | 124 |
| expr_249 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x88, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f69e4 | 125 |
| expr_251 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x88, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f69e4 | 126 |
| expr_253 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x88, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f69e8 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0xffff, 2) | — | — |
| stmt_256 | StmtNode | branch | 0x5f69ec | 128 |
| expr_257 | ExprNode | None (ram, 0x5f6afc, 1), (unique, 0x10000276, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f69ec | 129 |
| expr_259 | ExprNode | (unique, 0x10000276, 1) (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x5f69f0 | 130 |
| expr_261 | ExprNode | None (ram, 0x5f6a44, 1), (unique, 0x1000007f, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f69f0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000007f, 1) (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | load | 0x5f69f4 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f69f4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f69f4 | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000093, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_270 | StmtNode | load | 0x5f69f8 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f69f8 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f69fc | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x5f69fc | 138 |
| expr_277 | ExprNode | None (ram, 0x5f6a44, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | store | 0x5f6a04 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f6a04 | 140 |
| expr_281 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f6a04 | 141 |
| expr_283 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0xa7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f6a04 | 142 |
| expr_285 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0xa7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f6a04 | 143 |
| expr_287 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0xa7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f6a04 | 144 |
| expr_289 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0xa7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f6a04 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x26, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x5f6a08 | 146 |
| expr_293 | ExprNode | None (ram, 0x5f6a44, 1) | — | — |
| stmt_294 | StmtNode | load | 0x5f6a0c | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000db, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f6a0c | 148 |
| expr_297 | ExprNode | (unique, 0x100000db, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x5f6a14 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f6a14 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x5f6a18 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f6a18 | 152 |
| expr_305 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1f5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f6a18 | 153 |
| expr_307 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x1f5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f6a18 | 154 |
| expr_309 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x1f5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f6a18 | 155 |
| expr_311 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x1f5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f6a18 | 156 |
| expr_313 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x1f5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f6a1c | 157 |
| expr_315 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f6a20 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x6, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x5f6a24 | 159 |
| expr_319 | ExprNode | None (ram, 0x5f6a44, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | call | 0x5f6a2c | 160 |
| expr_321 | ExprNode | (register, 0x4000, 1) (ram, 0x32b8c0, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f6a2c | 161 |
| expr_323 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x206, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f6a2c | 162 |
| expr_325 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x206, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f6a2c | 163 |
| expr_327 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x206, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f6a2c | 164 |
| expr_329 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x206, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f6a2c | 165 |
| expr_331 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x206, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f6a30 | 166 |
| expr_333 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x5f6a30 | 167 |
| expr_335 | ExprNode | None (ram, 0x5f6994, 1), (unique, 0x30c00, 1) | — | — |
| stmt_336 | StmtNode | call | 0x5f6a38 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 1) (ram, 0x31bc90, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f6a38 | 169 |
| expr_339 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x20e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f6a38 | 170 |
| expr_341 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x20e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f6a38 | 171 |
| expr_343 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x20e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f6a38 | 172 |
| expr_345 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x20e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f6a38 | 173 |
| expr_347 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (const, 0x20e, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x5f6a3c | 174 |
| expr_349 | ExprNode | None (ram, 0x5f6994, 1), (unique, 0x10000277, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f6a3c | 175 |
| expr_351 | ExprNode | (unique, 0x10000277, 1) (register, 0x4000, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f6a44 | 176 |
| expr_353 | ExprNode | (register, 0x4010, 1) (const, 0x1, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f6a44 | 177 |
| expr_355 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_356 | StmtNode | assignment | 0x5f6a44 | 178 |
| expr_357 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)... | — | — |
| stmt_358 | StmtNode | assignment | 0x5f6a44 | 179 |
| expr_359 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)... | — | — |
| stmt_360 | StmtNode | assignment | 0x5f6a44 | 180 |
| expr_361 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)... | — | — |
| stmt_362 | StmtNode | assignment | 0x5f6a44 | 181 |
| expr_363 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)... | — | — |
| stmt_364 | StmtNode | load | 0x5f6a48 | 182 |
| expr_365 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f6a48 | 183 |
| expr_367 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 1), (register, 0x4010, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f6a48 | 184 |
| expr_369 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f6a48 | 185 |
| expr_371 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f6a48 | 186 |
| expr_373 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f6a48 | 187 |
| expr_375 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5f6a48 | 188 |
| expr_377 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5f6a48 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5f6a54 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x5f6a58 | 191 |
| expr_383 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x5f6a58 | 192 |
| expr_385 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000028a, 8), (unique, 0x10000292, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f6a58 | 193 |
| expr_387 | ExprNode | (unique, 0x1000028a, 8) (register, 0x40b0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f6a58 | 194 |
| expr_389 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | load | 0x5f6a5c | 195 |
| expr_391 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f6a5c | 196 |
| expr_393 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f6a5c | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f6a68 | 198 |
| expr_397 | ExprNode | (unique, 0x10000103, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5f6a68 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000103, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f6a6c | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f6a70 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x5f6a74 | 202 |
| expr_405 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f6a74 | 203 |
| expr_407 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000027a, 8), (unique, 0x10000282, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f6a74 | 204 |
| expr_409 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x23700, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f6a74 | 205 |
| expr_411 | ExprNode | (unique, 0x10000282, 8) (unique, 0x100002aa, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f6a74 | 206 |
| expr_413 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | load | 0x5f6a78 | 207 |
| expr_415 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000025b, 8) | — | — |
| stmt_416 | StmtNode | load | 0x5f6a78 | 208 |
| expr_417 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f6a78 | 209 |
| expr_419 | ExprNode | (unique, 0x10000123, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f6a78 | 210 |
| expr_421 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f6a78 | 211 |
| expr_423 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5f6a78 | 212 |
| expr_425 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000013b, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f6a78 | 213 |
| expr_427 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f6a78 | 214 |
| expr_429 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | load | 0x5f6a7c | 215 |
| expr_431 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f6a7c | 216 |
| expr_433 | ExprNode | (unique, 0x10000153, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5f6a7c | 217 |
| expr_435 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5f6a7c | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000163, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5f6a80 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (ram, 0xccf8d4, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5f6a84 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (ram, 0xccf8d0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f6a88 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5f6a8c | 222 |
| expr_445 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (ram, 0xccf8d8, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5f6a90 | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5f6a90 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5f6a94 | 225 |
| expr_451 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5f6a94 | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5f6a98 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | store | 0x5f6a9c | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5f6a9c | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f6964 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5f6964 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x5f6964 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 3 | 0x5f6968 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x5f6968 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4b, 8) | inferred |
| 5 | 0x5f6974 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xd, 4) | inferred |
| 6 | 0x5f6974 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x5f6978 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x5f6978 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 9 | 0x5f6978 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008b, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008b, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5f697c | if ((register, 0x108, 1)) goto (ram, 0x5f69ac, 1) |  | (ram, 0x5f69ac, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5f698c | (register, 0x108, 1) = int_notequal((ram, 0xcc2418, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4040, 4) | inferred |
| 12 | 0x5f6990 | if ((register, 0x108, 1)) goto (ram, 0x5f69ac, 1) |  | (ram, 0x5f69ac, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5f6998 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 14 | 0x5f6998 | (ram, 0xccf8d0, 4) = copy((ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4) | inferred |
| 15 | 0x5f6998 | (ram, 0xccf8d4, 4) = copy((ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4) | inferred |
| 16 | 0x5f6998 | (ram, 0xccf8d8, 4) = copy((ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4) | inferred |
| 17 | 0x5f6998 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 18 | 0x5f69a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x5f69a8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 20 | 0x5f69a8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 21 | 0x5f69a8 | (ram, 0xccf8d0, 4) = copy((ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4) | inferred |
| 22 | 0x5f69a8 | (ram, 0xccf8d4, 4) = copy((ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4) | inferred |
| 23 | 0x5f69a8 | (ram, 0xccf8d8, 4) = copy((ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4) | inferred |
| 24 | 0x5f69a8 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 25 | 0x5f69a8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x5f69a8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 27 | 0x5f69a8 | (ram, 0xccf8d0, 4) = copy((ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4) | inferred |
| 28 | 0x5f69a8 | (ram, 0xccf8d4, 4) = copy((ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4) | inferred |
| 29 | 0x5f69a8 | (ram, 0xccf8d8, 4) = copy((ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4) | inferred |
| 30 | 0x5f69a8 | (ram, 0xcd3e00, 8) = copy((unique, 0x23700, 8)) | (ram, 0xcd3e00, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x5f69a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x5f69a8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 33 | 0x5f69a8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 34 | 0x5f69a8 | (ram, 0xccf8d0, 4) = copy((ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4) | inferred |
| 35 | 0x5f69a8 | (ram, 0xccf8d4, 4) = copy((ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4) | inferred |
| 36 | 0x5f69a8 | (ram, 0xccf8d8, 4) = copy((ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4) | inferred |
| 37 | 0x5f69a8 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 38 | 0x5f69a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x5f69a8 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 40 | 0x5f69a8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 41 | 0x5f69a8 | (ram, 0xccf8d0, 4) = copy((ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4) | inferred |
| 42 | 0x5f69a8 | (ram, 0xccf8d4, 4) = copy((ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4) | inferred |
| 43 | 0x5f69a8 | (ram, 0xccf8d8, 4) = copy((ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4) | inferred |
| 44 | 0x5f69a8 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 45 | 0x5f69a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 46 | 0x5f69a8 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 47 | 0x5f69a8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 48 | 0x5f69a8 | (ram, 0xccf8d0, 4) = copy((ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4) | inferred |
| 49 | 0x5f69a8 | (ram, 0xccf8d4, 4) = copy((ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4) | inferred |
| 50 | 0x5f69a8 | (ram, 0xccf8d8, 4) = copy((ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4) | inferred |
| 51 | 0x5f69a8 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 52 | 0x5f69a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x5f69a8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x5f69a8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 55 | 0x5f69a8 | (ram, 0xccf8d0, 4) = copy((ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4) | inferred |
| 56 | 0x5f69a8 | (ram, 0xccf8d4, 4) = copy((ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4) | inferred |
| 57 | 0x5f69a8 | (ram, 0xccf8d8, 4) = copy((ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4) | inferred |
| 58 | 0x5f69a8 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 59 | 0x5f69a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 60 | 0x5f69a8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 61 | 0x5f69a8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 62 | 0x5f69a8 | (ram, 0xccf8d0, 4) = copy((ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4) | inferred |
| 63 | 0x5f69a8 | (ram, 0xccf8d4, 4) = copy((ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4) | inferred |
| 64 | 0x5f69a8 | (ram, 0xccf8d8, 4) = copy((ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4) | inferred |
| 65 | 0x5f69a8 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 66 | 0x5f69a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 67 | 0x5f69a8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x5f69a8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 69 | 0x5f69a8 | (ram, 0xccf8d0, 4) = copy((ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4) | inferred |
| 70 | 0x5f69a8 | (ram, 0xccf8d4, 4) = copy((ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4) | inferred |
| 71 | 0x5f69a8 | (ram, 0xccf8d8, 4) = copy((ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4) | inferred |
| 72 | 0x5f69a8 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 73 | 0x5f69a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 74 | 0x5f69a8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x5f69a8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 76 | 0x5f69a8 | (ram, 0xccf8d0, 4) = copy((ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4) | inferred |
| 77 | 0x5f69a8 | (ram, 0xccf8d4, 4) = copy((ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4) | inferred |
| 78 | 0x5f69a8 | (ram, 0xccf8d8, 4) = copy((ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4) | inferred |
| 79 | 0x5f69a8 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 80 | 0x5f69a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 81 | 0x5f69a8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x5f69a8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 83 | 0x5f69a8 | (ram, 0xccf8d0, 4) = copy((ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4) | inferred |
| 84 | 0x5f69a8 | (ram, 0xccf8d4, 4) = copy((ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4) | inferred |
| 85 | 0x5f69a8 | (ram, 0xccf8d8, 4) = copy((ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4) | inferred |
| 86 | 0x5f69a8 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 87 | 0x5f69a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 88 | 0x5f69ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 89 | 0x5f69ac | (unique, 0x100000bb, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5f69b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x5f69b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 92 | 0x5f69b8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 93 | 0x5f69b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x67, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x67, 4) | inferred |
| 94 | 0x5f69b8 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x67, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x67, 4) | inferred |
| 95 | 0x5f69b8 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x67, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x67, 4) | inferred |
| 96 | 0x5f69b8 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x67, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x67, 4) | inferred |
| 97 | 0x5f69b8 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x67, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x67, 4) | inferred |
| 98 | 0x5f69bc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 99 | 0x5f69c0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 100 | 0x5f69c4 | if ((register, 0x108, 1)) goto (ram, 0x5f6a0c, 1) |  | (ram, 0x5f6a0c, 1), (register, 0x108, 1) | inferred |
| 101 | 0x5f69c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 102 | 0x5f69c8 | (unique, 0x100000c3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5f69d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x5f69d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 105 | 0x5f69d4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 106 | 0x5f69d4 | (unique, 0x1000029a, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000029a, 8) | (register, 0x4000, 4) | inferred |
| 107 | 0x5f69d4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x7d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x7d, 4) | inferred |
| 108 | 0x5f69d4 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x7d, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x7d, 4) | inferred |
| 109 | 0x5f69d4 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x7d, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x7d, 4) | inferred |
| 110 | 0x5f69d4 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x7d, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x7d, 4) | inferred |
| 111 | 0x5f69d4 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x7d, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x7d, 4) | inferred |
| 112 | 0x5f69d4 | (register, 0x4000, 8) = cast((unique, 0x1000029a, 8)) | (register, 0x4000, 8) | (unique, 0x1000029a, 8) | inferred |
| 113 | 0x5f69d8 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 114 | 0x5f69d8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100002a2, 8) | exact |
| 115 | 0x5f69d8 | (register, 0x40b8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40b8, 8) | (unique, 0x4c100, 2) | inferred |
| 116 | 0x5f69d8 | (register, 0x40b8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40b8, 8) | (unique, 0x4c100, 2) | inferred |
| 117 | 0x5f69d8 | (unique, 0x100002a2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002a2, 8) | (unique, 0xbe00, 8) | inferred |
| 118 | 0x5f69dc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 119 | 0x5f69dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x5f69e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 121 | 0x5f69e4 | (register, 0x4000, 1) = (ram, 0x3250a0, 8)((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4000, 1) | (ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 122 | 0x5f69e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x88, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x88, 4) | inferred |
| 123 | 0x5f69e4 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x88, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x88, 4) | inferred |
| 124 | 0x5f69e4 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x88, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x88, 4) | inferred |
| 125 | 0x5f69e4 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x88, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x88, 4) | inferred |
| 126 | 0x5f69e4 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x88, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x88, 4) | inferred |
| 127 | 0x5f69e8 | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0xffff, 2) | inferred |
| 128 | 0x5f69ec | if ((unique, 0x10000276, 1)) goto (ram, 0x5f6afc, 1) |  | (ram, 0x5f6afc, 1), (unique, 0x10000276, 1) | inferred |
| 129 | 0x5f69ec | (unique, 0x10000276, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000276, 1) | (register, 0x4000, 1) | inferred |
| 130 | 0x5f69f0 | if ((unique, 0x1000007f, 1)) goto (ram, 0x5f6a44, 1) |  | (ram, 0x5f6a44, 1), (unique, 0x1000007f, 1) | inferred |
| 131 | 0x5f69f0 | (unique, 0x1000007f, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000007f, 1) | (register, 0x108, 1) | inferred |
| 132 | 0x5f69f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 133 | 0x5f69f4 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 134 | 0x5f69f4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000093, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000093, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 135 | 0x5f69f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x5f69f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 137 | 0x5f69fc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5f69fc | if ((unique, 0x31600, 1)) goto (ram, 0x5f6a44, 1) |  | (ram, 0x5f6a44, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x5f6a04 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 140 | 0x5f6a04 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa7, 4) | inferred |
| 141 | 0x5f6a04 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0xa7, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0xa7, 4) | inferred |
| 142 | 0x5f6a04 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0xa7, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0xa7, 4) | inferred |
| 143 | 0x5f6a04 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0xa7, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0xa7, 4) | inferred |
| 144 | 0x5f6a04 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0xa7, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0xa7, 4) | inferred |
| 145 | 0x5f6a04 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x26, 8) | inferred |
| 146 | 0x5f6a08 | branch((ram, 0x5f6a44, 1)) |  | (ram, 0x5f6a44, 1) | inferred |
| 147 | 0x5f6a0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000db, 8) | exact |
| 148 | 0x5f6a0c | (unique, 0x100000db, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5f6a14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x5f6a14 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 151 | 0x5f6a18 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 152 | 0x5f6a18 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f5, 4) | inferred |
| 153 | 0x5f6a18 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x1f5, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x1f5, 4) | inferred |
| 154 | 0x5f6a18 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x1f5, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x1f5, 4) | inferred |
| 155 | 0x5f6a18 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x1f5, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x1f5, 4) | inferred |
| 156 | 0x5f6a18 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x1f5, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x1f5, 4) | inferred |
| 157 | 0x5f6a1c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 158 | 0x5f6a20 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 159 | 0x5f6a24 | if ((register, 0x108, 1)) goto (ram, 0x5f6a44, 1) |  | (ram, 0x5f6a44, 1), (register, 0x108, 1) | inferred |
| 160 | 0x5f6a2c | (register, 0x4000, 1) = (ram, 0x32b8c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32b8c0, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x5f6a2c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x206, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x206, 4) | inferred |
| 162 | 0x5f6a2c | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x206, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x206, 4) | inferred |
| 163 | 0x5f6a2c | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x206, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x206, 4) | inferred |
| 164 | 0x5f6a2c | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x206, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x206, 4) | inferred |
| 165 | 0x5f6a2c | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x206, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x206, 4) | inferred |
| 166 | 0x5f6a30 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 167 | 0x5f6a30 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f6994, 1) |  | (ram, 0x5f6994, 1), (unique, 0x30c00, 1) | inferred |
| 168 | 0x5f6a38 | (register, 0x4000, 1) = (ram, 0x31bc90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31bc90, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x5f6a38 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x20e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x20e, 4) | inferred |
| 170 | 0x5f6a38 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x20e, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x20e, 4) | inferred |
| 171 | 0x5f6a38 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x20e, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x20e, 4) | inferred |
| 172 | 0x5f6a38 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x20e, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x20e, 4) | inferred |
| 173 | 0x5f6a38 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x20e, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x20e, 4) | inferred |
| 174 | 0x5f6a3c | if ((unique, 0x10000277, 1)) goto (ram, 0x5f6994, 1) |  | (ram, 0x5f6994, 1), (unique, 0x10000277, 1) | inferred |
| 175 | 0x5f6a3c | (unique, 0x10000277, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000277, 1) | (register, 0x4000, 1) | inferred |
| 176 | 0x5f6a44 | (register, 0x4010, 1) = copy((const, 0x1, 1)) | (register, 0x4010, 1) | (const, 0x1, 1) | inferred |
| 177 | 0x5f6a44 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 178 | 0x5f6a44 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0... | inferred |
| 179 | 0x5f6a44 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0... | inferred |
| 180 | 0x5f6a44 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0... | inferred |
| 181 | 0x5f6a44 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0... | inferred |
| 182 | 0x5f6a48 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x5f6a48 | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 184 | 0x5f6a48 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 185 | 0x5f6a48 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 186 | 0x5f6a48 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 187 | 0x5f6a48 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | inferred |
| 188 | 0x5f6a48 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 189 | 0x5f6a48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 190 | 0x5f6a54 | (register, 0x108, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 191 | 0x5f6a58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 192 | 0x5f6a58 | (unique, 0x3b500, 8) = phi((unique, 0x1000028a, 8), (unique, 0x10000292, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000028a, 8), (unique, 0x10000292, 8) | inferred |
| 193 | 0x5f6a58 | (unique, 0x1000028a, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000028a, 8) | (register, 0x40b0, 8) | inferred |
| 194 | 0x5f6a58 | (unique, 0x10000292, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8) | inferred |
| 195 | 0x5f6a5c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x5f6a5c | (unique, 0x100000eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5f6a5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8), (const, 0x18, 8) | inferred |
| 198 | 0x5f6a68 | (unique, 0x10000103, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5f6a68 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000103, 8), (const, 0x8, 8) | inferred |
| 200 | 0x5f6a6c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 201 | 0x5f6a70 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 202 | 0x5f6a74 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 203 | 0x5f6a74 | (unique, 0x3b500, 8) = phi((unique, 0x1000027a, 8), (unique, 0x10000282, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000027a, 8), (unique, 0x10000282, 8) | inferred |
| 204 | 0x5f6a74 | (unique, 0x1000027a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000027a, 8) | (unique, 0x23700, 8) | inferred |
| 205 | 0x5f6a74 | (unique, 0x10000282, 8) = copy((unique, 0x100002aa, 8)) | (unique, 0x10000282, 8) | (unique, 0x100002aa, 8) | inferred |
| 206 | 0x5f6a74 | (unique, 0x100002aa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002aa, 8) | (unique, 0x23700, 8) | inferred |
| 207 | 0x5f6a78 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000025b, 8) | exact |
| 208 | 0x5f6a78 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 209 | 0x5f6a78 | (unique, 0x10000123, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 210 | 0x5f6a78 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 211 | 0x5f6a78 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5f6a78 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000013b, 8), (const, 0x4, 8) | inferred |
| 213 | 0x5f6a78 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 214 | 0x5f6a78 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 215 | 0x5f6a7c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x5f6a7c | (unique, 0x10000153, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 217 | 0x5f6a7c | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 218 | 0x5f6a7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000163, 8), (const, 0x8, 8) | inferred |
| 219 | 0x5f6a80 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (ram, 0xccf8d4, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (ram, 0xccf8d4, 4) | inferred |
| 220 | 0x5f6a84 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (ram, 0xccf8d0, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (ram, 0xccf8d0, 4) | inferred |
| 221 | 0x5f6a88 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 222 | 0x5f6a8c | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (ram, 0xccf8d8, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (ram, 0xccf8d8, 4) | inferred |
| 223 | 0x5f6a90 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 224 | 0x5f6a90 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x5f6a94 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 226 | 0x5f6a94 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 227 | 0x5f6a98 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 228 | 0x5f6a9c | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 229 | 0x5f6a9c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x11e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x11e, 4) | inferred |
| 230 | 0x5f6a9c | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x11e, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x11e, 4) | inferred |
| 231 | 0x5f6a9c | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x11e, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x11e, 4) | inferred |
| 232 | 0x5f6a9c | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x11e, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x11e, 4) | inferred |
| 233 | 0x5f6a9c | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x11e, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x11e, 4) | inferred |
| 234 | 0x5f6aa0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 235 | 0x5f6aa0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 236 | 0x5f6aa8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 237 | 0x5f6aa8 | if ((unique, 0x2400, 1)) goto (ram, 0x5f6b20, 1) |  | (ram, 0x5f6b20, 1), (unique, 0x2400, 1) | inferred |
| 238 | 0x5f6aac | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 239 | 0x5f6aac | if ((unique, 0x31600, 1)) goto (ram, 0x5f6abc, 1) |  | (ram, 0x5f6abc, 1), (unique, 0x31600, 1) | inferred |
| 240 | 0x5f6ab0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 241 | 0x5f6ab0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x59, 8) | inferred |
| 242 | 0x5f6ab4 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 243 | 0x5f6ab8 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 244 | 0x5f6ab8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x13c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x13c, 4) | inferred |
| 245 | 0x5f6ab8 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x13c, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x13c, 4) | inferred |
| 246 | 0x5f6ab8 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x13c, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x13c, 4) | inferred |
| 247 | 0x5f6ab8 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x13c, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x13c, 4) | inferred |
| 248 | 0x5f6ab8 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x13c, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x13c, 4) | inferred |
| 249 | 0x5f6ab8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x59, 8) | inferred |
| 250 | 0x5f6abc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 251 | 0x5f6abc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 252 | 0x5f6abc | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 253 | 0x5f6abc | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 254 | 0x5f6abc | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | inferred |
| 255 | 0x5f6abc | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 256 | 0x5f6abc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 257 | 0x5f6ac0 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 258 | 0x5f6ac4 | if ((register, 0x105, 1)) goto (ram, 0x5f6b88, 1) |  | (ram, 0x5f6b88, 1), (register, 0x105, 1) | inferred |
| 259 | 0x5f6ad0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 260 | 0x5f6ad8 | *((unique, 0x1000019b, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019b, 8), (register, 0x4000, 8) | exact |
| 261 | 0x5f6ad8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x155, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x155, 4) | inferred |
| 262 | 0x5f6ad8 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x155, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x155, 4) | inferred |
| 263 | 0x5f6ad8 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x155, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x155, 4) | inferred |
| 264 | 0x5f6ad8 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x155, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x155, 4) | inferred |
| 265 | 0x5f6ad8 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x155, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x155, 4) | inferred |
| 266 | 0x5f6ad8 | (unique, 0x1000019b, 8) = ptrsub((ram, 0xcd3e00, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (ram, 0xcd3e00, 8), (const, 0x0, 8) | inferred |
| 267 | 0x5f6ae0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 268 | 0x5f6ae0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x159, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x159, 4) | inferred |
| 269 | 0x5f6ae0 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x159, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x159, 4) | inferred |
| 270 | 0x5f6ae0 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x159, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x159, 4) | inferred |
| 271 | 0x5f6ae0 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x159, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x159, 4) | inferred |
| 272 | 0x5f6ae0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcd3e00, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xcd3e00, 8), (const, 0x8, 8) | inferred |
| 273 | 0x5f6ae4 | (unique, 0x23700, 8) = ptradd((ram, 0xcd3e00, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xcd3e00, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 274 | 0x5f6aec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x5f6aec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 276 | 0x5f6afc | if ((register, 0x108, 1)) goto (ram, 0x5f6b0c, 1) |  | (ram, 0x5f6b0c, 1), (register, 0x108, 1) | inferred |
| 277 | 0x5f6b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 278 | 0x5f6b00 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 279 | 0x5f6b00 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009b, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009b, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 280 | 0x5f6b04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x5f6b04 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 282 | 0x5f6b08 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 283 | 0x5f6b08 | if ((unique, 0x31600, 1)) goto (ram, 0x5f6bb4, 1) |  | (ram, 0x5f6bb4, 1), (unique, 0x31600, 1) | inferred |
| 284 | 0x5f6b0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024b, 8) | exact |
| 285 | 0x5f6b0c | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x5f6b0c | (unique, 0x1000024b, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 287 | 0x5f6b14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x5f6b14 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 289 | 0x5f6b18 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 290 | 0x5f6b18 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e9, 4) | inferred |
| 291 | 0x5f6b18 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x1e9, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x1e9, 4) | inferred |
| 292 | 0x5f6b18 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x1e9, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x1e9, 4) | inferred |
| 293 | 0x5f6b18 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x1e9, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x1e9, 4) | inferred |
| 294 | 0x5f6b18 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x1e9, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x1e9, 4) | inferred |
| 295 | 0x5f6b28 | (register, 0x4000, 4) = (ram, 0x32a640, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x5000, 4), (register, 0x4010, 1)) | (register, 0x4000, 4) | (ram, 0x32a640, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 296 | 0x5f6b28 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x182, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x182, 4) | inferred |
| 297 | 0x5f6b28 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x182, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x182, 4) | inferred |
| 298 | 0x5f6b28 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x182, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x182, 4) | inferred |
| 299 | 0x5f6b28 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x182, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x182, 4) | inferred |
| 300 | 0x5f6b28 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x182, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x182, 4) | inferred |
| 301 | 0x5f6b2c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 302 | 0x5f6b30 | if ((register, 0x108, 1)) goto (ram, 0x5f6998, 1) |  | (ram, 0x5f6998, 1), (register, 0x108, 1) | inferred |
| 303 | 0x5f6b34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 304 | 0x5f6b34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 305 | 0x5f6b38 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 306 | 0x5f6b3c | if ((register, 0x105, 1)) goto (ram, 0x5f6bac, 1) |  | (ram, 0x5f6bac, 1), (register, 0x105, 1) | inferred |
| 307 | 0x5f6b40 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 308 | 0x5f6b40 | if ((unique, 0x31600, 1)) goto (ram, 0x5f6b5c, 1) |  | (ram, 0x5f6b5c, 1), (unique, 0x31600, 1) | inferred |
| 309 | 0x5f6b44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 310 | 0x5f6b44 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x26, 8) | inferred |
| 311 | 0x5f6b48 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 312 | 0x5f6b4c | if ((register, 0x108, 1)) goto (ram, 0x5f6b5c, 1) |  | (ram, 0x5f6b5c, 1), (register, 0x108, 1) | inferred |
| 313 | 0x5f6b50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 314 | 0x5f6b50 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x59, 8) | inferred |
| 315 | 0x5f6b54 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 316 | 0x5f6b58 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 317 | 0x5f6b58 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1bb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1bb, 4) | inferred |
| 318 | 0x5f6b58 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x1bb, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x1bb, 4) | inferred |
| 319 | 0x5f6b58 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x1bb, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x1bb, 4) | inferred |
| 320 | 0x5f6b58 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x1bb, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x1bb, 4) | inferred |
| 321 | 0x5f6b58 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x1bb, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x1bb, 4) | inferred |
| 322 | 0x5f6b58 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x59, 8) | inferred |
| 323 | 0x5f6b5c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 324 | 0x5f6b5c | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 325 | 0x5f6b5c | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 326 | 0x5f6b5c | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | inferred |
| 327 | 0x5f6b5c | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8), (ram, 0xcd3e00, 8) | inferred |
| 328 | 0x5f6b64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 329 | 0x5f6b70 | *((unique, 0x100001eb, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001eb, 8), (register, 0x4000, 8) | exact |
| 330 | 0x5f6b70 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1c7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1c7, 4) | inferred |
| 331 | 0x5f6b70 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x1c7, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x1c7, 4) | inferred |
| 332 | 0x5f6b70 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x1c7, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x1c7, 4) | inferred |
| 333 | 0x5f6b70 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x1c7, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x1c7, 4) | inferred |
| 334 | 0x5f6b70 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x1c7, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x1c7, 4) | inferred |
| 335 | 0x5f6b70 | (unique, 0x100001eb, 8) = ptrsub((ram, 0xcd3e00, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (ram, 0xcd3e00, 8), (const, 0x0, 8) | inferred |
| 336 | 0x5f6b78 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 337 | 0x5f6b78 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1cb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1cb, 4) | inferred |
| 338 | 0x5f6b78 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x1cb, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x1cb, 4) | inferred |
| 339 | 0x5f6b78 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x1cb, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x1cb, 4) | inferred |
| 340 | 0x5f6b78 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x1cb, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x1cb, 4) | inferred |
| 341 | 0x5f6b78 | (unique, 0xc000, 8) = ptrsub((ram, 0xcd3e00, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xcd3e00, 8), (const, 0x8, 8) | inferred |
| 342 | 0x5f6b7c | (unique, 0x23700, 8) = ptradd((ram, 0xcd3e00, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xcd3e00, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 343 | 0x5f6b88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 344 | 0x5f6b88 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x17a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x17a, 4) | inferred |
| 345 | 0x5f6b88 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x17a, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x17a, 4) | inferred |
| 346 | 0x5f6b88 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x17a, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x17a, 4) | inferred |
| 347 | 0x5f6b88 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x17a, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x17a, 4) | inferred |
| 348 | 0x5f6b88 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x17a, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x17a, 4) | inferred |
| 349 | 0x5f6b88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 350 | 0x5f6b8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x5f6b8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 352 | 0x5f6b90 | (unique, 0x1000008a, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 353 | 0x5f6b90 | if ((unique, 0x1000008a, 1)) goto (ram, 0x5f6af4, 1) |  | (ram, 0x5f6af4, 1), (unique, 0x1000008a, 1) | inferred |
| 354 | 0x5f6b90 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 355 | 0x5f6b90 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 356 | 0x5f6b90 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 357 | 0x5f6b90 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | inferred |
| 358 | 0x5f6b90 | (ram, 0xcd3e00, 8) = phi((ram, 0xcd3e00, 8), (unique, 0x23700, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (unique, 0x23700, 8) | inferred |
| 359 | 0x5f6b90 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 360 | 0x5f6b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000253, 8) | exact |
| 361 | 0x5f6b94 | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 362 | 0x5f6b94 | (unique, 0x10000253, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 363 | 0x5f6b9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 364 | 0x5f6b9c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 365 | 0x5f6ba0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 366 | 0x5f6ba0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x172, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x172, 4) | inferred |
| 367 | 0x5f6ba0 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x172, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x172, 4) | inferred |
| 368 | 0x5f6ba0 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x172, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x172, 4) | inferred |
| 369 | 0x5f6ba0 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x172, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x172, 4) | inferred |
| 370 | 0x5f6ba0 | (ram, 0xcd3e00, 8) = indirect((ram, 0xcd3e00, 8), (const, 0x172, 4)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8), (const, 0x172, 4) | inferred |
| 371 | 0x5f6bb4 | (register, 0x4010, 1) = copy((const, 0x0, 1)) | (register, 0x4010, 1) | (const, 0x0, 1) | inferred |
| 372 | 0x5f6bb8 | branch((ram, 0x5f6a48, 1)) |  | (ram, 0x5f6a48, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6948\n0x5f697c"]
    BB1["Block 1\n0x5f6980\n0x5f6990"]
    BB2["Block 2\n0x5f6994\n0x5f69a8"]
    BB3["Block 3\n0x5f69ac\n0x5f69c4"]
    BB4["Block 4\n0x5f6a0c\n0x5f6a24"]
    BB5["Block 5\n0x5f6a28\n0x5f6a30"]
    BB6["Block 6\n0x5f6994\n0x5f69a8"]
    BB7["Block 7\n0x5f6a34\n0x5f6a3c"]
    BB8["Block 8\n0x5f6994\n0x5f69a8"]
    BB9["Block 9\n0x5f6998\n0x5f6bb0"]
    BB10["Block 10\n0x5f69c8\n0x5f69ec"]
    BB11["Block 11\n0x5f69f0\n0x5f69f0"]
    BB12["Block 12\n0x5f69f4\n0x5f69fc"]
    BB13["Block 13\n0x5f6a00\n0x5f6a08"]
    BB14["Block 14\n0x5f6a44\n0x5f6a44"]
    BB15["Block 15\n0x5f6afc\n0x5f6afc"]
    BB16["Block 16\n0x5f6b00\n0x5f6b08"]
    BB17["Block 17\n0x5f6994\n0x5f6b1c"]
    BB18["Block 18\n0x5f6bb4\n0x5f6bb8"]
    BB19["Block 19\n0x5f6a48\n0x5f6a58"]
    BB20["Block 20\n0x5f6a58\n0x5f6a58"]
    BB21["Block 21\n0x5f6a58\n0x5f6a74"]
    BB22["Block 22\n0x5f6a74\n0x5f6a74"]
    BB23["Block 23\n0x5f6a74\n0x5f6aa8"]
    BB24["Block 24\n0x5f6aac\n0x5f6aac"]
    BB25["Block 25\n0x5f6ab0\n0x5f6ab8"]
    BB26["Block 26\n0x5f6abc\n0x5f6ac4"]
    BB27["Block 27\n0x5f6b88\n0x5f6b90"]
    BB28["Block 28\n0x5f6ac8\n0x5f6af0"]
    BB29["Block 29\n0x5f6b90\n0x5f6b90"]
    BB30["Block 30\n0x5f6998\n0x5f6af8"]
    BB31["Block 31\n0x5f6998\n0x5f6ba8"]
    BB32["Block 32\n0x5f6b20\n0x5f6b30"]
    BB33["Block 33\n0x5f6998\n0x5f69a8"]
    BB34["Block 34\n0x5f6b34\n0x5f6b3c"]
    BB35["Block 35\n0x5f6b40\n0x5f6b40"]
    BB36["Block 36\n0x5f6b44\n0x5f6b4c"]
    BB37["Block 37\n0x5f6b50\n0x5f6b58"]
    BB38["Block 38\n0x5f6998\n0x5f6b84"]
    BB39["Block 39\n0x5f6998\n0x5f6bb0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB17
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB39
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB39
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB39
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB39
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6948 | 0x5f697c | 0 | 2 |
| 1 | 0x5f6980 | 0x5f6990 | 1 | 2 |
| 2 | 0x5f6994 | 0x5f69a8 | 1 | 0 |
| 3 | 0x5f69ac | 0x5f69c4 | 2 | 2 |
| 4 | 0x5f6a0c | 0x5f6a24 | 1 | 2 |
| 5 | 0x5f6a28 | 0x5f6a30 | 1 | 2 |
| 6 | 0x5f6994 | 0x5f69a8 | 1 | 0 |
| 7 | 0x5f6a34 | 0x5f6a3c | 1 | 2 |
| 8 | 0x5f6994 | 0x5f69a8 | 1 | 0 |
| 9 | 0x5f6998 | 0x5f6bb0 | 1 | 0 |
| 10 | 0x5f69c8 | 0x5f69ec | 1 | 2 |
| 11 | 0x5f69f0 | 0x5f69f0 | 1 | 2 |
| 12 | 0x5f69f4 | 0x5f69fc | 1 | 2 |
| 13 | 0x5f6a00 | 0x5f6a08 | 1 | 1 |
| 14 | 0x5f6a44 | 0x5f6a44 | 4 | 1 |
| 15 | 0x5f6afc | 0x5f6afc | 1 | 2 |
| 16 | 0x5f6b00 | 0x5f6b08 | 1 | 2 |
| 17 | 0x5f6994 | 0x5f6b1c | 2 | 0 |
| 18 | 0x5f6bb4 | 0x5f6bb8 | 1 | 1 |
| 19 | 0x5f6a48 | 0x5f6a58 | 2 | 2 |
| 20 | 0x5f6a58 | 0x5f6a58 | 1 | 1 |
| 21 | 0x5f6a58 | 0x5f6a74 | 2 | 2 |
| 22 | 0x5f6a74 | 0x5f6a74 | 1 | 1 |
| 23 | 0x5f6a74 | 0x5f6aa8 | 2 | 2 |
| 24 | 0x5f6aac | 0x5f6aac | 1 | 2 |
| 25 | 0x5f6ab0 | 0x5f6ab8 | 1 | 1 |
| 26 | 0x5f6abc | 0x5f6ac4 | 2 | 2 |
| 27 | 0x5f6b88 | 0x5f6b90 | 1 | 1 |
| 28 | 0x5f6ac8 | 0x5f6af0 | 1 | 1 |
| 29 | 0x5f6b90 | 0x5f6b90 | 2 | 2 |
| 30 | 0x5f6998 | 0x5f6af8 | 1 | 0 |
| 31 | 0x5f6998 | 0x5f6ba8 | 1 | 0 |
| 32 | 0x5f6b20 | 0x5f6b30 | 1 | 2 |
| 33 | 0x5f6998 | 0x5f69a8 | 1 | 0 |
| 34 | 0x5f6b34 | 0x5f6b3c | 1 | 2 |
| 35 | 0x5f6b40 | 0x5f6b40 | 1 | 2 |
| 36 | 0x5f6b44 | 0x5f6b4c | 1 | 2 |
| 37 | 0x5f6b50 | 0x5f6b58 | 1 | 1 |
| 38 | 0x5f6998 | 0x5f6b84 | 3 | 0 |
| 39 | 0x5f6998 | 0x5f6bb0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6948\n0x5f697f"]
    BB1["Block 1\n0x5f6980\n0x5f6993"]
    BB2["Block 2\n0x5f6994\n0x5f6997"]
    BB3["Block 3\n0x5f6998\n0x5f69ab"]
    BB4["Block 4\n0x5f69ac\n0x5f69c7"]
    BB5["Block 5\n0x5f69c8\n0x5f69ef"]
    BB6["Block 6\n0x5f69f0\n0x5f69f3"]
    BB7["Block 7\n0x5f69f4\n0x5f69ff"]
    BB8["Block 8\n0x5f6a00\n0x5f6a0b"]
    BB9["Block 9\n0x5f6a0c\n0x5f6a27"]
    BB10["Block 10\n0x5f6a28\n0x5f6a33"]
    BB11["Block 11\n0x5f6a34\n0x5f6a3f"]
    BB12["Block 12\n0x5f6a40\n0x5f6a43"]
    BB13["Block 13\n0x5f6a44\n0x5f6a47"]
    BB14["Block 14\n0x5f6a48\n0x5f6aab"]
    BB15["Block 15\n0x5f6aac\n0x5f6aaf"]
    BB16["Block 16\n0x5f6ab0\n0x5f6abb"]
    BB17["Block 17\n0x5f6abc\n0x5f6ac7"]
    BB18["Block 18\n0x5f6ac8\n0x5f6af3"]
    BB19["Block 19\n0x5f6af4\n0x5f6afb"]
    BB20["Block 20\n0x5f6afc\n0x5f6aff"]
    BB21["Block 21\n0x5f6b00\n0x5f6b0b"]
    BB22["Block 22\n0x5f6b0c\n0x5f6b1f"]
    BB23["Block 23\n0x5f6b20\n0x5f6b33"]
    BB24["Block 24\n0x5f6b34\n0x5f6b3f"]
    BB25["Block 25\n0x5f6b40\n0x5f6b43"]
    BB26["Block 26\n0x5f6b44\n0x5f6b4f"]
    BB27["Block 27\n0x5f6b50\n0x5f6b5b"]
    BB28["Block 28\n0x5f6b5c\n0x5f6b87"]
    BB29["Block 29\n0x5f6b88\n0x5f6b93"]
    BB30["Block 30\n0x5f6b94\n0x5f6bab"]
    BB31["Block 31\n0x5f6bac\n0x5f6bb3"]
    BB32["Block 32\n0x5f6bb4\n0x5f6bbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB31
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB29
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB30
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB3
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB2
    BB23 -->|"CONDITIONAL JUMP"| BB3
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB3
    BB29 -->|"CONDITIONAL JUMP"| BB19
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB3
    BB31 -->|"UNCONDITIONAL JUMP"| BB3
    BB32 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f6948 | 0x5f697f | 14 |
| 1 | 0x5f6980 | 0x5f6993 | 5 |
| 2 | 0x5f6994 | 0x5f6997 | 1 |
| 3 | 0x5f6998 | 0x5f69ab | 5 |
| 4 | 0x5f69ac | 0x5f69c7 | 7 |
| 5 | 0x5f69c8 | 0x5f69ef | 10 |
| 6 | 0x5f69f0 | 0x5f69f3 | 1 |
| 7 | 0x5f69f4 | 0x5f69ff | 3 |
| 8 | 0x5f6a00 | 0x5f6a0b | 3 |
| 9 | 0x5f6a0c | 0x5f6a27 | 7 |
| 10 | 0x5f6a28 | 0x5f6a33 | 3 |
| 11 | 0x5f6a34 | 0x5f6a3f | 3 |
| 12 | 0x5f6a40 | 0x5f6a43 | 1 |
| 13 | 0x5f6a44 | 0x5f6a47 | 1 |
| 14 | 0x5f6a48 | 0x5f6aab | 25 |
| 15 | 0x5f6aac | 0x5f6aaf | 1 |
| 16 | 0x5f6ab0 | 0x5f6abb | 3 |
| 17 | 0x5f6abc | 0x5f6ac7 | 3 |
| 18 | 0x5f6ac8 | 0x5f6af3 | 11 |
| 19 | 0x5f6af4 | 0x5f6afb | 2 |
| 20 | 0x5f6afc | 0x5f6aff | 1 |
| 21 | 0x5f6b00 | 0x5f6b0b | 3 |
| 22 | 0x5f6b0c | 0x5f6b1f | 5 |
| 23 | 0x5f6b20 | 0x5f6b33 | 5 |
| 24 | 0x5f6b34 | 0x5f6b3f | 3 |
| 25 | 0x5f6b40 | 0x5f6b43 | 1 |
| 26 | 0x5f6b44 | 0x5f6b4f | 3 |
| 27 | 0x5f6b50 | 0x5f6b5b | 3 |
| 28 | 0x5f6b5c | 0x5f6b87 | 11 |
| 29 | 0x5f6b88 | 0x5f6b93 | 3 |
| 30 | 0x5f6b94 | 0x5f6bab | 6 |
| 31 | 0x5f6bac | 0x5f6bb3 | 2 |
| 32 | 0x5f6bb4 | 0x5f6bbb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 7 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 3 | 14 |
| 10 | 15 |
| 15 | 16 |
| 0 | 17 |
| 16 | 18 |
| 3 | 19 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 23 | 32 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dist | float * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3250a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b8c0, 8) |
| call_arg | callee: (ram, 0x31bc90, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000019b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32a640, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001eb, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    SetupBigBuildingVisibility["SetupBigBuildingVisibility"]
    ScanBigBuildingList_caller["ScanBigBuildingList"]
    ScanBigBuildingList_caller --> SetupBigBuildingVisibility
    None_callee[""]
    SetupBigBuildingVisibility --->|"indirect"| None_callee
    None_callee[""]
    SetupBigBuildingVisibility --->|"indirect"| None_callee
    GetIsTimeInRange_callee["GetIsTimeInRange"]
    SetupBigBuildingVisibility -->|"call"| GetIsTimeInRange_callee
    None_callee[""]
    SetupBigBuildingVisibility --->|"indirect"| None_callee
    IsVisible_callee["IsVisible"]
    SetupBigBuildingVisibility -->|"call"| IsVisible_callee
    IsEntityOccluded_callee["IsEntityOccluded"]
    SetupBigBuildingVisibility -->|"call"| IsEntityOccluded_callee
    None_callee[""]
    SetupBigBuildingVisibility --->|"indirect"| None_callee
    SetupMapEntityVisibility_callee["SetupMapEntityVisibility"]
    SetupBigBuildingVisibility -->|"call"| SetupMapEntityVisibility_callee
    None_callee[""]
    SetupBigBuildingVisibility --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanBigBuildingList` | `CRenderer` | `0x5f6248` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f69b8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f69d4` | Yes | No |  |
| `GetIsTimeInRange` | `CClock` | `0x3250a0` | `0x5f69e4` | No | Yes | GetIsTimeInRange |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f6a18` | Yes | No |  |
| `IsVisible` | `CEntity` | `0x32b8c0` | `0x5f6a2c` | No | Yes | IsVisible |
| `IsEntityOccluded` | `CEntity` | `0x31bc90` | `0x5f6a38` | No | Yes | IsEntityOccluded |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f6b18` | Yes | No |  |
| `SetupMapEntityVisibility` | `CRenderer` | `0x32a640` | `0x5f6b28` | No | Yes | SetupMapEntityVisibility |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f6ba0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8794c8` | — | — | INDIRECTION | No | Yes |
| `0x8d35c0` | — | — | DATA | No | Yes |
| `0x5f635c` | CRenderer::ScanBigBuildingList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CRenderer::SetupBigBuildingVisibility | CRenderer | WRITE | Yes | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

