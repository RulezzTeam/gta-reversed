# Function: `RenderEverythingBarRoads`

> **Qualified Name:** `CRenderer::RenderEverythingBarRoads`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f51ac` |
| **Signature** | `void RenderEverythingBarRoads(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 333 |
| **Body Range** | `0x5f51ac` .. `0x5f56df` |

## Function Metadata

**Comment:**

Renderer.cpp:549
DWARF DIE: a75f67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f51ac
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void RenderEverythingBarRoads(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetClumpAlpha @ 0x3244b0 | CVisibilityPlugins
 * CALLEE: InsertEntityIntoSortedList @ 0x31adb0 | CVisibilityPlugins
 * CALLEE: RenderOneNonRoad @ 0x5f56e0 | CRenderer
 * CALLEE: InsertEntityIntoUnderwaterList @ 0x32a420 | CVisibilityPlugins
 * CALLEE: GetLookDirection @ 0x321e40 | CCamera
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RwFrameOrthoNormalize @ 0x322040 | (global)
 * CALLEE: RwCameraBeginUpdate @ 0x328f20 | (global)
 * CALLEE: qsort @ 0x327280 | <EXTERNAL>
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: RwFrame * | RwFrame
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Renderer.cpp:549
   DWARF DIE: a75f67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::RenderEverythingBarRoads(void)

{
  CSimpleTransform *pCVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  int32 iVar5;
  int iVar6;
  CEntity *pCVar7;
  CMatrix *pCVar8;
  ulong uVar9;
  RwFrame *frame;
  CPed *pCVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
                    /* Unresolved local var: float superLodZMultiplier@[???]
                       Unresolved local var: bool InCutScene@[???]
                       Unresolved local var: float zShiftAmt@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwMatrix * pMatrix2@[???] */
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
  if (CGame::currArea == AREA_MAIN_MAP) {
    RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x8c);
  }
  sVar2 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
  if ((sVar2 == 0x11) || (sVar2 == 0xf)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_nNoOfVisibleEntities) {
    lVar11 = 0;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CEntity * pEntity@[???] */
      pCVar10 = (CPed *)ms_aVisibleEntityPtrs[lVar11];
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if ((((byte)(pCVar10->super_CPhysical).super_CEntity.m_info & 7) == 3) &&
         (bVar3 = CPed::IsPlayer(pCVar10), bVar3)) {
        iVar5 = CVisibilityPlugins::GetClumpAlpha
                          ((RpClump *)(pCVar10->super_CPhysical).super_CEntity.m_pRwObject);
        if (iVar5 != 0xff) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar8 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          pCVar1 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar8 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar8->tx;
          }
          fVar13 = ms_vecCameraPosition.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
          fVar12 = ms_vecCameraPosition.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar14 = ms_vecCameraPosition.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
          bVar3 = CVisibilityPlugins::InsertEntityIntoSortedList
                            ((CEntity *)pCVar10,
                             SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14));
          if (bVar3) goto LAB_005f52ec;
        }
        RenderOneNonRoad((CEntity *)pCVar10);
      }
LAB_005f52ec:
      uVar9 = (ulong)ms_nNoOfVisibleEntities;
      lVar11 = lVar11 + 1;
    } while (lVar11 < (long)uVar9);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
    if (0 < ms_nNoOfVisibleEntities) {
      lVar11 = 0;
      do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CEntity * pEntity@[???] */
        pCVar7 = (CEntity *)ms_aVisibleEntityPtrs[lVar11];
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        if ((2 < (byte)(((byte)pCVar7->m_info & 7) - 2)) &&
           ((CModelInfo::ms_modelInfoPtrs[pCVar7->m_nModelIndex]->m_flags & 0x100) == 0)) {
          RenderOneNonRoad(pCVar7);
          uVar9 = (ulong)(uint)ms_nNoOfVisibleEntities;
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 < (int)uVar9);
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???] */
      if (0 < (int)uVar9) {
        lVar11 = 0;
        do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: CEntity * pEntity@[???] */
          pCVar10 = (CPed *)ms_aVisibleEntityPtrs[lVar11];
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
          if ((((byte)(pCVar10->super_CPhysical).super_CEntity.m_info & 7) == 3) &&
             (bVar3 = CPed::IsPlayer(pCVar10), !bVar3)) {
            iVar5 = CVisibilityPlugins::GetClumpAlpha
                              ((RpClump *)(pCVar10->super_CPhysical).super_CEntity.m_pRwObject);
            if (iVar5 != 0xff) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar8 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              pCVar1 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar8 != (CMatrix *)0x0) {
                pCVar1 = (CSimpleTransform *)&pCVar8->tx;
              }
              fVar13 = ms_vecCameraPosition.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
              fVar12 = ms_vecCameraPosition.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
              fVar14 = ms_vecCameraPosition.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
              bVar3 = CVisibilityPlugins::InsertEntityIntoSortedList
                                ((CEntity *)pCVar10,
                                 SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14));
              if (bVar3) goto LAB_005f53e0;
            }
            RenderOneNonRoad((CEntity *)pCVar10);
          }
LAB_005f53e0:
          lVar11 = lVar11 + 1;
        } while (lVar11 < ms_nNoOfVisibleEntities);
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???] */
        if (0 < ms_nNoOfVisibleEntities) {
          lVar11 = 0;
          do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: CEntity * pEntity@[???] */
            pCVar7 = (CEntity *)ms_aVisibleEntityPtrs[lVar11];
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
            if (((byte)pCVar7->m_info & 7) == 4) {
              if (bVar4) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                pCVar1 = &(pCVar7->super_CPlaceable).m_transform;
                if (pCVar8 != (CMatrix *)0x0) {
                  pCVar1 = (CSimpleTransform *)&pCVar8->tx;
                }
                fVar13 = ms_vecCameraPosition.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
                fVar12 = ms_vecCameraPosition.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                fVar14 = ms_vecCameraPosition.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
                bVar3 = CVisibilityPlugins::InsertEntityIntoSortedList
                                  (pCVar7,SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14))
                ;
                if (bVar3) goto LAB_005f5468;
              }
              RenderOneNonRoad(pCVar7);
            }
LAB_005f5468:
            lVar11 = lVar11 + 1;
          } while (lVar11 < ms_nNoOfVisibleEntities);
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
          if (0 < ms_nNoOfVisibleEntities) {
            lVar11 = 0;
            do {
              pCVar7 = (CEntity *)ms_aVisibleEntityPtrs[lVar11];
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
              if (((byte)pCVar7->m_info & 7) == 2) {
                if (pCVar7[0x13].super_CPlaceable.m_transform.m_heading == 7.00649e-45) {
                  sVar2 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
                  if (((sVar2 != 0xe) &&
                      (((sVar2 != 0x10 ||
                        (iVar6 = CCamera::GetLookDirection(&TheCamera), iVar6 == 3)) ||
                       (iVar6 = CCamera::GetLookDirection(&TheCamera), iVar6 == 0)))) &&
                     (iVar5 = CVisibilityPlugins::GetClumpAlpha((RpClump *)pCVar7->m_pRwObject),
                     iVar5 == 0xff)) goto LAB_005f5494;
LAB_005f5550:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                  pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                  pCVar1 = &(pCVar7->super_CPlaceable).m_transform;
                  if (pCVar8 != (CMatrix *)0x0) {
                    pCVar1 = (CSimpleTransform *)&pCVar8->tx;
                  }
                  fVar13 = ms_vecCameraPosition.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
                  fVar12 = ms_vecCameraPosition.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar14 = ms_vecCameraPosition.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
                  bVar4 = CVisibilityPlugins::InsertEntityIntoSortedList
                                    (pCVar7,SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14
                                                ));
                  if (bVar4) goto LAB_005f55a4;
                }
                else {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: CEntity * pEntity@[???]
                       Begin: lexical_block_4_0_0 - Disjoint
                       Unresolved local var: bool bPutInBoatList@[???] */
                  if ((*(byte *)((long)&pCVar7[1].super_CPlaceable._vptr_CPlaceable + 7) >> 3 & 1)
                      == 0) goto LAB_005f5550;
LAB_005f5494:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                  pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                  pCVar1 = &(pCVar7->super_CPlaceable).m_transform;
                  if (pCVar8 != (CMatrix *)0x0) {
                    pCVar1 = (CSimpleTransform *)&pCVar8->tx;
                  }
                  fVar13 = ms_vecCameraPosition.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
                  fVar12 = ms_vecCameraPosition.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar14 = ms_vecCameraPosition.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
                  bVar4 = CVisibilityPlugins::InsertEntityIntoUnderwaterList
                                    (pCVar7,SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14
                                                ));
                  if (bVar4) goto LAB_005f55a4;
                }
                RenderOneNonRoad(pCVar7);
              }
LAB_005f55a4:
              lVar11 = lVar11 + 1;
            } while (lVar11 < ms_nNoOfVisibleEntities);
          }
        }
      }
    }
  }
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
  fVar16 = *(float *)(&DAT_00850744 + (ulong)RQCaps[0] * 4);
  RwCameraEndUpdate(Scene.camera);
  frame = ((Scene.camera)->object).object.parent;
  fVar12 = (frame->modelling).at.y;
  fVar13 = (frame->modelling).pos.y;
  fVar14 = (frame->modelling).at.z;
  fVar15 = (frame->modelling).pos.z;
  (frame->modelling).pos.x = (frame->modelling).pos.x - (frame->modelling).at.x * fVar16;
  (frame->modelling).pos.y = fVar13 - fVar12 * fVar16;
  (frame->modelling).pos.z = fVar15 - fVar14 * fVar16;
  RwMatrixUpdate(&frame->modelling);
  RwFrameUpdateObjects(frame);
  RwFrameOrthoNormalize(frame);
  RwCameraBeginUpdate(Scene.camera);
  qsort(ms_aVisibleLodPtrs,(long)ms_nNoOfVisibleLods,8,sortLODs);
                    /* Begin: lexical_block_6
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_nNoOfVisibleLods) {
    lVar11 = 0;
    do {
                    /* Begin: lexical_block_6_0
                       Unresolved local var: CEntity * pEntity@[???] */
      RenderOneNonRoad((CEntity *)ms_aVisibleLodPtrs[lVar11]);
      lVar11 = lVar11 + 1;
    } while (lVar11 < ms_nNoOfVisibleLods);
  }
  RwCameraEndUpdate(Scene.camera);
  fVar12 = (frame->modelling).at.y;
  fVar13 = (frame->modelling).pos.y;
  fVar14 = (frame->modelling).at.z;
  fVar15 = (frame->modelling).pos.z;
  (frame->modelling).pos.x = (frame->modelling).pos.x + (frame->modelling).at.x * fVar16;
  (frame->modelling).pos.y = fVar13 + fVar12 * fVar16;
  (frame->modelling).pos.z = fVar15 + fVar14 * fVar16;
  RwMatrixUpdate(&frame->modelling);
  RwFrameUpdateObjects(frame);
  RwFrameOrthoNormalize(frame);
  RwCameraBeginUpdate(Scene.camera);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f51d0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8)` | Direct function call |
| 1 | `0x5f51d0` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5f51d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5f51d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5f51d0` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5f51d0` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5f51d0` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5f51d0` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5f51d0` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5f51d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5f51dc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 11 | `0x5f51dc` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5f51dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5f51dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5f51dc` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5f51dc` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5f51dc` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5f51dc` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5f51dc` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5f51dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5f51e8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 21 | `0x5f51e8` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5f51e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5f51e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f51e8` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f51e8` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f51e8` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5f51e8` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5f51e8` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5f51e8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5f51f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x5f51f8` | **CBRANCH** | `` | `(ram, 0x5f5208, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5f5204` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x8c, 8)` | Direct function call |
| 33 | `0x5f5204` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5f5204` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5f5204` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5f5204` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5f5204` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5f5204` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5f5204` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5f5204` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5f5204` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5f5208` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5f5208` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5f5208` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5f5208` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5f5208` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5f5208` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5f5208` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5f5208` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5f5208` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5f5214` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x5f5220` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x5f5220` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5f5220` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(unique, 0x10000225, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f5220` | **PTRADD** | `(unique, 0x1000068b, 8)` | `(unique, 0x1000065d, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5f5220` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000068b, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5f5224` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x11, 2)` | Integer equality comparison (==) |
| 58 | `0x5f5228` | **CBRANCH** | `` | `(ram, 0x5f5234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5f522c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Integer equality comparison (==) |
| 60 | `0x5f5230` | **CBRANCH** | `` | `(ram, 0x5f523c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5f5234` | **COPY** | `(unique, 0x100001f0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x5f5238` | **BRANCH** | `` | `(ram, 0x5f5240, 1)` | Unconditional jump to target address |
| 63 | `0x5f523c` | **COPY** | `(unique, 0x100001ef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x5f5240` | **MULTIEQUAL** | `(unique, 0x100001ed, 1)` | `(unique, 0x100001f0, 1), (unique, 0x100001ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5f5250` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xccf8e4, 4)` | Signed integer less-than (<) |
| 66 | `0x5f5250` | **CBRANCH** | `` | `(ram, 0x5f55b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5f5264` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x5f5268` | **LOAD** | `(unique, 0x10000b0d, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x5f5268` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5f5268` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5f5268` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5f5268` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5f5268` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5f5268` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5f5268` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5f5268` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5f5268` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5f5268` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5f5268` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(const, 0x0, 8), (const, 0xccf900, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5f5268` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000245, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x5f5268` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000b0d, 8)` | Type cast without changing bit representation |
| 82 | `0x5f526c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x5f526c` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5f526c` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5f526c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000069b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5f5270` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b15, 1), (const, 0x7, 1)` | Bitwise AND |
| 87 | `0x5f5270` | **CAST** | `(unique, 0x10000b15, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 88 | `0x5f5274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 89 | `0x5f5278` | **CBRANCH** | `` | `(ram, 0x5f52ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5f5280` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a0, 8)` | Direct function call |
| 91 | `0x5f5280` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5f5280` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5f5280` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5f5280` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5f5280` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5f5280` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5f5280` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5f5280` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5f5280` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5f5284` | **CBRANCH** | `` | `(ram, 0x5f52ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5f5288` | **LOAD** | `(unique, 0x10000b16, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x5f5288` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5f5288` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5f5288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ab, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5f5288` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b16, 8)` | Type cast without changing bit representation |
| 106 | `0x5f528c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3244b0, 8), (register, 0x4000, 8)` | Direct function call |
| 107 | `0x5f528c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5f528c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5f528c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5f528c` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5f528c` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5f528c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5f528c` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5f528c` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5f528c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5f5290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| 117 | `0x5f5294` | **CBRANCH** | `` | `(ram, 0x5f52e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5f5298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x5f5298` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5f5298` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5f5298` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(unique, 0x100006bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5f5298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000963, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5f529c` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5f529c` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5f529c` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(unique, 0x100006cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5f529c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000973, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5f52a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5f52ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x5f52b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5f52b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000afd, 8), (unique, 0x10000b05, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5f52b0` | **COPY** | `(unique, 0x10000afd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 132 | `0x5f52b0` | **COPY** | `(unique, 0x10000b05, 8)` | `(unique, 0x10000b1e, 8)` | Direct copy/assignment of a value |
| 133 | `0x5f52b0` | **CAST** | `(unique, 0x10000b1e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 134 | `0x5f52b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000983, 8)` | Load value from memory address |
| 135 | `0x5f52b4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 136 | `0x5f52b4` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5f52b4` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5f52b4` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5f52b4` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5f52b4` | **PTRSUB** | `(unique, 0x10000983, 8)` | `(unique, 0x100006db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5f52b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5f52b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x5f52b8` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5f52b8` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5f52b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5f52c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xccf8d4, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 147 | `0x5f52c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xccf8d0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 148 | `0x5f52c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 149 | `0x5f52cc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(ram, 0xccf8d8, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 150 | `0x5f52d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 151 | `0x5f52d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 152 | `0x5f52d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 153 | `0x5f52d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 154 | `0x5f52d8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 155 | `0x5f52dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31adb0, 8), (unique, 0x10000b26, 8), (register, 0x5000, 4)` | Direct function call |
| 156 | `0x5f52dc` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f52dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5f52dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5f52dc` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5f52dc` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5f52dc` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5f52dc` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f52dc` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5f52dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5f52dc` | **CAST** | `(unique, 0x10000b26, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 166 | `0x5f52e0` | **CBRANCH** | `` | `(ram, 0x5f52ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5f52e4` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5f52e4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5f52e4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5f52e4` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5f52e4` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5f52e4` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5f52e4` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5f52e4` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5f52e4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5f52e8` | **CALL** | `` | `(ram, 0x5f56e0, 8), (unique, 0x10000b2e, 8)` | Direct function call |
| 177 | `0x5f52e8` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5f52e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5f52e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5f52e8` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5f52e8` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5f52e8` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5f52e8` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5f52e8` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5f52e8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5f52e8` | **CAST** | `(unique, 0x10000b2e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 187 | `0x5f52ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xccf8e4, 4)` | Sign-extend integer to a larger bit-width |
| 188 | `0x5f52ec` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5f52ec` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5f52ec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5f52ec` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5f52ec` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5f52ec` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5f52ec` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5f52ec` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5f52ec` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5f52f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 198 | `0x5f52f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000b36, 8)` | Signed integer less-than (<) |
| 199 | `0x5f52f8` | **CBRANCH** | `` | `(ram, 0x5f5268, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 200 | `0x5f52f8` | **CAST** | `(unique, 0x10000b36, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 201 | `0x5f5300` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xccf8e4, 4)` | Signed integer less-than (<) |
| 202 | `0x5f5300` | **CBRANCH** | `` | `(ram, 0x5f55b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 203 | `0x5f530c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 204 | `0x5f5310` | **LOAD** | `(unique, 0x10000b3e, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 205 | `0x5f5310` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5f5310` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5f5310` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5f5310` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5f5310` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5f5310` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5f5310` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5f5310` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5f5310` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5f5310` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5f5310` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5f5310` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(const, 0x0, 8), (const, 0xccf900, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5f5310` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000024d, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x5f5310` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b3e, 8)` | Type cast without changing bit representation |
| 219 | `0x5f5314` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 220 | `0x5f5314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5f5318` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b46, 1), (const, 0x7, 1)` | Bitwise AND |
| 222 | `0x5f5318` | **CAST** | `(unique, 0x10000b46, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 223 | `0x5f531c` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 224 | `0x5f5324` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 1), (unique, 0x10000b47, 1)` | Unsigned integer less-than (<) |
| 225 | `0x5f5324` | **CAST** | `(unique, 0x10000b47, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 226 | `0x5f5328` | **CBRANCH** | `` | `(ram, 0x5f5344, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 227 | `0x5f532c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 228 | `0x5f532c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 229 | `0x5f532c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5f5330` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 231 | `0x5f5330` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5f5330` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000020d, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x5f5334` | **LOAD** | `(unique, 0x10000abb, 2)` | `(const, 0x1b1, 4), (unique, 0x10000703, 8)` | Load value from memory address |
| 234 | `0x5f5334` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5f5338` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d9, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 236 | `0x5f5338` | **CBRANCH** | `` | `(ram, 0x5f5344, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x5f5338` | **INT_AND** | `(unique, 0x100001d9, 1)` | `(unique, 0x10000abb, 2), (const, 0x100, 2)` | Bitwise AND |
| 238 | `0x5f533c` | **CALL** | `` | `(ram, 0x5f56e0, 8), (register, 0x4000, 8)` | Direct function call |
| 239 | `0x5f533c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5f533c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5f533c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5f533c` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5f533c` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5f533c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5f533c` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5f533c` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5f533c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5f5340` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000b48, 4)` | Zero-extend integer to a larger bit-width |
| 249 | `0x5f5340` | **CAST** | `(unique, 0x10000b48, 4)` | `(ram, 0xccf8e4, 4)` | Type cast without changing bit representation |
| 250 | `0x5f5344` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 251 | `0x5f5344` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5f5344` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5f5344` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5f5344` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5f5344` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5f5344` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5f5344` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5f5344` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5f5344` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5f5344` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5f5348` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 262 | `0x5f5348` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x5f534c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 264 | `0x5f534c` | **CBRANCH** | `` | `(ram, 0x5f5310, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 265 | `0x5f5354` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 266 | `0x5f5354` | **CBRANCH** | `` | `(ram, 0x5f55b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 267 | `0x5f5358` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 268 | `0x5f535c` | **LOAD** | `(unique, 0x10000b4c, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 269 | `0x5f535c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5f535c` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5f535c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5f535c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5f535c` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5f535c` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5f535c` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5f535c` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5f535c` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5f535c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5f535c` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(const, 0x0, 8), (const, 0xccf900, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5f535c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000255, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x5f535c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000b4c, 8)` | Type cast without changing bit representation |
| 282 | `0x5f5360` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 283 | `0x5f5360` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5f5360` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5f5360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000713, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5f5364` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b54, 1), (const, 0x7, 1)` | Bitwise AND |
| 287 | `0x5f5364` | **CAST** | `(unique, 0x10000b54, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 288 | `0x5f5368` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 289 | `0x5f536c` | **CBRANCH** | `` | `(ram, 0x5f53e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 290 | `0x5f5374` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a0, 8)` | Direct function call |
| 291 | `0x5f5374` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5f5374` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5f5374` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5f5374` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5f5374` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5f5374` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5f5374` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5f5374` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5f5374` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5f5378` | **CBRANCH** | `` | `(ram, 0x5f53e0, 1), (unique, 0x100001e8, 1)` | Conditional branch based on boolean condition |
| 301 | `0x5f5378` | **BOOL_NEGATE** | `(unique, 0x100001e8, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 302 | `0x5f537c` | **LOAD** | `(unique, 0x10000b55, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x5f537c` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5f537c` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5f537c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000723, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5f537c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b55, 8)` | Type cast without changing bit representation |
| 307 | `0x5f5380` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3244b0, 8), (register, 0x4000, 8)` | Direct function call |
| 308 | `0x5f5380` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5f5380` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5f5380` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5f5380` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5f5380` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5f5380` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5f5380` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5f5380` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5f5380` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5f5384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| 318 | `0x5f5388` | **CBRANCH** | `` | `(ram, 0x5f53d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 319 | `0x5f538c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x5f538c` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5f538c` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5f538c` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(unique, 0x10000733, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5f538c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5f5390` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5f5390` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5f5390` | **PTRSUB** | `(unique, 0x100009bb, 8)` | `(unique, 0x10000743, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5f5390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5f539c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5f53a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 330 | `0x5f53a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 331 | `0x5f53a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000aed, 8), (unique, 0x10000af5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5f53a4` | **COPY** | `(unique, 0x10000aed, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 333 | `0x5f53a4` | **COPY** | `(unique, 0x10000af5, 8)` | `(unique, 0x10000b5d, 8)` | Direct copy/assignment of a value |
| 334 | `0x5f53a4` | **CAST** | `(unique, 0x10000b5d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 335 | `0x5f53a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100009cb, 8)` | Load value from memory address |
| 336 | `0x5f53a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 337 | `0x5f53a8` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x5f53a8` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5f53a8` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5f53a8` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5f53a8` | **PTRSUB** | `(unique, 0x100009cb, 8)` | `(unique, 0x10000753, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5f53a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000075b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5f53ac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 344 | `0x5f53ac` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5f53ac` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x5f53ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000076b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5f53b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xccf8d4, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 348 | `0x5f53b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xccf8d0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 349 | `0x5f53bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 350 | `0x5f53c0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(ram, 0xccf8d8, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 351 | `0x5f53c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 352 | `0x5f53c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 353 | `0x5f53c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 354 | `0x5f53c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 355 | `0x5f53cc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 356 | `0x5f53d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31adb0, 8), (unique, 0x10000b65, 8), (register, 0x5000, 4)` | Direct function call |
| 357 | `0x5f53d0` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5f53d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5f53d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5f53d0` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5f53d0` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5f53d0` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5f53d0` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5f53d0` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5f53d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5f53d0` | **CAST** | `(unique, 0x10000b65, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 367 | `0x5f53d4` | **CBRANCH** | `` | `(ram, 0x5f53e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 368 | `0x5f53d8` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5f53d8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5f53d8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5f53d8` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5f53d8` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5f53d8` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5f53d8` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5f53d8` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5f53d8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5f53dc` | **CALL** | `` | `(ram, 0x5f56e0, 8), (unique, 0x10000b6d, 8)` | Direct function call |
| 378 | `0x5f53dc` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5f53dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5f53dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5f53dc` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5f53dc` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5f53dc` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5f53dc` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5f53dc` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5f53dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5f53dc` | **CAST** | `(unique, 0x10000b6d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 388 | `0x5f53e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xccf8e4, 4)` | Sign-extend integer to a larger bit-width |
| 389 | `0x5f53e0` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5f53e0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5f53e0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5f53e0` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5f53e0` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5f53e0` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5f53e0` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5f53e0` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5f53e0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5f53e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 399 | `0x5f53ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 400 | `0x5f53ec` | **CBRANCH** | `` | `(ram, 0x5f535c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 401 | `0x5f53f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xccf8e4, 4)` | Signed integer less-than (<) |
| 402 | `0x5f53f4` | **CBRANCH** | `` | `(ram, 0x5f55b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 403 | `0x5f53f8` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 404 | `0x5f53fc` | **LOAD** | `(unique, 0x10000b75, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 405 | `0x5f53fc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x5f53fc` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x5f53fc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x5f53fc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5f53fc` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5f53fc` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5f53fc` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x5f53fc` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5f53fc` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x5f53fc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5f53fc` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(const, 0x0, 8), (const, 0xccf900, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5f53fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000025d, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x5f53fc` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000b75, 8)` | Type cast without changing bit representation |
| 418 | `0x5f5400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 419 | `0x5f5400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x5f5404` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b7d, 1), (const, 0x7, 1)` | Bitwise AND |
| 421 | `0x5f5404` | **CAST** | `(unique, 0x10000b7d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 422 | `0x5f5408` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 423 | `0x5f540c` | **CBRANCH** | `` | `(ram, 0x5f5468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 424 | `0x5f5410` | **CBRANCH** | `` | `(ram, 0x5f5460, 1), (unique, 0x100001ed, 1)` | Conditional branch based on boolean condition |
| 425 | `0x5f5414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 426 | `0x5f5414` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x5f5414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5f5418` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5f5418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x5f5424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x5f5428` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 432 | `0x5f542c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 433 | `0x5f542c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000add, 8), (unique, 0x10000ae5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x5f542c` | **COPY** | `(unique, 0x10000add, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 435 | `0x5f542c` | **COPY** | `(unique, 0x10000ae5, 8)` | `(unique, 0x10000b7e, 8)` | Direct copy/assignment of a value |
| 436 | `0x5f542c` | **CAST** | `(unique, 0x10000b7e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 437 | `0x5f5430` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100009e3, 8)` | Load value from memory address |
| 438 | `0x5f5430` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 439 | `0x5f5430` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5f5430` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5f5430` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5f5430` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5f5430` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(unique, 0x1000078b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5f5430` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000793, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5f5434` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 446 | `0x5f5434` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5f5434` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5f5434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5f543c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xccf8d4, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 450 | `0x5f5440` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xccf8d0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 451 | `0x5f5444` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 452 | `0x5f5448` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(ram, 0xccf8d8, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 453 | `0x5f544c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 454 | `0x5f544c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 455 | `0x5f5450` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 456 | `0x5f5450` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 457 | `0x5f5454` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 458 | `0x5f5458` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31adb0, 8), (register, 0x40a0, 8), (register, 0x5000, 4)` | Direct function call |
| 459 | `0x5f5458` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5f5458` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5f5458` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5f5458` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5f5458` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5f5458` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5f5458` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5f5458` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5f5458` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5f545c` | **CBRANCH** | `` | `(ram, 0x5f5468, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 469 | `0x5f5460` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x5f5460` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x5f5460` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x5f5460` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x5f5460` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x5f5460` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x5f5460` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x5f5460` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x5f5460` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x5f5464` | **CALL** | `` | `(ram, 0x5f56e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 479 | `0x5f5464` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5f5464` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5f5464` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5f5464` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5f5464` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5f5464` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5f5464` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5f5464` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5f5464` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5f5468` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xccf8e4, 4)` | Sign-extend integer to a larger bit-width |
| 489 | `0x5f5468` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x5f5468` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x5f5468` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x5f5468` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x5f5468` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x5f5468` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x5f5468` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x5f5468` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5f5468` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5f546c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 499 | `0x5f5474` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 500 | `0x5f5474` | **CBRANCH** | `` | `(ram, 0x5f53fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 501 | `0x5f547c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xccf8e4, 4)` | Signed integer less-than (<) |
| 502 | `0x5f547c` | **CBRANCH** | `` | `(ram, 0x5f55b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 503 | `0x5f5480` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 504 | `0x5f5488` | **BRANCH** | `` | `(ram, 0x5f54e4, 1)` | Unconditional jump to target address |
| 505 | `0x5f548c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 506 | `0x5f548c` | **PTRADD** | `(unique, 0x100003f5, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x5f548c` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x5f548c` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5f548c` | **INT_ADD** | `(unique, 0x10000b97, 8)` | `(unique, 0x10000b8f, 8), (const, 0x7, 8)` | Integer addition |
| 510 | `0x5f548c` | **CAST** | `(unique, 0x10000b8f, 8)` | `(unique, 0x100007b3, 8)` | Type cast without changing bit representation |
| 511 | `0x5f548c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b97, 8)` | Type cast without changing bit representation |
| 512 | `0x5f5490` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001db, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 513 | `0x5f5490` | **CBRANCH** | `` | `(ram, 0x5f5550, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 514 | `0x5f5490` | **INT_RIGHT** | `(unique, 0x100001da, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 515 | `0x5f5490` | **INT_AND** | `(unique, 0x100001db, 1)` | `(unique, 0x100001da, 1), (const, 0x1, 1)` | Bitwise AND |
| 516 | `0x5f5494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 517 | `0x5f5494` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5f5494` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5f5494` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5f5494` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5f5494` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x5f5494` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x5f5494` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x5f5494` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x5f5494` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x5f5494` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x5f5494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x5f5498` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x5f5498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000041d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x5f54a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5f54a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 532 | `0x5f54ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 533 | `0x5f54ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000acd, 8), (unique, 0x10000ad5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x5f54ac` | **COPY** | `(unique, 0x10000acd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 535 | `0x5f54ac` | **COPY** | `(unique, 0x10000ad5, 8)` | `(unique, 0x10000baf, 8)` | Direct copy/assignment of a value |
| 536 | `0x5f54ac` | **CAST** | `(unique, 0x10000baf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 537 | `0x5f54b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100009fb, 8)` | Load value from memory address |
| 538 | `0x5f54b0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 539 | `0x5f54b0` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x5f54b0` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x5f54b0` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x5f54b0` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(unique, 0x1000043d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x5f54b0` | **PTRSUB** | `(unique, 0x100009fb, 8)` | `(unique, 0x100007d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x5f54b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x5f54b4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 546 | `0x5f54b4` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x5f54b4` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(unique, 0x1000044d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x5f54b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x5f54bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xccf8d4, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 550 | `0x5f54c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xccf8d0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 551 | `0x5f54c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 552 | `0x5f54c8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(ram, 0xccf8d8, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 553 | `0x5f54cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 554 | `0x5f54cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 555 | `0x5f54d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 556 | `0x5f54d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 557 | `0x5f54d4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 558 | `0x5f54d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a420, 8), (register, 0x40a0, 8), (register, 0x5000, 4)` | Direct function call |
| 559 | `0x5f54d8` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5f54d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5f54d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5f54d8` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5f54d8` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5f54d8` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5f54d8` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5f54d8` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5f54d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x532, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5f54dc` | **CBRANCH** | `` | `(ram, 0x5f559c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 569 | `0x5f54e4` | **LOAD** | `(unique, 0x10000b86, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 570 | `0x5f54e4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x5f54e4` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x5f54e4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5f54e4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x5f54e4` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x5f54e4` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x5f54e4` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x5f54e4` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x5f54e4` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5f54e4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5f54e4` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(const, 0x0, 8), (const, 0xccf900, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x5f54e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000265, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x5f54e4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000b86, 8)` | Type cast without changing bit representation |
| 583 | `0x5f54e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 584 | `0x5f54e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x5f54ec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b8e, 1), (const, 0x7, 1)` | Bitwise AND |
| 586 | `0x5f54ec` | **CAST** | `(unique, 0x10000b8e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 587 | `0x5f54f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 588 | `0x5f54f4` | **CBRANCH** | `` | `(ram, 0x5f55a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 589 | `0x5f54f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 590 | `0x5f54f8` | **PTRADD** | `(unique, 0x1000046d, 8)` | `(register, 0x40a0, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x5f54f8` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x1000046d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x5f54f8` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(unique, 0x10000475, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5f54f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x5f54fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 595 | `0x5f5500` | **CBRANCH** | `` | `(ram, 0x5f548c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 596 | `0x5f5504` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 597 | `0x5f5510` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 598 | `0x5f5510` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x5f5510` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x10000235, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x5f5510` | **PTRADD** | `(unique, 0x1000080b, 8)` | `(unique, 0x10000675, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x5f5510` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000080b, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5f5514` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xe, 2)` | Integer inequality comparison (!=) |
| 603 | `0x5f5518` | **CBRANCH** | `` | `(ram, 0x5f5550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 604 | `0x5f551c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 605 | `0x5f5520` | **CBRANCH** | `` | `(ram, 0x5f5540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 606 | `0x5f5528` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321e40, 8), (unique, 0x10000215, 8)` | Direct function call |
| 607 | `0x5f5528` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5f5528` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5f5528` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5f5528` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5f5528` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5f5528` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5f5528` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5f5528` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5f5528` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5f5528` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x5f552c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 618 | `0x5f5530` | **CBRANCH** | `` | `(ram, 0x5f5540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 619 | `0x5f5538` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321e40, 8), (unique, 0x1000021d, 8)` | Direct function call |
| 620 | `0x5f5538` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5f5538` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5f5538` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5f5538` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5f5538` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5f5538` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5f5538` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5f5538` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5f5538` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5f5538` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x5f553c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 631 | `0x5f553c` | **CBRANCH** | `` | `(ram, 0x5f5550, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 632 | `0x5f5540` | **LOAD** | `(unique, 0x10000b9f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 633 | `0x5f5540` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x5f5540` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x5f5540` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x5f5540` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x5f5540` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x5f5540` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x5f5540` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x5f5540` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x5f5540` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x5f5540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x5f5540` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b9f, 8)` | Type cast without changing bit representation |
| 644 | `0x5f5544` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3244b0, 8), (register, 0x4000, 8)` | Direct function call |
| 645 | `0x5f5544` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5f5544` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5f5544` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5f5544` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5f5544` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5f5544` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5f5544` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5f5544` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5f5544` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5f5548` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 655 | `0x5f554c` | **CBRANCH** | `` | `(ram, 0x5f5494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 656 | `0x5f5550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 657 | `0x5f5550` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x5f5550` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x5f5550` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x5f5550` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x5f5550` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x5f5550` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x5f5550` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x5f5550` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x5f5550` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x5f5550` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x5f5550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000495, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x5f5554` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x5f5554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x5f5560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x5f5564` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 672 | `0x5f5568` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 673 | `0x5f5568` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000abd, 8), (unique, 0x10000ac5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x5f5568` | **COPY** | `(unique, 0x10000abd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 675 | `0x5f5568` | **COPY** | `(unique, 0x10000ac5, 8)` | `(unique, 0x10000ba7, 8)` | Direct copy/assignment of a value |
| 676 | `0x5f5568` | **CAST** | `(unique, 0x10000ba7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 677 | `0x5f556c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a1b, 8)` | Load value from memory address |
| 678 | `0x5f556c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 679 | `0x5f556c` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x5f556c` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x5f556c` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x5f556c` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(unique, 0x100004c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x5f556c` | **PTRSUB** | `(unique, 0x10000a1b, 8)` | `(unique, 0x1000082b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x5f556c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000833, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x5f5570` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 686 | `0x5f5570` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x5f5570` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(unique, 0x100004d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x5f5570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000843, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x5f5578` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xccf8d4, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 690 | `0x5f557c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xccf8d0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 691 | `0x5f5580` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 692 | `0x5f5584` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(ram, 0xccf8d8, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 693 | `0x5f5588` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 694 | `0x5f5588` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 695 | `0x5f558c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 696 | `0x5f558c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 697 | `0x5f5590` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 698 | `0x5f5594` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31adb0, 8), (register, 0x40a0, 8), (register, 0x5000, 4)` | Direct function call |
| 699 | `0x5f5594` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5f5594` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5f5594` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5f5594` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5f5594` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5f5594` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5f5594` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5f5594` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5f5594` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5f5598` | **CBRANCH** | `` | `(ram, 0x5f55a4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 709 | `0x5f559c` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x5f559c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x5f559c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x5f559c` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x5f559c` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x5f559c` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x5f559c` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x5f559c` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x5f559c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x5f55a0` | **CALL** | `` | `(ram, 0x5f56e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 719 | `0x5f55a0` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5f55a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5f55a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5f55a0` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5f55a0` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5f55a0` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5f55a0` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5f55a0` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5f55a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5f55a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xccf8e4, 4)` | Sign-extend integer to a larger bit-width |
| 729 | `0x5f55a4` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x5f55a4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x5f55a4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x5f55a4` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x5f55a4` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x5f55a4` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x5f55a4` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x5f55a4` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x5f55a4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x5f55a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 739 | `0x5f55b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 740 | `0x5f55b0` | **CBRANCH** | `` | `(ram, 0x5f54e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 741 | `0x5f55b4` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x5f55b4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x5f55b4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x5f55b4` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x5f55b4` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x5f55b4` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x5f55b4` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x5f55b4` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x5f55b4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x5f55c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x996130, 1)` | Zero-extend integer to a larger bit-width |
| 751 | `0x5f55d0` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 752 | `0x5f55d0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000205, 8), (unique, 0x1a5900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 753 | `0x5f55d0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb7, 8)` | Load value from memory address |
| 754 | `0x5f55d0` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(const, 0x0, 8), (const, 0x850744, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x5f55d0` | **CAST** | `(unique, 0x10000bb7, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 756 | `0x5f55d8` | **CALL** | `` | `(ram, 0x32def0, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 757 | `0x5f55d8` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5f55d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5f55d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5f55d8` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5f55d8` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5f55d8` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5f55d8` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5f55d8` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5f55d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5f55e0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 767 | `0x5f55e0` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(ram, 0xd9b378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x5f55e0` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x5f55e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000853, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x5f55e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000505, 8)` | Load value from memory address |
| 771 | `0x5f55e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 772 | `0x5f55e4` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x5f55e4` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x5f55e4` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x5f55e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004f5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x5f55e4` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(unique, 0x1000050d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x5f55e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000086b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x5f55e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052d, 8)` | Load value from memory address |
| 779 | `0x5f55e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 780 | `0x5f55e8` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x5f55e8` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x5f55e8` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x5f55e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000051d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x5f55e8` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(unique, 0x10000535, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x5f55e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000883, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x5f55ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 787 | `0x5f55ec` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x5f55ec` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(unique, 0x10000545, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x5f55ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000893, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x5f55f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 791 | `0x5f55f0` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x5f55f0` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0x10000555, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x5f55f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x5f55f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x5f55f8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 796 | `0x5f55f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 797 | `0x5f55fc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 798 | `0x5f55fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 799 | `0x5f5600` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 800 | `0x5f5600` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 801 | `0x5f5608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 802 | `0x5f5608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 803 | `0x5f5608` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5f5608` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5f5608` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5f5608` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5f5608` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5f5608` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5f5608` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5f5608` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5f5608` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5f5608` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5f5608` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5f5608` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5f5608` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5f5608` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5f5608` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5f5608` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5f5608` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5f5608` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5f5608` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x5f5608` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x5f5608` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x5f5608` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000056d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x5f5608` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(unique, 0x10000585, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x5f5608` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100008bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x5f560c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 828 | `0x5f560c` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5f560c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5f560c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5f560c` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5f560c` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5f560c` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5f560c` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5f560c` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5f560c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5f560c` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x5f560c` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x10000595, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x5f560c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x5f5610` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 841 | `0x5f5610` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5f5610` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5f5610` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5f5610` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5f5610` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5f5610` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5f5610` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5f5610` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5f5610` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5f5618` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4098, 8)` | Direct function call |
| 851 | `0x5f5618` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5f5618` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5f5618` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5f5618` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5f5618` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5f5618` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5f5618` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5f5618` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5f5618` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5f5620` | **CALL** | `` | `(ram, 0x322040, 8), (register, 0x4098, 8)` | Direct function call |
| 861 | `0x5f5620` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5f5620` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5f5620` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5f5620` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5f5620` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5f5620` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5f5620` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5f5620` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5f5620` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5f5628` | **CALL** | `` | `(ram, 0x328f20, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 871 | `0x5f5628` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5f5628` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5f5628` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5f5628` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5f5628` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5f5628` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5f5628` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5f5628` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5f5628` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5f5640` | **INT_SEXT** | `(register, 0x4008, 8)` | `(ram, 0xccf8e8, 4)` | Sign-extend integer to a larger bit-width |
| 881 | `0x5f5650` | **CALL** | `` | `(ram, 0x327280, 8), (unique, 0x1000026d, 8), (register, 0x4008, 8), (...` | Direct function call |
| 882 | `0x5f5650` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5f5650` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5f5650` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5f5650` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5f5650` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5f5650` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5f5650` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5f5650` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5f5650` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5f5650` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(const, 0x0, 8), (const, 0x5f5104, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x5f5650` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(const, 0x0, 8), (const, 0xcd1840, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x5f565c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xccf8e8, 4)` | Signed integer less-than (<) |
| 894 | `0x5f565c` | **CBRANCH** | `` | `(ram, 0x5f567c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 895 | `0x5f5660` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 896 | `0x5f5664` | **LOAD** | `(unique, 0x10000bbf, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 897 | `0x5f5664` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x5f5664` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x5f5664` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x5f5664` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x5f5664` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x5f5664` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x5f5664` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x5f5664` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x5f5664` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x5f5664` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x5f5664` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(const, 0x0, 8), (const, 0xcd1840, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x5f5664` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000275, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 909 | `0x5f5664` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000bbf, 8)` | Type cast without changing bit representation |
| 910 | `0x5f5668` | **CALL** | `` | `(ram, 0x5f56e0, 8), (register, 0x4000, 8)` | Direct function call |
| 911 | `0x5f5668` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5f5668` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5f5668` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5f5668` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5f5668` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5f5668` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5f5668` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5f5668` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5f5668` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5f566c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xccf8e8, 4)` | Sign-extend integer to a larger bit-width |
| 921 | `0x5f5670` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 922 | `0x5f5678` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 923 | `0x5f5678` | **CBRANCH** | `` | `(ram, 0x5f5664, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 924 | `0x5f567c` | **MULTIEQUAL** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (ram, 0x996130, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x5f567c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x5f567c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x5f567c` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x5f567c` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x5f567c` | **MULTIEQUAL** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x5f567c` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x5f567c` | **MULTIEQUAL** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x5f567c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x5f5680` | **CALL** | `` | `(ram, 0x32def0, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 934 | `0x5f5680` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5f5680` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5f5680` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5f5680` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5f5680` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5f5680` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5f5680` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5f5680` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5f5680` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5f5684` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005bd, 8)` | Load value from memory address |
| 944 | `0x5f5684` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 945 | `0x5f5684` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x5f5684` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x5f5684` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x5f5684` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005ad, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x5f5684` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(unique, 0x100005c5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x5f5684` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x5f5688` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e5, 8)` | Load value from memory address |
| 952 | `0x5f5688` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 953 | `0x5f5688` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x5f5688` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x5f5688` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x5f5688` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005d5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x5f5688` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(unique, 0x100005ed, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x5f5688` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x5f568c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 960 | `0x5f568c` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x5f568c` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(unique, 0x100005fd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x5f568c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x5f5690` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 964 | `0x5f5690` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x5f5690` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(unique, 0x1000060d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x5f5690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000091b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x5f5698` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 968 | `0x5f5698` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 969 | `0x5f569c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 970 | `0x5f569c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 971 | `0x5f56a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 972 | `0x5f56a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 973 | `0x5f56a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 974 | `0x5f56a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 975 | `0x5f56a4` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5f56a4` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5f56a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5f56a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5f56a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5f56a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5f56a4` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5f56a4` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5f56a4` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5f56a4` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5f56a4` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5f56a4` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5f56a4` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5f56a4` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5f56a4` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5f56a4` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5f56a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5f56a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5f56a4` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x5f56a4` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x5f56a4` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x5f56a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000061d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x5f56a4` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(unique, 0x10000635, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x5f56a4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000933, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x5f56a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1000 | `0x5f56a8` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5f56a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5f56a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5f56a8` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5f56a8` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5f56a8` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5f56a8` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5f56a8` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5f56a8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5f56a8` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x5f56a8` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(unique, 0x10000645, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x5f56a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000943, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x5f56ac` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1013 | `0x5f56ac` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5f56ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5f56ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5f56ac` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5f56ac` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5f56ac` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5f56ac` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5f56ac` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5f56ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5f56b4` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4098, 8)` | Direct function call |
| 1023 | `0x5f56b4` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5f56b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5f56b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5f56b4` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5f56b4` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5f56b4` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5f56b4` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5f56b4` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5f56b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5f56bc` | **CALL** | `` | `(ram, 0x322040, 8), (register, 0x4098, 8)` | Direct function call |
| 1033 | `0x5f56bc` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5f56bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5f56bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5f56bc` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5f56bc` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5f56bc` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5f56bc` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5f56bc` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5f56bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5f56dc` | **CALL** | `` | `(ram, 0x328f20, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 1043 | `0x5f56dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1044 | `0x5f56dc` | **INDIRECT** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5f56dc` | **COPY** | `(ram, 0x996130, 1)` | `(ram, 0x996130, 1)` | Direct copy/assignment of a value |
| 1046 | `0x5f56dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5f56dc` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1048 | `0x5f56dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5f56dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1050 | `0x5f56dc` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5f56dc` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 1052 | `0x5f56dc` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5f56dc` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 1054 | `0x5f56dc` | **INDIRECT** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5f56dc` | **COPY** | `(ram, 0xccf8d8, 4)` | `(ram, 0xccf8d8, 4)` | Direct copy/assignment of a value |
| 1056 | `0x5f56dc` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5f56dc` | **COPY** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4)` | Direct copy/assignment of a value |
| 1058 | `0x5f56dc` | **INDIRECT** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5f56dc` | **COPY** | `(ram, 0xccf8e8, 4)` | `(ram, 0xccf8e8, 4)` | Direct copy/assignment of a value |
| 1060 | `0x5f56dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5f56dc` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1730 | 5826 | 4096 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1726 | 5845 | 4119 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1722 | 5857 | 4135 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1716 | 5887 | 4171 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1719 | 5870 | 4151 |
| pCVar1 | (unique, 0x10000abd, 8) | ? | — | 1716 | 6081 | 4365 |
| pCVar1 | (unique, 0x10000ac5, 8) | ? | — | 1716 | 6082 | 4366 |
| pCVar1 | (unique, 0x10000acd, 8) | ? | — | 1719 | 6083 | 4364 |
| pCVar1 | (unique, 0x10000ad5, 8) | ? | — | 1719 | 6084 | 4365 |
| pCVar1 | (unique, 0x10000add, 8) | ? | — | 1722 | 6085 | 4363 |
| pCVar1 | (unique, 0x10000ae5, 8) | ? | — | 1722 | 6086 | 4364 |
| pCVar1 | (unique, 0x10000aed, 8) | ? | — | 1726 | 6087 | 4361 |
| pCVar1 | (unique, 0x10000af5, 8) | ? | — | 1726 | 6088 | 4362 |
| pCVar1 | (unique, 0x10000afd, 8) | ? | — | 1730 | 6089 | 4359 |
| pCVar1 | (unique, 0x10000b05, 8) | ? | — | 1730 | 6090 | 4360 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 75 | 93 | 18 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 790 | 808 | 18 |
| iVar5 | (register, 0x4000, 4) | ? | — | 160 | 166 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 429 | 435 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 837 | 843 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 817 | 823 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 831 | 832 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 151 | 156 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 269 | 274 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 420 | 5221 | 4801 |
| bVar3 | (register, 0x4000, 1) | ? | — | 538 | 543 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 702 | 707 | 5 |
| bVar4 | (unique, 0x100001ed, 1) | ? | — | 604 | 5228 | 4624 |
| bVar4 | (unique, 0x100001ef, 1) | ? | — | 5228 | 5230 | 2 |
| bVar4 | (unique, 0x100001f0, 1) | ? | — | 5228 | 5231 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 946 | 951 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1330 | 1335 | 5 |
| fVar16 | (register, 0x5100, 4) | ? | — | 995 | 1181 | 186 |
| fVar14 | (register, 0x5040, 4) | ? | — | 254 | 261 | 7 |
| fVar14 | (register, 0x5040, 4) | ? | — | 523 | 530 | 7 |
| fVar14 | (register, 0x5040, 4) | ? | — | 687 | 694 | 7 |
| fVar14 | (register, 0x5040, 4) | ? | — | 931 | 938 | 7 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1315 | 1322 | 7 |
| fVar14 | (register, 0x5080, 4) | ? | — | 1033 | 1055 | 22 |
| fVar14 | (register, 0x5080, 4) | ? | — | 1165 | 1181 | 16 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 1039 | 1056 | 17 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 1171 | 1182 | 11 |
| uVar9 | (register, 0x4040, 8) | ? | — | 2561 | 2643 | 82 |
| uVar9 | (register, 0x4040, 8) | ? | — | 2642 | 2643 | 1 |
| uVar9 | (register, 0x4040, 8) | ? | — | 361 | 2642 | 2281 |
| uVar9 | (register, 0x4040, 8) | ? | — | 280 | 6097 | 5817 |
| frame | (register, 0x4098, 8) | ? | — | 1007 | 5933 | 4926 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 358 | 6098 | 5740 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 702 | 6108 | 5406 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 946 | 6111 | 5165 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 173 | 5822 | 5649 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 442 | 5841 | 5399 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 606 | 5853 | 5247 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 850 | 5883 | 5033 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1234 | 5866 | 4632 |
| fVar12 | (register, 0x5000, 4) | ? | — | 244 | 259 | 15 |
| fVar12 | (register, 0x5000, 4) | ? | — | 513 | 528 | 15 |
| fVar12 | (register, 0x5000, 4) | ? | — | 677 | 692 | 15 |
| fVar12 | (register, 0x5000, 4) | ? | — | 921 | 936 | 15 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1305 | 1320 | 15 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1015 | 1053 | 38 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1147 | 1179 | 32 |
| fVar13 | (register, 0x5020, 4) | ? | — | 239 | 249 | 10 |
| fVar13 | (register, 0x5020, 4) | ? | — | 508 | 518 | 10 |
| fVar13 | (register, 0x5020, 4) | ? | — | 672 | 682 | 10 |
| fVar13 | (register, 0x5020, 4) | ? | — | 916 | 926 | 10 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1300 | 1310 | 10 |
| fVar13 | (register, 0x5060, 4) | ? | — | 1027 | 1054 | 27 |
| fVar13 | (register, 0x5060, 4) | ? | — | 1159 | 1180 | 21 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 151 | 6096 | 5945 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 420 | 6107 | 5687 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 284 | 2782 | 2498 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 365 | 2769 | 2404 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 553 | 2781 | 2228 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 717 | 2780 | 2063 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 961 | 2775 | 1814 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 1121 | 2777 | 1656 |
| lVar11 | (register, 0x40a0, 8) | ? | — | 365 | 5828 | 5463 |
| lVar11 | (register, 0x40a0, 8) | ? | — | 314 | 2769 | 2455 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 961 | 5872 | 4911 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 744 | 2775 | 2031 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 1121 | 5913 | 4792 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 1107 | 2777 | 1670 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 284 | 5813 | 5529 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 126 | 2782 | 2656 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 553 | 5832 | 5279 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 395 | 2781 | 2386 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 717 | 5847 | 5130 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 580 | 2780 | 2200 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5f52b0 | PTRSUB@0x5f52b4, PTRSUB@0x5f52b4, PTRSUB@0x5f52b8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5f53a4 | PTRSUB@0x5f53a8, PTRSUB@0x5f53a8, PTRSUB@0x5f53ac |
| pCVar1 | (unique, 0x3b500, 8) | 0x5f542c | PTRSUB@0x5f5430, PTRSUB@0x5f5430, PTRSUB@0x5f5434 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5f5568 | PTRSUB@0x5f556c, PTRSUB@0x5f556c, PTRSUB@0x5f5570 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5f54ac | PTRSUB@0x5f54b0, PTRSUB@0x5f54b0, PTRSUB@0x5f54b4 |
| bVar4 | (unique, 0x100001ed, 1) | 0x5f5240 | CBRANCH@0x5f5410 |
| uVar9 | (register, 0x4040, 8) | 0x5f5344 | MULTIEQUAL@0x5f5310, SUBPIECE@0x5f5348 |
| uVar9 | (register, 0x4040, 8) | 0x5f5310 | MULTIEQUAL@0x5f5344, MULTIEQUAL@0x5f5344 |
| lVar11 | (register, 0x40a0, 8) | 0x5f5310 | PTRADD@0x5f5310, INT_ADD@0x5f5344 |
| lVar11 | (register, 0x40c0, 8) | 0x5f54e4 | PTRADD@0x5f54e4, INT_ADD@0x5f55a8 |
| lVar11 | (register, 0x40c0, 8) | 0x5f5664 | PTRADD@0x5f5664, INT_ADD@0x5f5670 |
| lVar11 | (register, 0x40c8, 8) | 0x5f5268 | PTRADD@0x5f5268, INT_ADD@0x5f52f0 |
| lVar11 | (register, 0x40c8, 8) | 0x5f535c | PTRADD@0x5f535c, INT_ADD@0x5f53e4 |
| lVar11 | (register, 0x40c8, 8) | 0x5f53fc | PTRADD@0x5f53fc, INT_ADD@0x5f546c |

### SSA Def-Use Graph

Nodes: 89 | Edges: 280

## Decompiler AST

Nodes: 2188 | Edges: 2187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f51ac | — |
| block_1 | BlockNode | B1 | 0x5f51fc | — |
| block_2 | BlockNode | B2 | 0x5f5208 | — |
| block_3 | BlockNode | B3 | 0x5f522c | — |
| block_4 | BlockNode | B4 | 0x5f5234 | — |
| block_5 | BlockNode | B5 | 0x5f523c | — |
| block_6 | BlockNode | B6 | 0x5f5240 | — |
| block_7 | BlockNode | B7 | 0x5f5254 | — |
| block_8 | BlockNode | B8 | 0x5f5268 | — |
| block_9 | BlockNode | B9 | 0x5f527c | — |
| block_10 | BlockNode | B10 | 0x5f5288 | — |
| block_11 | BlockNode | B11 | 0x5f5298 | — |
| block_12 | BlockNode | B12 | 0x5f52b0 | — |
| block_13 | BlockNode | B13 | 0x5f52b0 | — |
| block_14 | BlockNode | B14 | 0x5f52e4 | — |
| block_15 | BlockNode | B15 | 0x5f52ec | — |
| block_16 | BlockNode | B16 | 0x5f52fc | — |
| block_17 | BlockNode | B17 | 0x5f5304 | — |
| block_18 | BlockNode | B18 | 0x5f5310 | — |
| block_19 | BlockNode | B19 | 0x5f532c | — |
| block_20 | BlockNode | B20 | 0x5f533c | — |
| block_21 | BlockNode | B21 | 0x5f5344 | — |
| block_22 | BlockNode | B22 | 0x5f5350 | — |
| block_23 | BlockNode | B23 | 0x5f5358 | — |
| block_24 | BlockNode | B24 | 0x5f535c | — |
| block_25 | BlockNode | B25 | 0x5f5370 | — |
| block_26 | BlockNode | B26 | 0x5f537c | — |
| block_27 | BlockNode | B27 | 0x5f538c | — |
| block_28 | BlockNode | B28 | 0x5f53a4 | — |
| block_29 | BlockNode | B29 | 0x5f53a4 | — |
| block_30 | BlockNode | B30 | 0x5f53d8 | — |
| block_31 | BlockNode | B31 | 0x5f53e0 | — |
| block_32 | BlockNode | B32 | 0x5f53f0 | — |
| block_33 | BlockNode | B33 | 0x5f53f8 | — |
| block_34 | BlockNode | B34 | 0x5f53fc | — |
| block_35 | BlockNode | B35 | 0x5f5410 | — |
| block_36 | BlockNode | B36 | 0x5f5414 | — |
| block_37 | BlockNode | B37 | 0x5f542c | — |
| block_38 | BlockNode | B38 | 0x5f542c | — |
| block_39 | BlockNode | B39 | 0x5f5460 | — |
| block_40 | BlockNode | B40 | 0x5f5468 | — |
| block_41 | BlockNode | B41 | 0x5f5478 | — |
| block_42 | BlockNode | B42 | 0x5f5480 | — |
| block_43 | BlockNode | B43 | 0x5f54e4 | — |
| block_44 | BlockNode | B44 | 0x5f54f8 | — |
| block_45 | BlockNode | B45 | 0x5f548c | — |
| block_46 | BlockNode | B46 | 0x5f5504 | — |
| block_47 | BlockNode | B47 | 0x5f551c | — |
| block_48 | BlockNode | B48 | 0x5f5524 | — |
| block_49 | BlockNode | B49 | 0x5f5534 | — |
| block_50 | BlockNode | B50 | 0x5f5540 | — |
| block_51 | BlockNode | B51 | 0x5f5550 | — |
| block_52 | BlockNode | B52 | 0x5f5568 | — |
| block_53 | BlockNode | B53 | 0x5f5568 | — |
| block_54 | BlockNode | B54 | 0x5f5494 | — |
| block_55 | BlockNode | B55 | 0x5f54ac | — |
| block_56 | BlockNode | B56 | 0x5f54ac | — |
| block_57 | BlockNode | B57 | 0x5f559c | — |
| block_58 | BlockNode | B58 | 0x5f55a4 | — |
| block_59 | BlockNode | B59 | 0x5f55b4 | — |
| block_60 | BlockNode | B60 | 0x5f5660 | — |
| block_61 | BlockNode | B61 | 0x5f5664 | — |
| block_62 | BlockNode | B62 | 0x5f567c | — |
| stmt_0 | StmtNode | call | 0x5f51d0 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f51d0 | 1 |
| expr_3 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x28, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f51d0 | 2 |
| expr_5 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x28, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f51d0 | 3 |
| expr_7 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x28, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f51d0 | 4 |
| expr_9 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f51d0 | 5 |
| expr_11 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f51d0 | 6 |
| expr_13 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x28, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f51d0 | 7 |
| expr_15 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f51d0 | 8 |
| expr_17 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f51d0 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | call | 0x5f51dc | 10 |
| expr_21 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f51dc | 11 |
| expr_23 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f51dc | 12 |
| expr_25 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f51dc | 13 |
| expr_27 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f51dc | 14 |
| expr_29 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f51dc | 15 |
| expr_31 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f51dc | 16 |
| expr_33 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f51dc | 17 |
| expr_35 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f51dc | 18 |
| expr_37 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f51dc | 19 |
| expr_39 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x2e, 4) | — | — |
| stmt_40 | StmtNode | call | 0x5f51e8 | 20 |
| expr_41 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f51e8 | 21 |
| expr_43 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f51e8 | 22 |
| expr_45 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f51e8 | 23 |
| expr_47 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f51e8 | 24 |
| expr_49 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f51e8 | 25 |
| expr_51 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f51e8 | 26 |
| expr_53 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f51e8 | 27 |
| expr_55 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f51e8 | 28 |
| expr_57 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f51e8 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f51f8 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x5f51f8 | 31 |
| expr_63 | ExprNode | None (ram, 0x5f5208, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | call | 0x5f5204 | 32 |
| expr_65 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x8c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f5204 | 33 |
| expr_67 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x40, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f5204 | 34 |
| expr_69 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x40, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f5204 | 35 |
| expr_71 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x40, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f5204 | 36 |
| expr_73 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f5204 | 37 |
| expr_75 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x40, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f5204 | 38 |
| expr_77 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x40, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f5204 | 39 |
| expr_79 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x40, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f5204 | 40 |
| expr_81 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f5204 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f5208 | 42 |
| expr_85 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (ram, 0x996130, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f5208 | 43 |
| expr_87 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f5208 | 44 |
| expr_89 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f5208 | 45 |
| expr_91 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f5208 | 46 |
| expr_93 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f5208 | 47 |
| expr_95 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f5208 | 48 |
| expr_97 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f5208 | 49 |
| expr_99 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f5208 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f5214 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_104 | StmtNode | load | 0x5f5220 | 52 |
| expr_105 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f5220 | 53 |
| expr_107 | ExprNode | (unique, 0x10000225, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f5220 | 54 |
| expr_109 | ExprNode | (unique, 0x1000065d, 8) (unique, 0x10000225, 8), (const, 0x178, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f5220 | 55 |
| expr_111 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x1000065d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x5f5220 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000068b, 8), (const, 0xe, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f5224 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x11, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x5f5228 | 58 |
| expr_117 | ExprNode | None (ram, 0x5f5234, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f522c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x5f5230 | 60 |
| expr_121 | ExprNode | None (ram, 0x5f523c, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f5234 | 61 |
| expr_123 | ExprNode | (unique, 0x100001f0, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x5f5238 | 62 |
| expr_125 | ExprNode | None (ram, 0x5f5240, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f523c | 63 |
| expr_127 | ExprNode | (unique, 0x100001ef, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f5240 | 64 |
| expr_129 | ExprNode | (unique, 0x100001ed, 1) (unique, 0x100001f0, 1), (unique, 0x100001ef, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f5250 | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x5f5250 | 66 |
| expr_133 | ExprNode | None (ram, 0x5f55b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f5264 | 67 |
| expr_135 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5f5268 | 68 |
| expr_137 | ExprNode | (unique, 0x10000b0d, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f5268 | 69 |
| expr_139 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f5268 | 70 |
| expr_141 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (ram, 0x996130, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f5268 | 71 |
| expr_143 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f5268 | 72 |
| expr_145 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f5268 | 73 |
| expr_147 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f5268 | 74 |
| expr_149 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f5268 | 75 |
| expr_151 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f5268 | 76 |
| expr_153 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f5268 | 77 |
| expr_155 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f5268 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f5268 | 79 |
| expr_159 | ExprNode | (unique, 0x10000245, 8) (const, 0x0, 8), (const, 0xccf900, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f5268 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000245, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x5f5268 | 81 |
| expr_163 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000b0d, 8) | — | — |
| stmt_164 | StmtNode | load | 0x5f526c | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f526c | 83 |
| expr_167 | ExprNode | (unique, 0x1000028d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f526c | 84 |
| expr_169 | ExprNode | (unique, 0x1000069b, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f526c | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000069b, 8), (const, 0x5a, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f5270 | 86 |
| expr_173 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000b15, 1), (const, 0x7, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f5270 | 87 |
| expr_175 | ExprNode | (unique, 0x10000b15, 1) (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f5274 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x5f5278 | 89 |
| expr_179 | ExprNode | None (ram, 0x5f52ec, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | call | 0x5f5280 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x40a0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f5280 | 91 |
| expr_183 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x97, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f5280 | 92 |
| expr_185 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x97, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f5280 | 93 |
| expr_187 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x97, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f5280 | 94 |
| expr_189 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x97, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f5280 | 95 |
| expr_191 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x97, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f5280 | 96 |
| expr_193 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x97, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f5280 | 97 |
| expr_195 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x97, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f5280 | 98 |
| expr_197 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x97, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f5280 | 99 |
| expr_199 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x97, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x5f5284 | 100 |
| expr_201 | ExprNode | None (ram, 0x5f52ec, 1), (register, 0x4000, 1) | — | — |
| stmt_202 | StmtNode | load | 0x5f5288 | 101 |
| expr_203 | ExprNode | (unique, 0x10000b16, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f5288 | 102 |
| expr_205 | ExprNode | (unique, 0x1000029d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f5288 | 103 |
| expr_207 | ExprNode | (unique, 0x100006ab, 8) (unique, 0x1000029d, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f5288 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ab, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f5288 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b16, 8) | — | — |
| stmt_212 | StmtNode | call | 0x5f528c | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (ram, 0x3244b0, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f528c | 107 |
| expr_215 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0xa0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f528c | 108 |
| expr_217 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xa0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f528c | 109 |
| expr_219 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f528c | 110 |
| expr_221 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0xa0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f528c | 111 |
| expr_223 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0xa0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f528c | 112 |
| expr_225 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0xa0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f528c | 113 |
| expr_227 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0xa0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f528c | 114 |
| expr_229 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0xa0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f528c | 115 |
| expr_231 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xa0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f5290 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x5f5294 | 117 |
| expr_235 | ExprNode | None (ram, 0x5f52e4, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | load | 0x5f5298 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f5298 | 119 |
| expr_239 | ExprNode | (unique, 0x100002ad, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f5298 | 120 |
| expr_241 | ExprNode | (unique, 0x100006bb, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f5298 | 121 |
| expr_243 | ExprNode | (unique, 0x10000963, 8) (unique, 0x100006bb, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f5298 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000963, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f529c | 123 |
| expr_247 | ExprNode | (unique, 0x100002bd, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f529c | 124 |
| expr_249 | ExprNode | (unique, 0x100006cb, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f529c | 125 |
| expr_251 | ExprNode | (unique, 0x10000973, 8) (unique, 0x100006cb, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f529c | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000973, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f52a8 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f52ac | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x5f52b0 | 129 |
| expr_259 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f52b0 | 130 |
| expr_261 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000afd, 8), (unique, 0x10000b05, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f52b0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000afd, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f52b0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000b05, 8) (unique, 0x10000b1e, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f52b0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000b1e, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | load | 0x5f52b4 | 134 |
| expr_269 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000983, 8) | — | — |
| stmt_270 | StmtNode | load | 0x5f52b4 | 135 |
| expr_271 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f52b4 | 136 |
| expr_273 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f52b4 | 137 |
| expr_275 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f52b4 | 138 |
| expr_277 | ExprNode | (unique, 0x100006db, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f52b4 | 139 |
| expr_279 | ExprNode | (unique, 0x100006e3, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f52b4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000983, 8) (unique, 0x100006db, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f52b4 | 141 |
| expr_283 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006e3, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | load | 0x5f52b8 | 142 |
| expr_285 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f52b8 | 143 |
| expr_287 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f52b8 | 144 |
| expr_289 | ExprNode | (unique, 0x100006f3, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f52b8 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006f3, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f52c0 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (ram, 0xccf8d4, 4), (register, 0x5080, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f52c4 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (ram, 0xccf8d0, 4), (register, 0x5060, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f52c8 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f52cc | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (ram, 0xccf8d8, 4), (register, 0x50a0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f52d0 | 150 |
| expr_301 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f52d0 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f52d4 | 152 |
| expr_305 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f52d4 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f52d8 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | call | 0x5f52dc | 155 |
| expr_311 | ExprNode | (register, 0x4000, 1) (ram, 0x31adb0, 8), (unique, 0x10000b26, 8), (register,... | — | — |
| stmt_312 | StmtNode | assignment | 0x5f52dc | 156 |
| expr_313 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x10d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f52dc | 157 |
| expr_315 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x10d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f52dc | 158 |
| expr_317 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x10d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f52dc | 159 |
| expr_319 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x10d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f52dc | 160 |
| expr_321 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x10d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f52dc | 161 |
| expr_323 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x10d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f52dc | 162 |
| expr_325 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x10d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f52dc | 163 |
| expr_327 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x10d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f52dc | 164 |
| expr_329 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x10d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f52dc | 165 |
| expr_331 | ExprNode | (unique, 0x10000b26, 8) (register, 0x40a0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x5f52e0 | 166 |
| expr_333 | ExprNode | None (ram, 0x5f52ec, 1), (register, 0x4000, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f52e4 | 167 |
| expr_335 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (ram, 0x996130, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f52e4 | 168 |
| expr_337 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f52e4 | 169 |
| expr_339 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f52e4 | 170 |
| expr_341 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f52e4 | 171 |
| expr_343 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f52e4 | 172 |
| expr_345 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f52e4 | 173 |
| expr_347 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f52e4 | 174 |
| expr_349 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f52e4 | 175 |
| expr_351 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_352 | StmtNode | call | 0x5f52e8 | 176 |
| expr_353 | ExprNode | None (ram, 0x5f56e0, 8), (unique, 0x10000b2e, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f52e8 | 177 |
| expr_355 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (const, 0x115, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f52e8 | 178 |
| expr_357 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x115, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f52e8 | 179 |
| expr_359 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x115, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f52e8 | 180 |
| expr_361 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x115, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f52e8 | 181 |
| expr_363 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x115, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5f52e8 | 182 |
| expr_365 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (const, 0x115, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f52e8 | 183 |
| expr_367 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x115, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f52e8 | 184 |
| expr_369 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (const, 0x115, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f52e8 | 185 |
| expr_371 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x115, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f52e8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000b2e, 8) (register, 0x40a0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f52ec | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (ram, 0xccf8e4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5f52ec | 188 |
| expr_377 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1)... | — | — |
| stmt_378 | StmtNode | assignment | 0x5f52ec | 189 |
| expr_379 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_380 | StmtNode | assignment | 0x5f52ec | 190 |
| expr_381 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_382 | StmtNode | assignment | 0x5f52ec | 191 |
| expr_383 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)... | — | — |
| stmt_384 | StmtNode | assignment | 0x5f52ec | 192 |
| expr_385 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)... | — | — |
| stmt_386 | StmtNode | assignment | 0x5f52ec | 193 |
| expr_387 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)... | — | — |
| stmt_388 | StmtNode | assignment | 0x5f52ec | 194 |
| expr_389 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)... | — | — |
| stmt_390 | StmtNode | assignment | 0x5f52ec | 195 |
| expr_391 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)... | — | — |
| stmt_392 | StmtNode | assignment | 0x5f52ec | 196 |
| expr_393 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)... | — | — |
| stmt_394 | StmtNode | assignment | 0x5f52f0 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f52f8 | 198 |
| expr_397 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000b36, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x5f52f8 | 199 |
| expr_399 | ExprNode | None (ram, 0x5f5268, 1), (unique, 0x2400, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f52f8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000b36, 8) (register, 0x4040, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f5300 | 201 |
| expr_403 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x5f5300 | 202 |
| expr_405 | ExprNode | None (ram, 0x5f55b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f530c | 203 |
| expr_407 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | load | 0x5f5310 | 204 |
| expr_409 | ExprNode | (unique, 0x10000b3e, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f5310 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f5310 | 206 |
| expr_413 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f5310 | 207 |
| expr_415 | ExprNode | (ram, 0x996130, 1) (ram, 0x996130, 1), (ram, 0x996130, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f5310 | 208 |
| expr_417 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f5310 | 209 |
| expr_419 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f5310 | 210 |
| expr_421 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f5310 | 211 |
| expr_423 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5f5310 | 212 |
| expr_425 | ExprNode | (ram, 0xccf8d8, 4) (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f5310 | 213 |
| expr_427 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f5310 | 214 |
| expr_429 | ExprNode | (ram, 0xccf8e8, 4) (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f5310 | 215 |
| expr_431 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f5310 | 216 |
| expr_433 | ExprNode | (unique, 0x1000024d, 8) (const, 0x0, 8), (const, 0xccf900, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5f5310 | 217 |
| expr_435 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000024d, 8), (register, 0x40a0, 8), (const, 0... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f51d0 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | inferred |
| 1 | 0x5f51d0 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x28, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x28, 4) | inferred |
| 2 | 0x5f51d0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x28, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x28, 4) | inferred |
| 3 | 0x5f51d0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x28, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x28, 4) | inferred |
| 4 | 0x5f51d0 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x28, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x28, 4) | inferred |
| 5 | 0x5f51d0 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x28, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x28, 4) | inferred |
| 6 | 0x5f51d0 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x28, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x28, 4) | inferred |
| 7 | 0x5f51d0 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x28, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x28, 4) | inferred |
| 8 | 0x5f51d0 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x28, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x28, 4) | inferred |
| 9 | 0x5f51d0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x28, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x28, 4) | inferred |
| 10 | 0x5f51dc | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 11 | 0x5f51dc | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x2e, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x2e, 4) | inferred |
| 12 | 0x5f51dc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2e, 4) | inferred |
| 13 | 0x5f51dc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2e, 4) | inferred |
| 14 | 0x5f51dc | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x2e, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x2e, 4) | inferred |
| 15 | 0x5f51dc | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x2e, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x2e, 4) | inferred |
| 16 | 0x5f51dc | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x2e, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x2e, 4) | inferred |
| 17 | 0x5f51dc | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x2e, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x2e, 4) | inferred |
| 18 | 0x5f51dc | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x2e, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x2e, 4) | inferred |
| 19 | 0x5f51dc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x2e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x2e, 4) | inferred |
| 20 | 0x5f51e8 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | inferred |
| 21 | 0x5f51e8 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x32, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x32, 4) | inferred |
| 22 | 0x5f51e8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x32, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x32, 4) | inferred |
| 23 | 0x5f51e8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x32, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x32, 4) | inferred |
| 24 | 0x5f51e8 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x32, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x32, 4) | inferred |
| 25 | 0x5f51e8 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x32, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x32, 4) | inferred |
| 26 | 0x5f51e8 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x32, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x32, 4) | inferred |
| 27 | 0x5f51e8 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x32, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x32, 4) | inferred |
| 28 | 0x5f51e8 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x32, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x32, 4) | inferred |
| 29 | 0x5f51e8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x32, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x32, 4) | inferred |
| 30 | 0x5f51f8 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 31 | 0x5f51f8 | if ((unique, 0x31300, 1)) goto (ram, 0x5f5208, 1) |  | (ram, 0x5f5208, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x5f5204 | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x8c, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x8c, 8) | inferred |
| 33 | 0x5f5204 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x40, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x40, 4) | inferred |
| 34 | 0x5f5204 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x40, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x40, 4) | inferred |
| 35 | 0x5f5204 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x40, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x40, 4) | inferred |
| 36 | 0x5f5204 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x40, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x40, 4) | inferred |
| 37 | 0x5f5204 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x40, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x40, 4) | inferred |
| 38 | 0x5f5204 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x40, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x40, 4) | inferred |
| 39 | 0x5f5204 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x40, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x40, 4) | inferred |
| 40 | 0x5f5204 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x40, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x40, 4) | inferred |
| 41 | 0x5f5204 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x40, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x40, 4) | inferred |
| 42 | 0x5f5208 | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 43 | 0x5f5208 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 44 | 0x5f5208 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 45 | 0x5f5208 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 46 | 0x5f5208 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 47 | 0x5f5208 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | inferred |
| 48 | 0x5f5208 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 49 | 0x5f5208 | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 50 | 0x5f5208 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 51 | 0x5f5214 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 52 | 0x5f5220 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x5f5220 | (unique, 0x10000225, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000225, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 54 | 0x5f5220 | (unique, 0x1000065d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x178, 8)) | (unique, 0x1000065d, 8) | (unique, 0x10000225, 8), (const, 0x178, 8) | inferred |
| 55 | 0x5f5220 | (unique, 0x1000068b, 8) = ptradd((unique, 0x1000065d, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000068b, 8) | (unique, 0x1000065d, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 56 | 0x5f5220 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000068b, 8), (const, 0xe, 8) | inferred |
| 57 | 0x5f5224 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x11, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x11, 2) | inferred |
| 58 | 0x5f5228 | if ((register, 0x108, 1)) goto (ram, 0x5f5234, 1) |  | (ram, 0x5f5234, 1), (register, 0x108, 1) | inferred |
| 59 | 0x5f522c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xf, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 60 | 0x5f5230 | if ((register, 0x108, 1)) goto (ram, 0x5f523c, 1) |  | (ram, 0x5f523c, 1), (register, 0x108, 1) | inferred |
| 61 | 0x5f5234 | (unique, 0x100001f0, 1) = copy((const, 0x1, 1)) | (unique, 0x100001f0, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x5f5238 | branch((ram, 0x5f5240, 1)) |  | (ram, 0x5f5240, 1) | inferred |
| 63 | 0x5f523c | (unique, 0x100001ef, 1) = copy((const, 0x0, 1)) | (unique, 0x100001ef, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x5f5240 | (unique, 0x100001ed, 1) = phi((unique, 0x100001f0, 1), (unique, 0x100001ef, 1)) | (unique, 0x100001ed, 1) | (unique, 0x100001f0, 1), (unique, 0x100001ef, 1) | inferred |
| 65 | 0x5f5250 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xccf8e4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xccf8e4, 4) | inferred |
| 66 | 0x5f5250 | if ((unique, 0x2400, 1)) goto (ram, 0x5f55b4, 1) |  | (ram, 0x5f55b4, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x5f5264 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x5f5268 | (unique, 0x10000b0d, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b0d, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x5f5268 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x5f5268 | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 71 | 0x5f5268 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 72 | 0x5f5268 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 73 | 0x5f5268 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 74 | 0x5f5268 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 75 | 0x5f5268 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | inferred |
| 76 | 0x5f5268 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 77 | 0x5f5268 | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 78 | 0x5f5268 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 79 | 0x5f5268 | (unique, 0x10000245, 8) = ptrsub((const, 0x0, 8), (const, 0xccf900, 8)) | (unique, 0x10000245, 8) | (const, 0x0, 8), (const, 0xccf900, 8) | inferred |
| 80 | 0x5f5268 | (unique, 0xe300, 8) = ptradd((unique, 0x10000245, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000245, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 81 | 0x5f5268 | (register, 0x40a0, 8) = cast((unique, 0x10000b0d, 8)) | (register, 0x40a0, 8) | (unique, 0x10000b0d, 8) | inferred |
| 82 | 0x5f526c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x5f526c | (unique, 0x1000028d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5f526c | (unique, 0x1000069b, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5f526c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000069b, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000069b, 8), (const, 0x5a, 8) | inferred |
| 86 | 0x5f5270 | (unique, 0x24300, 1) = int_and((unique, 0x10000b15, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b15, 1), (const, 0x7, 1) | inferred |
| 87 | 0x5f5270 | (unique, 0x10000b15, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b15, 1) | (unique, 0x4a100, 1) | inferred |
| 88 | 0x5f5274 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 89 | 0x5f5278 | if ((register, 0x108, 1)) goto (ram, 0x5f52ec, 1) |  | (ram, 0x5f52ec, 1), (register, 0x108, 1) | inferred |
| 90 | 0x5f5280 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a0, 8) | inferred |
| 91 | 0x5f5280 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x97, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x97, 4) | inferred |
| 92 | 0x5f5280 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x97, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x97, 4) | inferred |
| 93 | 0x5f5280 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x97, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x97, 4) | inferred |
| 94 | 0x5f5280 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x97, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x97, 4) | inferred |
| 95 | 0x5f5280 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x97, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x97, 4) | inferred |
| 96 | 0x5f5280 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x97, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x97, 4) | inferred |
| 97 | 0x5f5280 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x97, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x97, 4) | inferred |
| 98 | 0x5f5280 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x97, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x97, 4) | inferred |
| 99 | 0x5f5280 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x97, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x97, 4) | inferred |
| 100 | 0x5f5284 | if ((register, 0x4000, 1)) goto (ram, 0x5f52ec, 1) |  | (ram, 0x5f52ec, 1), (register, 0x4000, 1) | inferred |
| 101 | 0x5f5288 | (unique, 0x10000b16, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b16, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x5f5288 | (unique, 0x1000029d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5f5288 | (unique, 0x100006ab, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x100006ab, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5f5288 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ab, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ab, 8), (const, 0x20, 8) | inferred |
| 105 | 0x5f5288 | (register, 0x4000, 8) = cast((unique, 0x10000b16, 8)) | (register, 0x4000, 8) | (unique, 0x10000b16, 8) | inferred |
| 106 | 0x5f528c | (register, 0x4000, 4) = (ram, 0x3244b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3244b0, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x5f528c | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0xa0, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0xa0, 4) | inferred |
| 108 | 0x5f528c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa0, 4) | inferred |
| 109 | 0x5f528c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa0, 4) | inferred |
| 110 | 0x5f528c | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0xa0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0xa0, 4) | inferred |
| 111 | 0x5f528c | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0xa0, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0xa0, 4) | inferred |
| 112 | 0x5f528c | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0xa0, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0xa0, 4) | inferred |
| 113 | 0x5f528c | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0xa0, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0xa0, 4) | inferred |
| 114 | 0x5f528c | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0xa0, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0xa0, 4) | inferred |
| 115 | 0x5f528c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa0, 4) | inferred |
| 116 | 0x5f5290 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 117 | 0x5f5294 | if ((register, 0x108, 1)) goto (ram, 0x5f52e4, 1) |  | (ram, 0x5f52e4, 1), (register, 0x108, 1) | inferred |
| 118 | 0x5f5298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x5f5298 | (unique, 0x100002ad, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5f5298 | (unique, 0x100006bb, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5f5298 | (unique, 0x10000963, 8) = ptrsub((unique, 0x100006bb, 8), (const, 0x0, 8)) | (unique, 0x10000963, 8) | (unique, 0x100006bb, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5f5298 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000963, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000963, 8), (const, 0x18, 8) | inferred |
| 123 | 0x5f529c | (unique, 0x100002bd, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5f529c | (unique, 0x100006cb, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x100006cb, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5f529c | (unique, 0x10000973, 8) = ptrsub((unique, 0x100006cb, 8), (const, 0x0, 8)) | (unique, 0x10000973, 8) | (unique, 0x100006cb, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5f529c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000973, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000973, 8), (const, 0x8, 8) | inferred |
| 127 | 0x5f52a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 128 | 0x5f52ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5f52b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 130 | 0x5f52b0 | (unique, 0x3b500, 8) = phi((unique, 0x10000afd, 8), (unique, 0x10000b05, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000afd, 8), (unique, 0x10000b05, 8) | inferred |
| 131 | 0x5f52b0 | (unique, 0x10000afd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000afd, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x5f52b0 | (unique, 0x10000b05, 8) = copy((unique, 0x10000b1e, 8)) | (unique, 0x10000b05, 8) | (unique, 0x10000b1e, 8) | inferred |
| 133 | 0x5f52b0 | (unique, 0x10000b1e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b1e, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x5f52b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000983, 8) | exact |
| 135 | 0x5f52b4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 136 | 0x5f52b4 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5f52b4 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5f52b4 | (unique, 0x100006db, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x100006db, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5f52b4 | (unique, 0x100006e3, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x100006e3, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5f52b4 | (unique, 0x10000983, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x0, 8)) | (unique, 0x10000983, 8) | (unique, 0x100006db, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5f52b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006e3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006e3, 8), (const, 0x4, 8) | inferred |
| 142 | 0x5f52b8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x5f52b8 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5f52b8 | (unique, 0x100006f3, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x100006f3, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5f52b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f3, 8), (const, 0x8, 8) | inferred |
| 146 | 0x5f52c0 | (register, 0x5020, 4) = float_sub((ram, 0xccf8d4, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (ram, 0xccf8d4, 4), (register, 0x5080, 4) | inferred |
| 147 | 0x5f52c4 | (register, 0x5000, 4) = float_sub((ram, 0xccf8d0, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0xccf8d0, 4), (register, 0x5060, 4) | inferred |
| 148 | 0x5f52c8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 149 | 0x5f52cc | (register, 0x5040, 4) = float_sub((ram, 0xccf8d8, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (ram, 0xccf8d8, 4), (register, 0x50a0, 4) | inferred |
| 150 | 0x5f52d0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x5f52d0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 152 | 0x5f52d4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 153 | 0x5f52d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 154 | 0x5f52d8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 155 | 0x5f52dc | (register, 0x4000, 1) = (ram, 0x31adb0, 8)((unique, 0x10000b26, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x31adb0, 8), (unique, 0x10000b26, 8), (register, 0x5000, 4) | inferred |
| 156 | 0x5f52dc | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x10d, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x10d, 4) | inferred |
| 157 | 0x5f52dc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x10d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x10d, 4) | inferred |
| 158 | 0x5f52dc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x10d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x10d, 4) | inferred |
| 159 | 0x5f52dc | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x10d, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x10d, 4) | inferred |
| 160 | 0x5f52dc | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x10d, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x10d, 4) | inferred |
| 161 | 0x5f52dc | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x10d, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x10d, 4) | inferred |
| 162 | 0x5f52dc | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x10d, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x10d, 4) | inferred |
| 163 | 0x5f52dc | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x10d, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x10d, 4) | inferred |
| 164 | 0x5f52dc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x10d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x10d, 4) | inferred |
| 165 | 0x5f52dc | (unique, 0x10000b26, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000b26, 8) | (register, 0x40a0, 8) | inferred |
| 166 | 0x5f52e0 | if ((register, 0x4000, 1)) goto (ram, 0x5f52ec, 1) |  | (ram, 0x5f52ec, 1), (register, 0x4000, 1) | inferred |
| 167 | 0x5f52e4 | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 168 | 0x5f52e4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 169 | 0x5f52e4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 170 | 0x5f52e4 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 171 | 0x5f52e4 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 172 | 0x5f52e4 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | inferred |
| 173 | 0x5f52e4 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 174 | 0x5f52e4 | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 175 | 0x5f52e4 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 176 | 0x5f52e8 | (ram, 0x5f56e0, 8)((unique, 0x10000b2e, 8)) |  | (ram, 0x5f56e0, 8), (unique, 0x10000b2e, 8) | inferred |
| 177 | 0x5f52e8 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x115, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x115, 4) | inferred |
| 178 | 0x5f52e8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x115, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x115, 4) | inferred |
| 179 | 0x5f52e8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x115, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x115, 4) | inferred |
| 180 | 0x5f52e8 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x115, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x115, 4) | inferred |
| 181 | 0x5f52e8 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x115, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x115, 4) | inferred |
| 182 | 0x5f52e8 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x115, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x115, 4) | inferred |
| 183 | 0x5f52e8 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x115, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x115, 4) | inferred |
| 184 | 0x5f52e8 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x115, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x115, 4) | inferred |
| 185 | 0x5f52e8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x115, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x115, 4) | inferred |
| 186 | 0x5f52e8 | (unique, 0x10000b2e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000b2e, 8) | (register, 0x40a0, 8) | inferred |
| 187 | 0x5f52ec | (register, 0x4040, 8) = int_sext((ram, 0xccf8e4, 4)) | (register, 0x4040, 8) | (ram, 0xccf8e4, 4) | inferred |
| 188 | 0x5f52ec | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0... | inferred |
| 189 | 0x5f52ec | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 190 | 0x5f52ec | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 191 | 0x5f52ec | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0... | inferred |
| 192 | 0x5f52ec | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0... | inferred |
| 193 | 0x5f52ec | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0... | inferred |
| 194 | 0x5f52ec | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0... | inferred |
| 195 | 0x5f52ec | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0... | inferred |
| 196 | 0x5f52ec | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0... | inferred |
| 197 | 0x5f52f0 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 198 | 0x5f52f8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000b36, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000b36, 8) | inferred |
| 199 | 0x5f52f8 | if ((unique, 0x2400, 1)) goto (ram, 0x5f5268, 1) |  | (ram, 0x5f5268, 1), (unique, 0x2400, 1) | inferred |
| 200 | 0x5f52f8 | (unique, 0x10000b36, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b36, 8) | (register, 0x4040, 8) | inferred |
| 201 | 0x5f5300 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xccf8e4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xccf8e4, 4) | inferred |
| 202 | 0x5f5300 | if ((unique, 0x2400, 1)) goto (ram, 0x5f55b4, 1) |  | (ram, 0x5f55b4, 1), (unique, 0x2400, 1) | inferred |
| 203 | 0x5f530c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 204 | 0x5f5310 | (unique, 0x10000b3e, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b3e, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 205 | 0x5f5310 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 206 | 0x5f5310 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 207 | 0x5f5310 | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 208 | 0x5f5310 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 209 | 0x5f5310 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 210 | 0x5f5310 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 211 | 0x5f5310 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 212 | 0x5f5310 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | inferred |
| 213 | 0x5f5310 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 214 | 0x5f5310 | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 215 | 0x5f5310 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 216 | 0x5f5310 | (unique, 0x1000024d, 8) = ptrsub((const, 0x0, 8), (const, 0xccf900, 8)) | (unique, 0x1000024d, 8) | (const, 0x0, 8), (const, 0xccf900, 8) | inferred |
| 217 | 0x5f5310 | (unique, 0xe300, 8) = ptradd((unique, 0x1000024d, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000024d, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 218 | 0x5f5310 | (register, 0x4000, 8) = cast((unique, 0x10000b3e, 8)) | (register, 0x4000, 8) | (unique, 0x10000b3e, 8) | inferred |
| 219 | 0x5f5314 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 220 | 0x5f5314 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 221 | 0x5f5318 | (unique, 0x24300, 1) = int_and((unique, 0x10000b46, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b46, 1), (const, 0x7, 1) | inferred |
| 222 | 0x5f5318 | (unique, 0x10000b46, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b46, 1) | (unique, 0x4a100, 1) | inferred |
| 223 | 0x5f531c | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 224 | 0x5f5324 | (register, 0x105, 1) = int_less((const, 0x2, 1), (unique, 0x10000b47, 1)) | (register, 0x105, 1) | (const, 0x2, 1), (unique, 0x10000b47, 1) | inferred |
| 225 | 0x5f5324 | (unique, 0x10000b47, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x10000b47, 1) | (unique, 0x78c00, 1) | inferred |
| 226 | 0x5f5328 | if ((register, 0x105, 1)) goto (ram, 0x5f5344, 1) |  | (ram, 0x5f5344, 1), (register, 0x105, 1) | inferred |
| 227 | 0x5f532c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 228 | 0x5f532c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 229 | 0x5f532c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 230 | 0x5f5330 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 231 | 0x5f5330 | (unique, 0x1000020d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000020d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 232 | 0x5f5330 | (unique, 0xe300, 8) = ptradd((unique, 0x1000020d, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000020d, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 233 | 0x5f5334 | (unique, 0x10000abb, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000abb, 2) | (const, 0x1b1, 4), (unique, 0x10000703, 8) | exact |
| 234 | 0x5f5334 | (unique, 0x10000703, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0x10000703, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 235 | 0x5f5338 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001d9, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100001d9, 1), (const, 0x0, 2) | inferred |
| 236 | 0x5f5338 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f5344, 1) |  | (ram, 0x5f5344, 1), (unique, 0x30c00, 1) | inferred |
| 237 | 0x5f5338 | (unique, 0x100001d9, 1) = int_and((unique, 0x10000abb, 2), (const, 0x100, 2)) | (unique, 0x100001d9, 1) | (unique, 0x10000abb, 2), (const, 0x100, 2) | inferred |
| 238 | 0x5f533c | (ram, 0x5f56e0, 8)((register, 0x4000, 8)) |  | (ram, 0x5f56e0, 8), (register, 0x4000, 8) | inferred |
| 239 | 0x5f533c | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x166, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x166, 4) | inferred |
| 240 | 0x5f533c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x166, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x166, 4) | inferred |
| 241 | 0x5f533c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x166, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x166, 4) | inferred |
| 242 | 0x5f533c | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x166, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x166, 4) | inferred |
| 243 | 0x5f533c | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x166, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x166, 4) | inferred |
| 244 | 0x5f533c | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x166, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x166, 4) | inferred |
| 245 | 0x5f533c | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x166, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x166, 4) | inferred |
| 246 | 0x5f533c | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x166, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x166, 4) | inferred |
| 247 | 0x5f533c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x166, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x166, 4) | inferred |
| 248 | 0x5f5340 | (register, 0x4040, 8) = int_zext((unique, 0x10000b48, 4)) | (register, 0x4040, 8) | (unique, 0x10000b48, 4) | inferred |
| 249 | 0x5f5340 | (unique, 0x10000b48, 4) = cast((ram, 0xccf8e4, 4)) | (unique, 0x10000b48, 4) | (ram, 0xccf8e4, 4) | inferred |
| 250 | 0x5f5344 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 251 | 0x5f5344 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 252 | 0x5f5344 | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 253 | 0x5f5344 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 254 | 0x5f5344 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 255 | 0x5f5344 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 256 | 0x5f5344 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 257 | 0x5f5344 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | inferred |
| 258 | 0x5f5344 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 259 | 0x5f5344 | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 260 | 0x5f5344 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 261 | 0x5f5348 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 262 | 0x5f5348 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 263 | 0x5f534c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 264 | 0x5f534c | if ((unique, 0x2400, 1)) goto (ram, 0x5f5310, 1) |  | (ram, 0x5f5310, 1), (unique, 0x2400, 1) | inferred |
| 265 | 0x5f5354 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 266 | 0x5f5354 | if ((unique, 0x2400, 1)) goto (ram, 0x5f55b4, 1) |  | (ram, 0x5f55b4, 1), (unique, 0x2400, 1) | inferred |
| 267 | 0x5f5358 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 268 | 0x5f535c | (unique, 0x10000b4c, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b4c, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 269 | 0x5f535c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 270 | 0x5f535c | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 271 | 0x5f535c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 272 | 0x5f535c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 273 | 0x5f535c | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 274 | 0x5f535c | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 275 | 0x5f535c | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | inferred |
| 276 | 0x5f535c | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 277 | 0x5f535c | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 278 | 0x5f535c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 279 | 0x5f535c | (unique, 0x10000255, 8) = ptrsub((const, 0x0, 8), (const, 0xccf900, 8)) | (unique, 0x10000255, 8) | (const, 0x0, 8), (const, 0xccf900, 8) | inferred |
| 280 | 0x5f535c | (unique, 0xe300, 8) = ptradd((unique, 0x10000255, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000255, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 281 | 0x5f535c | (register, 0x40a0, 8) = cast((unique, 0x10000b4c, 8)) | (register, 0x40a0, 8) | (unique, 0x10000b4c, 8) | inferred |
| 282 | 0x5f5360 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 283 | 0x5f5360 | (unique, 0x10000325, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 284 | 0x5f5360 | (unique, 0x10000713, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x10000713, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 285 | 0x5f5360 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000713, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000713, 8), (const, 0x5a, 8) | inferred |
| 286 | 0x5f5364 | (unique, 0x24300, 1) = int_and((unique, 0x10000b54, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b54, 1), (const, 0x7, 1) | inferred |
| 287 | 0x5f5364 | (unique, 0x10000b54, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b54, 1) | (unique, 0x4a100, 1) | inferred |
| 288 | 0x5f5368 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 289 | 0x5f536c | if ((register, 0x108, 1)) goto (ram, 0x5f53e0, 1) |  | (ram, 0x5f53e0, 1), (register, 0x108, 1) | inferred |
| 290 | 0x5f5374 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a0, 8) | inferred |
| 291 | 0x5f5374 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x1a4, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x1a4, 4) | inferred |
| 292 | 0x5f5374 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a4, 4) | inferred |
| 293 | 0x5f5374 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1a4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1a4, 4) | inferred |
| 294 | 0x5f5374 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x1a4, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x1a4, 4) | inferred |
| 295 | 0x5f5374 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x1a4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x1a4, 4) | inferred |
| 296 | 0x5f5374 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x1a4, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x1a4, 4) | inferred |
| 297 | 0x5f5374 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x1a4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x1a4, 4) | inferred |
| 298 | 0x5f5374 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x1a4, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x1a4, 4) | inferred |
| 299 | 0x5f5374 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1a4, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1a4, 4) | inferred |
| 300 | 0x5f5378 | if ((unique, 0x100001e8, 1)) goto (ram, 0x5f53e0, 1) |  | (ram, 0x5f53e0, 1), (unique, 0x100001e8, 1) | inferred |
| 301 | 0x5f5378 | (unique, 0x100001e8, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001e8, 1) | (register, 0x4000, 1) | inferred |
| 302 | 0x5f537c | (unique, 0x10000b55, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b55, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x5f537c | (unique, 0x10000335, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 304 | 0x5f537c | (unique, 0x10000723, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x10000723, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 305 | 0x5f537c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000723, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000723, 8), (const, 0x20, 8) | inferred |
| 306 | 0x5f537c | (register, 0x4000, 8) = cast((unique, 0x10000b55, 8)) | (register, 0x4000, 8) | (unique, 0x10000b55, 8) | inferred |
| 307 | 0x5f5380 | (register, 0x4000, 4) = (ram, 0x3244b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3244b0, 8), (register, 0x4000, 8) | inferred |
| 308 | 0x5f5380 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x1ad, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x1ad, 4) | inferred |
| 309 | 0x5f5380 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ad, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ad, 4) | inferred |
| 310 | 0x5f5380 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1ad, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1ad, 4) | inferred |
| 311 | 0x5f5380 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x1ad, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x1ad, 4) | inferred |
| 312 | 0x5f5380 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x1ad, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x1ad, 4) | inferred |
| 313 | 0x5f5380 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x1ad, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x1ad, 4) | inferred |
| 314 | 0x5f5380 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x1ad, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x1ad, 4) | inferred |
| 315 | 0x5f5380 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x1ad, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x1ad, 4) | inferred |
| 316 | 0x5f5380 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1ad, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1ad, 4) | inferred |
| 317 | 0x5f5384 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 318 | 0x5f5388 | if ((register, 0x108, 1)) goto (ram, 0x5f53d8, 1) |  | (ram, 0x5f53d8, 1), (register, 0x108, 1) | inferred |
| 319 | 0x5f538c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x5f538c | (unique, 0x10000345, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 321 | 0x5f538c | (unique, 0x10000733, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x10000733, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 322 | 0x5f538c | (unique, 0x100009ab, 8) = ptrsub((unique, 0x10000733, 8), (const, 0x0, 8)) | (unique, 0x100009ab, 8) | (unique, 0x10000733, 8), (const, 0x0, 8) | inferred |
| 323 | 0x5f538c | (unique, 0xc200, 8) = ptrsub((unique, 0x100009ab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009ab, 8), (const, 0x18, 8) | inferred |
| 324 | 0x5f5390 | (unique, 0x10000355, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 325 | 0x5f5390 | (unique, 0x10000743, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x10000743, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 326 | 0x5f5390 | (unique, 0x100009bb, 8) = ptrsub((unique, 0x10000743, 8), (const, 0x0, 8)) | (unique, 0x100009bb, 8) | (unique, 0x10000743, 8), (const, 0x0, 8) | inferred |
| 327 | 0x5f5390 | (unique, 0x23700, 8) = ptrsub((unique, 0x100009bb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100009bb, 8), (const, 0x8, 8) | inferred |
| 328 | 0x5f539c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 329 | 0x5f53a0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 330 | 0x5f53a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 331 | 0x5f53a4 | (unique, 0x3b500, 8) = phi((unique, 0x10000aed, 8), (unique, 0x10000af5, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000aed, 8), (unique, 0x10000af5, 8) | inferred |
| 332 | 0x5f53a4 | (unique, 0x10000aed, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000aed, 8) | (unique, 0x23700, 8) | inferred |
| 333 | 0x5f53a4 | (unique, 0x10000af5, 8) = copy((unique, 0x10000b5d, 8)) | (unique, 0x10000af5, 8) | (unique, 0x10000b5d, 8) | inferred |
| 334 | 0x5f53a4 | (unique, 0x10000b5d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b5d, 8) | (unique, 0x23700, 8) | inferred |
| 335 | 0x5f53a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100009cb, 8) | exact |
| 336 | 0x5f53a8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 337 | 0x5f53a8 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 338 | 0x5f53a8 | (unique, 0x10000375, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 339 | 0x5f53a8 | (unique, 0x10000753, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x10000753, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 340 | 0x5f53a8 | (unique, 0x1000075b, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x1000075b, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 341 | 0x5f53a8 | (unique, 0x100009cb, 8) = ptrsub((unique, 0x10000753, 8), (const, 0x0, 8)) | (unique, 0x100009cb, 8) | (unique, 0x10000753, 8), (const, 0x0, 8) | inferred |
| 342 | 0x5f53a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000075b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000075b, 8), (const, 0x4, 8) | inferred |
| 343 | 0x5f53ac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 344 | 0x5f53ac | (unique, 0x10000385, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 345 | 0x5f53ac | (unique, 0x1000076b, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x1000076b, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 346 | 0x5f53ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000076b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000076b, 8), (const, 0x8, 8) | inferred |
| 347 | 0x5f53b4 | (register, 0x5020, 4) = float_sub((ram, 0xccf8d4, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (ram, 0xccf8d4, 4), (register, 0x5080, 4) | inferred |
| 348 | 0x5f53b8 | (register, 0x5000, 4) = float_sub((ram, 0xccf8d0, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0xccf8d0, 4), (register, 0x5060, 4) | inferred |
| 349 | 0x5f53bc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 350 | 0x5f53c0 | (register, 0x5040, 4) = float_sub((ram, 0xccf8d8, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (ram, 0xccf8d8, 4), (register, 0x50a0, 4) | inferred |
| 351 | 0x5f53c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 352 | 0x5f53c4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 353 | 0x5f53c8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 354 | 0x5f53c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 355 | 0x5f53cc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 356 | 0x5f53d0 | (register, 0x4000, 1) = (ram, 0x31adb0, 8)((unique, 0x10000b65, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x31adb0, 8), (unique, 0x10000b65, 8), (register, 0x5000, 4) | inferred |
| 357 | 0x5f53d0 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x21a, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x21a, 4) | inferred |
| 358 | 0x5f53d0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x21a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x21a, 4) | inferred |
| 359 | 0x5f53d0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x21a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x21a, 4) | inferred |
| 360 | 0x5f53d0 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x21a, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x21a, 4) | inferred |
| 361 | 0x5f53d0 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x21a, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x21a, 4) | inferred |
| 362 | 0x5f53d0 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x21a, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x21a, 4) | inferred |
| 363 | 0x5f53d0 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x21a, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x21a, 4) | inferred |
| 364 | 0x5f53d0 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x21a, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x21a, 4) | inferred |
| 365 | 0x5f53d0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x21a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x21a, 4) | inferred |
| 366 | 0x5f53d0 | (unique, 0x10000b65, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000b65, 8) | (register, 0x40a0, 8) | inferred |
| 367 | 0x5f53d4 | if ((register, 0x4000, 1)) goto (ram, 0x5f53e0, 1) |  | (ram, 0x5f53e0, 1), (register, 0x4000, 1) | inferred |
| 368 | 0x5f53d8 | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 369 | 0x5f53d8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 370 | 0x5f53d8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 371 | 0x5f53d8 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 372 | 0x5f53d8 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 373 | 0x5f53d8 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | inferred |
| 374 | 0x5f53d8 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 375 | 0x5f53d8 | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 376 | 0x5f53d8 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 377 | 0x5f53dc | (ram, 0x5f56e0, 8)((unique, 0x10000b6d, 8)) |  | (ram, 0x5f56e0, 8), (unique, 0x10000b6d, 8) | inferred |
| 378 | 0x5f53dc | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x222, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x222, 4) | inferred |
| 379 | 0x5f53dc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x222, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x222, 4) | inferred |
| 380 | 0x5f53dc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x222, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x222, 4) | inferred |
| 381 | 0x5f53dc | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x222, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x222, 4) | inferred |
| 382 | 0x5f53dc | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x222, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x222, 4) | inferred |
| 383 | 0x5f53dc | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x222, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x222, 4) | inferred |
| 384 | 0x5f53dc | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x222, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x222, 4) | inferred |
| 385 | 0x5f53dc | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x222, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x222, 4) | inferred |
| 386 | 0x5f53dc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x222, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x222, 4) | inferred |
| 387 | 0x5f53dc | (unique, 0x10000b6d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000b6d, 8) | (register, 0x40a0, 8) | inferred |
| 388 | 0x5f53e0 | (register, 0x4040, 8) = int_sext((ram, 0xccf8e4, 4)) | (register, 0x4040, 8) | (ram, 0xccf8e4, 4) | inferred |
| 389 | 0x5f53e0 | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0... | inferred |
| 390 | 0x5f53e0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 391 | 0x5f53e0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 392 | 0x5f53e0 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0... | inferred |
| 393 | 0x5f53e0 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0... | inferred |
| 394 | 0x5f53e0 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0... | inferred |
| 395 | 0x5f53e0 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0... | inferred |
| 396 | 0x5f53e0 | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0... | inferred |
| 397 | 0x5f53e0 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0... | inferred |
| 398 | 0x5f53e4 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 399 | 0x5f53ec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 400 | 0x5f53ec | if ((unique, 0x2400, 1)) goto (ram, 0x5f535c, 1) |  | (ram, 0x5f535c, 1), (unique, 0x2400, 1) | inferred |
| 401 | 0x5f53f4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xccf8e4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xccf8e4, 4) | inferred |
| 402 | 0x5f53f4 | if ((unique, 0x2400, 1)) goto (ram, 0x5f55b4, 1) |  | (ram, 0x5f55b4, 1), (unique, 0x2400, 1) | inferred |
| 403 | 0x5f53f8 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 404 | 0x5f53fc | (unique, 0x10000b75, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b75, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 405 | 0x5f53fc | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 406 | 0x5f53fc | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 407 | 0x5f53fc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 408 | 0x5f53fc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 409 | 0x5f53fc | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 410 | 0x5f53fc | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 411 | 0x5f53fc | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | inferred |
| 412 | 0x5f53fc | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 413 | 0x5f53fc | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 414 | 0x5f53fc | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 415 | 0x5f53fc | (unique, 0x1000025d, 8) = ptrsub((const, 0x0, 8), (const, 0xccf900, 8)) | (unique, 0x1000025d, 8) | (const, 0x0, 8), (const, 0xccf900, 8) | inferred |
| 416 | 0x5f53fc | (unique, 0xe300, 8) = ptradd((unique, 0x1000025d, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000025d, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 417 | 0x5f53fc | (register, 0x40a0, 8) = cast((unique, 0x10000b75, 8)) | (register, 0x40a0, 8) | (unique, 0x10000b75, 8) | inferred |
| 418 | 0x5f5400 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 419 | 0x5f5400 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x5a, 8) | inferred |
| 420 | 0x5f5404 | (unique, 0x24300, 1) = int_and((unique, 0x10000b7d, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b7d, 1), (const, 0x7, 1) | inferred |
| 421 | 0x5f5404 | (unique, 0x10000b7d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b7d, 1) | (unique, 0x4a100, 1) | inferred |
| 422 | 0x5f5408 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 423 | 0x5f540c | if ((register, 0x108, 1)) goto (ram, 0x5f5468, 1) |  | (ram, 0x5f5468, 1), (register, 0x108, 1) | inferred |
| 424 | 0x5f5410 | if ((unique, 0x100001ed, 1)) goto (ram, 0x5f5460, 1) |  | (ram, 0x5f5460, 1), (unique, 0x100001ed, 1) | inferred |
| 425 | 0x5f5414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 426 | 0x5f5414 | (unique, 0x100003a5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 427 | 0x5f5414 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a5, 8), (const, 0x18, 8) | inferred |
| 428 | 0x5f5418 | (unique, 0x100003b5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 429 | 0x5f5418 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b5, 8), (const, 0x8, 8) | inferred |
| 430 | 0x5f5424 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 431 | 0x5f5428 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 432 | 0x5f542c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 433 | 0x5f542c | (unique, 0x3b500, 8) = phi((unique, 0x10000add, 8), (unique, 0x10000ae5, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000add, 8), (unique, 0x10000ae5, 8) | inferred |
| 434 | 0x5f542c | (unique, 0x10000add, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000add, 8) | (unique, 0x23700, 8) | inferred |
| 435 | 0x5f542c | (unique, 0x10000ae5, 8) = copy((unique, 0x10000b7e, 8)) | (unique, 0x10000ae5, 8) | (unique, 0x10000b7e, 8) | inferred |
| 436 | 0x5f542c | (unique, 0x10000b7e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b7e, 8) | (unique, 0x23700, 8) | inferred |
| 437 | 0x5f5430 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100009e3, 8) | exact |
| 438 | 0x5f5430 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 439 | 0x5f5430 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 440 | 0x5f5430 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 441 | 0x5f5430 | (unique, 0x1000078b, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x1000078b, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 442 | 0x5f5430 | (unique, 0x10000793, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 8)) | (unique, 0x10000793, 8) | (unique, 0x100003d5, 8), (const, 0x0, 8) | inferred |
| 443 | 0x5f5430 | (unique, 0x100009e3, 8) = ptrsub((unique, 0x1000078b, 8), (const, 0x0, 8)) | (unique, 0x100009e3, 8) | (unique, 0x1000078b, 8), (const, 0x0, 8) | inferred |
| 444 | 0x5f5430 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000793, 8), (const, 0x4, 8) | inferred |
| 445 | 0x5f5434 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 446 | 0x5f5434 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 447 | 0x5f5434 | (unique, 0x100007a3, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x100007a3, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 448 | 0x5f5434 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a3, 8), (const, 0x8, 8) | inferred |
| 449 | 0x5f543c | (register, 0x5020, 4) = float_sub((ram, 0xccf8d4, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (ram, 0xccf8d4, 4), (register, 0x5080, 4) | inferred |
| 450 | 0x5f5440 | (register, 0x5000, 4) = float_sub((ram, 0xccf8d0, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0xccf8d0, 4), (register, 0x5060, 4) | inferred |
| 451 | 0x5f5444 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 452 | 0x5f5448 | (register, 0x5040, 4) = float_sub((ram, 0xccf8d8, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (ram, 0xccf8d8, 4), (register, 0x50a0, 4) | inferred |
| 453 | 0x5f544c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 454 | 0x5f544c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 455 | 0x5f5450 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 456 | 0x5f5450 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 457 | 0x5f5454 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 458 | 0x5f5458 | (register, 0x4000, 1) = (ram, 0x31adb0, 8)((register, 0x40a0, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x31adb0, 8), (register, 0x40a0, 8), (register, 0x5000, 4) | inferred |
| 459 | 0x5f5458 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x2be, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x2be, 4) | inferred |
| 460 | 0x5f5458 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2be, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2be, 4) | inferred |
| 461 | 0x5f5458 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2be, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2be, 4) | inferred |
| 462 | 0x5f5458 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x2be, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x2be, 4) | inferred |
| 463 | 0x5f5458 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x2be, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x2be, 4) | inferred |
| 464 | 0x5f5458 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x2be, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x2be, 4) | inferred |
| 465 | 0x5f5458 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x2be, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x2be, 4) | inferred |
| 466 | 0x5f5458 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x2be, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x2be, 4) | inferred |
| 467 | 0x5f5458 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x2be, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x2be, 4) | inferred |
| 468 | 0x5f545c | if ((register, 0x4000, 1)) goto (ram, 0x5f5468, 1) |  | (ram, 0x5f5468, 1), (register, 0x4000, 1) | inferred |
| 469 | 0x5f5460 | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 470 | 0x5f5460 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 471 | 0x5f5460 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 472 | 0x5f5460 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 473 | 0x5f5460 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 474 | 0x5f5460 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | inferred |
| 475 | 0x5f5460 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 476 | 0x5f5460 | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 477 | 0x5f5460 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 478 | 0x5f5464 | (ram, 0x5f56e0, 8)((register, 0x40a0, 8)) |  | (ram, 0x5f56e0, 8), (register, 0x40a0, 8) | inferred |
| 479 | 0x5f5464 | (ram, 0x996130, 1) = indirect((ram, 0x996130, 1), (const, 0x2c6, 4)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (const, 0x2c6, 4) | inferred |
| 480 | 0x5f5464 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2c6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2c6, 4) | inferred |
| 481 | 0x5f5464 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2c6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2c6, 4) | inferred |
| 482 | 0x5f5464 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x2c6, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x2c6, 4) | inferred |
| 483 | 0x5f5464 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x2c6, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x2c6, 4) | inferred |
| 484 | 0x5f5464 | (ram, 0xccf8d8, 4) = indirect((ram, 0xccf8d8, 4), (const, 0x2c6, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (const, 0x2c6, 4) | inferred |
| 485 | 0x5f5464 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x2c6, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x2c6, 4) | inferred |
| 486 | 0x5f5464 | (ram, 0xccf8e8, 4) = indirect((ram, 0xccf8e8, 4), (const, 0x2c6, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (const, 0x2c6, 4) | inferred |
| 487 | 0x5f5464 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x2c6, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x2c6, 4) | inferred |
| 488 | 0x5f5468 | (register, 0x4040, 8) = int_sext((ram, 0xccf8e4, 4)) | (register, 0x4040, 8) | (ram, 0xccf8e4, 4) | inferred |
| 489 | 0x5f5468 | (ram, 0x996130, 1) = phi((ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1)) | (ram, 0x996130, 1) | (ram, 0x996130, 1), (ram, 0x996130, 1), (ram, 0x996130, 1) | inferred |
| 490 | 0x5f5468 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 491 | 0x5f5468 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 492 | 0x5f5468 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 493 | 0x5f5468 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 494 | 0x5f5468 | (ram, 0xccf8d8, 4) = phi((ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4)) | (ram, 0xccf8d8, 4) | (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4), (ram, 0xccf8d8, 4) | inferred |
| 495 | 0x5f5468 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 496 | 0x5f5468 | (ram, 0xccf8e8, 4) = phi((ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4)) | (ram, 0xccf8e8, 4) | (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4), (ram, 0xccf8e8, 4) | inferred |
| 497 | 0x5f5468 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 498 | 0x5f546c | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 499 | 0x5f5474 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x5f51ac\n0x5f51f8"]
    BB1["Block 1\n0x5f51fc\n0x5f5204"]
    BB2["Block 2\n0x5f5208\n0x5f5228"]
    BB3["Block 3\n0x5f522c\n0x5f5230"]
    BB4["Block 4\n0x5f5234\n0x5f5238"]
    BB5["Block 5\n0x5f523c\n0x5f523c"]
    BB6["Block 6\n0x5f5240\n0x5f5250"]
    BB7["Block 7\n0x5f5254\n0x5f5264"]
    BB8["Block 8\n0x5f5268\n0x5f5278"]
    BB9["Block 9\n0x5f527c\n0x5f5284"]
    BB10["Block 10\n0x5f5288\n0x5f5294"]
    BB11["Block 11\n0x5f5298\n0x5f52b0"]
    BB12["Block 12\n0x5f52b0\n0x5f52b0"]
    BB13["Block 13\n0x5f52b0\n0x5f52e0"]
    BB14["Block 14\n0x5f52e4\n0x5f52e8"]
    BB15["Block 15\n0x5f52ec\n0x5f52f8"]
    BB16["Block 16\n0x5f52fc\n0x5f5300"]
    BB17["Block 17\n0x5f5304\n0x5f530c"]
    BB18["Block 18\n0x5f5310\n0x5f5328"]
    BB19["Block 19\n0x5f532c\n0x5f5338"]
    BB20["Block 20\n0x5f533c\n0x5f5340"]
    BB21["Block 21\n0x5f5344\n0x5f534c"]
    BB22["Block 22\n0x5f5350\n0x5f5354"]
    BB23["Block 23\n0x5f5358\n0x5f5358"]
    BB24["Block 24\n0x5f535c\n0x5f536c"]
    BB25["Block 25\n0x5f5370\n0x5f5378"]
    BB26["Block 26\n0x5f537c\n0x5f5388"]
    BB27["Block 27\n0x5f538c\n0x5f53a4"]
    BB28["Block 28\n0x5f53a4\n0x5f53a4"]
    BB29["Block 29\n0x5f53a4\n0x5f53d4"]
    BB30["Block 30\n0x5f53d8\n0x5f53dc"]
    BB31["Block 31\n0x5f53e0\n0x5f53ec"]
    BB32["Block 32\n0x5f53f0\n0x5f53f4"]
    BB33["Block 33\n0x5f53f8\n0x5f53f8"]
    BB34["Block 34\n0x5f53fc\n0x5f540c"]
    BB35["Block 35\n0x5f5410\n0x5f5410"]
    BB36["Block 36\n0x5f5414\n0x5f542c"]
    BB37["Block 37\n0x5f542c\n0x5f542c"]
    BB38["Block 38\n0x5f542c\n0x5f545c"]
    BB39["Block 39\n0x5f5460\n0x5f5464"]
    BB40["Block 40\n0x5f5468\n0x5f5474"]
    BB41["Block 41\n0x5f5478\n0x5f547c"]
    BB42["Block 42\n0x5f5480\n0x5f5488"]
    BB43["Block 43\n0x5f54e4\n0x5f54f4"]
    BB44["Block 44\n0x5f54f8\n0x5f5500"]
    BB45["Block 45\n0x5f548c\n0x5f5490"]
    BB46["Block 46\n0x5f5504\n0x5f5518"]
    BB47["Block 47\n0x5f551c\n0x5f5520"]
    BB48["Block 48\n0x5f5524\n0x5f5530"]
    BB49["Block 49\n0x5f5534\n0x5f553c"]
    BB50["Block 50\n0x5f5540\n0x5f554c"]
    BB51["Block 51\n0x5f5550\n0x5f5568"]
    BB52["Block 52\n0x5f5568\n0x5f5568"]
    BB53["Block 53\n0x5f5568\n0x5f5598"]
    BB54["Block 54\n0x5f5494\n0x5f54ac"]
    BB55["Block 55\n0x5f54ac\n0x5f54ac"]
    BB56["Block 56\n0x5f54ac\n0x5f54dc"]
    BB57["Block 57\n0x5f559c\n0x5f55a0"]
    BB58["Block 58\n0x5f55a4\n0x5f55b0"]
    BB59["Block 59\n0x5f55b4\n0x5f565c"]
    BB60["Block 60\n0x5f5660\n0x5f5660"]
    BB61["Block 61\n0x5f5664\n0x5f5678"]
    BB62["Block 62\n0x5f567c\n0x5f56dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB59
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB8
    BB16 -->|"branch false"| BB59
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB18
    BB22 -->|"branch false"| BB59
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB24
    BB32 -->|"branch false"| BB59
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB34
    BB41 -->|"branch false"| BB59
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB58
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB54
    BB45 -->|"branch true"| BB51
    BB46 -->|"branch false"| BB51
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB50
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB54
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB58
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB43
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f51ac | 0x5f51f8 | 0 | 2 |
| 1 | 0x5f51fc | 0x5f5204 | 1 | 1 |
| 2 | 0x5f5208 | 0x5f5228 | 2 | 2 |
| 3 | 0x5f522c | 0x5f5230 | 1 | 2 |
| 4 | 0x5f5234 | 0x5f5238 | 2 | 1 |
| 5 | 0x5f523c | 0x5f523c | 1 | 1 |
| 6 | 0x5f5240 | 0x5f5250 | 2 | 2 |
| 7 | 0x5f5254 | 0x5f5264 | 1 | 1 |
| 8 | 0x5f5268 | 0x5f5278 | 2 | 2 |
| 9 | 0x5f527c | 0x5f5284 | 1 | 2 |
| 10 | 0x5f5288 | 0x5f5294 | 1 | 2 |
| 11 | 0x5f5298 | 0x5f52b0 | 1 | 2 |
| 12 | 0x5f52b0 | 0x5f52b0 | 1 | 1 |
| 13 | 0x5f52b0 | 0x5f52e0 | 2 | 2 |
| 14 | 0x5f52e4 | 0x5f52e8 | 2 | 1 |
| 15 | 0x5f52ec | 0x5f52f8 | 4 | 2 |
| 16 | 0x5f52fc | 0x5f5300 | 1 | 2 |
| 17 | 0x5f5304 | 0x5f530c | 1 | 1 |
| 18 | 0x5f5310 | 0x5f5328 | 2 | 2 |
| 19 | 0x5f532c | 0x5f5338 | 1 | 2 |
| 20 | 0x5f533c | 0x5f5340 | 1 | 1 |
| 21 | 0x5f5344 | 0x5f534c | 3 | 2 |
| 22 | 0x5f5350 | 0x5f5354 | 1 | 2 |
| 23 | 0x5f5358 | 0x5f5358 | 1 | 1 |
| 24 | 0x5f535c | 0x5f536c | 2 | 2 |
| 25 | 0x5f5370 | 0x5f5378 | 1 | 2 |
| 26 | 0x5f537c | 0x5f5388 | 1 | 2 |
| 27 | 0x5f538c | 0x5f53a4 | 1 | 2 |
| 28 | 0x5f53a4 | 0x5f53a4 | 1 | 1 |
| 29 | 0x5f53a4 | 0x5f53d4 | 2 | 2 |
| 30 | 0x5f53d8 | 0x5f53dc | 2 | 1 |
| 31 | 0x5f53e0 | 0x5f53ec | 4 | 2 |
| 32 | 0x5f53f0 | 0x5f53f4 | 1 | 2 |
| 33 | 0x5f53f8 | 0x5f53f8 | 1 | 1 |
| 34 | 0x5f53fc | 0x5f540c | 2 | 2 |
| 35 | 0x5f5410 | 0x5f5410 | 1 | 2 |
| 36 | 0x5f5414 | 0x5f542c | 1 | 2 |
| 37 | 0x5f542c | 0x5f542c | 1 | 1 |
| 38 | 0x5f542c | 0x5f545c | 2 | 2 |
| 39 | 0x5f5460 | 0x5f5464 | 2 | 1 |
| 40 | 0x5f5468 | 0x5f5474 | 3 | 2 |
| 41 | 0x5f5478 | 0x5f547c | 1 | 2 |
| 42 | 0x5f5480 | 0x5f5488 | 1 | 1 |
| 43 | 0x5f54e4 | 0x5f54f4 | 2 | 2 |
| 44 | 0x5f54f8 | 0x5f5500 | 1 | 2 |
| 45 | 0x5f548c | 0x5f5490 | 1 | 2 |
| 46 | 0x5f5504 | 0x5f5518 | 1 | 2 |
| 47 | 0x5f551c | 0x5f5520 | 1 | 2 |
| 48 | 0x5f5524 | 0x5f5530 | 1 | 2 |
| 49 | 0x5f5534 | 0x5f553c | 1 | 2 |
| 50 | 0x5f5540 | 0x5f554c | 3 | 2 |
| 51 | 0x5f5550 | 0x5f5568 | 4 | 2 |
| 52 | 0x5f5568 | 0x5f5568 | 1 | 1 |
| 53 | 0x5f5568 | 0x5f5598 | 2 | 2 |
| 54 | 0x5f5494 | 0x5f54ac | 2 | 2 |
| 55 | 0x5f54ac | 0x5f54ac | 1 | 1 |
| 56 | 0x5f54ac | 0x5f54dc | 2 | 2 |
| 57 | 0x5f559c | 0x5f55a0 | 2 | 1 |
| 58 | 0x5f55a4 | 0x5f55b0 | 4 | 2 |
| 59 | 0x5f55b4 | 0x5f565c | 6 | 2 |
| 60 | 0x5f5660 | 0x5f5660 | 1 | 1 |
| 61 | 0x5f5664 | 0x5f5678 | 2 | 2 |
| 62 | 0x5f567c | 0x5f56dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x5f51ac\n0x5f51fb"]
    BB1["Block 1\n0x5f51fc\n0x5f5207"]
    BB2["Block 2\n0x5f5208\n0x5f522b"]
    BB3["Block 3\n0x5f522c\n0x5f5233"]
    BB4["Block 4\n0x5f5234\n0x5f523b"]
    BB5["Block 5\n0x5f523c\n0x5f523f"]
    BB6["Block 6\n0x5f5240\n0x5f5253"]
    BB7["Block 7\n0x5f5254\n0x5f5267"]
    BB8["Block 8\n0x5f5268\n0x5f527b"]
    BB9["Block 9\n0x5f527c\n0x5f5287"]
    BB10["Block 10\n0x5f5288\n0x5f5297"]
    BB11["Block 11\n0x5f5298\n0x5f52e3"]
    BB12["Block 12\n0x5f52e4\n0x5f52eb"]
    BB13["Block 13\n0x5f52ec\n0x5f52fb"]
    BB14["Block 14\n0x5f52fc\n0x5f5303"]
    BB15["Block 15\n0x5f5304\n0x5f530f"]
    BB16["Block 16\n0x5f5310\n0x5f532b"]
    BB17["Block 17\n0x5f532c\n0x5f533b"]
    BB18["Block 18\n0x5f533c\n0x5f5343"]
    BB19["Block 19\n0x5f5344\n0x5f534f"]
    BB20["Block 20\n0x5f5350\n0x5f5357"]
    BB21["Block 21\n0x5f5358\n0x5f535b"]
    BB22["Block 22\n0x5f535c\n0x5f536f"]
    BB23["Block 23\n0x5f5370\n0x5f537b"]
    BB24["Block 24\n0x5f537c\n0x5f538b"]
    BB25["Block 25\n0x5f538c\n0x5f53d7"]
    BB26["Block 26\n0x5f53d8\n0x5f53df"]
    BB27["Block 27\n0x5f53e0\n0x5f53ef"]
    BB28["Block 28\n0x5f53f0\n0x5f53f7"]
    BB29["Block 29\n0x5f53f8\n0x5f53fb"]
    BB30["Block 30\n0x5f53fc\n0x5f540f"]
    BB31["Block 31\n0x5f5410\n0x5f5413"]
    BB32["Block 32\n0x5f5414\n0x5f545f"]
    BB33["Block 33\n0x5f5460\n0x5f5467"]
    BB34["Block 34\n0x5f5468\n0x5f5477"]
    BB35["Block 35\n0x5f5478\n0x5f547f"]
    BB36["Block 36\n0x5f5480\n0x5f548b"]
    BB37["Block 37\n0x5f548c\n0x5f5493"]
    BB38["Block 38\n0x5f5494\n0x5f54df"]
    BB39["Block 39\n0x5f54e0\n0x5f54e3"]
    BB40["Block 40\n0x5f54e4\n0x5f54f7"]
    BB41["Block 41\n0x5f54f8\n0x5f5503"]
    BB42["Block 42\n0x5f5504\n0x5f551b"]
    BB43["Block 43\n0x5f551c\n0x5f5523"]
    BB44["Block 44\n0x5f5524\n0x5f5533"]
    BB45["Block 45\n0x5f5534\n0x5f553f"]
    BB46["Block 46\n0x5f5540\n0x5f554f"]
    BB47["Block 47\n0x5f5550\n0x5f559b"]
    BB48["Block 48\n0x5f559c\n0x5f55a3"]
    BB49["Block 49\n0x5f55a4\n0x5f55b3"]
    BB50["Block 50\n0x5f55b4\n0x5f565f"]
    BB51["Block 51\n0x5f5660\n0x5f5663"]
    BB52["Block 52\n0x5f5664\n0x5f567b"]
    BB53["Block 53\n0x5f567c\n0x5f56df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB50
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB50
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB16
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB50
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB22
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB50
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB30
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB50
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB40
    BB37 -->|"CONDITIONAL JUMP"| BB47
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB48
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB49
    BB40 -->|"CONDITIONAL JUMP"| BB49
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB37
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB38
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB40
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB52
    BB52 -->|"FALL THROUGH"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f51ac | 0x5f51fb | 20 |
| 1 | 0x5f51fc | 0x5f5207 | 3 |
| 2 | 0x5f5208 | 0x5f522b | 9 |
| 3 | 0x5f522c | 0x5f5233 | 2 |
| 4 | 0x5f5234 | 0x5f523b | 2 |
| 5 | 0x5f523c | 0x5f523f | 1 |
| 6 | 0x5f5240 | 0x5f5253 | 5 |
| 7 | 0x5f5254 | 0x5f5267 | 5 |
| 8 | 0x5f5268 | 0x5f527b | 5 |
| 9 | 0x5f527c | 0x5f5287 | 3 |
| 10 | 0x5f5288 | 0x5f5297 | 4 |
| 11 | 0x5f5298 | 0x5f52e3 | 19 |
| 12 | 0x5f52e4 | 0x5f52eb | 2 |
| 13 | 0x5f52ec | 0x5f52fb | 4 |
| 14 | 0x5f52fc | 0x5f5303 | 2 |
| 15 | 0x5f5304 | 0x5f530f | 3 |
| 16 | 0x5f5310 | 0x5f532b | 7 |
| 17 | 0x5f532c | 0x5f533b | 4 |
| 18 | 0x5f533c | 0x5f5343 | 2 |
| 19 | 0x5f5344 | 0x5f534f | 3 |
| 20 | 0x5f5350 | 0x5f5357 | 2 |
| 21 | 0x5f5358 | 0x5f535b | 1 |
| 22 | 0x5f535c | 0x5f536f | 5 |
| 23 | 0x5f5370 | 0x5f537b | 3 |
| 24 | 0x5f537c | 0x5f538b | 4 |
| 25 | 0x5f538c | 0x5f53d7 | 19 |
| 26 | 0x5f53d8 | 0x5f53df | 2 |
| 27 | 0x5f53e0 | 0x5f53ef | 4 |
| 28 | 0x5f53f0 | 0x5f53f7 | 2 |
| 29 | 0x5f53f8 | 0x5f53fb | 1 |
| 30 | 0x5f53fc | 0x5f540f | 5 |
| 31 | 0x5f5410 | 0x5f5413 | 1 |
| 32 | 0x5f5414 | 0x5f545f | 19 |
| 33 | 0x5f5460 | 0x5f5467 | 2 |
| 34 | 0x5f5468 | 0x5f5477 | 4 |
| 35 | 0x5f5478 | 0x5f547f | 2 |
| 36 | 0x5f5480 | 0x5f548b | 3 |
| 37 | 0x5f548c | 0x5f5493 | 2 |
| 38 | 0x5f5494 | 0x5f54df | 19 |
| 39 | 0x5f54e0 | 0x5f54e3 | 1 |
| 40 | 0x5f54e4 | 0x5f54f7 | 5 |
| 41 | 0x5f54f8 | 0x5f5503 | 3 |
| 42 | 0x5f5504 | 0x5f551b | 6 |
| 43 | 0x5f551c | 0x5f5523 | 2 |
| 44 | 0x5f5524 | 0x5f5533 | 4 |
| 45 | 0x5f5534 | 0x5f553f | 3 |
| 46 | 0x5f5540 | 0x5f554f | 4 |
| 47 | 0x5f5550 | 0x5f559b | 19 |
| 48 | 0x5f559c | 0x5f55a3 | 2 |
| 49 | 0x5f55a4 | 0x5f55b3 | 4 |
| 50 | 0x5f55b4 | 0x5f565f | 43 |
| 51 | 0x5f5660 | 0x5f5663 | 1 |
| 52 | 0x5f5664 | 0x5f567b | 6 |
| 53 | 0x5f567c | 0x5f56df | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 31 | 32 |
| 32 | 33 |
| 34 | 35 |
| 35 | 36 |
| 40 | 41 |
| 41 | 42 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 47 | 50 |
| 44 | 51 |
| 44 | 54 |
| 59 | 60 |
| 60 | 61 |
| 59 | 62 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3244b0, 8) |
| call_arg | callee: (ram, 0x31adb0, 8) |
| call_arg | callee: (ram, 0x5f56e0, 8) |
| call_arg | callee: (ram, 0x5f56e0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3244b0, 8) |
| call_arg | callee: (ram, 0x31adb0, 8) |
| call_arg | callee: (ram, 0x5f56e0, 8) |
| call_arg | callee: (ram, 0x31adb0, 8) |
| call_arg | callee: (ram, 0x5f56e0, 8) |
| call_arg | callee: (ram, 0x32a420, 8) |
| call_arg | callee: (ram, 0x321e40, 8) |
| call_arg | callee: (ram, 0x321e40, 8) |
| call_arg | callee: (ram, 0x3244b0, 8) |
| call_arg | callee: (ram, 0x31adb0, 8) |
| call_arg | callee: (ram, 0x5f56e0, 8) |
| call_arg | callee: (ram, 0x32def0, 8) |
| global_write | addr: (unique, 0x1000057d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x322040, 8) |
| call_arg | callee: (ram, 0x328f20, 8) |
| call_arg | callee: (ram, 0x327280, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderEverythingBarRoads["RenderEverythingBarRoads"]
    RenderEverythingBarRoads_caller["RenderEverythingBarRoads"]
    RenderEverythingBarRoads_caller --> RenderEverythingBarRoads
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderEverythingBarRoads -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderEverythingBarRoads -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderEverythingBarRoads -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderEverythingBarRoads -->|"call"| RwRenderStateSet_callee
    IsPlayer_callee["IsPlayer"]
    RenderEverythingBarRoads -->|"call"| IsPlayer_callee
    GetClumpAlpha_callee["GetClumpAlpha"]
    RenderEverythingBarRoads -->|"call"| GetClumpAlpha_callee
    InsertEntityIntoSortedList_callee["InsertEntityIntoSortedList"]
    RenderEverythingBarRoads -->|"call"| InsertEntityIntoSortedList_callee
    RenderOneNonRoad_callee["RenderOneNonRoad"]
    RenderEverythingBarRoads -->|"call"| RenderOneNonRoad_callee
    RenderOneNonRoad_callee["RenderOneNonRoad"]
    RenderEverythingBarRoads -->|"call"| RenderOneNonRoad_callee
    IsPlayer_callee["IsPlayer"]
    RenderEverythingBarRoads -->|"call"| IsPlayer_callee
    GetClumpAlpha_callee["GetClumpAlpha"]
    RenderEverythingBarRoads -->|"call"| GetClumpAlpha_callee
    InsertEntityIntoSortedList_callee["InsertEntityIntoSortedList"]
    RenderEverythingBarRoads -->|"call"| InsertEntityIntoSortedList_callee
    RenderOneNonRoad_callee["RenderOneNonRoad"]
    RenderEverythingBarRoads -->|"call"| RenderOneNonRoad_callee
    InsertEntityIntoSortedList_callee["InsertEntityIntoSortedList"]
    RenderEverythingBarRoads -->|"call"| InsertEntityIntoSortedList_callee
    RenderOneNonRoad_callee["RenderOneNonRoad"]
    RenderEverythingBarRoads -->|"call"| RenderOneNonRoad_callee
    InsertEntityIntoUnderwaterList_callee["InsertEntityIntoUnderwaterList"]
    RenderEverythingBarRoads -->|"call"| InsertEntityIntoUnderwaterList_callee
    GetLookDirection_callee["GetLookDirection"]
    RenderEverythingBarRoads -->|"call"| GetLookDirection_callee
    GetLookDirection_callee["GetLookDirection"]
    RenderEverythingBarRoads -->|"call"| GetLookDirection_callee
    GetClumpAlpha_callee["GetClumpAlpha"]
    RenderEverythingBarRoads -->|"call"| GetClumpAlpha_callee
    InsertEntityIntoSortedList_callee["InsertEntityIntoSortedList"]
    RenderEverythingBarRoads -->|"call"| InsertEntityIntoSortedList_callee
    RenderOneNonRoad_callee["RenderOneNonRoad"]
    RenderEverythingBarRoads -->|"call"| RenderOneNonRoad_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    RenderEverythingBarRoads -->|"call"| RwCameraEndUpdate_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    RenderEverythingBarRoads -->|"call"| RwMatrixUpdate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RenderEverythingBarRoads -->|"call"| RwFrameUpdateObjects_callee
    RwFrameOrthoNormalize_callee["RwFrameOrthoNormalize"]
    RenderEverythingBarRoads -->|"call"| RwFrameOrthoNormalize_callee
    RwCameraBeginUpdate_callee["RwCameraBeginUpdate"]
    RenderEverythingBarRoads -->|"call"| RwCameraBeginUpdate_callee
    qsort_callee["qsort"]
    RenderEverythingBarRoads -->|"call"| qsort_callee
    RenderOneNonRoad_callee["RenderOneNonRoad"]
    RenderEverythingBarRoads -->|"call"| RenderOneNonRoad_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    RenderEverythingBarRoads -->|"call"| RwCameraEndUpdate_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    RenderEverythingBarRoads -->|"call"| RwMatrixUpdate_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RenderEverythingBarRoads -->|"call"| RwFrameUpdateObjects_callee
    RwFrameOrthoNormalize_callee["RwFrameOrthoNormalize"]
    RenderEverythingBarRoads -->|"call"| RwFrameOrthoNormalize_callee
    RwCameraBeginUpdate_callee["RwCameraBeginUpdate"]
    RenderEverythingBarRoads -->|"call"| RwCameraBeginUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderEverythingBarRoads` | `CRenderer` | `0x329b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f51d0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f51dc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f51e8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f5204` | No | Yes | RwRenderStateSet |
| `IsPlayer` | `CPed` | `0x328750` | `0x5f5280` | No | Yes | IsPlayer |
| `GetClumpAlpha` | `CVisibilityPlugins` | `0x3244b0` | `0x5f528c` | No | Yes | GetClumpAlpha |
| `InsertEntityIntoSortedList` | `CVisibilityPlugins` | `0x31adb0` | `0x5f52dc` | No | Yes | InsertEntityIntoSortedList |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` | `0x5f52e8` | No | No |  |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` | `0x5f533c` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x5f5374` | No | Yes | IsPlayer |
| `GetClumpAlpha` | `CVisibilityPlugins` | `0x3244b0` | `0x5f5380` | No | Yes | GetClumpAlpha |
| `InsertEntityIntoSortedList` | `CVisibilityPlugins` | `0x31adb0` | `0x5f53d0` | No | Yes | InsertEntityIntoSortedList |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` | `0x5f53dc` | No | No |  |
| `InsertEntityIntoSortedList` | `CVisibilityPlugins` | `0x31adb0` | `0x5f5458` | No | Yes | InsertEntityIntoSortedList |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` | `0x5f5464` | No | No |  |
| `InsertEntityIntoUnderwaterList` | `CVisibilityPlugins` | `0x32a420` | `0x5f54d8` | No | Yes | InsertEntityIntoUnderwaterList |
| `GetLookDirection` | `CCamera` | `0x321e40` | `0x5f5528` | No | Yes | GetLookDirection |
| `GetLookDirection` | `CCamera` | `0x321e40` | `0x5f5538` | No | Yes | GetLookDirection |
| `GetClumpAlpha` | `CVisibilityPlugins` | `0x3244b0` | `0x5f5544` | No | Yes | GetClumpAlpha |
| `InsertEntityIntoSortedList` | `CVisibilityPlugins` | `0x31adb0` | `0x5f5594` | No | Yes | InsertEntityIntoSortedList |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` | `0x5f55a0` | No | No |  |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x5f55d8` | No | Yes | RwCameraEndUpdate |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x5f5610` | No | Yes | RwMatrixUpdate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x5f5618` | No | Yes | RwFrameUpdateObjects |
| `RwFrameOrthoNormalize` | `—` | `0x322040` | `0x5f5620` | No | Yes | RwFrameOrthoNormalize |
| `RwCameraBeginUpdate` | `—` | `0x328f20` | `0x5f5628` | No | Yes | RwCameraBeginUpdate |
| `qsort` | `<EXTERNAL>` | `0x327280` | `0x5f5650` | No | Yes | qsort |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` | `0x5f5668` | No | No |  |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x5f5680` | No | Yes | RwCameraEndUpdate |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x5f56ac` | No | Yes | RwMatrixUpdate |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x5f56b4` | No | Yes | RwFrameUpdateObjects |
| `RwFrameOrthoNormalize` | `—` | `0x322040` | `0x5f56bc` | No | Yes | RwFrameOrthoNormalize |
| `RwCameraBeginUpdate` | `—` | `0x328f20` | `0x5f56dc` | No | Yes | RwCameraBeginUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e40` | — | — | DATA | No | Yes |
| `0x329b2c` | CRenderer::RenderEverythingBarRoads | CRenderer | COMPUTED_CALL | Yes | Yes |
| `0x879428` | — | — | INDIRECTION | No | Yes |
| `0x8d32f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CRenderer::RenderEverythingBarRoads | CRenderer | WRITE | Yes | Yes |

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

