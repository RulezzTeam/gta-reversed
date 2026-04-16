# Function: `SetupEntityVisibility`

> **Qualified Name:** `CRenderer::SetupEntityVisibility`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6490` |
| **Signature** | `VisibilityState SetupEntityVisibility(CEntity * pEntity, float * dist)` |
| **Return Type** | `VisibilityState` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 302 |
| **Body Range** | `0x5f6490` .. `0x5f6947` |

## Function Metadata

**Comment:**

Renderer.cpp:1693
DWARF DIE: a84bab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f6490
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: VisibilityState SetupEntityVisibility(CEntity * pEntity, float * dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetIsTimeInRange @ 0x3250a0 | CClock
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: SetupMapEntityVisibility @ 0x32a640 | CRenderer
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: IsEntityOccluded @ 0x31bc90 | CEntity
 * CALLEE: InsertEntityIntoSortedList @ 0x31adb0 | CVisibilityPlugins
 * CALLEE: AddEntityToRenderList @ 0x5f63dc | CRenderer
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CEntity * | CEntity
 * TYPE: short | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: VisibilityState | VisibilityState
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint8 * | uint8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Renderer.cpp:1693
   DWARF DIE: a84bab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

VisibilityState CRenderer::SetupEntityVisibility(CEntity *pEntity,float *dist)

{
  CEntity *pCVar1;
  CSimpleTransform *pCVar2;
  short sVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  VisibilityState VVar7;
  uint8 *puVar8;
  CVehicle *pCVar9;
  CMatrix *pCVar10;
  CBaseModelInfo *pModelInfo;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  
                    /* Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: bool doStream@[???]
                       Unresolved local var: CAtomicModelInfo * pAtomicModelInfo@[???]
                       Unresolved local var: CEntity * pLod@[???]
                       Unresolved local var: int32 otherModel@[???]
                       Unresolved local var: CVector distV@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pModelInfo = CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex];
  iVar5 = (*pModelInfo->_vptr_CBaseModelInfo[2])(pModelInfo);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((((byte)pEntity->m_info & 7) == 2) && (uVar6 = SUB84(pEntity->m_nFlags,0), -1 < (int)uVar6)) {
    if (((uVar6 >> 0x1e & 1) != 0) && (ms_bRenderTunnels == false)) {
      return ENTITY_INVISIBLE;
    }
    if ((ms_bRenderOutsideTunnels == false) && ((uVar6 >> 0x1e & 1) == 0)) {
      return ENTITY_INVISIBLE;
    }
  }
  uVar6 = (*pModelInfo->_vptr_CBaseModelInfo[5])(pModelInfo);
  if (iVar5 == 0) {
    if (((uVar6 & 0xff) != 5) &&
       (uVar6 = (*pModelInfo->_vptr_CBaseModelInfo[5])(pModelInfo), (uVar6 & 0xff) != 4)) {
      pCVar9 = FindPlayerVehicle(-1,false);
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CCam * pCam@[???] */
      if ((pCVar9 == (CVehicle *)pEntity) && (gbFirstPersonRunThisFrame != false)) {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: int32 lastCam@[???] */
        iVar5 = TheCamera.Cams[TheCamera.ActiveCam].DirectionWasLooking;
        pCVar9 = FindPlayerVehicle(-1,false);
        if ((pCVar9->m_baseVehicleType != 9) ||
           (pCVar9 = FindPlayerVehicle(-1,false),
           -1 < *(char *)&pCVar9[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y)) {
          if (iVar5 == 3) {
            return ENTITY_OFFSCREEN;
          }
          sVar3 = pEntity->m_nModelIndex;
          if (sVar3 == 0x1b0) {
            return ENTITY_OFFSCREEN;
          }
          if (sVar3 == 0x1b5) {
            return ENTITY_OFFSCREEN;
          }
          if (TheCamera.m_bInATunnelAndABigVehicle != false) {
            return ENTITY_OFFSCREEN;
          }
          if (iVar5 != 0) {
            m_pFirstPersonVehicle = pEntity;
            return ENTITY_OFFSCREEN;
          }
          if ((*(byte *)((long)pEntity[0xc].m_nFlags + 0xcd) >> 6 & 1) != 0) {
            return ENTITY_OFFSCREEN;
          }
          if (pEntity[0x13].super_CPlaceable.m_transform.m_heading != 7.00649e-45) {
            m_pFirstPersonVehicle = pEntity;
            return ENTITY_OFFSCREEN;
          }
          if (((int)sVar3 - 0x1aeU < 0x1f) &&
             ((1 << (ulong)((int)sVar3 - 0x1aeU & 0x1f) & 0x41800001U) != 0)) {
            m_pFirstPersonVehicle = pEntity;
            return ENTITY_OFFSCREEN;
          }
        }
      }
      if (pEntity->m_pRwObject == (RwObject *)0x0) {
        return ENTITY_INVISIBLE;
      }
      if (-1 < *(char *)&pEntity->m_nFlags) {
        if (CMirrors::TypeOfMirror == 0) {
          return ENTITY_INVISIBLE;
        }
        if (pEntity->m_nModelIndex != 0) {
          return ENTITY_INVISIBLE;
        }
      }
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if (((pEntity->m_areaCode != AREA_EVERYWHERE) && (CGame::currArea != pEntity->m_areaCode)) &&
         (((byte)pEntity->m_info & 7) == 2)) {
        return ENTITY_INVISIBLE;
      }
      bVar4 = CEntity::GetIsOnScreen(pEntity);
      if ((bVar4) && (bVar4 = CEntity::IsEntityOccluded(pEntity), !bVar4)) {
        if ((SUB84(pEntity->m_nFlags,0) >> 0xe & 1) != 0) {
          pEntity->m_nFlags = (CFlags)((ulong)pEntity->m_nFlags & 0xffffffffffff7fff);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar10 = (pEntity->super_CPlaceable).m_pMat;
          pCVar2 = &(pEntity->super_CPlaceable).m_transform;
          if (pCVar10 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar10->tx;
          }
          fVar12 = (pCVar2->m_translate).super_RwV3d.y - ms_vecCameraPosition.super_RwV3d.y;
          fVar11 = (pCVar2->m_translate).super_RwV3d.x - ms_vecCameraPosition.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar13 = (pCVar2->m_translate).super_RwV3d.z - ms_vecCameraPosition.super_RwV3d.z;
          AddEntityToRenderList(pEntity,SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13));
          return ENTITY_INVISIBLE;
        }
        return ENTITY_VISIBLE;
      }
      return ENTITY_OFFSCREEN;
    }
  }
  else if ((uVar6 & 0xff) == 3) {
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: CTimeInfo * pTimeInfo@[???] */
    uVar6 = (*pModelInfo->_vptr_CBaseModelInfo[6])(pModelInfo);
    puVar8 = (uint8 *)(ulong)uVar6;
    sVar3 = *(short *)(puVar8 + 2);
    bVar4 = CClock::GetIsTimeInRange(*puVar8,puVar8[1]);
    if (!bVar4) {
      if ((sVar3 == -1) || (CModelInfo::ms_modelInfoPtrs[sVar3]->m_pRwObject != (RwObject *)0x0)) {
        (*(pEntity->super_CPlaceable)._vptr_CPlaceable[9])(pEntity);
        return ENTITY_INVISIBLE;
      }
      bVar4 = false;
      goto LAB_005f6650;
    }
    if ((sVar3 != -1) && (CModelInfo::ms_modelInfoPtrs[sVar3]->m_pRwObject != (RwObject *)0x0)) {
                    /* Begin: inline void SetAlpha(CBaseModelInfo * this, uint8 alpha) */
      pModelInfo->m_alpha = 0xff;
    }
  }
  else {
    uVar6 = SUB84(pEntity->m_nFlags,0);
    if ((uVar6 >> 0x13 & 1) != 0) {
      if (pEntity->m_pRwObject == (RwObject *)0x0) {
        return ENTITY_INVISIBLE;
      }
      if ((uVar6 >> 7 & 1) == 0) {
        if (CMirrors::TypeOfMirror == 0) {
          return ENTITY_INVISIBLE;
        }
        if (pEntity->m_nModelIndex != 0) {
          return ENTITY_INVISIBLE;
        }
      }
      bVar4 = CEntity::GetIsOnScreen(pEntity);
      if (!bVar4) {
        return ENTITY_OFFSCREEN;
      }
      bVar4 = CEntity::IsEntityOccluded(pEntity);
      if (!bVar4) {
        if (((byte)(pEntity->m_nFlags).field_0x1 >> 6 & 1) == 0) {
          return ENTITY_VISIBLE;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (pEntity->super_CPlaceable).m_pMat;
        pCVar2 = &(pEntity->super_CPlaceable).m_transform;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar10->tx;
        }
        fVar12 = (pCVar2->m_translate).super_RwV3d.y - ms_vecCameraPosition.super_RwV3d.y;
        fVar11 = (pCVar2->m_translate).super_RwV3d.x - ms_vecCameraPosition.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar13 = (pCVar2->m_translate).super_RwV3d.z - ms_vecCameraPosition.super_RwV3d.z;
        CVisibilityPlugins::InsertEntityIntoSortedList
                  (pEntity,SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13));
        pEntity->m_nFlags = (CFlags)((ulong)pEntity->m_nFlags & 0xffffffffffff7fff);
        return ENTITY_INVISIBLE;
      }
      return ENTITY_OFFSCREEN;
    }
  }
  bVar4 = true;
LAB_005f6650:
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
  if ((pEntity->m_areaCode != AREA_EVERYWHERE) && (CGame::currArea != pEntity->m_areaCode)) {
    return ENTITY_INVISIBLE;
  }
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
  pCVar1 = pEntity;
  if (pEntity->m_pLod != (CEntity *)0x0) {
    pCVar1 = pEntity->m_pLod;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (pCVar1->super_CPlaceable).m_pMat;
  pCVar2 = &(pCVar1->super_CPlaceable).m_transform;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar10->tx;
  }
  uVar14 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
  fVar11 = (pCVar2->m_translate).super_RwV3d.x - ms_vecCameraPosition.super_RwV3d.x;
  fVar12 = (float)uVar14 - ms_vecCameraPosition.super_RwV3d.y;
  fVar13 = (float)((ulong)uVar14 >> 0x20) - ms_vecCameraPosition.super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar11 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13);
  *dist = fVar11;
                    /* Begin: inline float GetLodDistance(CBaseModelInfo * this) */
                    /* Begin: inline float GetFadeDistMult(void) */
  if (((300.0 < fVar11) &&
      (fVar12 = pModelInfo->m_lodDistance * TheCamera.LODDistMultiplier, 300.0 < fVar12)) &&
     (fVar11 < fVar12 + FadeDistMult * 22.0)) {
    fVar11 = fVar11 + fVar12 + -300.0;
    *dist = fVar11;
  }
  VVar7 = SetupMapEntityVisibility(pEntity,pModelInfo,fVar11,bVar4);
  return VVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f64ac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5f64ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5f64ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f64b8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x5f64b8` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f64b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000145, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5f64bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8)` | Load value from memory address |
| 7 | `0x5f64bc` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f64c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x5f64c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5f64c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x5f64c8` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5f64c8` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5f64c8` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5f64c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5f64c8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5f64c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5f64c8` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5f64c8` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5f64c8` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5f64c8` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5f64c8` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5f64c8` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5f64c8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f64cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x5f64cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f64d4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000587, 1), (const, 0x7, 1)` | Bitwise AND |
| 27 | `0x5f64d4` | **CAST** | `(unique, 0x10000587, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 28 | `0x5f64d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 29 | `0x5f64dc` | **CBRANCH** | `` | `(ram, 0x5f6510, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5f64e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x5f64e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5f64e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000588, 4)` | Signed integer less-than (<) |
| 33 | `0x5f64e4` | **CBRANCH** | `` | `(ram, 0x5f6510, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5f64e4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x5f64e4` | **CAST** | `(unique, 0x10000588, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 36 | `0x5f64e8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1e, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x5f64e8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x5f64e8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x5f64e8` | **CBRANCH** | `` | `(ram, 0x5f64fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5f64f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd3e11, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x5f64f8` | **CBRANCH** | `` | `(ram, 0x5f6930, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5f6508` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcd3e10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x5f6508` | **CBRANCH** | `` | `(ram, 0x5f6510, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5f650c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1e, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x5f650c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 46 | `0x5f650c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x5f650c` | **CBRANCH** | `` | `(ram, 0x5f6930, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5f6510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000195, 8)` | Load value from memory address |
| 49 | `0x5f6510` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5f6518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x5f6518` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5f651c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x5f651c` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5f651c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5f651c` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5f651c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5f651c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5f651c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f651c` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5f651c` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5f651c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5f651c` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5f651c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5f651c` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5f651c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5f6520` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 67 | `0x5f6524` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x5f6524` | **CBRANCH** | `` | `(ram, 0x5f6574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5f6528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 70 | `0x5f652c` | **CBRANCH** | `` | `(ram, 0x5f6644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x5f6530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 72 | `0x5f6530` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5f6538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x5f6538` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5f653c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x5f653c` | **INT_ZEXT** | `(unique, 0x100005a5, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x5f653c` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5f653c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5f653c` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5f653c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5f653c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5f653c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5f653c` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5f653c` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5f653c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5f653c` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5f653c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5f653c` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5f653c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5f653c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005a5, 8)` | Type cast without changing bit representation |
| 91 | `0x5f6540` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5f6540` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100005ad, 8)` | Load value from memory address |
| 93 | `0x5f6540` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 94 | `0x5f6540` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x5f6540` | **CAST** | `(unique, 0x100005ad, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 96 | `0x5f6544` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5f6544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x5f6548` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 99 | `0x5f654c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Direct function call |
| 100 | `0x5f654c` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5f654c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5f654c` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5f654c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5f654c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5f654c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5f654c` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5f654c` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5f654c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5f654c` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5f654c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5f654c` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5f654c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5f6550` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 114 | `0x5f6554` | **CBRANCH** | `` | `(ram, 0x5f6740, 1), (unique, 0x10000530, 1)` | Conditional branch based on boolean condition |
| 115 | `0x5f6554` | **BOOL_NEGATE** | `(unique, 0x10000530, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 116 | `0x5f6558` | **CBRANCH** | `` | `(ram, 0x5f664c, 1), (unique, 0x1000011b, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5f6558` | **BOOL_NEGATE** | `(unique, 0x1000011b, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 118 | `0x5f655c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 119 | `0x5f655c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5f655c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014d, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x5f6560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x5f6560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5f6564` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x5f6564` | **CBRANCH** | `` | `(ram, 0x5f664c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5f656c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 126 | `0x5f656c` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5f656c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5f656c` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5f656c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5f656c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5f656c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5f656c` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5f656c` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5f656c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5f656c` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5f656c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5f656c` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5f656c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5f656c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5f6570` | **BRANCH** | `` | `(ram, 0x5f664c, 1)` | Unconditional jump to target address |
| 141 | `0x5f6574` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 142 | `0x5f6578` | **CBRANCH** | `` | `(ram, 0x5f664c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5f657c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 144 | `0x5f657c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5f6584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x5f6584` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x5f6588` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 148 | `0x5f6588` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5f6588` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5f6588` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5f6588` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5f6588` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5f6588` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5f6588` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5f6588` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5f6588` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f6588` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5f6588` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5f6588` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5f6588` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5f658c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 162 | `0x5f6590` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 163 | `0x5f6594` | **CBRANCH** | `` | `(ram, 0x5f664c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x5f65a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 165 | `0x5f65a0` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5f65a0` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5f65a0` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5f65a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5f65a0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5f65a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5f65a0` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5f65a0` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5f65a0` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5f65a0` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5f65a0` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5f65a0` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5f65a0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5f65a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100005b5, 8)` | Integer equality comparison (==) |
| 179 | `0x5f65a4` | **CAST** | `(unique, 0x100005b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 180 | `0x5f65a8` | **CBRANCH** | `` | `(ram, 0x5f6850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x5f65b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba4f0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 182 | `0x5f65b8` | **CBRANCH** | `` | `(ram, 0x5f6850, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5f65d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x5f65dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x5f65dc` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5f65dc` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x1000015d, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5f65dc` | **PTRADD** | `(unique, 0x10000495, 8)` | `(unique, 0x10000485, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x5f65dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000495, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5f65e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 190 | `0x5f65e0` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5f65e0` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5f65e0` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5f65e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5f65e0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5f65e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5f65e0` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5f65e0` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5f65e0` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5f65e0` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5f65e0` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5f65e0` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5f65e0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5f65e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x5f65e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5f65e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 206 | `0x5f65ec` | **CBRANCH** | `` | `(ram, 0x5f6604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x5f65f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 208 | `0x5f65f8` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5f65f8` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5f65f8` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5f65f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5f65f8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5f65f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5f65f8` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5f65f8` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5f65f8` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5f65f8` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5f65f8` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5f65f8` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5f65f8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5f65fc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x100005bd, 8)` | Load value from memory address |
| 222 | `0x5f65fc` | **PTRADD** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x5f65fc` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5f65fc` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001d5, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5f65fc` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5f65fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5f65fc` | **CAST** | `(unique, 0x100005bd, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 228 | `0x5f6600` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 229 | `0x5f6600` | **CBRANCH** | `` | `(ram, 0x5f6850, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 230 | `0x5f6604` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 231 | `0x5f6604` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5f6604` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5f6604` | **MULTIEQUAL** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5f6604` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5f6604` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5f6604` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5f6604` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5f6604` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5f6604` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5f6604` | **MULTIEQUAL** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5f6604` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5f6604` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5f6604` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5f6608` | **CBRANCH** | `` | `(ram, 0x5f68c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x5f660c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 246 | `0x5f660c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5f6610` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 248 | `0x5f6614` | **CBRANCH** | `` | `(ram, 0x5f68c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 249 | `0x5f6618` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b5, 2)` | Integer equality comparison (==) |
| 250 | `0x5f6620` | **CBRANCH** | `` | `(ram, 0x5f6934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 251 | `0x5f6628` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba8f8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 252 | `0x5f6628` | **CBRANCH** | `` | `(ram, 0x5f6934, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 253 | `0x5f662c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 254 | `0x5f662c` | **CBRANCH** | `` | `(ram, 0x5f6814, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 255 | `0x5f6644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x5f6644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5f6648` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 258 | `0x5f6648` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 259 | `0x5f6648` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 260 | `0x5f6648` | **CBRANCH** | `` | `(ram, 0x5f6764, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 261 | `0x5f6648` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x5f664c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 263 | `0x5f664c` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5f664c` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5f664c` | **MULTIEQUAL** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5f664c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5f664c` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5f664c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5f664c` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5f664c` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5f664c` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5f664c` | **MULTIEQUAL** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5f664c` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5f664c` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5f664c` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5f6650` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 277 | `0x5f6650` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5f6650` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5f6650` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5f6650` | **MULTIEQUAL** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5f6650` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5f6650` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5f6650` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5f6650` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5f6650` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5f6650` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5f6650` | **MULTIEQUAL** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5f6650` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5f6650` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5f6650` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5f6650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5f6654` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 293 | `0x5f6654` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 294 | `0x5f6658` | **CBRANCH** | `` | `(ram, 0x5f6670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x5f6668` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 296 | `0x5f666c` | **CBRANCH** | `` | `(ram, 0x5f6930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x5f6670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x5f6670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5f6678` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 300 | `0x5f667c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 301 | `0x5f667c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000577, 8), (unique, 0x1000057f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5f667c` | **COPY** | `(unique, 0x10000577, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 303 | `0x5f667c` | **COPY** | `(unique, 0x1000057f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 304 | `0x5f6680` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x5f6680` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5f6680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5f6688` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5f6688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000245, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5f668c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 310 | `0x5f6690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5f6694` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x5f6694` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000567, 8), (unique, 0x1000056f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5f6694` | **COPY** | `(unique, 0x10000567, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 314 | `0x5f6694` | **COPY** | `(unique, 0x1000056f, 8)` | `(unique, 0x100005f6, 8)` | Direct copy/assignment of a value |
| 315 | `0x5f6694` | **CAST** | `(unique, 0x100005f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 316 | `0x5f669c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ff, 8)` | Load value from memory address |
| 317 | `0x5f669c` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5f669c` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5f669c` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x100004d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5f66a4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100005fe, 8)` | Load value from memory address |
| 321 | `0x5f66a4` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5f66a4` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5f66a4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000027d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5f66a4` | **CAST** | `(unique, 0x100005fe, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 325 | `0x5f66ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xccf8d0, 4)` | Floating-point subtraction |
| 326 | `0x5f66b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (ram, 0xccf8d4, 4)` | Floating-point subtraction |
| 327 | `0x5f66b0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (ram, 0xccf8d8, 4)` | Floating-point subtraction |
| 328 | `0x5f66b0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x5f66b0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000053f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 330 | `0x5f66b0` | **INT_RIGHT** | `(unique, 0x1000053f, 8)` | `(unique, 0x10000606, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 331 | `0x5f66b0` | **CAST** | `(unique, 0x10000606, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 332 | `0x5f66b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 333 | `0x5f66b8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 334 | `0x5f66bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 335 | `0x5f66bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 336 | `0x5f66c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 337 | `0x5f66c8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 338 | `0x5f66d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 339 | `0x5f66d0` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5f66d0` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5f66d0` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5f66d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5f66d0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5f66d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5f66d0` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5f66d0` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5f66d0` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5f66d0` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5f66d0` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5f66d0` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5f66d0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5f66d4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43960000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 353 | `0x5f66d4` | **CBRANCH** | `` | `(ram, 0x5f6724, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 354 | `0x5f66dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x5f66dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5f66e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xcba9c4, 4)` | Floating-point multiplication |
| 357 | `0x5f66f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43960000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 358 | `0x5f66f0` | **CBRANCH** | `` | `(ram, 0x5f6724, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 359 | `0x5f6704` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x98636c, 4), (const, 0x41b00000, 4)` | Floating-point multiplication |
| 360 | `0x5f6704` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 361 | `0x5f6708` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 362 | `0x5f670c` | **CBRANCH** | `` | `(ram, 0x5f6724, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 363 | `0x5f6718` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc3960000, 4)` | Floating-point addition |
| 364 | `0x5f671c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 365 | `0x5f6720` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 366 | `0x5f6720` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5f6720` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5f6720` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5f6720` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5f6720` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5f6720` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5f6720` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5f6720` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5f6720` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5f6720` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5f6720` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5f6720` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5f6720` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5f6724` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5f6724` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5f6724` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5f6724` | **MULTIEQUAL** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5f6724` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5f6724` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5f6724` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5f6724` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5f6724` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5f6724` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5f6724` | **MULTIEQUAL** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5f6724` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5f6724` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5f6724` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5f673c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a640, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 394 | `0x5f673c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 395 | `0x5f673c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 396 | `0x5f673c` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5f673c` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 398 | `0x5f673c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5f673c` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 400 | `0x5f673c` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5f673c` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 402 | `0x5f673c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5f673c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 404 | `0x5f673c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5f673c` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 406 | `0x5f673c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5f673c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 408 | `0x5f673c` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5f673c` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 410 | `0x5f673c` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5f673c` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 412 | `0x5f673c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5f673c` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 414 | `0x5f673c` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5f673c` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 416 | `0x5f673c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5f673c` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 418 | `0x5f673c` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5f673c` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 420 | `0x5f673c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5f673c` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 422 | `0x5f6740` | **CBRANCH** | `` | `(ram, 0x5f6750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 423 | `0x5f6744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 424 | `0x5f6744` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x5f6744` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000155, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x5f6748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x5f6748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5f674c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 429 | `0x5f674c` | **CBRANCH** | `` | `(ram, 0x5f680c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 430 | `0x5f6750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e7, 8)` | Load value from memory address |
| 431 | `0x5f6750` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5f6750` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5f6758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 434 | `0x5f6758` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x5f675c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 436 | `0x5f675c` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5f675c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5f675c` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5f675c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5f675c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5f675c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5f675c` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5f675c` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5f675c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5f675c` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5f675c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5f675c` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5f675c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5f6764` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 450 | `0x5f6764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5f6768` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 452 | `0x5f6768` | **CBRANCH** | `` | `(ram, 0x5f6930, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 453 | `0x5f676c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 454 | `0x5f676c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 455 | `0x5f676c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 456 | `0x5f676c` | **CBRANCH** | `` | `(ram, 0x5f6788, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 457 | `0x5f677c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdfe670, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 458 | `0x5f677c` | **CBRANCH** | `` | `(ram, 0x5f6930, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 459 | `0x5f6780` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 460 | `0x5f6780` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5f6784` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 462 | `0x5f6784` | **CBRANCH** | `` | `(ram, 0x5f6930, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 463 | `0x5f678c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (register, 0x4000, 8)` | Direct function call |
| 464 | `0x5f678c` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5f678c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5f678c` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5f678c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5f678c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5f678c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5f678c` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5f678c` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5f678c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5f678c` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5f678c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5f678c` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5f678c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5f6790` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 478 | `0x5f6790` | **CBRANCH** | `` | `(ram, 0x5f68c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 479 | `0x5f6798` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31bc90, 8), (register, 0x4000, 8)` | Direct function call |
| 480 | `0x5f6798` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5f6798` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5f6798` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5f6798` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5f6798` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5f6798` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5f6798` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5f6798` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5f6798` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5f6798` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5f6798` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5f6798` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5f6798` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5f679c` | **CBRANCH** | `` | `(ram, 0x5f68c0, 1), (unique, 0x10000533, 1)` | Conditional branch based on boolean condition |
| 494 | `0x5f679c` | **BOOL_NEGATE** | `(unique, 0x10000533, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 495 | `0x5f67a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 496 | `0x5f67a0` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x5f67a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002bd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x5f67a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000110, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 499 | `0x5f67a4` | **CBRANCH** | `` | `(ram, 0x5f68d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 500 | `0x5f67a4` | **INT_RIGHT** | `(unique, 0x1000010f, 1)` | `(unique, 0x1000058c, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 501 | `0x5f67a4` | **INT_AND** | `(unique, 0x10000110, 1)` | `(unique, 0x1000010f, 1), (const, 0x1, 1)` | Bitwise AND |
| 502 | `0x5f67a4` | **CAST** | `(unique, 0x1000058c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 503 | `0x5f67ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 504 | `0x5f67ac` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x5f67ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x5f67b4` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x5f67b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x5f67bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 509 | `0x5f67c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x5f67cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 511 | `0x5f67cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000557, 8), (unique, 0x1000055f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x5f67cc` | **COPY** | `(unique, 0x10000557, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 513 | `0x5f67cc` | **COPY** | `(unique, 0x1000055f, 8)` | `(unique, 0x1000058d, 8)` | Direct copy/assignment of a value |
| 514 | `0x5f67cc` | **CAST** | `(unique, 0x1000058d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 515 | `0x5f67d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050f, 8)` | Load value from memory address |
| 516 | `0x5f67d0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 517 | `0x5f67d0` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x5f67d0` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x5f67d0` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5f67d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000325, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x5f67d0` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x5f67d0` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x100004ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x5f67d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 524 | `0x5f67d4` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x5f67d4` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x5f67d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x5f67d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (ram, 0xccf8d4, 4)` | Floating-point subtraction |
| 528 | `0x5f67dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (ram, 0xccf8d0, 4)` | Floating-point subtraction |
| 529 | `0x5f67e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 530 | `0x5f67e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (ram, 0xccf8d8, 4)` | Floating-point subtraction |
| 531 | `0x5f67e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 532 | `0x5f67e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 533 | `0x5f67ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 534 | `0x5f67ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 535 | `0x5f67f0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 536 | `0x5f67f4` | **CALL** | `` | `(ram, 0x31adb0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 537 | `0x5f67f4` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5f67f4` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5f67f4` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5f67f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5f67f4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5f67f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5f67f4` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5f67f4` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5f67f4` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5f67f4` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5f67f4` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5f67f4` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5f67f4` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5f67f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 551 | `0x5f67f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x5f6800` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000595, 8), (const, 0xffffffffffff7fff, 8)` | Bitwise AND |
| 553 | `0x5f6800` | **CAST** | `(unique, 0x10000595, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 554 | `0x5f6804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000059d, 8)` | Store value to memory address |
| 555 | `0x5f6804` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5f6804` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5f6804` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5f6804` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5f6804` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5f6804` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5f6804` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5f6804` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5f6804` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5f6804` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5f6804` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5f6804` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5f6804` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5f6804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x5f6804` | **CAST** | `(unique, 0x1000059d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 570 | `0x5f680c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 571 | `0x5f6810` | **BRANCH** | `` | `(ram, 0x5f6650, 1)` | Unconditional jump to target address |
| 572 | `0x5f6814` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 573 | `0x5f6814` | **PTRADD** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x5f6814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000375, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x5f6818` | **INT_ADD** | `(unique, 0x100005cd, 8)` | `(unique, 0x100005c5, 8), (const, 0xcd, 8)` | Integer addition |
| 576 | `0x5f6818` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 577 | `0x5f6818` | **CAST** | `(unique, 0x100005c5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 578 | `0x5f6818` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100005cd, 8)` | Type cast without changing bit representation |
| 579 | `0x5f681c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000112, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 580 | `0x5f681c` | **CBRANCH** | `` | `(ram, 0x5f68c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 581 | `0x5f681c` | **INT_RIGHT** | `(unique, 0x10000111, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 582 | `0x5f681c` | **INT_AND** | `(unique, 0x10000112, 1)` | `(unique, 0x10000111, 1), (const, 0x1, 1)` | Bitwise AND |
| 583 | `0x5f6820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 584 | `0x5f6820` | **PTRADD** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x5f6820` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x5f6820` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x1000038d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x5f6820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x5f6824` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 589 | `0x5f6828` | **CBRANCH** | `` | `(ram, 0x5f6630, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 590 | `0x5f682c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1ae, 4)` | Integer subtraction |
| 591 | `0x5f682c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 592 | `0x5f6834` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Unsigned integer less-than (<) |
| 593 | `0x5f6834` | **CBRANCH** | `` | `(ram, 0x5f6850, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 594 | `0x5f683c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 595 | `0x5f683c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 596 | `0x5f683c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 597 | `0x5f6848` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x41800001, 4)` | Bitwise AND |
| 598 | `0x5f684c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 599 | `0x5f684c` | **CBRANCH** | `` | `(ram, 0x5f6630, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 600 | `0x5f6850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 601 | `0x5f6850` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x5f6850` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x5f6850` | **MULTIEQUAL** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x5f6850` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x5f6850` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x5f6850` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x5f6850` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x5f6850` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x5f6850` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x5f6850` | **MULTIEQUAL** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x5f6850` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x5f6850` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x5f6850` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x5f6850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x5f6854` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 616 | `0x5f6854` | **CBRANCH** | `` | `(ram, 0x5f6930, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 617 | `0x5f6858` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100005d5, 8)` | Load value from memory address |
| 618 | `0x5f6858` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x5f6858` | **CAST** | `(unique, 0x100005d5, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 620 | `0x5f685c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 621 | `0x5f685c` | **CBRANCH** | `` | `(ram, 0x5f6878, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 622 | `0x5f686c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdfe670, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 623 | `0x5f686c` | **CBRANCH** | `` | `(ram, 0x5f6930, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 624 | `0x5f6870` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 625 | `0x5f6870` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x5f6874` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 627 | `0x5f6874` | **CBRANCH** | `` | `(ram, 0x5f6930, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 628 | `0x5f6878` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 629 | `0x5f6878` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x5f687c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 631 | `0x5f687c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 632 | `0x5f6880` | **CBRANCH** | `` | `(ram, 0x5f68a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 633 | `0x5f6890` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 634 | `0x5f6894` | **CBRANCH** | `` | `(ram, 0x5f68a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 635 | `0x5f6898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 636 | `0x5f6898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x5f689c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100005dd, 1), (const, 0x7, 1)` | Bitwise AND |
| 638 | `0x5f689c` | **CAST** | `(unique, 0x100005dd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 639 | `0x5f68a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 640 | `0x5f68a4` | **CBRANCH** | `` | `(ram, 0x5f6930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 641 | `0x5f68ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (register, 0x4000, 8)` | Direct function call |
| 642 | `0x5f68ac` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5f68ac` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5f68ac` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5f68ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5f68ac` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5f68ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5f68ac` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5f68ac` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5f68ac` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5f68ac` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5f68ac` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5f68ac` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5f68ac` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5f68b0` | **CBRANCH** | `` | `(ram, 0x5f68c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 656 | `0x5f68b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31bc90, 8), (register, 0x4000, 8)` | Direct function call |
| 657 | `0x5f68b8` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5f68b8` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5f68b8` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5f68b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5f68b8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5f68b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5f68b8` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5f68b8` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5f68b8` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5f68b8` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5f68b8` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5f68b8` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5f68b8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5f68bc` | **CBRANCH** | `` | `(ram, 0x5f68c8, 1), (unique, 0x1000053d, 1)` | Conditional branch based on boolean condition |
| 671 | `0x5f68bc` | **BOOL_NEGATE** | `(unique, 0x1000053d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 672 | `0x5f68c0` | **MULTIEQUAL** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (ram, 0x98636c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5f68c0` | **MULTIEQUAL** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x5f68c0` | **MULTIEQUAL** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5f68c0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x5f68c0` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5f68c0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x5f68c0` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5f68c0` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5f68c0` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x5f68c0` | **MULTIEQUAL** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x5f68c0` | **MULTIEQUAL** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x5f68c0` | **MULTIEQUAL** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x5f68c0` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x5f68c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 686 | `0x5f68c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x5f68cc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 688 | `0x5f68cc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 689 | `0x5f68cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 690 | `0x5f68cc` | **CBRANCH** | `` | `(ram, 0x5f68d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 691 | `0x5f68cc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 692 | `0x5f68d8` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100005de, 8), (const, 0xffffffffffff7fff, 8)` | Bitwise AND |
| 693 | `0x5f68d8` | **CAST** | `(unique, 0x100005de, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 694 | `0x5f68dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005e6, 8)` | Store value to memory address |
| 695 | `0x5f68dc` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5f68dc` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5f68dc` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5f68dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5f68dc` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5f68dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5f68dc` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5f68dc` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5f68dc` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5f68dc` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5f68dc` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5f68dc` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5f68dc` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5f68dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x5f68dc` | **CAST** | `(unique, 0x100005e6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 710 | `0x5f68e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 711 | `0x5f68e4` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x5f68e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x5f68ec` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x5f68ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000405, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x5f68f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 716 | `0x5f6900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x5f6904` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 718 | `0x5f6904` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000547, 8), (unique, 0x1000054f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x5f6904` | **COPY** | `(unique, 0x10000547, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 720 | `0x5f6904` | **COPY** | `(unique, 0x1000054f, 8)` | `(unique, 0x100005ee, 8)` | Direct copy/assignment of a value |
| 721 | `0x5f6904` | **CAST** | `(unique, 0x100005ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 722 | `0x5f6908` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000517, 8)` | Load value from memory address |
| 723 | `0x5f6908` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 724 | `0x5f6908` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x5f6908` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x5f6908` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x5f6908` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000043d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x5f6908` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x5f6908` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x5f690c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 731 | `0x5f690c` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x5f690c` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x5f690c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000465, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x5f6910` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (ram, 0xccf8d4, 4)` | Floating-point subtraction |
| 735 | `0x5f6914` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (ram, 0xccf8d0, 4)` | Floating-point subtraction |
| 736 | `0x5f6918` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 737 | `0x5f691c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (ram, 0xccf8d8, 4)` | Floating-point subtraction |
| 738 | `0x5f6920` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 739 | `0x5f6920` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 740 | `0x5f6924` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 741 | `0x5f6924` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 742 | `0x5f6928` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 743 | `0x5f692c` | **CALL** | `` | `(ram, 0x5f63dc, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 744 | `0x5f692c` | **INDIRECT** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5f692c` | **INDIRECT** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5f692c` | **INDIRECT** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5f692c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5f692c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5f692c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5f692c` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5f692c` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5f692c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5f692c` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5f692c` | **INDIRECT** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5f692c` | **INDIRECT** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5f692c` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5f6934` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 758 | `0x5f6934` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 759 | `0x5f6934` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 760 | `0x5f6934` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 761 | `0x5f6934` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 762 | `0x5f6934` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 763 | `0x5f6934` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 764 | `0x5f6934` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 765 | `0x5f6934` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 766 | `0x5f6934` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 767 | `0x5f6934` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 768 | `0x5f6934` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 769 | `0x5f6934` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 770 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 771 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 772 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 773 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 774 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 775 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 776 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 777 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 778 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 779 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 780 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 781 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 782 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 783 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 784 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 785 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 786 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 787 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 788 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 789 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 790 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 791 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 792 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 793 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 794 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 795 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 796 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 797 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 798 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 799 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 800 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 801 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 802 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 803 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 804 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 805 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 806 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 807 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 808 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 809 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 810 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 811 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 812 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 813 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 814 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 815 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 816 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 817 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 818 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 819 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 820 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 821 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 822 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 823 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 824 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 825 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 826 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 827 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 828 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 829 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 830 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 831 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 832 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 833 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 834 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 835 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 836 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 837 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 838 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 839 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 840 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 841 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 842 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 843 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 844 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 845 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 846 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 847 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 848 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 849 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 850 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 851 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 852 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 853 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 854 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 855 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 856 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 857 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 858 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 859 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 860 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 861 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 862 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 863 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 864 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 865 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 866 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 867 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 868 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 869 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 870 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 871 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 872 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 873 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 874 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 875 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 876 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 877 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 878 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 879 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 880 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 881 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 882 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 883 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 884 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 885 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 886 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 887 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 888 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 889 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 890 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 891 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 892 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 893 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 894 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 895 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 896 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 897 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 898 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 899 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 900 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 901 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 902 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 903 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 904 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 905 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 906 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 907 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 908 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 909 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 910 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 911 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 912 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 913 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 914 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 915 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 916 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 917 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 918 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 919 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 920 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 921 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 922 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 923 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 924 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 925 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 926 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 927 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 928 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 929 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 930 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 931 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 932 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 933 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 934 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 935 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 936 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 937 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 938 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 939 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 940 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 941 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 942 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 943 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 944 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 945 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 946 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 947 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 948 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 949 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 950 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 951 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 952 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 953 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 954 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 955 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 956 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 957 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 958 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 959 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 960 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 961 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 962 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 963 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 964 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 965 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 966 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 967 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 968 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 969 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 970 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 971 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 972 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 973 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 974 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 975 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 976 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 977 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 978 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 979 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 980 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 981 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 982 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 983 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 984 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 985 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 986 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 987 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 988 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 989 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 990 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 991 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 992 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 993 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 994 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 995 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 996 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 997 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 998 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 999 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1000 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 1001 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1002 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 1003 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 1004 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 1005 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 1006 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 1007 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 1008 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 1009 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1010 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1011 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 1012 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 1013 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 1014 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1015 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 1016 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1017 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 1018 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 1019 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 1020 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 1021 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 1022 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 1023 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 1024 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1025 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1026 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 1027 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 1028 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 1029 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1030 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 1031 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1032 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 1033 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 1034 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 1035 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 1036 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 1037 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 1038 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 1039 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1040 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1041 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 1042 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 1043 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 1044 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1045 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 1046 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1047 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 1048 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 1049 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 1050 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1051 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 1052 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 1053 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 1054 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1055 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1056 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 1057 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 1058 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 1059 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1060 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 1061 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1062 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 1063 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 1064 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 1065 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1066 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 1067 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 1068 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 1069 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1070 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1071 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 1072 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 1073 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 1074 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1075 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 1076 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1077 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 1078 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 1079 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 1080 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 1081 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 1082 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 1083 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 1084 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1085 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1086 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 1087 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 1088 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 1089 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1090 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 1091 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1092 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 1093 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 1094 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 1095 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 1096 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 1097 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 1098 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 1099 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1100 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1101 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 1102 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 1103 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 1104 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1105 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 1106 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1107 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 1108 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 1109 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 1110 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 1111 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 1112 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 1113 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 1114 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1115 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1116 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 1117 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 1118 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 1119 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1120 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 1121 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1122 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 1123 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 1124 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 1125 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 1126 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 1127 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 1128 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 1129 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1130 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1131 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 1132 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 1133 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 1134 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1135 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 1136 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1137 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 1138 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 1139 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 1140 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 1141 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 1142 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 1143 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 1144 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1145 | `0x5f6944` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1146 | `0x5f6944` | **COPY** | `(ram, 0x98636c, 4)` | `(ram, 0x98636c, 4)` | Direct copy/assignment of a value |
| 1147 | `0x5f6944` | **COPY** | `(ram, 0xcba4f0, 1)` | `(ram, 0xcba4f0, 1)` | Direct copy/assignment of a value |
| 1148 | `0x5f6944` | **COPY** | `(ram, 0xcba8f8, 1)` | `(ram, 0xcba8f8, 1)` | Direct copy/assignment of a value |
| 1149 | `0x5f6944` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1150 | `0x5f6944` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 1151 | `0x5f6944` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1152 | `0x5f6944` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 1153 | `0x5f6944` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 1154 | `0x5f6944` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 1155 | `0x5f6944` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 1156 | `0x5f6944` | **COPY** | `(ram, 0xcd3e10, 1)` | `(ram, 0xcd3e10, 1)` | Direct copy/assignment of a value |
| 1157 | `0x5f6944` | **COPY** | `(ram, 0xcd3e11, 1)` | `(ram, 0xcd3e11, 1)` | Direct copy/assignment of a value |
| 1158 | `0x5f6944` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 1159 | `0x5f6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pModelInfo | (register, 0x40a0, 8) | ? | — | 40 | 3559 | 3519 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 545 | 3573 | 3028 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 960 | 3608 | 2648 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 225 | 3552 | 3327 |
| fVar12 | (register, 0x5020, 4) | ? | — | 613 | 623 | 10 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1028 | 1038 | 10 |
| fVar12 | (register, 0x5020, 4) | ? | — | 284 | 295 | 11 |
| fVar12 | (register, 0x5020, 4) | ? | — | 349 | 406 | 57 |
| fVar11 | (register, 0x5000, 4) | ? | — | 618 | 633 | 15 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1033 | 1048 | 15 |
| fVar11 | (register, 0x5000, 4) | ? | — | 279 | 300 | 21 |
| fVar11 | (register, 0x5000, 4) | ? | — | 441 | 2028 | 1587 |
| fVar11 | (register, 0x5000, 4) | ? | — | 312 | 2829 | 2517 |
| fVar11 | (register, 0x5000, 4) | ? | — | 411 | 2028 | 1617 |
| uVar14 | (register, 0x5060, 8) | ? | — | 274 | 4534 | 4260 |
| fVar13 | (register, 0x5024, 4) | ? | — | 285 | 296 | 11 |
| fVar13 | (register, 0x5040, 4) | ? | — | 628 | 635 | 7 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1043 | 1050 | 7 |
| dist | (register, 0x4008, 8) | ? | — | 330 | 417 | 87 |
| pEntity | (register, 0x4000, 8) | ? | — | 441 | 4523 | 4082 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 769 | 1861 | 1092 |
| sVar3 | (unique, 0x4c100, 2) | ? | — | 133 | 4505 | 4372 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1338 | 3580 | 2242 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1336 | 3615 | 2279 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1340 | 3554 | 2214 |
| pCVar2 | (unique, 0x10000547, 8) | ? | — | 1336 | 4507 | 3171 |
| pCVar2 | (unique, 0x1000054f, 8) | ? | — | 1336 | 4508 | 3172 |
| pCVar2 | (unique, 0x10000557, 8) | ? | — | 1338 | 4509 | 3171 |
| pCVar2 | (unique, 0x1000055f, 8) | ? | — | 1338 | 4510 | 3172 |
| pCVar2 | (unique, 0x10000567, 8) | ? | — | 1340 | 4511 | 3171 |
| pCVar2 | (unique, 0x1000056f, 8) | ? | — | 1340 | 4512 | 3172 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 725 | 799 | 74 |
| iVar5 | (register, 0x4000, 4) | ? | — | 48 | 110 | 62 |
| bVar4 | (register, 0x4000, 1) | ? | — | 521 | 524 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 529 | 4492 | 3963 |
| bVar4 | (register, 0x4000, 1) | ? | — | 142 | 4489 | 4347 |
| bVar4 | (register, 0x4000, 1) | ? | — | 934 | 939 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 942 | 4502 | 3560 |
| bVar4 | (register, 0x4010, 1) | ? | — | 441 | 2836 | 2395 |
| bVar4 | (register, 0x4010, 1) | ? | — | 2834 | 2836 | 2 |
| bVar4 | (register, 0x4010, 1) | ? | — | 2835 | 2836 | 1 |
| VVar7 | (register, 0x4000, 4) | ? | — | 441 | 1713 | 1272 |
| uVar6 | (register, 0x4000, 4) | ? | — | 107 | 108 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 131 | 1741 | 1610 |
| uVar6 | (register, 0x4000, 4) | ? | — | 674 | 675 | 1 |
| uVar6 | (register, 0x4040, 4) | ? | — | 74 | 4516 | 4442 |
| uVar6 | (register, 0x4040, 4) | ? | — | 492 | 1839 | 1347 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 692 | 697 | 5 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 728 | 3533 | 2805 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 748 | 3534 | 2786 |
| puVar8 | (register, 0x4000, 8) | ? | — | 132 | 4521 | 4389 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1341 | 3549 | 2208 |
| pCVar1 | (unique, 0x10000577, 8) | ? | — | 1341 | 4513 | 3172 |
| pCVar1 | (unique, 0x1000057f, 8) | ? | — | 1341 | 4514 | 3173 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dist | float * | 1 |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | int | (register, 0x4000, 4) |
| VVar7 | VisibilityState | (register, 0x4000, 4) |
| uVar6 | uint | (register, 0x4000, 4) |
| uVar6 | uint | (register, 0x4000, 4) |
| uVar6 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar11 | (register, 0x5000, 4) | 0x5f6724 | CALL@0x5f673c |
| pCVar2 | (unique, 0x3b500, 8) | 0x5f67cc | PTRSUB@0x5f67d0, PTRSUB@0x5f67d0, PTRSUB@0x5f67d4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5f6904 | PTRSUB@0x5f6908, PTRSUB@0x5f6908, PTRSUB@0x5f690c |
| pCVar2 | (unique, 0x3b500, 8) | 0x5f6694 | PTRSUB@0x5f669c, PTRSUB@0x5f66a4 |
| bVar4 | (register, 0x4010, 1) | 0x5f6650 | CALL@0x5f673c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5f667c | PTRSUB@0x5f6680, PTRSUB@0x5f6688 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 193

## Decompiler AST

Nodes: 2411 | Edges: 2410

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f6490 | — |
| block_1 | BlockNode | B1 | 0x5f64e0 | — |
| block_2 | BlockNode | B2 | 0x5f64e8 | — |
| block_3 | BlockNode | B3 | 0x5f64ec | — |
| block_4 | BlockNode | B4 | 0x5f6930 | — |
| block_5 | BlockNode | B5 | 0x5f64fc | — |
| block_6 | BlockNode | B6 | 0x5f650c | — |
| block_7 | BlockNode | B7 | 0x5f6930 | — |
| block_8 | BlockNode | B8 | 0x5f6510 | — |
| block_9 | BlockNode | B9 | 0x5f6528 | — |
| block_10 | BlockNode | B10 | 0x5f6644 | — |
| block_11 | BlockNode | B11 | 0x5f6764 | — |
| block_12 | BlockNode | B12 | 0x5f6930 | — |
| block_13 | BlockNode | B13 | 0x5f676c | — |
| block_14 | BlockNode | B14 | 0x5f6770 | — |
| block_15 | BlockNode | B15 | 0x5f6930 | — |
| block_16 | BlockNode | B16 | 0x5f6780 | — |
| block_17 | BlockNode | B17 | 0x5f6930 | — |
| block_18 | BlockNode | B18 | 0x5f6788 | — |
| block_19 | BlockNode | B19 | 0x5f68c0 | — |
| block_20 | BlockNode | B20 | 0x5f6794 | — |
| block_21 | BlockNode | B21 | 0x5f68c0 | — |
| block_22 | BlockNode | B22 | 0x5f67a0 | — |
| block_23 | BlockNode | B23 | 0x5f67a8 | — |
| block_24 | BlockNode | B24 | 0x5f67cc | — |
| block_25 | BlockNode | B25 | 0x5f67cc | — |
| block_26 | BlockNode | B26 | 0x5f68d0 | — |
| block_27 | BlockNode | B27 | 0x5f6530 | — |
| block_28 | BlockNode | B28 | 0x5f6558 | — |
| block_29 | BlockNode | B29 | 0x5f655c | — |
| block_30 | BlockNode | B30 | 0x5f6568 | — |
| block_31 | BlockNode | B31 | 0x5f6740 | — |
| block_32 | BlockNode | B32 | 0x5f6744 | — |
| block_33 | BlockNode | B33 | 0x5f6750 | — |
| block_34 | BlockNode | B34 | 0x5f680c | — |
| block_35 | BlockNode | B35 | 0x5f6574 | — |
| block_36 | BlockNode | B36 | 0x5f657c | — |
| block_37 | BlockNode | B37 | 0x5f6598 | — |
| block_38 | BlockNode | B38 | 0x5f65ac | — |
| block_39 | BlockNode | B39 | 0x5f65bc | — |
| block_40 | BlockNode | B40 | 0x5f65f0 | — |
| block_41 | BlockNode | B41 | 0x5f6604 | — |
| block_42 | BlockNode | B42 | 0x5f68c0 | — |
| block_43 | BlockNode | B43 | 0x5f660c | — |
| block_44 | BlockNode | B44 | 0x5f68c0 | — |
| block_45 | BlockNode | B45 | 0x5f6618 | — |
| block_46 | BlockNode | B46 | 0x5f6934 | — |
| block_47 | BlockNode | B47 | 0x5f6624 | — |
| block_48 | BlockNode | B48 | 0x5f6934 | — |
| block_49 | BlockNode | B49 | 0x5f662c | — |
| block_50 | BlockNode | B50 | 0x5f6630 | — |
| block_51 | BlockNode | B51 | 0x5f6814 | — |
| block_52 | BlockNode | B52 | 0x5f68c0 | — |
| block_53 | BlockNode | B53 | 0x5f6820 | — |
| block_54 | BlockNode | B54 | 0x5f6630 | — |
| block_55 | BlockNode | B55 | 0x5f682c | — |
| block_56 | BlockNode | B56 | 0x5f6838 | — |
| block_57 | BlockNode | B57 | 0x5f6630 | — |
| block_58 | BlockNode | B58 | 0x5f6850 | — |
| block_59 | BlockNode | B59 | 0x5f6858 | — |
| block_60 | BlockNode | B60 | 0x5f6860 | — |
| block_61 | BlockNode | B61 | 0x5f6870 | — |
| block_62 | BlockNode | B62 | 0x5f6878 | — |
| block_63 | BlockNode | B63 | 0x5f6884 | — |
| block_64 | BlockNode | B64 | 0x5f6898 | — |
| block_65 | BlockNode | B65 | 0x5f68a8 | — |
| block_66 | BlockNode | B66 | 0x5f68b4 | — |
| block_67 | BlockNode | B67 | 0x5f68c0 | — |
| block_68 | BlockNode | B68 | 0x5f68c8 | — |
| block_69 | BlockNode | B69 | 0x5f68d0 | — |
| block_70 | BlockNode | B70 | 0x5f68d8 | — |
| block_71 | BlockNode | B71 | 0x5f6904 | — |
| block_72 | BlockNode | B72 | 0x5f6904 | — |
| block_73 | BlockNode | B73 | 0x5f6930 | — |
| block_74 | BlockNode | B74 | 0x5f6930 | — |
| block_75 | BlockNode | B75 | 0x5f6930 | — |
| block_76 | BlockNode | B76 | 0x5f6930 | — |
| block_77 | BlockNode | B77 | 0x5f664c | — |
| block_78 | BlockNode | B78 | 0x5f6650 | — |
| block_79 | BlockNode | B79 | 0x5f665c | — |
| block_80 | BlockNode | B80 | 0x5f6670 | — |
| block_81 | BlockNode | B81 | 0x5f667c | — |
| block_82 | BlockNode | B82 | 0x5f667c | — |
| block_83 | BlockNode | B83 | 0x5f6694 | — |
| block_84 | BlockNode | B84 | 0x5f6694 | — |
| block_85 | BlockNode | B85 | 0x5f66d8 | — |
| block_86 | BlockNode | B86 | 0x5f66f4 | — |
| block_87 | BlockNode | B87 | 0x5f6710 | — |
| block_88 | BlockNode | B88 | 0x5f6724 | — |
| block_89 | BlockNode | B89 | 0x5f6930 | — |
| stmt_0 | StmtNode | load | 0x5f64ac | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f64ac | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f64ac | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5f64b8 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f64b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000145, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f64b8 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000145, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x5f64bc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f64bc | 7 |
| expr_15 | ExprNode | (unique, 0x1000017d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5f64c4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f64c4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5f64c8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f64c8 | 11 |
| expr_23 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f64c8 | 12 |
| expr_25 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f64c8 | 13 |
| expr_27 | ExprNode | (ram, 0xcba8f8, 1) (ram, 0xcba8f8, 1), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f64c8 | 14 |
| expr_29 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f64c8 | 15 |
| expr_31 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f64c8 | 16 |
| expr_33 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f64c8 | 17 |
| expr_35 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f64c8 | 18 |
| expr_37 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f64c8 | 19 |
| expr_39 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f64c8 | 20 |
| expr_41 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x30, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f64c8 | 21 |
| expr_43 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x30, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f64c8 | 22 |
| expr_45 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x30, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f64c8 | 23 |
| expr_47 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | load | 0x5f64cc | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f64cc | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f64d4 | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000587, 1), (const, 0x7, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f64d4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000587, 1) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f64d8 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x5f64dc | 29 |
| expr_59 | ExprNode | None (ram, 0x5f6510, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x5f64e0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f64e0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f64e4 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x10000588, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5f64e4 | 33 |
| expr_67 | ExprNode | None (ram, 0x5f6510, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f64e4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f64e4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000588, 4) (register, 0x4040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f64e8 | 36 |
| expr_73 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f64e8 | 37 |
| expr_75 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f64e8 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5f64e8 | 39 |
| expr_79 | ExprNode | None (ram, 0x5f64fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f64f8 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd3e11, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x5f64f8 | 41 |
| expr_83 | ExprNode | None (ram, 0x5f6930, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f6508 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (ram, 0xcd3e10, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x5f6508 | 43 |
| expr_87 | ExprNode | None (ram, 0x5f6510, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f650c | 44 |
| expr_89 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f650c | 45 |
| expr_91 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f650c | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5f650c | 47 |
| expr_95 | ExprNode | None (ram, 0x5f6930, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | load | 0x5f6510 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000195, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f6510 | 49 |
| expr_99 | ExprNode | (unique, 0x10000195, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5f6518 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f6518 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x5f651c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f651c | 53 |
| expr_107 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x6b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f651c | 54 |
| expr_109 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (const, 0x6b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f651c | 55 |
| expr_111 | ExprNode | (ram, 0xcba8f8, 1) (ram, 0xcba8f8, 1), (const, 0x6b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f651c | 56 |
| expr_113 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x6b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f651c | 57 |
| expr_115 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x6b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f651c | 58 |
| expr_117 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x6b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f651c | 59 |
| expr_119 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x6b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f651c | 60 |
| expr_121 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x6b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f651c | 61 |
| expr_123 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x6b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f651c | 62 |
| expr_125 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x6b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f651c | 63 |
| expr_127 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x6b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f651c | 64 |
| expr_129 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x6b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f651c | 65 |
| expr_131 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x6b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f6520 | 66 |
| expr_133 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f6524 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5f6524 | 68 |
| expr_137 | ExprNode | None (ram, 0x5f6574, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f6528 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x5f652c | 70 |
| expr_141 | ExprNode | None (ram, 0x5f6644, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | load | 0x5f6530 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f6530 | 72 |
| expr_145 | ExprNode | (unique, 0x1000019d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x5f6538 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f6538 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x5f653c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f653c | 76 |
| expr_153 | ExprNode | (unique, 0x100005a5, 8) (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f653c | 77 |
| expr_155 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x83, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f653c | 78 |
| expr_157 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f653c | 79 |
| expr_159 | ExprNode | (ram, 0xcba8f8, 1) (ram, 0xcba8f8, 1), (const, 0x83, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f653c | 80 |
| expr_161 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x83, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f653c | 81 |
| expr_163 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x83, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f653c | 82 |
| expr_165 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x83, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f653c | 83 |
| expr_167 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x83, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f653c | 84 |
| expr_169 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x83, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f653c | 85 |
| expr_171 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x83, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f653c | 86 |
| expr_173 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x83, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f653c | 87 |
| expr_175 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x83, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f653c | 88 |
| expr_177 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x83, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f653c | 89 |
| expr_179 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x83, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f653c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (unique, 0x100005a5, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f6540 | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | load | 0x5f6540 | 92 |
| expr_185 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100005ad, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f6540 | 93 |
| expr_187 | ExprNode | (register, 0x40b0, 8) (unique, 0x4c100, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f6540 | 94 |
| expr_189 | ExprNode | (register, 0x40b0, 8) (unique, 0x4c100, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f6540 | 95 |
| expr_191 | ExprNode | (unique, 0x100005ad, 8) (unique, 0xbe00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f6544 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | load | 0x5f6544 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | load | 0x5f6548 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | call | 0x5f654c | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a... | — | — |
| stmt_200 | StmtNode | assignment | 0x5f654c | 100 |
| expr_201 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x8e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f654c | 101 |
| expr_203 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (const, 0x8e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f654c | 102 |
| expr_205 | ExprNode | (ram, 0xcba8f8, 1) (ram, 0xcba8f8, 1), (const, 0x8e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f654c | 103 |
| expr_207 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x8e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f654c | 104 |
| expr_209 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x8e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f654c | 105 |
| expr_211 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x8e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f654c | 106 |
| expr_213 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x8e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f654c | 107 |
| expr_215 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x8e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f654c | 108 |
| expr_217 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x8e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f654c | 109 |
| expr_219 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x8e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f654c | 110 |
| expr_221 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x8e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f654c | 111 |
| expr_223 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x8e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f654c | 112 |
| expr_225 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x8e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f6550 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0xffff, 2) | — | — |
| stmt_228 | StmtNode | branch | 0x5f6554 | 114 |
| expr_229 | ExprNode | None (ram, 0x5f6740, 1), (unique, 0x10000530, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f6554 | 115 |
| expr_231 | ExprNode | (unique, 0x10000530, 1) (register, 0x4000, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x5f6558 | 116 |
| expr_233 | ExprNode | None (ram, 0x5f664c, 1), (unique, 0x1000011b, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f6558 | 117 |
| expr_235 | ExprNode | (unique, 0x1000011b, 1) (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | load | 0x5f655c | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f655c | 119 |
| expr_239 | ExprNode | (unique, 0x1000014d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f655c | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014d, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_242 | StmtNode | load | 0x5f6560 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f6560 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f6564 | 123 |
| expr_247 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x5f6564 | 124 |
| expr_249 | ExprNode | None (ram, 0x5f664c, 1), (unique, 0x31600, 1) | — | — |
| stmt_250 | StmtNode | store | 0x5f656c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f656c | 126 |
| expr_253 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0xad, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f656c | 127 |
| expr_255 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (const, 0xad, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f656c | 128 |
| expr_257 | ExprNode | (ram, 0xcba8f8, 1) (ram, 0xcba8f8, 1), (const, 0xad, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f656c | 129 |
| expr_259 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xad, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f656c | 130 |
| expr_261 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xad, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f656c | 131 |
| expr_263 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xad, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f656c | 132 |
| expr_265 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0xad, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f656c | 133 |
| expr_267 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0xad, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f656c | 134 |
| expr_269 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0xad, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f656c | 135 |
| expr_271 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0xad, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f656c | 136 |
| expr_273 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0xad, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f656c | 137 |
| expr_275 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0xad, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f656c | 138 |
| expr_277 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xad, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f656c | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x26, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x5f6570 | 140 |
| expr_281 | ExprNode | None (ram, 0x5f664c, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f6574 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x5, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x5f6578 | 142 |
| expr_285 | ExprNode | None (ram, 0x5f664c, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | load | 0x5f657c | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f657c | 144 |
| expr_289 | ExprNode | (unique, 0x100001b5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | load | 0x5f6584 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f6584 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | call | 0x5f6588 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f6588 | 148 |
| expr_297 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x2a2, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f6588 | 149 |
| expr_299 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (const, 0x2a2, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f6588 | 150 |
| expr_301 | ExprNode | (ram, 0xcba8f8, 1) (ram, 0xcba8f8, 1), (const, 0x2a2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f6588 | 151 |
| expr_303 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2a2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f6588 | 152 |
| expr_305 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x2a2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f6588 | 153 |
| expr_307 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2a2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f6588 | 154 |
| expr_309 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x2a2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f6588 | 155 |
| expr_311 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x2a2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f6588 | 156 |
| expr_313 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x2a2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f6588 | 157 |
| expr_315 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x2a2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f6588 | 158 |
| expr_317 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x2a2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f6588 | 159 |
| expr_319 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x2a2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f6588 | 160 |
| expr_321 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x2a2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f658c | 161 |
| expr_323 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f6590 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x5f6594 | 163 |
| expr_327 | ExprNode | None (ram, 0x5f664c, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | call | 0x5f65a0 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_330 | StmtNode | assignment | 0x5f65a0 | 165 |
| expr_331 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x2b4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f65a0 | 166 |
| expr_333 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (const, 0x2b4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f65a0 | 167 |
| expr_335 | ExprNode | (ram, 0xcba8f8, 1) (ram, 0xcba8f8, 1), (const, 0x2b4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f65a0 | 168 |
| expr_337 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2b4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f65a0 | 169 |
| expr_339 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x2b4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f65a0 | 170 |
| expr_341 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2b4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f65a0 | 171 |
| expr_343 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x2b4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f65a0 | 172 |
| expr_345 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x2b4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f65a0 | 173 |
| expr_347 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x2b4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f65a0 | 174 |
| expr_349 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x2b4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f65a0 | 175 |
| expr_351 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x2b4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f65a0 | 176 |
| expr_353 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x2b4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f65a0 | 177 |
| expr_355 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x2b4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f65a4 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100005b5, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f65a4 | 179 |
| expr_359 | ExprNode | (unique, 0x100005b5, 8) (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x5f65a8 | 180 |
| expr_361 | ExprNode | None (ram, 0x5f6850, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f65b8 | 181 |
| expr_363 | ExprNode | (unique, 0x31500, 1) (ram, 0xcba4f0, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x5f65b8 | 182 |
| expr_365 | ExprNode | None (ram, 0x5f6850, 1), (unique, 0x31500, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f65d0 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_368 | StmtNode | load | 0x5f65dc | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f65dc | 185 |
| expr_371 | ExprNode | (unique, 0x1000015d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f65dc | 186 |
| expr_373 | ExprNode | (unique, 0x10000485, 8) (unique, 0x1000015d, 8), (const, 0x178, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f65dc | 187 |
| expr_375 | ExprNode | (unique, 0x10000495, 8) (unique, 0x10000485, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_376 | StmtNode | assignment | 0x5f65dc | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000495, 8), (const, 0x20, 8) | — | — |
| stmt_378 | StmtNode | call | 0x5f65e0 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_380 | StmtNode | assignment | 0x5f65e0 | 190 |
| expr_381 | ExprNode | (ram, 0x98636c, 4) (ram, 0x98636c, 4), (const, 0x2d8, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f65e0 | 191 |
| expr_383 | ExprNode | (ram, 0xcba4f0, 1) (ram, 0xcba4f0, 1), (const, 0x2d8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5f65e0 | 192 |
| expr_385 | ExprNode | (ram, 0xcba8f8, 1) (ram, 0xcba8f8, 1), (const, 0x2d8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f65e0 | 193 |
| expr_387 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2d8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f65e0 | 194 |
| expr_389 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x2d8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f65e0 | 195 |
| expr_391 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2d8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f65e0 | 196 |
| expr_393 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x2d8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f65e0 | 197 |
| expr_395 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x2d8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f65e0 | 198 |
| expr_397 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x2d8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5f65e0 | 199 |
| expr_399 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x2d8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f65e0 | 200 |
| expr_401 | ExprNode | (ram, 0xcd3e10, 1) (ram, 0xcd3e10, 1), (const, 0x2d8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f65e0 | 201 |
| expr_403 | ExprNode | (ram, 0xcd3e11, 1) (ram, 0xcd3e11, 1), (const, 0x2d8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5f65e0 | 202 |
| expr_405 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x2d8, 4) | — | — |
| stmt_406 | StmtNode | load | 0x5f65e4 | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f65e4 | 204 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f64ac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5f64ac | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x5f64ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 3 | 0x5f64b8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x5f64b8 | (unique, 0x10000145, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000145, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 5 | 0x5f64b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000145, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000145, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5f64bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017d, 8) | exact |
| 7 | 0x5f64bc | (unique, 0x1000017d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5f64c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x5f64c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5f64c8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 11 | 0x5f64c8 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x30, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x30, 4) | inferred |
| 12 | 0x5f64c8 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x30, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x30, 4) | inferred |
| 13 | 0x5f64c8 | (ram, 0xcba8f8, 1) = indirect((ram, 0xcba8f8, 1), (const, 0x30, 4)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (const, 0x30, 4) | inferred |
| 14 | 0x5f64c8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x30, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x30, 4) | inferred |
| 15 | 0x5f64c8 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x30, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x30, 4) | inferred |
| 16 | 0x5f64c8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x30, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x30, 4) | inferred |
| 17 | 0x5f64c8 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x30, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x30, 4) | inferred |
| 18 | 0x5f64c8 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x30, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x30, 4) | inferred |
| 19 | 0x5f64c8 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x30, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x30, 4) | inferred |
| 20 | 0x5f64c8 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x30, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x30, 4) | inferred |
| 21 | 0x5f64c8 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x30, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x30, 4) | inferred |
| 22 | 0x5f64c8 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x30, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x30, 4) | inferred |
| 23 | 0x5f64c8 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x30, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x30, 4) | inferred |
| 24 | 0x5f64cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x5f64cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 26 | 0x5f64d4 | (unique, 0x24300, 1) = int_and((unique, 0x10000587, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000587, 1), (const, 0x7, 1) | inferred |
| 27 | 0x5f64d4 | (unique, 0x10000587, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000587, 1) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x5f64d8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 29 | 0x5f64dc | if ((register, 0x108, 1)) goto (ram, 0x5f6510, 1) |  | (ram, 0x5f6510, 1), (register, 0x108, 1) | inferred |
| 30 | 0x5f64e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x5f64e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x5f64e4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000588, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x10000588, 4) | inferred |
| 33 | 0x5f64e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f6510, 1) |  | (ram, 0x5f6510, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x5f64e4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 35 | 0x5f64e4 | (unique, 0x10000588, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000588, 4) | (register, 0x4040, 4) | inferred |
| 36 | 0x5f64e8 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1e, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1e, 4) | inferred |
| 37 | 0x5f64e8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 38 | 0x5f64e8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x5f64e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f64fc, 1) |  | (ram, 0x5f64fc, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x5f64f8 | (unique, 0x31500, 1) = int_equal((ram, 0xcd3e11, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd3e11, 1), (const, 0x0, 1) | inferred |
| 41 | 0x5f64f8 | if ((unique, 0x31500, 1)) goto (ram, 0x5f6930, 1) |  | (ram, 0x5f6930, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x5f6508 | (unique, 0x31300, 1) = int_equal((ram, 0xcd3e10, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcd3e10, 1), (const, 0x0, 1) | inferred |
| 43 | 0x5f6508 | if ((unique, 0x31300, 1)) goto (ram, 0x5f6510, 1) |  | (ram, 0x5f6510, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x5f650c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1e, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1e, 4) | inferred |
| 45 | 0x5f650c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 46 | 0x5f650c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x5f650c | if ((unique, 0x30c00, 1)) goto (ram, 0x5f6930, 1) |  | (ram, 0x5f6930, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x5f6510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000195, 8) | exact |
| 49 | 0x5f6510 | (unique, 0x10000195, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5f6518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x5f6518 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 52 | 0x5f651c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 53 | 0x5f651c | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x6b, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x6b, 4) | inferred |
| 54 | 0x5f651c | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x6b, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x6b, 4) | inferred |
| 55 | 0x5f651c | (ram, 0xcba8f8, 1) = indirect((ram, 0xcba8f8, 1), (const, 0x6b, 4)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (const, 0x6b, 4) | inferred |
| 56 | 0x5f651c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6b, 4) | inferred |
| 57 | 0x5f651c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x6b, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x6b, 4) | inferred |
| 58 | 0x5f651c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x6b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x6b, 4) | inferred |
| 59 | 0x5f651c | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x6b, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x6b, 4) | inferred |
| 60 | 0x5f651c | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x6b, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x6b, 4) | inferred |
| 61 | 0x5f651c | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x6b, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x6b, 4) | inferred |
| 62 | 0x5f651c | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x6b, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x6b, 4) | inferred |
| 63 | 0x5f651c | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x6b, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x6b, 4) | inferred |
| 64 | 0x5f651c | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x6b, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x6b, 4) | inferred |
| 65 | 0x5f651c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x6b, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x6b, 4) | inferred |
| 66 | 0x5f6520 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 67 | 0x5f6524 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 68 | 0x5f6524 | if ((unique, 0x31600, 1)) goto (ram, 0x5f6574, 1) |  | (ram, 0x5f6574, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x5f6528 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 70 | 0x5f652c | if ((register, 0x108, 1)) goto (ram, 0x5f6644, 1) |  | (ram, 0x5f6644, 1), (register, 0x108, 1) | inferred |
| 71 | 0x5f6530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 72 | 0x5f6530 | (unique, 0x1000019d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5f6538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x5f6538 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 75 | 0x5f653c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 76 | 0x5f653c | (unique, 0x100005a5, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100005a5, 8) | (register, 0x4000, 4) | inferred |
| 77 | 0x5f653c | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x83, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x83, 4) | inferred |
| 78 | 0x5f653c | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x83, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x83, 4) | inferred |
| 79 | 0x5f653c | (ram, 0xcba8f8, 1) = indirect((ram, 0xcba8f8, 1), (const, 0x83, 4)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (const, 0x83, 4) | inferred |
| 80 | 0x5f653c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x83, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x83, 4) | inferred |
| 81 | 0x5f653c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x83, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x83, 4) | inferred |
| 82 | 0x5f653c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x83, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x83, 4) | inferred |
| 83 | 0x5f653c | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x83, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x83, 4) | inferred |
| 84 | 0x5f653c | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x83, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x83, 4) | inferred |
| 85 | 0x5f653c | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x83, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x83, 4) | inferred |
| 86 | 0x5f653c | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x83, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x83, 4) | inferred |
| 87 | 0x5f653c | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x83, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x83, 4) | inferred |
| 88 | 0x5f653c | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x83, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x83, 4) | inferred |
| 89 | 0x5f653c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x83, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x83, 4) | inferred |
| 90 | 0x5f653c | (register, 0x4000, 8) = cast((unique, 0x100005a5, 8)) | (register, 0x4000, 8) | (unique, 0x100005a5, 8) | inferred |
| 91 | 0x5f6540 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 92 | 0x5f6540 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100005ad, 8) | exact |
| 93 | 0x5f6540 | (register, 0x40b0, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40b0, 8) | (unique, 0x4c100, 2) | inferred |
| 94 | 0x5f6540 | (register, 0x40b0, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40b0, 8) | (unique, 0x4c100, 2) | inferred |
| 95 | 0x5f6540 | (unique, 0x100005ad, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005ad, 8) | (unique, 0xbe00, 8) | inferred |
| 96 | 0x5f6544 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 97 | 0x5f6544 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x5f6548 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 99 | 0x5f654c | (register, 0x4000, 1) = (ram, 0x3250a0, 8)((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4000, 1) | (ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 100 | 0x5f654c | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x8e, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x8e, 4) | inferred |
| 101 | 0x5f654c | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x8e, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x8e, 4) | inferred |
| 102 | 0x5f654c | (ram, 0xcba8f8, 1) = indirect((ram, 0xcba8f8, 1), (const, 0x8e, 4)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (const, 0x8e, 4) | inferred |
| 103 | 0x5f654c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x8e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x8e, 4) | inferred |
| 104 | 0x5f654c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x8e, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x8e, 4) | inferred |
| 105 | 0x5f654c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x8e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x8e, 4) | inferred |
| 106 | 0x5f654c | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x8e, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x8e, 4) | inferred |
| 107 | 0x5f654c | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x8e, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x8e, 4) | inferred |
| 108 | 0x5f654c | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x8e, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x8e, 4) | inferred |
| 109 | 0x5f654c | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x8e, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x8e, 4) | inferred |
| 110 | 0x5f654c | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x8e, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x8e, 4) | inferred |
| 111 | 0x5f654c | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x8e, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x8e, 4) | inferred |
| 112 | 0x5f654c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x8e, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x8e, 4) | inferred |
| 113 | 0x5f6550 | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0xffff, 2) | inferred |
| 114 | 0x5f6554 | if ((unique, 0x10000530, 1)) goto (ram, 0x5f6740, 1) |  | (ram, 0x5f6740, 1), (unique, 0x10000530, 1) | inferred |
| 115 | 0x5f6554 | (unique, 0x10000530, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000530, 1) | (register, 0x4000, 1) | inferred |
| 116 | 0x5f6558 | if ((unique, 0x1000011b, 1)) goto (ram, 0x5f664c, 1) |  | (ram, 0x5f664c, 1), (unique, 0x1000011b, 1) | inferred |
| 117 | 0x5f6558 | (unique, 0x1000011b, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000011b, 1) | (register, 0x108, 1) | inferred |
| 118 | 0x5f655c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 119 | 0x5f655c | (unique, 0x1000014d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000014d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 120 | 0x5f655c | (unique, 0xe300, 8) = ptradd((unique, 0x1000014d, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014d, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 121 | 0x5f6560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x5f6560 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 123 | 0x5f6564 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5f6564 | if ((unique, 0x31600, 1)) goto (ram, 0x5f664c, 1) |  | (ram, 0x5f664c, 1), (unique, 0x31600, 1) | inferred |
| 125 | 0x5f656c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 126 | 0x5f656c | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0xad, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0xad, 4) | inferred |
| 127 | 0x5f656c | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0xad, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0xad, 4) | inferred |
| 128 | 0x5f656c | (ram, 0xcba8f8, 1) = indirect((ram, 0xcba8f8, 1), (const, 0xad, 4)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (const, 0xad, 4) | inferred |
| 129 | 0x5f656c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xad, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xad, 4) | inferred |
| 130 | 0x5f656c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xad, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xad, 4) | inferred |
| 131 | 0x5f656c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xad, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xad, 4) | inferred |
| 132 | 0x5f656c | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0xad, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0xad, 4) | inferred |
| 133 | 0x5f656c | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0xad, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0xad, 4) | inferred |
| 134 | 0x5f656c | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0xad, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0xad, 4) | inferred |
| 135 | 0x5f656c | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0xad, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0xad, 4) | inferred |
| 136 | 0x5f656c | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0xad, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0xad, 4) | inferred |
| 137 | 0x5f656c | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0xad, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0xad, 4) | inferred |
| 138 | 0x5f656c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xad, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xad, 4) | inferred |
| 139 | 0x5f656c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x26, 8) | inferred |
| 140 | 0x5f6570 | branch((ram, 0x5f664c, 1)) |  | (ram, 0x5f664c, 1) | inferred |
| 141 | 0x5f6574 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x5, 4) | inferred |
| 142 | 0x5f6578 | if ((register, 0x108, 1)) goto (ram, 0x5f664c, 1) |  | (ram, 0x5f664c, 1), (register, 0x108, 1) | inferred |
| 143 | 0x5f657c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 144 | 0x5f657c | (unique, 0x100001b5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5f6584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x5f6584 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 147 | 0x5f6588 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 148 | 0x5f6588 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x2a2, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x2a2, 4) | inferred |
| 149 | 0x5f6588 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x2a2, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x2a2, 4) | inferred |
| 150 | 0x5f6588 | (ram, 0xcba8f8, 1) = indirect((ram, 0xcba8f8, 1), (const, 0x2a2, 4)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (const, 0x2a2, 4) | inferred |
| 151 | 0x5f6588 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2a2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2a2, 4) | inferred |
| 152 | 0x5f6588 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x2a2, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x2a2, 4) | inferred |
| 153 | 0x5f6588 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2a2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2a2, 4) | inferred |
| 154 | 0x5f6588 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x2a2, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x2a2, 4) | inferred |
| 155 | 0x5f6588 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x2a2, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x2a2, 4) | inferred |
| 156 | 0x5f6588 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x2a2, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x2a2, 4) | inferred |
| 157 | 0x5f6588 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x2a2, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x2a2, 4) | inferred |
| 158 | 0x5f6588 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x2a2, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x2a2, 4) | inferred |
| 159 | 0x5f6588 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x2a2, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x2a2, 4) | inferred |
| 160 | 0x5f6588 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x2a2, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x2a2, 4) | inferred |
| 161 | 0x5f658c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 162 | 0x5f6590 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 163 | 0x5f6594 | if ((register, 0x108, 1)) goto (ram, 0x5f664c, 1) |  | (ram, 0x5f664c, 1), (register, 0x108, 1) | inferred |
| 164 | 0x5f65a0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 165 | 0x5f65a0 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x2b4, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x2b4, 4) | inferred |
| 166 | 0x5f65a0 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x2b4, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x2b4, 4) | inferred |
| 167 | 0x5f65a0 | (ram, 0xcba8f8, 1) = indirect((ram, 0xcba8f8, 1), (const, 0x2b4, 4)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (const, 0x2b4, 4) | inferred |
| 168 | 0x5f65a0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2b4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2b4, 4) | inferred |
| 169 | 0x5f65a0 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x2b4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x2b4, 4) | inferred |
| 170 | 0x5f65a0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2b4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2b4, 4) | inferred |
| 171 | 0x5f65a0 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x2b4, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x2b4, 4) | inferred |
| 172 | 0x5f65a0 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x2b4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x2b4, 4) | inferred |
| 173 | 0x5f65a0 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x2b4, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x2b4, 4) | inferred |
| 174 | 0x5f65a0 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x2b4, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x2b4, 4) | inferred |
| 175 | 0x5f65a0 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x2b4, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x2b4, 4) | inferred |
| 176 | 0x5f65a0 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x2b4, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x2b4, 4) | inferred |
| 177 | 0x5f65a0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x2b4, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x2b4, 4) | inferred |
| 178 | 0x5f65a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x100005b5, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100005b5, 8) | inferred |
| 179 | 0x5f65a4 | (unique, 0x100005b5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005b5, 8) | (register, 0x4000, 8) | inferred |
| 180 | 0x5f65a8 | if ((register, 0x108, 1)) goto (ram, 0x5f6850, 1) |  | (ram, 0x5f6850, 1), (register, 0x108, 1) | inferred |
| 181 | 0x5f65b8 | (unique, 0x31500, 1) = int_notequal((ram, 0xcba4f0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcba4f0, 1), (const, 0x0, 1) | inferred |
| 182 | 0x5f65b8 | if ((unique, 0x31500, 1)) goto (ram, 0x5f6850, 1) |  | (ram, 0x5f6850, 1), (unique, 0x31500, 1) | inferred |
| 183 | 0x5f65d0 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 184 | 0x5f65dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x5f65dc | (unique, 0x1000015d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000015d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 186 | 0x5f65dc | (unique, 0x10000485, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x178, 8)) | (unique, 0x10000485, 8) | (unique, 0x1000015d, 8), (const, 0x178, 8) | inferred |
| 187 | 0x5f65dc | (unique, 0x10000495, 8) = ptradd((unique, 0x10000485, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000495, 8) | (unique, 0x10000485, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 188 | 0x5f65dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000495, 8), (const, 0x20, 8) | inferred |
| 189 | 0x5f65e0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 190 | 0x5f65e0 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x2d8, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x2d8, 4) | inferred |
| 191 | 0x5f65e0 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x2d8, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x2d8, 4) | inferred |
| 192 | 0x5f65e0 | (ram, 0xcba8f8, 1) = indirect((ram, 0xcba8f8, 1), (const, 0x2d8, 4)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (const, 0x2d8, 4) | inferred |
| 193 | 0x5f65e0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2d8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2d8, 4) | inferred |
| 194 | 0x5f65e0 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x2d8, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x2d8, 4) | inferred |
| 195 | 0x5f65e0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2d8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2d8, 4) | inferred |
| 196 | 0x5f65e0 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x2d8, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x2d8, 4) | inferred |
| 197 | 0x5f65e0 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x2d8, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x2d8, 4) | inferred |
| 198 | 0x5f65e0 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x2d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x2d8, 4) | inferred |
| 199 | 0x5f65e0 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x2d8, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x2d8, 4) | inferred |
| 200 | 0x5f65e0 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x2d8, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x2d8, 4) | inferred |
| 201 | 0x5f65e0 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x2d8, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x2d8, 4) | inferred |
| 202 | 0x5f65e0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x2d8, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x2d8, 4) | inferred |
| 203 | 0x5f65e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x5f65e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 205 | 0x5f65e8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 206 | 0x5f65ec | if ((register, 0x108, 1)) goto (ram, 0x5f6604, 1) |  | (ram, 0x5f6604, 1), (register, 0x108, 1) | inferred |
| 207 | 0x5f65f8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 208 | 0x5f65f8 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x2ec, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x2ec, 4) | inferred |
| 209 | 0x5f65f8 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x2ec, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x2ec, 4) | inferred |
| 210 | 0x5f65f8 | (ram, 0xcba8f8, 1) = indirect((ram, 0xcba8f8, 1), (const, 0x2ec, 4)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (const, 0x2ec, 4) | inferred |
| 211 | 0x5f65f8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2ec, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2ec, 4) | inferred |
| 212 | 0x5f65f8 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x2ec, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x2ec, 4) | inferred |
| 213 | 0x5f65f8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2ec, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2ec, 4) | inferred |
| 214 | 0x5f65f8 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x2ec, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x2ec, 4) | inferred |
| 215 | 0x5f65f8 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x2ec, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x2ec, 4) | inferred |
| 216 | 0x5f65f8 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x2ec, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x2ec, 4) | inferred |
| 217 | 0x5f65f8 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x2ec, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x2ec, 4) | inferred |
| 218 | 0x5f65f8 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x2ec, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x2ec, 4) | inferred |
| 219 | 0x5f65f8 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x2ec, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x2ec, 4) | inferred |
| 220 | 0x5f65f8 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x2ec, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x2ec, 4) | inferred |
| 221 | 0x5f65fc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x100005bd, 8) | exact |
| 222 | 0x5f65fc | (unique, 0x100001cd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 223 | 0x5f65fc | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5f65fc | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0xa4, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001d5, 8), (const, 0xa4, 8) | inferred |
| 225 | 0x5f65fc | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5f65fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f5, 8), (const, 0x4, 8) | inferred |
| 227 | 0x5f65fc | (unique, 0x100005bd, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100005bd, 8) | (unique, 0xbc00, 8) | inferred |
| 228 | 0x5f6600 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4ab00, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4ab00, 1) | inferred |
| 229 | 0x5f6600 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f6850, 1) |  | (ram, 0x5f6850, 1), (unique, 0x30c00, 1) | inferred |
| 230 | 0x5f6604 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 231 | 0x5f6604 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 232 | 0x5f6604 | (ram, 0xcba4f0, 1) = phi((ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1) | inferred |
| 233 | 0x5f6604 | (ram, 0xcba8f8, 1) = phi((ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1) | inferred |
| 234 | 0x5f6604 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 235 | 0x5f6604 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 236 | 0x5f6604 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 237 | 0x5f6604 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 238 | 0x5f6604 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 239 | 0x5f6604 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | inferred |
| 240 | 0x5f6604 | (ram, 0xcd3df8, 8) = phi((ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8) | inferred |
| 241 | 0x5f6604 | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | inferred |
| 242 | 0x5f6604 | (ram, 0xcd3e11, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | inferred |
| 243 | 0x5f6604 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 244 | 0x5f6608 | if ((register, 0x108, 1)) goto (ram, 0x5f68c0, 1) |  | (ram, 0x5f68c0, 1), (register, 0x108, 1) | inferred |
| 245 | 0x5f660c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 246 | 0x5f660c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 247 | 0x5f6610 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1b0, 2) | inferred |
| 248 | 0x5f6614 | if ((register, 0x108, 1)) goto (ram, 0x5f68c0, 1) |  | (ram, 0x5f68c0, 1), (register, 0x108, 1) | inferred |
| 249 | 0x5f6618 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1b5, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1b5, 2) | inferred |
| 250 | 0x5f6620 | if ((register, 0x108, 1)) goto (ram, 0x5f6934, 1) |  | (ram, 0x5f6934, 1), (register, 0x108, 1) | inferred |
| 251 | 0x5f6628 | (unique, 0x31300, 1) = int_notequal((ram, 0xcba8f8, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcba8f8, 1), (const, 0x0, 1) | inferred |
| 252 | 0x5f6628 | if ((unique, 0x31300, 1)) goto (ram, 0x5f6934, 1) |  | (ram, 0x5f6934, 1), (unique, 0x31300, 1) | inferred |
| 253 | 0x5f662c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 254 | 0x5f662c | if ((unique, 0x31500, 1)) goto (ram, 0x5f6814, 1) |  | (ram, 0x5f6814, 1), (unique, 0x31500, 1) | inferred |
| 255 | 0x5f6644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x5f6644 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 257 | 0x5f6648 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x13, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x13, 4) | inferred |
| 258 | 0x5f6648 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 259 | 0x5f6648 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 260 | 0x5f6648 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f6764, 1) |  | (ram, 0x5f6764, 1), (unique, 0x30c00, 1) | inferred |
| 261 | 0x5f6648 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 262 | 0x5f664c | (register, 0x4010, 1) = copy((const, 0x1, 1)) | (register, 0x4010, 1) | (const, 0x1, 1) | inferred |
| 263 | 0x5f664c | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0... | inferred |
| 264 | 0x5f664c | (ram, 0xcba4f0, 1) = phi((ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0... | inferred |
| 265 | 0x5f664c | (ram, 0xcba8f8, 1) = phi((ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1), (ram, 0... | inferred |
| 266 | 0x5f664c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 267 | 0x5f664c | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0... | inferred |
| 268 | 0x5f664c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 269 | 0x5f664c | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0... | inferred |
| 270 | 0x5f664c | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0... | inferred |
| 271 | 0x5f664c | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0... | inferred |
| 272 | 0x5f664c | (ram, 0xcd3df8, 8) = phi((ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0... | inferred |
| 273 | 0x5f664c | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0... | inferred |
| 274 | 0x5f664c | (ram, 0xcd3e11, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0... | inferred |
| 275 | 0x5f664c | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0... | inferred |
| 276 | 0x5f6650 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 277 | 0x5f6650 | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 278 | 0x5f6650 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4) | inferred |
| 279 | 0x5f6650 | (ram, 0xcba4f0, 1) = phi((ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1) | inferred |
| 280 | 0x5f6650 | (ram, 0xcba8f8, 1) = phi((ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1) | inferred |
| 281 | 0x5f6650 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 282 | 0x5f6650 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 283 | 0x5f6650 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 284 | 0x5f6650 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 285 | 0x5f6650 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 286 | 0x5f6650 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | inferred |
| 287 | 0x5f6650 | (ram, 0xcd3df8, 8) = phi((ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8) | inferred |
| 288 | 0x5f6650 | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1) | inferred |
| 289 | 0x5f6650 | (ram, 0xcd3e11, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1) | inferred |
| 290 | 0x5f6650 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 291 | 0x5f6650 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4b, 8) | inferred |
| 292 | 0x5f6654 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xd, 4) | inferred |
| 293 | 0x5f6654 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 294 | 0x5f6658 | if ((register, 0x108, 1)) goto (ram, 0x5f6670, 1) |  | (ram, 0x5f6670, 1), (register, 0x108, 1) | inferred |
| 295 | 0x5f6668 | (register, 0x108, 1) = int_notequal((ram, 0xcc2418, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4040, 4) | inferred |
| 296 | 0x5f666c | if ((register, 0x108, 1)) goto (ram, 0x5f6930, 1) |  | (ram, 0x5f6930, 1), (register, 0x108, 1) | inferred |
| 297 | 0x5f6670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x5f6670 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 299 | 0x5f6678 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 300 | 0x5f667c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 301 | 0x5f667c | (unique, 0x3b500, 8) = phi((unique, 0x10000577, 8), (unique, 0x1000057f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000577, 8), (unique, 0x1000057f, 8) | inferred |
| 302 | 0x5f667c | (unique, 0x10000577, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000577, 8) | (register, 0x4000, 8) | inferred |
| 303 | 0x5f667c | (unique, 0x1000057f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000057f, 8) | (register, 0x4040, 8) | inferred |
| 304 | 0x5f6680 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x5f6680 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 306 | 0x5f6680 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022d, 8), (const, 0x18, 8) | inferred |
| 307 | 0x5f6688 | (unique, 0x10000245, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 308 | 0x5f6688 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000245, 8), (const, 0x8, 8) | inferred |
| 309 | 0x5f668c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 310 | 0x5f6690 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 311 | 0x5f6694 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 312 | 0x5f6694 | (unique, 0x3b500, 8) = phi((unique, 0x10000567, 8), (unique, 0x1000056f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000567, 8), (unique, 0x1000056f, 8) | inferred |
| 313 | 0x5f6694 | (unique, 0x10000567, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000567, 8) | (unique, 0x23700, 8) | inferred |
| 314 | 0x5f6694 | (unique, 0x1000056f, 8) = copy((unique, 0x100005f6, 8)) | (unique, 0x1000056f, 8) | (unique, 0x100005f6, 8) | inferred |
| 315 | 0x5f6694 | (unique, 0x100005f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005f6, 8) | (unique, 0x23700, 8) | inferred |
| 316 | 0x5f669c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004ff, 8) | exact |
| 317 | 0x5f669c | (unique, 0x10000265, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 318 | 0x5f669c | (unique, 0x100004d7, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 319 | 0x5f669c | (unique, 0x100004ff, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x100004d7, 8), (const, 0x0, 8) | inferred |
| 320 | 0x5f66a4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100005fe, 8) | exact |
| 321 | 0x5f66a4 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 322 | 0x5f66a4 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 323 | 0x5f66a4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000027d, 8), (const, 0x4, 8) | inferred |
| 324 | 0x5f66a4 | (unique, 0x100005fe, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005fe, 8) | (unique, 0xcb00, 8) | inferred |
| 325 | 0x5f66ac | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (ram, 0xccf8d0, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (ram, 0xccf8d0, 4) | inferred |
| 326 | 0x5f66b0 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (ram, 0xccf8d4, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (ram, 0xccf8d4, 4) | inferred |
| 327 | 0x5f66b0 | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (ram, 0xccf8d8, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (ram, 0xccf8d8, 4) | inferred |
| 328 | 0x5f66b0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 329 | 0x5f66b0 | (register, 0x5064, 4) = subpiece((unique, 0x1000053f, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000053f, 8), (const, 0x0, 4) | inferred |
| 330 | 0x5f66b0 | (unique, 0x1000053f, 8) = int_right((unique, 0x10000606, 8), (const, 0x20, 4)) | (unique, 0x1000053f, 8) | (unique, 0x10000606, 8), (const, 0x20, 4) | inferred |
| 331 | 0x5f66b0 | (unique, 0x10000606, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000606, 8) | (register, 0x5060, 8) | inferred |
| 332 | 0x5f66b8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 333 | 0x5f66b8 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 334 | 0x5f66bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 335 | 0x5f66bc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 336 | 0x5f66c4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 337 | 0x5f66c8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 338 | 0x5f66d0 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 339 | 0x5f66d0 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x14a, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x14a, 4) | inferred |
| 340 | 0x5f66d0 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x14a, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x14a, 4) | inferred |
| 341 | 0x5f66d0 | (ram, 0xcba8f8, 1) = indirect((ram, 0xcba8f8, 1), (const, 0x14a, 4)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (const, 0x14a, 4) | inferred |
| 342 | 0x5f66d0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x14a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x14a, 4) | inferred |
| 343 | 0x5f66d0 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x14a, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x14a, 4) | inferred |
| 344 | 0x5f66d0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x14a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x14a, 4) | inferred |
| 345 | 0x5f66d0 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x14a, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x14a, 4) | inferred |
| 346 | 0x5f66d0 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x14a, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x14a, 4) | inferred |
| 347 | 0x5f66d0 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x14a, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x14a, 4) | inferred |
| 348 | 0x5f66d0 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x14a, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x14a, 4) | inferred |
| 349 | 0x5f66d0 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x14a, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x14a, 4) | inferred |
| 350 | 0x5f66d0 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x14a, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x14a, 4) | inferred |
| 351 | 0x5f66d0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x14a, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x14a, 4) | inferred |
| 352 | 0x5f66d4 | (unique, 0x2b00, 1) = float_less((const, 0x43960000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x43960000, 4), (register, 0x5000, 4) | inferred |
| 353 | 0x5f66d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f6724, 1) |  | (ram, 0x5f6724, 1), (unique, 0x2b00, 1) | inferred |
| 354 | 0x5f66dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x5f66dc | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 356 | 0x5f66e8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (ram, 0xcba9c4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xcba9c4, 4) | inferred |
| 357 | 0x5f66f0 | (unique, 0x2b00, 1) = float_less((const, 0x43960000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x43960000, 4), (register, 0x5020, 4) | inferred |
| 358 | 0x5f66f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f6724, 1) |  | (ram, 0x5f6724, 1), (unique, 0x2b00, 1) | inferred |
| 359 | 0x5f6704 | (unique, 0x176400, 4) = float_mult((ram, 0x98636c, 4), (const, 0x41b00000, 4)) | (unique, 0x176400, 4) | (ram, 0x98636c, 4), (const, 0x41b00000, 4) | inferred |
| 360 | 0x5f6704 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 361 | 0x5f6708 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 362 | 0x5f670c | if ((register, 0x100, 1)) goto (ram, 0x5f6724, 1) |  | (ram, 0x5f6724, 1), (register, 0x100, 1) | inferred |
| 363 | 0x5f6718 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc3960000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc3960000, 4) | inferred |
| 364 | 0x5f671c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 365 | 0x5f6720 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 366 | 0x5f6720 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x1a1, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x1a1, 4) | inferred |
| 367 | 0x5f6720 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x1a1, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x1a1, 4) | inferred |
| 368 | 0x5f6720 | (ram, 0xcba8f8, 1) = indirect((ram, 0xcba8f8, 1), (const, 0x1a1, 4)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (const, 0x1a1, 4) | inferred |
| 369 | 0x5f6720 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a1, 4) | inferred |
| 370 | 0x5f6720 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x1a1, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x1a1, 4) | inferred |
| 371 | 0x5f6720 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1a1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1a1, 4) | inferred |
| 372 | 0x5f6720 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x1a1, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x1a1, 4) | inferred |
| 373 | 0x5f6720 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x1a1, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x1a1, 4) | inferred |
| 374 | 0x5f6720 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x1a1, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x1a1, 4) | inferred |
| 375 | 0x5f6720 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x1a1, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x1a1, 4) | inferred |
| 376 | 0x5f6720 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x1a1, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x1a1, 4) | inferred |
| 377 | 0x5f6720 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x1a1, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x1a1, 4) | inferred |
| 378 | 0x5f6720 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x1a1, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x1a1, 4) | inferred |
| 379 | 0x5f6724 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 380 | 0x5f6724 | (ram, 0x98636c, 4) = phi((ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0x98636c, 4), (ram, 0... | inferred |
| 381 | 0x5f6724 | (ram, 0xcba4f0, 1) = phi((ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0xcba4f0, 1), (ram, 0... | inferred |
| 382 | 0x5f6724 | (ram, 0xcba8f8, 1) = phi((ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1), (ram, 0xcba8f8, 1), (ram, 0... | inferred |
| 383 | 0x5f6724 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 384 | 0x5f6724 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0... | inferred |
| 385 | 0x5f6724 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 386 | 0x5f6724 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0... | inferred |
| 387 | 0x5f6724 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0... | inferred |
| 388 | 0x5f6724 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0... | inferred |
| 389 | 0x5f6724 | (ram, 0xcd3df8, 8) = phi((ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8), (ram, 0... | inferred |
| 390 | 0x5f6724 | (ram, 0xcd3e10, 1) = phi((ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0xcd3e10, 1), (ram, 0... | inferred |
| 391 | 0x5f6724 | (ram, 0xcd3e11, 1) = phi((ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0xcd3e11, 1), (ram, 0... | inferred |
| 392 | 0x5f6724 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0... | inferred |
| 393 | 0x5f673c | (register, 0x4000, 4) = (ram, 0x32a640, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x5000, 4), (register, 0x4010, 1)) | (register, 0x4000, 4) | (ram, 0x32a640, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 394 | 0x5f673c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 395 | 0x5f673c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 396 | 0x5f673c | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x1b9, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x1b9, 4) | inferred |
| 397 | 0x5f673c | (ram, 0x98636c, 4) = copy((ram, 0x98636c, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4) | inferred |
| 398 | 0x5f673c | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x1b9, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x1b9, 4) | inferred |
| 399 | 0x5f673c | (ram, 0xcba4f0, 1) = copy((ram, 0xcba4f0, 1)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1) | inferred |
| 400 | 0x5f673c | (ram, 0xcba8f8, 1) = indirect((ram, 0xcba8f8, 1), (const, 0x1b9, 4)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (const, 0x1b9, 4) | inferred |
| 401 | 0x5f673c | (ram, 0xcba8f8, 1) = copy((ram, 0xcba8f8, 1)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1) | inferred |
| 402 | 0x5f673c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1b9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1b9, 4) | inferred |
| 403 | 0x5f673c | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 404 | 0x5f673c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x1b9, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x1b9, 4) | inferred |
| 405 | 0x5f673c | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 406 | 0x5f673c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1b9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1b9, 4) | inferred |
| 407 | 0x5f673c | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 408 | 0x5f673c | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x1b9, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x1b9, 4) | inferred |
| 409 | 0x5f673c | (ram, 0xccf8d0, 4) = copy((ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4) | inferred |
| 410 | 0x5f673c | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x1b9, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x1b9, 4) | inferred |
| 411 | 0x5f673c | (ram, 0xccf8d4, 4) = copy((ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4) | inferred |
| 412 | 0x5f673c | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x1b9, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x1b9, 4) | inferred |
| 413 | 0x5f673c | (ram, 0xccf8d8, 4) = copy((ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4) | inferred |
| 414 | 0x5f673c | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x1b9, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x1b9, 4) | inferred |
| 415 | 0x5f673c | (ram, 0xcd3df8, 8) = copy((ram, 0xcd3df8, 8)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8) | inferred |
| 416 | 0x5f673c | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x1b9, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x1b9, 4) | inferred |
| 417 | 0x5f673c | (ram, 0xcd3e10, 1) = copy((ram, 0xcd3e10, 1)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1) | inferred |
| 418 | 0x5f673c | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x1b9, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x1b9, 4) | inferred |
| 419 | 0x5f673c | (ram, 0xcd3e11, 1) = copy((ram, 0xcd3e11, 1)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1) | inferred |
| 420 | 0x5f673c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x1b9, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x1b9, 4) | inferred |
| 421 | 0x5f673c | (ram, 0xdfe670, 4) = copy((ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4) | inferred |
| 422 | 0x5f6740 | if ((register, 0x108, 1)) goto (ram, 0x5f6750, 1) |  | (ram, 0x5f6750, 1), (register, 0x108, 1) | inferred |
| 423 | 0x5f6744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 424 | 0x5f6744 | (unique, 0x10000155, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000155, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 425 | 0x5f6744 | (unique, 0xe300, 8) = ptradd((unique, 0x10000155, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000155, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 426 | 0x5f6748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x5f6748 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 428 | 0x5f674c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 429 | 0x5f674c | if ((unique, 0x31600, 1)) goto (ram, 0x5f680c, 1) |  | (ram, 0x5f680c, 1), (unique, 0x31600, 1) | inferred |
| 430 | 0x5f6750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004e7, 8) | exact |
| 431 | 0x5f6750 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 432 | 0x5f6750 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 433 | 0x5f6758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 434 | 0x5f6758 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 435 | 0x5f675c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 436 | 0x5f675c | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x1e5, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x1e5, 4) | inferred |
| 437 | 0x5f675c | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x1e5, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x1e5, 4) | inferred |
| 438 | 0x5f675c | (ram, 0xcba8f8, 1) = indirect((ram, 0xcba8f8, 1), (const, 0x1e5, 4)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (const, 0x1e5, 4) | inferred |
| 439 | 0x5f675c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1e5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1e5, 4) | inferred |
| 440 | 0x5f675c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x1e5, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x1e5, 4) | inferred |
| 441 | 0x5f675c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e5, 4) | inferred |
| 442 | 0x5f675c | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x1e5, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x1e5, 4) | inferred |
| 443 | 0x5f675c | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x1e5, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x1e5, 4) | inferred |
| 444 | 0x5f675c | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x1e5, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x1e5, 4) | inferred |
| 445 | 0x5f675c | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x1e5, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x1e5, 4) | inferred |
| 446 | 0x5f675c | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x1e5, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x1e5, 4) | inferred |
| 447 | 0x5f675c | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x1e5, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x1e5, 4) | inferred |
| 448 | 0x5f675c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x1e5, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x1e5, 4) | inferred |
| 449 | 0x5f6764 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 450 | 0x5f6764 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 451 | 0x5f6768 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 452 | 0x5f6768 | if ((unique, 0x31600, 1)) goto (ram, 0x5f6930, 1) |  | (ram, 0x5f6930, 1), (unique, 0x31600, 1) | inferred |
| 453 | 0x5f676c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 454 | 0x5f676c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 455 | 0x5f676c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 456 | 0x5f676c | if ((unique, 0x30c00, 1)) goto (ram, 0x5f6788, 1) |  | (ram, 0x5f6788, 1), (unique, 0x30c00, 1) | inferred |
| 457 | 0x5f677c | (unique, 0x31500, 1) = int_equal((ram, 0xdfe670, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xdfe670, 4), (const, 0x0, 4) | inferred |
| 458 | 0x5f677c | if ((unique, 0x31500, 1)) goto (ram, 0x5f6930, 1) |  | (ram, 0x5f6930, 1), (unique, 0x31500, 1) | inferred |
| 459 | 0x5f6780 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 460 | 0x5f6780 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 461 | 0x5f6784 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 462 | 0x5f6784 | if ((unique, 0x31300, 1)) goto (ram, 0x5f6930, 1) |  | (ram, 0x5f6930, 1), (unique, 0x31300, 1) | inferred |
| 463 | 0x5f678c | (register, 0x4000, 1) = (ram, 0x324f50, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (register, 0x4000, 8) | inferred |
| 464 | 0x5f678c | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x209, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x209, 4) | inferred |
| 465 | 0x5f678c | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x209, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x209, 4) | inferred |
| 466 | 0x5f678c | (ram, 0xcba8f8, 1) = indirect((ram, 0xcba8f8, 1), (const, 0x209, 4)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (const, 0x209, 4) | inferred |
| 467 | 0x5f678c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x209, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x209, 4) | inferred |
| 468 | 0x5f678c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x209, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x209, 4) | inferred |
| 469 | 0x5f678c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x209, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x209, 4) | inferred |
| 470 | 0x5f678c | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x209, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x209, 4) | inferred |
| 471 | 0x5f678c | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x209, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x209, 4) | inferred |
| 472 | 0x5f678c | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x209, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x209, 4) | inferred |
| 473 | 0x5f678c | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x209, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x209, 4) | inferred |
| 474 | 0x5f678c | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x209, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x209, 4) | inferred |
| 475 | 0x5f678c | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x209, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x209, 4) | inferred |
| 476 | 0x5f678c | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x209, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x209, 4) | inferred |
| 477 | 0x5f6790 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 478 | 0x5f6790 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f68c0, 1) |  | (ram, 0x5f68c0, 1), (unique, 0x30c00, 1) | inferred |
| 479 | 0x5f6798 | (register, 0x4000, 1) = (ram, 0x31bc90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31bc90, 8), (register, 0x4000, 8) | inferred |
| 480 | 0x5f6798 | (ram, 0x98636c, 4) = indirect((ram, 0x98636c, 4), (const, 0x211, 4)) | (ram, 0x98636c, 4) | (ram, 0x98636c, 4), (const, 0x211, 4) | inferred |
| 481 | 0x5f6798 | (ram, 0xcba4f0, 1) = indirect((ram, 0xcba4f0, 1), (const, 0x211, 4)) | (ram, 0xcba4f0, 1) | (ram, 0xcba4f0, 1), (const, 0x211, 4) | inferred |
| 482 | 0x5f6798 | (ram, 0xcba8f8, 1) = indirect((ram, 0xcba8f8, 1), (const, 0x211, 4)) | (ram, 0xcba8f8, 1) | (ram, 0xcba8f8, 1), (const, 0x211, 4) | inferred |
| 483 | 0x5f6798 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x211, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x211, 4) | inferred |
| 484 | 0x5f6798 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x211, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x211, 4) | inferred |
| 485 | 0x5f6798 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x211, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x211, 4) | inferred |
| 486 | 0x5f6798 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x211, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x211, 4) | inferred |
| 487 | 0x5f6798 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x211, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x211, 4) | inferred |
| 488 | 0x5f6798 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x211, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x211, 4) | inferred |
| 489 | 0x5f6798 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x211, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x211, 4) | inferred |
| 490 | 0x5f6798 | (ram, 0xcd3e10, 1) = indirect((ram, 0xcd3e10, 1), (const, 0x211, 4)) | (ram, 0xcd3e10, 1) | (ram, 0xcd3e10, 1), (const, 0x211, 4) | inferred |
| 491 | 0x5f6798 | (ram, 0xcd3e11, 1) = indirect((ram, 0xcd3e11, 1), (const, 0x211, 4)) | (ram, 0xcd3e11, 1) | (ram, 0xcd3e11, 1), (const, 0x211, 4) | inferred |
| 492 | 0x5f6798 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x211, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x211, 4) | inferred |
| 493 | 0x5f679c | if ((unique, 0x10000533, 1)) goto (ram, 0x5f68c0, 1) |  | (ram, 0x5f68c0, 1), (unique, 0x10000533, 1) | inferred |
| 494 | 0x5f679c | (unique, 0x10000533, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000533, 1) | (register, 0x4000, 1) | inferred |
| 495 | 0x5f67a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 496 | 0x5f67a0 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 497 | 0x5f67a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002bd, 8), (const, 0x1, 8) | inferred |
| 498 | 0x5f67a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000110, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000110, 1), (const, 0x0, 1) | inferred |
| 499 | 0x5f67a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f68d0, 1) |  | (ram, 0x5f68d0, 1), (unique, 0x30c00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 90 | **Edges:** 118

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6490\n0x5f64dc"]
    BB1["Block 1\n0x5f64e0\n0x5f64e4"]
    BB2["Block 2\n0x5f64e8\n0x5f64e8"]
    BB3["Block 3\n0x5f64ec\n0x5f64f8"]
    BB4["Block 4\n0x5f6930\n0x5f6944"]
    BB5["Block 5\n0x5f64fc\n0x5f6508"]
    BB6["Block 6\n0x5f650c\n0x5f650c"]
    BB7["Block 7\n0x5f6930\n0x5f6944"]
    BB8["Block 8\n0x5f6510\n0x5f6524"]
    BB9["Block 9\n0x5f6528\n0x5f652c"]
    BB10["Block 10\n0x5f6644\n0x5f6648"]
    BB11["Block 11\n0x5f6764\n0x5f6768"]
    BB12["Block 12\n0x5f6930\n0x5f6944"]
    BB13["Block 13\n0x5f676c\n0x5f676c"]
    BB14["Block 14\n0x5f6770\n0x5f677c"]
    BB15["Block 15\n0x5f6930\n0x5f6944"]
    BB16["Block 16\n0x5f6780\n0x5f6784"]
    BB17["Block 17\n0x5f6930\n0x5f6944"]
    BB18["Block 18\n0x5f6788\n0x5f6790"]
    BB19["Block 19\n0x5f68c0\n0x5f6944"]
    BB20["Block 20\n0x5f6794\n0x5f679c"]
    BB21["Block 21\n0x5f68c0\n0x5f6944"]
    BB22["Block 22\n0x5f67a0\n0x5f67a4"]
    BB23["Block 23\n0x5f67a8\n0x5f67cc"]
    BB24["Block 24\n0x5f67cc\n0x5f67cc"]
    BB25["Block 25\n0x5f67cc\n0x5f6944"]
    BB26["Block 26\n0x5f68d0\n0x5f6944"]
    BB27["Block 27\n0x5f6530\n0x5f6554"]
    BB28["Block 28\n0x5f6558\n0x5f6558"]
    BB29["Block 29\n0x5f655c\n0x5f6564"]
    BB30["Block 30\n0x5f6568\n0x5f6570"]
    BB31["Block 31\n0x5f6740\n0x5f6740"]
    BB32["Block 32\n0x5f6744\n0x5f674c"]
    BB33["Block 33\n0x5f6750\n0x5f6944"]
    BB34["Block 34\n0x5f680c\n0x5f6810"]
    BB35["Block 35\n0x5f6574\n0x5f6578"]
    BB36["Block 36\n0x5f657c\n0x5f6594"]
    BB37["Block 37\n0x5f6598\n0x5f65a8"]
    BB38["Block 38\n0x5f65ac\n0x5f65b8"]
    BB39["Block 39\n0x5f65bc\n0x5f65ec"]
    BB40["Block 40\n0x5f65f0\n0x5f6600"]
    BB41["Block 41\n0x5f6604\n0x5f6608"]
    BB42["Block 42\n0x5f68c0\n0x5f6944"]
    BB43["Block 43\n0x5f660c\n0x5f6614"]
    BB44["Block 44\n0x5f68c0\n0x5f6944"]
    BB45["Block 45\n0x5f6618\n0x5f6620"]
    BB46["Block 46\n0x5f6934\n0x5f6944"]
    BB47["Block 47\n0x5f6624\n0x5f6628"]
    BB48["Block 48\n0x5f6934\n0x5f6944"]
    BB49["Block 49\n0x5f662c\n0x5f662c"]
    BB50["Block 50\n0x5f6630\n0x5f6944"]
    BB51["Block 51\n0x5f6814\n0x5f681c"]
    BB52["Block 52\n0x5f68c0\n0x5f6944"]
    BB53["Block 53\n0x5f6820\n0x5f6828"]
    BB54["Block 54\n0x5f6630\n0x5f6944"]
    BB55["Block 55\n0x5f682c\n0x5f6834"]
    BB56["Block 56\n0x5f6838\n0x5f684c"]
    BB57["Block 57\n0x5f6630\n0x5f6944"]
    BB58["Block 58\n0x5f6850\n0x5f6854"]
    BB59["Block 59\n0x5f6858\n0x5f685c"]
    BB60["Block 60\n0x5f6860\n0x5f686c"]
    BB61["Block 61\n0x5f6870\n0x5f6874"]
    BB62["Block 62\n0x5f6878\n0x5f6880"]
    BB63["Block 63\n0x5f6884\n0x5f6894"]
    BB64["Block 64\n0x5f6898\n0x5f68a4"]
    BB65["Block 65\n0x5f68a8\n0x5f68b0"]
    BB66["Block 66\n0x5f68b4\n0x5f68bc"]
    BB67["Block 67\n0x5f68c0\n0x5f6944"]
    BB68["Block 68\n0x5f68c8\n0x5f68cc"]
    BB69["Block 69\n0x5f68d0\n0x5f6944"]
    BB70["Block 70\n0x5f68d8\n0x5f6904"]
    BB71["Block 71\n0x5f6904\n0x5f6904"]
    BB72["Block 72\n0x5f6904\n0x5f6944"]
    BB73["Block 73\n0x5f6930\n0x5f6944"]
    BB74["Block 74\n0x5f6930\n0x5f6944"]
    BB75["Block 75\n0x5f6930\n0x5f6944"]
    BB76["Block 76\n0x5f6930\n0x5f6944"]
    BB77["Block 77\n0x5f664c\n0x5f664c"]
    BB78["Block 78\n0x5f6650\n0x5f6658"]
    BB79["Block 79\n0x5f665c\n0x5f666c"]
    BB80["Block 80\n0x5f6670\n0x5f667c"]
    BB81["Block 81\n0x5f667c\n0x5f667c"]
    BB82["Block 82\n0x5f667c\n0x5f6694"]
    BB83["Block 83\n0x5f6694\n0x5f6694"]
    BB84["Block 84\n0x5f6694\n0x5f66d4"]
    BB85["Block 85\n0x5f66d8\n0x5f66f0"]
    BB86["Block 86\n0x5f66f4\n0x5f670c"]
    BB87["Block 87\n0x5f6710\n0x5f6720"]
    BB88["Block 88\n0x5f6724\n0x5f673c"]
    BB89["Block 89\n0x5f6930\n0x5f6944"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB89
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB89
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB35
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB27
    BB10 -->|"branch false"| BB77
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB89
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB89
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB89
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB67
    BB20 -->|"branch false"| BB67
    BB20 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB69
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB77
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB77
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB77
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB78
    BB35 -->|"branch false"| BB77
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB77
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB58
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB58
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB58
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB67
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB67
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB57
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB67
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB57
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB89
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB89
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB89
    BB62 -->|"branch false"| BB65
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB89
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB89
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB88
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB88
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6490 | 0x5f64dc | 0 | 2 |
| 1 | 0x5f64e0 | 0x5f64e4 | 1 | 2 |
| 2 | 0x5f64e8 | 0x5f64e8 | 1 | 2 |
| 3 | 0x5f64ec | 0x5f64f8 | 1 | 2 |
| 4 | 0x5f6930 | 0x5f6944 | 1 | 0 |
| 5 | 0x5f64fc | 0x5f6508 | 2 | 2 |
| 6 | 0x5f650c | 0x5f650c | 1 | 2 |
| 7 | 0x5f6930 | 0x5f6944 | 1 | 0 |
| 8 | 0x5f6510 | 0x5f6524 | 4 | 2 |
| 9 | 0x5f6528 | 0x5f652c | 1 | 2 |
| 10 | 0x5f6644 | 0x5f6648 | 1 | 2 |
| 11 | 0x5f6764 | 0x5f6768 | 1 | 2 |
| 12 | 0x5f6930 | 0x5f6944 | 1 | 0 |
| 13 | 0x5f676c | 0x5f676c | 1 | 2 |
| 14 | 0x5f6770 | 0x5f677c | 1 | 2 |
| 15 | 0x5f6930 | 0x5f6944 | 1 | 0 |
| 16 | 0x5f6780 | 0x5f6784 | 1 | 2 |
| 17 | 0x5f6930 | 0x5f6944 | 1 | 0 |
| 18 | 0x5f6788 | 0x5f6790 | 2 | 2 |
| 19 | 0x5f68c0 | 0x5f6944 | 1 | 0 |
| 20 | 0x5f6794 | 0x5f679c | 1 | 2 |
| 21 | 0x5f68c0 | 0x5f6944 | 1 | 0 |
| 22 | 0x5f67a0 | 0x5f67a4 | 1 | 2 |
| 23 | 0x5f67a8 | 0x5f67cc | 1 | 2 |
| 24 | 0x5f67cc | 0x5f67cc | 1 | 1 |
| 25 | 0x5f67cc | 0x5f6944 | 2 | 0 |
| 26 | 0x5f68d0 | 0x5f6944 | 1 | 0 |
| 27 | 0x5f6530 | 0x5f6554 | 1 | 2 |
| 28 | 0x5f6558 | 0x5f6558 | 1 | 2 |
| 29 | 0x5f655c | 0x5f6564 | 1 | 2 |
| 30 | 0x5f6568 | 0x5f6570 | 1 | 1 |
| 31 | 0x5f6740 | 0x5f6740 | 1 | 2 |
| 32 | 0x5f6744 | 0x5f674c | 1 | 2 |
| 33 | 0x5f6750 | 0x5f6944 | 2 | 0 |
| 34 | 0x5f680c | 0x5f6810 | 1 | 1 |
| 35 | 0x5f6574 | 0x5f6578 | 1 | 2 |
| 36 | 0x5f657c | 0x5f6594 | 1 | 2 |
| 37 | 0x5f6598 | 0x5f65a8 | 1 | 2 |
| 38 | 0x5f65ac | 0x5f65b8 | 1 | 2 |
| 39 | 0x5f65bc | 0x5f65ec | 1 | 2 |
| 40 | 0x5f65f0 | 0x5f6600 | 1 | 2 |
| 41 | 0x5f6604 | 0x5f6608 | 2 | 2 |
| 42 | 0x5f68c0 | 0x5f6944 | 1 | 0 |
| 43 | 0x5f660c | 0x5f6614 | 1 | 2 |
| 44 | 0x5f68c0 | 0x5f6944 | 1 | 0 |
| 45 | 0x5f6618 | 0x5f6620 | 1 | 2 |
| 46 | 0x5f6934 | 0x5f6944 | 1 | 0 |
| 47 | 0x5f6624 | 0x5f6628 | 1 | 2 |
| 48 | 0x5f6934 | 0x5f6944 | 1 | 0 |
| 49 | 0x5f662c | 0x5f662c | 1 | 2 |
| 50 | 0x5f6630 | 0x5f6944 | 1 | 0 |
| 51 | 0x5f6814 | 0x5f681c | 1 | 2 |
| 52 | 0x5f68c0 | 0x5f6944 | 1 | 0 |
| 53 | 0x5f6820 | 0x5f6828 | 1 | 2 |
| 54 | 0x5f6630 | 0x5f6944 | 1 | 0 |
| 55 | 0x5f682c | 0x5f6834 | 1 | 2 |
| 56 | 0x5f6838 | 0x5f684c | 1 | 2 |
| 57 | 0x5f6630 | 0x5f6944 | 1 | 0 |
| 58 | 0x5f6850 | 0x5f6854 | 5 | 2 |
| 59 | 0x5f6858 | 0x5f685c | 1 | 2 |
| 60 | 0x5f6860 | 0x5f686c | 1 | 2 |
| 61 | 0x5f6870 | 0x5f6874 | 1 | 2 |
| 62 | 0x5f6878 | 0x5f6880 | 2 | 2 |
| 63 | 0x5f6884 | 0x5f6894 | 1 | 2 |
| 64 | 0x5f6898 | 0x5f68a4 | 1 | 2 |
| 65 | 0x5f68a8 | 0x5f68b0 | 3 | 2 |
| 66 | 0x5f68b4 | 0x5f68bc | 1 | 2 |
| 67 | 0x5f68c0 | 0x5f6944 | 2 | 0 |
| 68 | 0x5f68c8 | 0x5f68cc | 1 | 2 |
| 69 | 0x5f68d0 | 0x5f6944 | 1 | 0 |
| 70 | 0x5f68d8 | 0x5f6904 | 1 | 2 |
| 71 | 0x5f6904 | 0x5f6904 | 1 | 1 |
| 72 | 0x5f6904 | 0x5f6944 | 2 | 0 |
| 73 | 0x5f6930 | 0x5f6944 | 1 | 0 |
| 74 | 0x5f6930 | 0x5f6944 | 1 | 0 |
| 75 | 0x5f6930 | 0x5f6944 | 1 | 0 |
| 76 | 0x5f6930 | 0x5f6944 | 1 | 0 |
| 77 | 0x5f664c | 0x5f664c | 6 | 1 |
| 78 | 0x5f6650 | 0x5f6658 | 2 | 2 |
| 79 | 0x5f665c | 0x5f666c | 1 | 2 |
| 80 | 0x5f6670 | 0x5f667c | 2 | 2 |
| 81 | 0x5f667c | 0x5f667c | 1 | 1 |
| 82 | 0x5f667c | 0x5f6694 | 2 | 2 |
| 83 | 0x5f6694 | 0x5f6694 | 1 | 1 |
| 84 | 0x5f6694 | 0x5f66d4 | 2 | 2 |
| 85 | 0x5f66d8 | 0x5f66f0 | 1 | 2 |
| 86 | 0x5f66f4 | 0x5f670c | 1 | 2 |
| 87 | 0x5f6710 | 0x5f6720 | 1 | 1 |
| 88 | 0x5f6724 | 0x5f673c | 4 | 0 |
| 89 | 0x5f6930 | 0x5f6944 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 64 | **Edges:** 113

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6490\n0x5f64df"]
    BB1["Block 1\n0x5f64e0\n0x5f64e7"]
    BB2["Block 2\n0x5f64e8\n0x5f64eb"]
    BB3["Block 3\n0x5f64ec\n0x5f64fb"]
    BB4["Block 4\n0x5f64fc\n0x5f650b"]
    BB5["Block 5\n0x5f650c\n0x5f650f"]
    BB6["Block 6\n0x5f6510\n0x5f6527"]
    BB7["Block 7\n0x5f6528\n0x5f652f"]
    BB8["Block 8\n0x5f6530\n0x5f6557"]
    BB9["Block 9\n0x5f6558\n0x5f655b"]
    BB10["Block 10\n0x5f655c\n0x5f6567"]
    BB11["Block 11\n0x5f6568\n0x5f6573"]
    BB12["Block 12\n0x5f6574\n0x5f657b"]
    BB13["Block 13\n0x5f657c\n0x5f6597"]
    BB14["Block 14\n0x5f6598\n0x5f65ab"]
    BB15["Block 15\n0x5f65ac\n0x5f65bb"]
    BB16["Block 16\n0x5f65bc\n0x5f65ef"]
    BB17["Block 17\n0x5f65f0\n0x5f6603"]
    BB18["Block 18\n0x5f6604\n0x5f660b"]
    BB19["Block 19\n0x5f660c\n0x5f6617"]
    BB20["Block 20\n0x5f6618\n0x5f6623"]
    BB21["Block 21\n0x5f6624\n0x5f662b"]
    BB22["Block 22\n0x5f662c\n0x5f662f"]
    BB23["Block 23\n0x5f6630\n0x5f6643"]
    BB24["Block 24\n0x5f6644\n0x5f664b"]
    BB25["Block 25\n0x5f664c\n0x5f664f"]
    BB26["Block 26\n0x5f6650\n0x5f665b"]
    BB27["Block 27\n0x5f665c\n0x5f666f"]
    BB28["Block 28\n0x5f6670\n0x5f66d7"]
    BB29["Block 29\n0x5f66d8\n0x5f66f3"]
    BB30["Block 30\n0x5f66f4\n0x5f670f"]
    BB31["Block 31\n0x5f6710\n0x5f6723"]
    BB32["Block 32\n0x5f6724\n0x5f673f"]
    BB33["Block 33\n0x5f6740\n0x5f6743"]
    BB34["Block 34\n0x5f6744\n0x5f674f"]
    BB35["Block 35\n0x5f6750\n0x5f6763"]
    BB36["Block 36\n0x5f6764\n0x5f676b"]
    BB37["Block 37\n0x5f676c\n0x5f676f"]
    BB38["Block 38\n0x5f6770\n0x5f677f"]
    BB39["Block 39\n0x5f6780\n0x5f6787"]
    BB40["Block 40\n0x5f6788\n0x5f6793"]
    BB41["Block 41\n0x5f6794\n0x5f679f"]
    BB42["Block 42\n0x5f67a0\n0x5f67a7"]
    BB43["Block 43\n0x5f67a8\n0x5f680b"]
    BB44["Block 44\n0x5f680c\n0x5f6813"]
    BB45["Block 45\n0x5f6814\n0x5f681f"]
    BB46["Block 46\n0x5f6820\n0x5f682b"]
    BB47["Block 47\n0x5f682c\n0x5f6837"]
    BB48["Block 48\n0x5f6838\n0x5f684f"]
    BB49["Block 49\n0x5f6850\n0x5f6857"]
    BB50["Block 50\n0x5f6858\n0x5f685f"]
    BB51["Block 51\n0x5f6860\n0x5f686f"]
    BB52["Block 52\n0x5f6870\n0x5f6877"]
    BB53["Block 53\n0x5f6878\n0x5f6883"]
    BB54["Block 54\n0x5f6884\n0x5f6897"]
    BB55["Block 55\n0x5f6898\n0x5f68a7"]
    BB56["Block 56\n0x5f68a8\n0x5f68b3"]
    BB57["Block 57\n0x5f68b4\n0x5f68bf"]
    BB58["Block 58\n0x5f68c0\n0x5f68c7"]
    BB59["Block 59\n0x5f68c8\n0x5f68cf"]
    BB60["Block 60\n0x5f68d0\n0x5f68d7"]
    BB61["Block 61\n0x5f68d8\n0x5f692f"]
    BB62["Block 62\n0x5f6930\n0x5f6933"]
    BB63["Block 63\n0x5f6934\n0x5f6947"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB62
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB62
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB33
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB25
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB49
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB49
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB49
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB58
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB58
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB63
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB63
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB45
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB63
    BB24 -->|"CONDITIONAL JUMP"| BB36
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB62
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB44
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB62
    BB36 -->|"CONDITIONAL JUMP"| BB62
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB62
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB62
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB58
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB58
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB60
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB63
    BB44 -->|"UNCONDITIONAL JUMP"| BB26
    BB45 -->|"CONDITIONAL JUMP"| BB58
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB23
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB23
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB62
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB62
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB62
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB62
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB63
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f6490 | 0x5f64df | 20 |
| 1 | 0x5f64e0 | 0x5f64e7 | 2 |
| 2 | 0x5f64e8 | 0x5f64eb | 1 |
| 3 | 0x5f64ec | 0x5f64fb | 4 |
| 4 | 0x5f64fc | 0x5f650b | 4 |
| 5 | 0x5f650c | 0x5f650f | 1 |
| 6 | 0x5f6510 | 0x5f6527 | 6 |
| 7 | 0x5f6528 | 0x5f652f | 2 |
| 8 | 0x5f6530 | 0x5f6557 | 10 |
| 9 | 0x5f6558 | 0x5f655b | 1 |
| 10 | 0x5f655c | 0x5f6567 | 3 |
| 11 | 0x5f6568 | 0x5f6573 | 3 |
| 12 | 0x5f6574 | 0x5f657b | 2 |
| 13 | 0x5f657c | 0x5f6597 | 7 |
| 14 | 0x5f6598 | 0x5f65ab | 5 |
| 15 | 0x5f65ac | 0x5f65bb | 4 |
| 16 | 0x5f65bc | 0x5f65ef | 13 |
| 17 | 0x5f65f0 | 0x5f6603 | 5 |
| 18 | 0x5f6604 | 0x5f660b | 2 |
| 19 | 0x5f660c | 0x5f6617 | 3 |
| 20 | 0x5f6618 | 0x5f6623 | 3 |
| 21 | 0x5f6624 | 0x5f662b | 2 |
| 22 | 0x5f662c | 0x5f662f | 1 |
| 23 | 0x5f6630 | 0x5f6643 | 5 |
| 24 | 0x5f6644 | 0x5f664b | 2 |
| 25 | 0x5f664c | 0x5f664f | 1 |
| 26 | 0x5f6650 | 0x5f665b | 3 |
| 27 | 0x5f665c | 0x5f666f | 5 |
| 28 | 0x5f6670 | 0x5f66d7 | 26 |
| 29 | 0x5f66d8 | 0x5f66f3 | 7 |
| 30 | 0x5f66f4 | 0x5f670f | 7 |
| 31 | 0x5f6710 | 0x5f6723 | 5 |
| 32 | 0x5f6724 | 0x5f673f | 7 |
| 33 | 0x5f6740 | 0x5f6743 | 1 |
| 34 | 0x5f6744 | 0x5f674f | 3 |
| 35 | 0x5f6750 | 0x5f6763 | 5 |
| 36 | 0x5f6764 | 0x5f676b | 2 |
| 37 | 0x5f676c | 0x5f676f | 1 |
| 38 | 0x5f6770 | 0x5f677f | 4 |
| 39 | 0x5f6780 | 0x5f6787 | 2 |
| 40 | 0x5f6788 | 0x5f6793 | 3 |
| 41 | 0x5f6794 | 0x5f679f | 3 |
| 42 | 0x5f67a0 | 0x5f67a7 | 2 |
| 43 | 0x5f67a8 | 0x5f680b | 25 |
| 44 | 0x5f680c | 0x5f6813 | 2 |
| 45 | 0x5f6814 | 0x5f681f | 3 |
| 46 | 0x5f6820 | 0x5f682b | 3 |
| 47 | 0x5f682c | 0x5f6837 | 3 |
| 48 | 0x5f6838 | 0x5f684f | 6 |
| 49 | 0x5f6850 | 0x5f6857 | 2 |
| 50 | 0x5f6858 | 0x5f685f | 2 |
| 51 | 0x5f6860 | 0x5f686f | 4 |
| 52 | 0x5f6870 | 0x5f6877 | 2 |
| 53 | 0x5f6878 | 0x5f6883 | 3 |
| 54 | 0x5f6884 | 0x5f6897 | 5 |
| 55 | 0x5f6898 | 0x5f68a7 | 4 |
| 56 | 0x5f68a8 | 0x5f68b3 | 3 |
| 57 | 0x5f68b4 | 0x5f68bf | 3 |
| 58 | 0x5f68c0 | 0x5f68c7 | 2 |
| 59 | 0x5f68c8 | 0x5f68cf | 2 |
| 60 | 0x5f68d0 | 0x5f68d7 | 2 |
| 61 | 0x5f68d8 | 0x5f692f | 22 |
| 62 | 0x5f6930 | 0x5f6933 | 1 |
| 63 | 0x5f6934 | 0x5f6947 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 5 |
| 5 | 6 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 13 |
| 13 | 14 |
| 14 | 16 |
| 13 | 18 |
| 18 | 20 |
| 20 | 22 |
| 22 | 23 |
| 9 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 27 | 31 |
| 31 | 32 |
| 31 | 33 |
| 32 | 34 |
| 8 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 43 |
| 43 | 45 |
| 45 | 47 |
| 45 | 48 |
| 47 | 49 |
| 49 | 51 |
| 51 | 53 |
| 53 | 55 |
| 55 | 56 |
| 49 | 57 |
| 37 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 59 | 62 |
| 62 | 63 |
| 63 | 64 |
| 62 | 65 |
| 65 | 66 |
| 8 | 67 |
| 66 | 68 |
| 8 | 69 |
| 68 | 70 |
| 8 | 77 |
| 8 | 78 |
| 78 | 79 |
| 78 | 80 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 84 | 88 |
| 0 | 89 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dist | float * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3250a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x32a640, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x31bc90, 8) |
| call_arg | callee: (ram, 0x31adb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x31bc90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x5f63dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetupEntityVisibility["SetupEntityVisibility"]
    ScanSectorList_caller["ScanSectorList"]
    ScanSectorList_caller --> SetupEntityVisibility
    None_callee[""]
    SetupEntityVisibility --->|"indirect"| None_callee
    None_callee[""]
    SetupEntityVisibility --->|"indirect"| None_callee
    None_callee[""]
    SetupEntityVisibility --->|"indirect"| None_callee
    GetIsTimeInRange_callee["GetIsTimeInRange"]
    SetupEntityVisibility -->|"call"| GetIsTimeInRange_callee
    None_callee[""]
    SetupEntityVisibility --->|"indirect"| None_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SetupEntityVisibility -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SetupEntityVisibility -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SetupEntityVisibility -->|"call"| FindPlayerVehicle_callee
    SetupMapEntityVisibility_callee["SetupMapEntityVisibility"]
    SetupEntityVisibility -->|"call"| SetupMapEntityVisibility_callee
    None_callee[""]
    SetupEntityVisibility --->|"indirect"| None_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    SetupEntityVisibility -->|"call"| GetIsOnScreen_callee
    IsEntityOccluded_callee["IsEntityOccluded"]
    SetupEntityVisibility -->|"call"| IsEntityOccluded_callee
    InsertEntityIntoSortedList_callee["InsertEntityIntoSortedList"]
    SetupEntityVisibility -->|"call"| InsertEntityIntoSortedList_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    SetupEntityVisibility -->|"call"| GetIsOnScreen_callee
    IsEntityOccluded_callee["IsEntityOccluded"]
    SetupEntityVisibility -->|"call"| IsEntityOccluded_callee
    AddEntityToRenderList_callee["AddEntityToRenderList"]
    SetupEntityVisibility -->|"call"| AddEntityToRenderList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanSectorList` | `CRenderer` | `0x5f5e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f64c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f651c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f653c` | Yes | No |  |
| `GetIsTimeInRange` | `CClock` | `0x3250a0` | `0x5f654c` | No | Yes | GetIsTimeInRange |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f6588` | Yes | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5f65a0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5f65e0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5f65f8` | No | Yes | FindPlayerVehicle |
| `SetupMapEntityVisibility` | `CRenderer` | `0x32a640` | `0x5f673c` | No | Yes | SetupMapEntityVisibility |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f675c` | Yes | No |  |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x5f678c` | No | Yes | GetIsOnScreen |
| `IsEntityOccluded` | `CEntity` | `0x31bc90` | `0x5f6798` | No | Yes | IsEntityOccluded |
| `InsertEntityIntoSortedList` | `CVisibilityPlugins` | `0x31adb0` | `0x5f67f4` | No | Yes | InsertEntityIntoSortedList |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x5f68ac` | No | Yes | GetIsOnScreen |
| `IsEntityOccluded` | `CEntity` | `0x31bc90` | `0x5f68b8` | No | Yes | IsEntityOccluded |
| `AddEntityToRenderList` | `CRenderer` | `0x5f63dc` | `0x5f692c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8794c0` | — | — | INDIRECTION | No | Yes |
| `0x8d3570` | — | — | DATA | No | Yes |
| `0x5f6010` | CRenderer::ScanSectorList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CRenderer::SetupEntityVisibility | CRenderer | WRITE | Yes | Yes |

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

