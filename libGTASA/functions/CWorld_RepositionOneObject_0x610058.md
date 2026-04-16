# Function: `RepositionOneObject`

> **Qualified Name:** `CWorld::RepositionOneObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610058` |
| **Signature** | `void RepositionOneObject(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 464 |
| **Body Range** | `0x610058` .. `0x610797` |

## Function Metadata

**Comment:**

World.cpp:4214
DWARF DIE: adb665
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x610058
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void RepositionOneObject(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ProcessVerticalLine @ 0x60a700 | CWorld
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: undefined8 * | undefined8
 * TYPE: ushort | ushort
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: CColModel * | CColModel
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CColBox * | CColBox
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: long | long
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* World.cpp:4214
   DWARF DIE: adb665
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::RepositionOneObject(CEntity *pEntity)

{
  RwMatrix *pMatrix;
  undefined8 *puVar1;
  ushort uVar2;
  CSimpleTransform *pCVar3;
  short sVar4;
  RwReal RVar5;
  RwReal RVar6;
  bool bVar7;
  CMatrix *pCVar8;
  uint uVar9;
  uint uVar10;
  CColModel *pCVar11;
  CCollisionData *pCVar12;
  CColBox *pCVar13;
  CBaseModelInfo *pCVar14;
  long lVar15;
  int16 iVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  CVector CVar20;
  RwV3d local_a0;
  CColPoint CStack_90;
  CVector local_60;
  CEntity *pCStack_48;
  
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar4 = pEntity->m_nModelIndex;
  uVar9 = (uint)sVar4;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline uint32 GetIsAnyTree(CAtomicModelInfo * this)
                       Begin: inline uint32 GetIsTree(CAtomicModelInfo * this) */
                    /* Begin: inline uint32 GetIsPalmTree(CAtomicModelInfo * this) */
  if (((((((int)sVar4 == (uint)MI_PARKINGMETER) || ((int)sVar4 == (uint)MI_PHONEBOOTH1)) ||
        (uVar10 = (uint)sVar4, uVar10 == MI_WASTEBIN)) ||
       (((uVar10 == MI_BIN || (uVar10 == MI_POSTBOX1)) ||
        ((uVar10 == MI_NEWSSTAND ||
         ((uVar10 = (uint)sVar4, uVar10 == MI_TRAFFICCONE || (uVar10 == MI_DUMP1)))))))) ||
      (uVar10 == MI_ROADWORKBARRIER1)) ||
     ((((((((uVar10 == MI_ROADBLOCKFUCKEDCAR1 || (uVar10 == MI_ROADBLOCKFUCKEDCAR2)) ||
           (uVar10 == MI_BUSSIGN1)) || ((uVar10 == MI_NOPARKINGSIGN1 || (uVar10 == MI_PHONESIGN))))
         || (uVar10 = (uint)sVar4, uVar10 == MI_FIRE_HYDRANT)) ||
        ((uVar10 == MI_BOLLARDLIGHT || (uVar10 == MI_PARKTABLE)))) ||
       ((uVar10 == MI_PARKINGMETER2 ||
        (((uVar10 == MI_TELPOLE02 || (uVar10 == MI_PARKBENCH)) || (uVar10 == MI_BARRIER1)))))) ||
      (uVar2 = CModelInfo::ms_modelInfoPtrs[(int)uVar10]->m_flags & 0x7800,
      (uVar2 == 0x1000) == (uVar2 != 0x800))))) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: float ObjectHeight@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar8 = (pEntity->super_CPlaceable).m_pMat;
    fVar19 = (CModelInfo::ms_modelInfoPtrs[(int)uVar9]->m_pColModel->super_CBoundingBox).m_boxBound.
             m_vecMax.super_RwV3d.z -
             (CModelInfo::ms_modelInfoPtrs[(int)uVar9]->m_pColModel->super_CBoundingBox).m_boxBound.
             m_vecMin.super_RwV3d.z;
    if (fVar19 <= 2.0) {
      fVar19 = 2.0;
    }
    if (pCVar8 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      pCVar3 = &(pEntity->super_CPlaceable).m_transform;
      CSimpleTransform::UpdateMatrix(pCVar3,(pEntity->super_CPlaceable).m_pMat);
      pCVar8 = (pEntity->super_CPlaceable).m_pMat;
      fVar18 = pCVar8->tx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar8 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar3,(pEntity->super_CPlaceable).m_pMat);
        pCVar8 = (pEntity->super_CPlaceable).m_pMat;
        local_60.super_RwV3d.y = pCVar8->ty;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar8 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar3,(pEntity->super_CPlaceable).m_pMat);
          pCVar8 = (pEntity->super_CPlaceable).m_pMat;
        }
      }
      else {
        local_60.super_RwV3d.y = pCVar8->ty;
      }
    }
    else {
      fVar18 = pCVar8->tx;
      local_60.super_RwV3d.y = pCVar8->ty;
    }
                    /* Begin: inline float FindGroundZFor3DCoord(float x, float y, float z, bool *
                       pBool, CEntity * * ppEnt)
                       Unresolved local var: bool ReturnValue@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector TestCoors@[???] */
    local_60.super_RwV3d.z = fVar19 + pCVar8->tz;
    local_60.super_RwV3d.x = fVar18;
    bVar7 = ProcessVerticalLine(&local_60,-1000.0,&CStack_90,(CEntity **)&local_a0,true,false,false,
                                false,false,false,(CStoredCollPoly *)0x0);
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar14 = CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex];
  }
  else {
    if (((((uVar10 != MI_SINGLESTREETLIGHTS1) && (uVar10 != MI_SINGLESTREETLIGHTS2)) &&
         ((uVar10 != MI_SINGLESTREETLIGHTS3 &&
          ((uVar10 != MI_TRAFFICLIGHTS_MIAMI && (uVar10 != MI_TRAFFICLIGHTS_VEGAS)))))) &&
        ((uVar10 != MI_TRAFFICLIGHTS_TWOVERTICAL &&
         (((uVar10 != MI_TRAFFICLIGHTS_3 && (uVar10 != MI_TRAFFICLIGHTS_4)) &&
          (uVar9 != MI_TRAFFICLIGHTS_5)))))) &&
       (((uVar9 != MI_MLAMPPOST && (uVar9 != MI_STREETLAMP1)) && (uVar9 != MI_STREETLAMP2))))
    goto LAB_00610548;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: float ObjectHeight@[???]
                       Unresolved local var: CVector vecBestPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pEntity->super_CPlaceable).m_pMat;
    pCVar11 = CModelInfo::ms_modelInfoPtrs[(int)uVar10]->m_pColModel;
    pCVar3 = &(pEntity->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar8->tx;
    }
    local_a0.z = (pCVar3->m_translate).super_RwV3d.z;
    local_a0.x = (pCVar3->m_translate).super_RwV3d.x;
    local_a0.y = (pCVar3->m_translate).super_RwV3d.y;
    pCVar12 = pCVar11->m_pColData;
    if (pCVar12 == (CCollisionData *)0x0) goto LAB_00610548;
    fVar19 = (pCVar11->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z -
             (pCVar11->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
    if (pCVar12->m_nNoOfBoxes == 1) {
      pCVar13 = pCVar12->m_pBoxArray;
      local_a0.y = ((pCVar13->super_CBox).m_vecMin.super_RwV3d.y +
                   (pCVar13->super_CBox).m_vecMax.super_RwV3d.y) * 0.5;
      local_a0.x = ((pCVar13->super_CBox).m_vecMin.super_RwV3d.x +
                   (pCVar13->super_CBox).m_vecMax.super_RwV3d.x) * 0.5;
      local_a0.z = (pCVar13->super_CBox).m_vecMin.super_RwV3d.z;
joined_r0x0061070c:
      if (pCVar8 == (CMatrix *)0x0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar8 = (pEntity->super_CPlaceable).m_pMat;
      }
      CVar20 = operator*(pCVar8,(CVector *)&local_a0);
      local_a0.z = CVar20.super_RwV3d.z;
      local_a0._0_8_ = CVar20.super_RwV3d._0_8_;
    }
    else if (0 < pCVar12->m_nNoOfSpheres) {
      local_a0.z = 1000.0;
                    /* Begin: lexical_block_3_5
                       Unresolved local var: int32 n@[???] */
      iVar16 = pCVar12->m_nNoOfSpheres;
      if (0 < iVar16) {
        lVar15 = 0;
        lVar17 = 0;
        do {
          puVar1 = (undefined8 *)
                   ((long)&(pCVar12->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.x +
                   lVar15);
          if (*(float *)(puVar1 + 1) < local_a0.z) {
            local_a0.z = *(RwReal *)(puVar1 + 1);
            local_a0._0_8_ = *puVar1;
            iVar16 = pCVar12->m_nNoOfSpheres;
          }
          lVar17 = lVar17 + 1;
          lVar15 = lVar15 + 0x14;
        } while (lVar17 < iVar16);
        if (local_a0.z < 1000.0) goto joined_r0x0061070c;
      }
    }
    RVar5 = local_a0.x;
    RVar6 = local_a0.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar8 = (pEntity->super_CPlaceable).m_pMat;
    if (fVar19 <= 2.0) {
      fVar19 = 2.0;
    }
    if (pCVar8 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
      pCVar8 = (pEntity->super_CPlaceable).m_pMat;
    }
    local_60.super_RwV3d.z = fVar19 + pCVar8->tz;
    local_60.super_RwV3d.x = RVar5;
    local_60.super_RwV3d.y = RVar6;
    bVar7 = ProcessVerticalLine(&local_60,-1000.0,&CStack_90,&pCStack_48,true,false,false,false,
                                false,false,(CStoredCollPoly *)0x0);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar14 = CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex];
  }
  fVar19 = CStack_90.m_vecPosition.super_RwV3d.z;
                    /* Begin: inline float FindGroundZFor3DCoord(float x, float y, float z, bool *
                       pBool, CEntity * * ppEnt)
                       Unresolved local var: bool ReturnValue@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector TestCoors@[???] */
  if (!bVar7) {
    fVar19 = 0.0;
  }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CColModel * GetColModel(CBaseModelInfo * this) */
  fVar18 = (pCVar14->m_pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar8 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar8 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar8 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar8->tz = fVar19 - fVar18;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
  if (pEntity->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_3_9_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    pCVar8 = (pEntity->super_CPlaceable).m_pMat;
    pMatrix = (RwMatrix *)((long)pEntity->m_pRwObject->parent + 0x20);
    if (pCVar8 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix(&(pEntity->super_CPlaceable).m_transform,pMatrix);
    }
    else {
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
      CMatrix::UpdateRwMatrix(pCVar8,pMatrix);
    }
  }
  CEntity::UpdateRwFrame(pEntity);
LAB_00610548:
  if ((int)pEntity->m_nModelIndex == (uint)MI_BUOY) {
                    /* Begin: lexical_block_6
                       Unresolved local var: bool bOnGround@[???]
                       Unresolved local var: float fWaterLevel@[???]
                       Unresolved local var: float fGroundLevel@[???]
                       Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar8 = (pEntity->super_CPlaceable).m_pMat;
    if (pCVar8 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      pCVar3 = &(pEntity->super_CPlaceable).m_transform;
      CSimpleTransform::UpdateMatrix(pCVar3,(pEntity->super_CPlaceable).m_pMat);
      pCVar8 = (pEntity->super_CPlaceable).m_pMat;
      fVar19 = pCVar8->tx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar8 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar3,(pEntity->super_CPlaceable).m_pMat);
        pCVar8 = (pEntity->super_CPlaceable).m_pMat;
        fVar18 = pCVar8->ty;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar8 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(pCVar3,(pEntity->super_CPlaceable).m_pMat);
          pCVar8 = (pEntity->super_CPlaceable).m_pMat;
        }
      }
      else {
        fVar18 = pCVar8->ty;
      }
    }
    else {
      fVar19 = pCVar8->tx;
      fVar18 = pCVar8->ty;
    }
                    /* Begin: inline float FindGroundZFor3DCoord(float x, float y, float z, bool *
                       pBool, CEntity * * ppEnt)
                       Unresolved local var: bool ReturnValue@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector TestCoors@[???] */
    local_60.super_RwV3d.z = pCVar8->tz + 2.0;
    local_60.super_RwV3d.x = fVar19;
    local_60.super_RwV3d.y = fVar18;
    ProcessVerticalLine(&local_60,-1000.0,&CStack_90,(CEntity **)&local_a0,true,false,false,false,
                        false,false,(CStoredCollPoly *)0x0);
                    /* Begin: lexical_block_6_4
                       Unresolved local var: CColModel * cCol@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar8 = (pEntity->super_CPlaceable).m_pMat;
    fVar19 = (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox)
             .m_boxBound.m_vecMax.super_RwV3d.z -
             (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox)
             .m_boxBound.m_vecMin.super_RwV3d.z;
    if (pCVar8 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
      pCVar8 = (pEntity->super_CPlaceable).m_pMat;
    }
    pCVar8->tz = fVar19 * -0.5 + 6.0 + fVar19 * 0.2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61007c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x61007c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x610088` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 3 | `0x610088` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x610088` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861ea, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x61008c` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x61008c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x61009c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 8 | `0x61009c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861f6, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6100a0` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6100b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 11 | `0x6100b0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x6100b0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861f8, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x6100b4` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6100c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 15 | `0x6100c4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861fa, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x6100c8` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6100d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 18 | `0x6100d8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861fc, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x6100dc` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6100ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 21 | `0x6100ec` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861fe, 2)` | Zero-extend integer to a larger bit-width |
| 22 | `0x6100f0` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x610100` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 24 | `0x610100` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x610100` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986200, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x610104` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x610114` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 28 | `0x610114` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986202, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x610118` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x610128` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 31 | `0x610128` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986204, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x61012c` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x61013c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 34 | `0x61013c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986206, 2)` | Zero-extend integer to a larger bit-width |
| 35 | `0x610140` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x610150` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 37 | `0x610150` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986208, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x610154` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x610164` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 40 | `0x610164` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98620a, 2)` | Zero-extend integer to a larger bit-width |
| 41 | `0x610168` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x610178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 43 | `0x610178` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98620c, 2)` | Zero-extend integer to a larger bit-width |
| 44 | `0x61017c` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x61018c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 46 | `0x61018c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98620e, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x610190` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6101a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 49 | `0x6101a0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x6101a0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986210, 2)` | Zero-extend integer to a larger bit-width |
| 51 | `0x6101a4` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6101b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 53 | `0x6101b4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986244, 2)` | Zero-extend integer to a larger bit-width |
| 54 | `0x6101b8` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6101c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 56 | `0x6101c8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98624c, 2)` | Zero-extend integer to a larger bit-width |
| 57 | `0x6101cc` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6101dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 59 | `0x6101dc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861ec, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x6101e0` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6101f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 62 | `0x6101f0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986266, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x6101f4` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x610204` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 65 | `0x610204` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98626a, 2)` | Zero-extend integer to a larger bit-width |
| 66 | `0x610208` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x610218` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 68 | `0x610218` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986262, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x61021c` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x610228` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000b2b, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x610228` | **CAST** | `(unique, 0x10000b2b, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 72 | `0x61022c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x61022c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x61022c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000021a, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x610230` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 76 | `0x610230` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x610234` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 78 | `0x610238` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Integer inequality comparison (!=) |
| 79 | `0x610240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x1000, 2)` | Integer equality comparison (==) |
| 80 | `0x610248` | **INT_EQUAL** | `(unique, 0x100001ed, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Integer equality comparison (==) |
| 81 | `0x61024c` | **CBRANCH** | `` | `(ram, 0x6103f4, 1), (unique, 0x100001ed, 1)` | Conditional branch based on boolean condition |
| 82 | `0x61025c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 83 | `0x61025c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9861d2, 2)` | Zero-extend integer to a larger bit-width |
| 84 | `0x610260` | **CBRANCH** | `` | `(ram, 0x610340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x610270` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 86 | `0x610270` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9861d4, 2)` | Zero-extend integer to a larger bit-width |
| 87 | `0x610274` | **CBRANCH** | `` | `(ram, 0x610340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x610284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 89 | `0x610284` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9861d6, 2)` | Zero-extend integer to a larger bit-width |
| 90 | `0x610288` | **CBRANCH** | `` | `(ram, 0x610340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x610298` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 92 | `0x610298` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9861c4, 2)` | Zero-extend integer to a larger bit-width |
| 93 | `0x61029c` | **CBRANCH** | `` | `(ram, 0x610340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6102ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 95 | `0x6102ac` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9861c6, 2)` | Zero-extend integer to a larger bit-width |
| 96 | `0x6102b0` | **CBRANCH** | `` | `(ram, 0x610340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6102c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 98 | `0x6102c0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9861c8, 2)` | Zero-extend integer to a larger bit-width |
| 99 | `0x6102c4` | **CBRANCH** | `` | `(ram, 0x610340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6102d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 101 | `0x6102d4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9861ca, 2)` | Zero-extend integer to a larger bit-width |
| 102 | `0x6102d8` | **CBRANCH** | `` | `(ram, 0x610340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6102e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 104 | `0x6102e8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9861cc, 2)` | Zero-extend integer to a larger bit-width |
| 105 | `0x6102ec` | **CBRANCH** | `` | `(ram, 0x610340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6102fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 107 | `0x6102fc` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9861ce, 2)` | Zero-extend integer to a larger bit-width |
| 108 | `0x610300` | **CBRANCH** | `` | `(ram, 0x610340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x610310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 110 | `0x610310` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x986260, 2)` | Zero-extend integer to a larger bit-width |
| 111 | `0x610314` | **CBRANCH** | `` | `(ram, 0x610340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x610324` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 113 | `0x610324` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9861da, 2)` | Zero-extend integer to a larger bit-width |
| 114 | `0x610328` | **CBRANCH** | `` | `(ram, 0x610340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x610338` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 116 | `0x610338` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0x9861dc, 2)` | Zero-extend integer to a larger bit-width |
| 117 | `0x61033c` | **CBRANCH** | `` | `(ram, 0x610548, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x610340` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x610340` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x610340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000252, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x610344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x610344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x610348` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x610348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000262, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x61034c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x610350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x610354` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x610354` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b07, 8), (unique, 0x10000b0f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x610354` | **COPY** | `(unique, 0x10000b07, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 130 | `0x610354` | **COPY** | `(unique, 0x10000b0f, 8)` | `(unique, 0x10000b53, 8)` | Direct copy/assignment of a value |
| 131 | `0x610354` | **CAST** | `(unique, 0x10000b53, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 132 | `0x610358` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x610358` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x610358` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x610358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x61035c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x61035c` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x61035c` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(unique, 0x1000063f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x61035c` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x10000877, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x61035c` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(unique, 0x1000093f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x61035c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x610360` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x610360` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x610360` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x610360` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(unique, 0x10000887, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x610360` | **PTRSUB** | `(unique, 0x10000a07, 8)` | `(unique, 0x1000094f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x610360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a07, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x610368` | **PTRSUB** | `(unique, 0x10000acf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x610368` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x10000acf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x610368` | **PTRSUB** | `(unique, 0x10000adf, 8)` | `(unique, 0x10000ad7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x610368` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x610368` | **PTRSUB** | `(unique, 0x10000aef, 8)` | `(unique, 0x10000ae7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x610368` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(unique, 0x10000aef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x610368` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 155 | `0x610368` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000adf, 8)` | Load value from memory address |
| 156 | `0x610368` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000af7, 8)` | Load value from memory address |
| 157 | `0x610370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x610370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x610374` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 160 | `0x610374` | **CBRANCH** | `` | `(ram, 0x610548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 161 | `0x610378` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 162 | `0x610378` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x61037c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 164 | `0x610384` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 165 | `0x610388` | **CBRANCH** | `` | `(ram, 0x610694, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x61038c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x61038c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x610394` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a17, 8)` | Load value from memory address |
| 169 | `0x610394` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x610394` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x1000067f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x610394` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x10000897, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x610394` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(unique, 0x1000095f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x610398` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000089f, 8)` | Load value from memory address |
| 174 | `0x610398` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x610398` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x610398` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(unique, 0x10000687, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x610398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000068f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x61039c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 179 | `0x6103a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 180 | `0x6103a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x6103a8` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6103a8` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0x1000069f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6103a8` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0x100008af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6103a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000967, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6103ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x6103ac` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6103ac` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(unique, 0x100006af, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6103ac` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x100008bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6103ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000977, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6103b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 191 | `0x6103b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 192 | `0x6103b8` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 193 | `0x6103b8` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 194 | `0x6103b8` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 195 | `0x6103bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x6103bc` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6103bc` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x100006bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6103bc` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x100008cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6103bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000987, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6103cc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b7b, 8)` | Direct function call |
| 201 | `0x6103cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000603, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6103cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000060b, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6103cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6103cc` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6103cc` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6103cc` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6103cc` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6103cc` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6103cc` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6103cc` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6103cc` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6103cc` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6103cc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6103cc` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6103cc` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6103cc` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6103cc` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6103cc` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6103cc` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6103cc` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6103cc` | **PTRSUB** | `(unique, 0x10000b7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x6103d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x6103d0` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6103d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6103d4` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6103d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6103d8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 245 | `0x6103d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6103d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6103d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6103d8` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6103d8` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6103d8` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6103d8` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6103d8` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6103d8` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6103d8` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6103d8` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6103d8` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6103d8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6103d8` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6103d8` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6103d8` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6103d8` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6103d8` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6103d8` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6103d8` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6103dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x6103dc` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6103dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6103e0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6103e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000603, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6103e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000060b, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6103e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (ram, 0x9861da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (ram, 0x9861dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (ram, 0x9861f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (ram, 0x9861f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (ram, 0x9861fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (ram, 0x9861fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (ram, 0x9861fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (ram, 0x986200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (ram, 0x986202, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (ram, 0x98620a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (ram, 0x98620c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (ram, 0x98620e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (ram, 0x986244, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (ram, 0x98624c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (ram, 0x986262, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (ram, 0x986266, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6103e0` | **MULTIEQUAL** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (ram, 0x98626a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6103e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6103e4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000b83, 8)` | Direct function call |
| 325 | `0x6103e4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x6103e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6103e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6103e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6103e4` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6103e4` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6103e4` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6103e4` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6103e4` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6103e4` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6103e4` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6103e4` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6103e4` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6103e4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6103e4` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6103e4` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6103e4` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6103e4` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6103e4` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6103e4` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6103e4` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6103e4` | **CAST** | `(unique, 0x10000b83, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 364 | `0x6103e8` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 365 | `0x6103f0` | **BRANCH** | `` | `(ram, 0x610714, 1)` | Unconditional jump to target address |
| 366 | `0x6103fc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000b2f, 4)` | Sign-extend integer to a larger bit-width |
| 367 | `0x6103fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 368 | `0x6103fc` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6103fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000222, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x6103fc` | **CAST** | `(unique, 0x10000b2f, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 371 | `0x610400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x610400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x610404` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 374 | `0x610404` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x610404` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(unique, 0x100006ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x610404` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x100008df, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x610404` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(unique, 0x10000997, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x610404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a37, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x610408` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 380 | `0x610408` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x610408` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(unique, 0x100006ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x610408` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(unique, 0x100008ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x610408` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(unique, 0x100009a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x610408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a47, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x61040c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x61040c` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x61040c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000302, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x610410` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 389 | `0x610418` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 390 | `0x610418` | **CBRANCH** | `` | `(ram, 0x61041c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 391 | `0x610418` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 392 | `0x61041c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 393 | `0x61041c` | **CBRANCH** | `` | `(ram, 0x610428, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 394 | `0x61041c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x610420` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 396 | `0x610420` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 397 | `0x610420` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x610420` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x610424` | **BRANCH** | `` | `(ram, 0x61048c, 1)` | Unconditional jump to target address |
| 400 | `0x61042c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b33, 8)` | Direct function call |
| 401 | `0x61042c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x61042c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x61042c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x61042c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x61042c` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x61042c` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x61042c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x61042c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x61042c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x61042c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x61042c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x61042c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x61042c` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x61042c` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x61042c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x61042c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x61042c` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x61042c` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x61042c` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x61042c` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x61042c` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x61042c` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x61042c` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x61042c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x61042c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x61042c` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x61042c` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x61042c` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x61042c` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x61042c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x61042c` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x61042c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x61042c` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x61042c` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x61042c` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x61042c` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x61042c` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x61042c` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 439 | `0x610430` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 440 | `0x610430` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x610430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000322, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x610434` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x610434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000332, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x61043c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 445 | `0x61043c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x61043c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x61043c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x61043c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x61043c` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x61043c` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x61043c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x61043c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x61043c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x61043c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x61043c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x61043c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x61043c` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x61043c` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x61043c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x61043c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x61043c` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x61043c` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x61043c` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x61043c` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x61043c` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x61043c` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x61043c` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x61043c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x61043c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x61043c` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x61043c` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x61043c` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x61043c` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x61043c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x61043c` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x61043c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x61043c` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x61043c` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x61043c` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x61043c` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x61043c` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x610440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 483 | `0x610440` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x610440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000342, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x610444` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 486 | `0x610444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x610448` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 488 | `0x610448` | **CBRANCH** | `` | `(ram, 0x610454, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 489 | `0x61044c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 490 | `0x61044c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x610450` | **BRANCH** | `` | `(ram, 0x61048c, 1)` | Unconditional jump to target address |
| 492 | `0x610458` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b3b, 8)` | Direct function call |
| 493 | `0x610458` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x610458` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x610458` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x610458` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x610458` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x610458` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x610458` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x610458` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x610458` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x610458` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x610458` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x610458` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x610458` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x610458` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x610458` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x610458` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x610458` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x610458` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x610458` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x610458` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x610458` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x610458` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x610458` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x610458` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x610458` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x610458` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x610458` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x610458` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x610458` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x610458` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x610458` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x610458` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x610458` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x610458` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x610458` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x610458` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x610458` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x610458` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 531 | `0x61045c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 532 | `0x61045c` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x61045c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000362, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x610464` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 535 | `0x610464` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x610464` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x610464` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x610464` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x610464` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x610464` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x610464` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x610464` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x610464` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x610464` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x610464` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x610464` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x610464` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x610464` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x610464` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x610464` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x610464` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x610464` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x610464` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x610464` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x610464` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x610464` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x610464` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x610464` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x610464` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x610464` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x610464` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x610464` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x610464` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x610464` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x610464` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x610464` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x610464` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x610464` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x610464` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x610464` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x610464` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x610468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 573 | `0x610468` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x610468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000372, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x61046c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 576 | `0x61046c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x610470` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 578 | `0x610470` | **CBRANCH** | `` | `(ram, 0x61048c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 579 | `0x610478` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b43, 8)` | Direct function call |
| 580 | `0x610478` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x610478` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x610478` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x610478` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x610478` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x610478` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x610478` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x610478` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x610478` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x610478` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x610478` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x610478` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x610478` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x610478` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x610478` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x610478` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x610478` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x610478` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x610478` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x610478` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x610478` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x610478` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x610478` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x610478` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x610478` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x610478` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x610478` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x610478` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x610478` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x610478` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x610478` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x610478` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x610478` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x610478` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x610478` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x610478` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x610478` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x610478` | **PTRSUB** | `(unique, 0x10000b43, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 618 | `0x61047c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 619 | `0x61047c` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x61047c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x610484` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 622 | `0x610484` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x610484` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x610484` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x610484` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x610484` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x610484` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x610484` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x610484` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x610484` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x610484` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x610484` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x610484` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x610484` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x610484` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x610484` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x610484` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x610484` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x610484` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x610484` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x610484` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x610484` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x610484` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x610484` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x610484` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x610484` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x610484` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x610484` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x610484` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x610484` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x610484` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x610484` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x610484` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x610484` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x610484` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x610484` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x610484` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x610484` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x610488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 660 | `0x610488` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x610488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x61048c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 663 | `0x61048c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x61048c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x61048c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x61048c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x61048c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x61048c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (ram, 0x9861da, 2), (ram, 0x9861da, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (ram, 0x9861dc, 2), (ram, 0x9861dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (ram, 0x9861f6, 2), (ram, 0x9861f6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (ram, 0x9861f8, 2), (ram, 0x9861f8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (ram, 0x9861fa, 2), (ram, 0x9861fa, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (ram, 0x9861fc, 2), (ram, 0x9861fc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (ram, 0x9861fe, 2), (ram, 0x9861fe, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (ram, 0x986200, 2), (ram, 0x986200, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (ram, 0x986202, 2), (ram, 0x986202, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (ram, 0x98620a, 2), (ram, 0x98620a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (ram, 0x98620c, 2), (ram, 0x98620c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (ram, 0x98620e, 2), (ram, 0x98620e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (ram, 0x986244, 2), (ram, 0x986244, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (ram, 0x98624c, 2), (ram, 0x98624c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (ram, 0x986262, 2), (ram, 0x986262, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (ram, 0x986266, 2), (ram, 0x986266, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x61048c` | **MULTIEQUAL** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (ram, 0x98626a, 2), (ram, 0x98626a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x61048c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x610494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x610498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x61049c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 707 | `0x6104a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x6104cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60a700, 8), (unique, 0x23700, 8), (const, 0xc47a0000, 4), (un...` | Direct function call |
| 709 | `0x6104cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6104cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6104cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6104cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000b1f, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6104cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5140, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6104cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x6104cc` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6104cc` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6104cc` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6104cc` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6104cc` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6104cc` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6104cc` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6104cc` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x6104cc` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x6104cc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x6104cc` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x6104cc` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x6104cc` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x6104cc` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x6104cc` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x6104cc` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6104cc` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x6104cc` | **COPY** | `(unique, 0x10000b1f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 750 | `0x6104cc` | **CAST** | `(unique, 0x10000b4b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 751 | `0x6104d0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 752 | `0x6104d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 753 | `0x6104d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x6104e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 755 | `0x6104e0` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x6104e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000022a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x6104e4` | **CBRANCH** | `` | `(ram, 0x6104e8, 1), (unique, 0x10000207, 1)` | Conditional branch based on boolean condition |
| 758 | `0x6104e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x6104e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x6104e4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 761 | `0x6104e4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x6104e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x6104e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x6104e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x6104e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x6104e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x6104e4` | **BOOL_NEGATE** | `(unique, 0x10000207, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 768 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (ram, 0x9861da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (ram, 0x9861dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (ram, 0x9861f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (ram, 0x9861f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (ram, 0x9861fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (ram, 0x9861fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (ram, 0x9861fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (ram, 0x986200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (ram, 0x986202, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (ram, 0x98620a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (ram, 0x98620c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (ram, 0x98620e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (ram, 0x986244, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (ram, 0x98624c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (ram, 0x986262, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (ram, 0x986266, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x6104e4` | **MULTIEQUAL** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (ram, 0x98626a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x6104e4` | **COPY** | `(unique, 0x10000b17, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 803 | `0x6104e4` | **COPY** | `(unique, 0x10000b1b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 804 | `0x6104e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 805 | `0x6104e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b17, 4), (unique, 0x10000b1b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x6104e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x6104ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 808 | `0x6104ec` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x6104ec` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(unique, 0x10000757, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x6104ec` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x100008ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x6104ec` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(unique, 0x100009b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x6104ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a57, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x6104f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 814 | `0x6104f0` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x6104f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x6104f4` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 817 | `0x6104f8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 818 | `0x6104f8` | **CBRANCH** | `` | `(ram, 0x610514, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 819 | `0x610500` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b93, 8)` | Direct function call |
| 820 | `0x610500` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x610500` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x610500` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x610500` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x610500` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x610500` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x610500` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x610500` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x610500` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x610500` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x610500` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x610500` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x610500` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x610500` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x610500` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x610500` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x610500` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x610500` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x610500` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x610500` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x610500` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x610500` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x610500` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x610500` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x610500` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x610500` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x610500` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x610500` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x610500` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x610500` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x610500` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x610500` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x610500` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x610500` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x610500` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x610500` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x610500` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x610500` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x610500` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x610500` | **PTRSUB** | `(unique, 0x10000b93, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 860 | `0x610504` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 861 | `0x610504` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x610504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x610508` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x610508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x61050c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 866 | `0x61050c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x61050c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x61050c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x61050c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x61050c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x61050c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x61050c` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x61050c` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x61050c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x61050c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x61050c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x61050c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x61050c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x61050c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x61050c` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x61050c` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x61050c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x61050c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x61050c` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x61050c` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x61050c` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x61050c` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x61050c` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x61050c` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x61050c` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x61050c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x61050c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x61050c` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x61050c` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x61050c` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x61050c` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x61050c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x61050c` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x61050c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x61050c` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x61050c` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x61050c` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x61050c` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x61050c` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x610510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 906 | `0x610510` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x610510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x610514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 909 | `0x610514` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x610514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x610514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x610514` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x610514` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x610514` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x610514` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x610514` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x610514` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x610514` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x610514` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x610514` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x610514` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x610514` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x610514` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x610514` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (ram, 0x9861da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x610514` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (ram, 0x9861dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x610514` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x610514` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x610514` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (ram, 0x9861f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x610514` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (ram, 0x9861f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x610514` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (ram, 0x9861fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x610514` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (ram, 0x9861fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x610514` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x610514` | **MULTIEQUAL** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (ram, 0x9861fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x610514` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x610514` | **MULTIEQUAL** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (ram, 0x986200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x610514` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x610514` | **MULTIEQUAL** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (ram, 0x986202, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x610514` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x610514` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x610514` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x610514` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x610514` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x610514` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x610514` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x610514` | **MULTIEQUAL** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (ram, 0x98620a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x610514` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x610514` | **MULTIEQUAL** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (ram, 0x98620c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x610514` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x610514` | **MULTIEQUAL** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (ram, 0x98620e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x610514` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x610514` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x610514` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x610514` | **MULTIEQUAL** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (ram, 0x986244, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x610514` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x610514` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x610514` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x610514` | **MULTIEQUAL** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (ram, 0x98624c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x610514` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x610514` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x610514` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x610514` | **MULTIEQUAL** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (ram, 0x986262, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x610514` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x610514` | **MULTIEQUAL** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (ram, 0x986266, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x610514` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x610514` | **MULTIEQUAL** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (ram, 0x98626a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x610514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x610518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 985 | `0x610518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x61051c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 987 | `0x61051c` | **CBRANCH** | `` | `(ram, 0x610540, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 988 | `0x610520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 989 | `0x610520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x610524` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 991 | `0x610524` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x610524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000432, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x610528` | **INT_ADD** | `(unique, 0x10000ba3, 8)` | `(unique, 0x10000b9b, 8), (const, 0x20, 8)` | Integer addition |
| 994 | `0x610528` | **CAST** | `(unique, 0x10000b9b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 995 | `0x610528` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ba3, 8)` | Type cast without changing bit representation |
| 996 | `0x61052c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 997 | `0x61052c` | **CBRANCH** | `` | `(ram, 0x610538, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 998 | `0x610530` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 999 | `0x610530` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x610530` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x610530` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x610530` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x610530` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x610530` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x610530` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x610530` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x610530` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x610530` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x610530` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x610530` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x610530` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x610530` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x610530` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x610530` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x610530` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x610530` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x610530` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x610530` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x610530` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x610530` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x610530` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x610530` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x610530` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x610530` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x610530` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x610530` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x610530` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x610530` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x610530` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x610530` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x610530` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x610530` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x610530` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x610530` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x610530` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x610530` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x610530` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x610534` | **BRANCH** | `` | `(ram, 0x610540, 1)` | Unconditional jump to target address |
| 1039 | `0x610538` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x610538` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000442, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x61053c` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1042 | `0x61053c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x61053c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x61053c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x61053c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x61053c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x61053c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x61053c` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x61053c` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x61053c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x61053c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x61053c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x61053c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x61053c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x61053c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x61053c` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x61053c` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x61053c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x61053c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x61053c` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x61053c` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x61053c` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x61053c` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x61053c` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x61053c` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x61053c` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x61053c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x61053c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x61053c` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x61053c` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x61053c` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x61053c` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x61053c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x61053c` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x61053c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x61053c` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x61053c` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x61053c` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x61053c` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x61053c` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x610540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x610540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x610540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x610540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x610540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (ram, 0x9861da, 2), (ram, 0x9861da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (ram, 0x9861dc, 2), (ram, 0x9861dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (ram, 0x9861f6, 2), (ram, 0x9861f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (ram, 0x9861f8, 2), (ram, 0x9861f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (ram, 0x9861fa, 2), (ram, 0x9861fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (ram, 0x9861fc, 2), (ram, 0x9861fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x610540` | **MULTIEQUAL** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (ram, 0x9861fe, 2), (ram, 0x9861fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x610540` | **MULTIEQUAL** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (ram, 0x986200, 2), (ram, 0x986200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x610540` | **MULTIEQUAL** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (ram, 0x986202, 2), (ram, 0x986202, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x610540` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x610540` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x610540` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x610540` | **MULTIEQUAL** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (ram, 0x98620a, 2), (ram, 0x98620a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x610540` | **MULTIEQUAL** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (ram, 0x98620c, 2), (ram, 0x98620c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x610540` | **MULTIEQUAL** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (ram, 0x98620e, 2), (ram, 0x98620e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x610540` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x610540` | **MULTIEQUAL** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (ram, 0x986244, 2), (ram, 0x986244, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x610540` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x610540` | **MULTIEQUAL** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (ram, 0x98624c, 2), (ram, 0x98624c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x610540` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x986260, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x610540` | **MULTIEQUAL** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (ram, 0x986262, 2), (ram, 0x986262, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x610540` | **MULTIEQUAL** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (ram, 0x986266, 2), (ram, 0x986266, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x610540` | **MULTIEQUAL** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (ram, 0x98626a, 2), (ram, 0x98626a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x610544` | **CALL** | `` | `(ram, 0x329750, 8), (register, 0x4000, 8)` | Direct function call |
| 1121 | `0x610544` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x610544` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x610544` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x610544` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x610544` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x610544` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x610544` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x610544` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x610544` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x610544` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x610544` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x610544` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x610544` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x610544` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x610544` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x610544` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x610544` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x610544` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x610544` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x610544` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x610544` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x610544` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x610544` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x610544` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x610544` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x610544` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x610544` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x610544` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x610544` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x610544` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x610544` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x610544` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x610544` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x610544` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x610544` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x610544` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x610544` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x610544` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x610544` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x610548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (register, 0x4048, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x610548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x48f00, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x610548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x610548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x610548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (ram, 0x9861da, 2), (ram, 0x9861da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (ram, 0x9861dc, 2), (ram, 0x9861dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (ram, 0x9861f6, 2), (ram, 0x9861f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (ram, 0x9861f8, 2), (ram, 0x9861f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (ram, 0x9861fa, 2), (ram, 0x9861fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (ram, 0x9861fc, 2), (ram, 0x9861fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x610548` | **MULTIEQUAL** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (ram, 0x9861fe, 2), (ram, 0x9861fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x610548` | **MULTIEQUAL** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (ram, 0x986200, 2), (ram, 0x986200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x610548` | **MULTIEQUAL** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (ram, 0x986202, 2), (ram, 0x986202, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x610548` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x610548` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x610548` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x610548` | **MULTIEQUAL** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (ram, 0x98620a, 2), (ram, 0x98620a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x610548` | **MULTIEQUAL** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (ram, 0x98620c, 2), (ram, 0x98620c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x610548` | **MULTIEQUAL** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (ram, 0x98620e, 2), (ram, 0x98620e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x610548` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x610548` | **MULTIEQUAL** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (ram, 0x986244, 2), (ram, 0x986244, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x610548` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x610548` | **MULTIEQUAL** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (ram, 0x98624c, 2), (ram, 0x98624c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x610548` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x986260, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x610548` | **MULTIEQUAL** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (ram, 0x986262, 2), (ram, 0x986262, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x610548` | **MULTIEQUAL** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (ram, 0x986266, 2), (ram, 0x986266, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x610548` | **MULTIEQUAL** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (ram, 0x98626a, 2), (ram, 0x98626a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x61054c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1200 | `0x61054c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x610558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1202 | `0x610558` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1203 | `0x610558` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98624a, 2)` | Zero-extend integer to a larger bit-width |
| 1204 | `0x61055c` | **CBRANCH** | `` | `(ram, 0x610678, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1205 | `0x610560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1206 | `0x610560` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x610560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x610564` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1209 | `0x610564` | **CBRANCH** | `` | `(ram, 0x610570, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1210 | `0x610568` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1211 | `0x610568` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1212 | `0x610568` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x610568` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x61056c` | **BRANCH** | `` | `(ram, 0x6105d4, 1)` | Unconditional jump to target address |
| 1215 | `0x610574` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000bab, 8)` | Direct function call |
| 1216 | `0x610574` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x610574` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x610574` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x610574` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x610574` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x610574` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x610574` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x610574` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x610574` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x610574` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x610574` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x610574` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x610574` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x610574` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x610574` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x610574` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x610574` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x610574` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x610574` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x610574` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x610574` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x610574` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x610574` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x610574` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x610574` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x610574` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x610574` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x610574` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x610574` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x610574` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x610574` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x610574` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x610574` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x610574` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x610574` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x610574` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x610574` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x610574` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x610574` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x610574` | **PTRSUB** | `(unique, 0x10000bab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1256 | `0x610578` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1257 | `0x610578` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x610578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x61057c` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x61057c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000048a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x610584` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1262 | `0x610584` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x610584` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x610584` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x610584` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x610584` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x610584` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x610584` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x610584` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x610584` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x610584` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x610584` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x610584` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x610584` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x610584` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x610584` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x610584` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x610584` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x610584` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x610584` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x610584` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x610584` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x610584` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x610584` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x610584` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x610584` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x610584` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x610584` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x610584` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x610584` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x610584` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x610584` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x610584` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x610584` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x610584` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x610584` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x610584` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x610584` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x610584` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x610584` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x610588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1302 | `0x610588` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x610588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x61058c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1305 | `0x61058c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x610590` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1307 | `0x610590` | **CBRANCH** | `` | `(ram, 0x61059c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1308 | `0x610594` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1309 | `0x610594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x610598` | **BRANCH** | `` | `(ram, 0x6105d4, 1)` | Unconditional jump to target address |
| 1311 | `0x6105a0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000bb3, 8)` | Direct function call |
| 1312 | `0x6105a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x6105a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x6105a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x6105a0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x6105a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x6105a0` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x6105a0` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x6105a0` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x6105a0` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x6105a0` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x6105a0` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x6105a0` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x6105a0` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x6105a0` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x6105a0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x6105a0` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x6105a0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x6105a0` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x6105a0` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x6105a0` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x6105a0` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x6105a0` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x6105a0` | **PTRSUB** | `(unique, 0x10000bb3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1352 | `0x6105a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1353 | `0x6105a4` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x6105a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x6105ac` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1356 | `0x6105ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x6105ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x6105ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x6105ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x6105ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x6105ac` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x6105ac` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x6105ac` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x6105ac` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x6105ac` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x6105ac` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x6105ac` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x6105ac` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x6105ac` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x6105ac` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x6105ac` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x6105ac` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x6105ac` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x6105ac` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x6105ac` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x6105ac` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x6105ac` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x6105b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1396 | `0x6105b0` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x6105b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x6105b4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1399 | `0x6105b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x6105b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1401 | `0x6105b8` | **CBRANCH** | `` | `(ram, 0x6105d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1402 | `0x6105c0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000bbb, 8)` | Direct function call |
| 1403 | `0x6105c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x6105c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x6105c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x6105c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x6105c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x6105c0` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x6105c0` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x6105c0` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x6105c0` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x6105c0` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x6105c0` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x6105c0` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x6105c0` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x6105c0` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x6105c0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x6105c0` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x6105c0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x6105c0` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x6105c0` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x6105c0` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x6105c0` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x6105c0` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x6105c0` | **PTRSUB** | `(unique, 0x10000bbb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1443 | `0x6105c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1444 | `0x6105c4` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x6105c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x6105cc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1447 | `0x6105cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x6105cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x6105cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x6105cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x6105cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x6105cc` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x6105cc` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x6105cc` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x6105cc` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x6105cc` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x6105cc` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x6105cc` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x6105cc` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x6105cc` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x6105cc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x6105cc` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x6105cc` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x6105cc` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x6105cc` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x6105cc` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x6105cc` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x6105cc` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x6105d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1487 | `0x6105d0` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x6105d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x6105d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1490 | `0x6105d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x6105d4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x6105d4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x6105d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x6105d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (ram, 0x9861da, 2), (ram, 0x9861da, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (ram, 0x9861dc, 2), (ram, 0x9861dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (ram, 0x9861f6, 2), (ram, 0x9861f6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (ram, 0x9861f8, 2), (ram, 0x9861f8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (ram, 0x9861fa, 2), (ram, 0x9861fa, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (ram, 0x9861fc, 2), (ram, 0x9861fc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (ram, 0x9861fe, 2), (ram, 0x9861fe, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (ram, 0x986200, 2), (ram, 0x986200, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (ram, 0x986202, 2), (ram, 0x986202, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (ram, 0x98620a, 2), (ram, 0x98620a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (ram, 0x98620c, 2), (ram, 0x98620c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (ram, 0x98620e, 2), (ram, 0x98620e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (ram, 0x986244, 2), (ram, 0x986244, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (ram, 0x98624c, 2), (ram, 0x98624c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (ram, 0x986262, 2), (ram, 0x986262, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (ram, 0x986266, 2), (ram, 0x986266, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x6105d4` | **MULTIEQUAL** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (ram, 0x98626a, 2), (ram, 0x98626a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x6105d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x6105e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x6105e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1532 | `0x6105f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x6105f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x610618` | **CALL** | `` | `(ram, 0x60a700, 8), (unique, 0x23700, 8), (const, 0xc47a0000, 4), (un...` | Direct function call |
| 1535 | `0x610618` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x610618` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x610618` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000b23, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x610618` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000b27, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x610618` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x610618` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x610618` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x610618` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x610618` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x610618` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x610618` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x610618` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x610618` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x610618` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x610618` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x610618` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x610618` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x610618` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x610618` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x610618` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x610618` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x610618` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x610618` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x610618` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x610618` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x610618` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x610618` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x610618` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x610618` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x610618` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x610618` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x610618` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x610618` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x610618` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x610618` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x610618` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x610618` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x610618` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x610618` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x610618` | **COPY** | `(unique, 0x10000b23, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1575 | `0x610618` | **COPY** | `(unique, 0x10000b27, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1576 | `0x610618` | **CAST** | `(unique, 0x10000bc3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1577 | `0x610620` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1578 | `0x610620` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1579 | `0x610620` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x61062c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1581 | `0x61062c` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x61062c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000232, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1583 | `0x610638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1584 | `0x610638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x61063c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1586 | `0x61063c` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x61063c` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x100007df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x61063c` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(unique, 0x1000090f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x61063c` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(unique, 0x100009c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1590 | `0x61063c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a67, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x610640` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1592 | `0x610640` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1593 | `0x610640` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x100007ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x610640` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(unique, 0x1000091f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x610640` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(unique, 0x100009d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x610640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a77, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x610644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1598 | `0x610644` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x610644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000532, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x610648` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1601 | `0x610650` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 1602 | `0x610650` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 1603 | `0x610654` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 1604 | `0x610654` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1605 | `0x610658` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1606 | `0x610658` | **CBRANCH** | `` | `(ram, 0x610674, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1607 | `0x610660` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000bcb, 8)` | Direct function call |
| 1608 | `0x610660` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x610660` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x610660` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x610660` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x610660` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x610660` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x610660` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x610660` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x610660` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x610660` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x610660` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x610660` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x610660` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x610660` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x610660` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x610660` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x610660` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x610660` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x610660` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x610660` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x610660` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x610660` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x610660` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x610660` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x610660` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x610660` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x610660` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x610660` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x610660` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x610660` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x610660` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x610660` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x610660` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x610660` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x610660` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x610660` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x610660` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x610660` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x610660` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x610660` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1648 | `0x610664` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1649 | `0x610664` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x610664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000542, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x610668` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x610668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000552, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x61066c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1654 | `0x61066c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x61066c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x61066c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x61066c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x61066c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x61066c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x61066c` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x61066c` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x61066c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x61066c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x61066c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x61066c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x61066c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x61066c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x61066c` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x61066c` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x61066c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x61066c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x61066c` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x61066c` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x61066c` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x61066c` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x61066c` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x61066c` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x61066c` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x61066c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x61066c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x61066c` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x61066c` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x61066c` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x61066c` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x61066c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x61066c` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x61066c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x61066c` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x61066c` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x61066c` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x61066c` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x61066c` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x610670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1694 | `0x610670` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x610670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000562, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x610674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 1697 | `0x610674` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x610674` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x610674` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x610674` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x610674` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x610674` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x610674` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x610674` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x610674` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x610674` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x610674` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (ram, 0x9861da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x610674` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (ram, 0x9861dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x610674` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x610674` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x610674` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (ram, 0x9861f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x610674` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (ram, 0x9861f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x610674` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (ram, 0x9861fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x610674` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (ram, 0x9861fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x610674` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x610674` | **MULTIEQUAL** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (ram, 0x9861fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x610674` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x610674` | **MULTIEQUAL** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (ram, 0x986200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x610674` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x610674` | **MULTIEQUAL** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (ram, 0x986202, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x610674` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x610674` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x610674` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x610674` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x610674` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x610674` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x610674` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x610674` | **MULTIEQUAL** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (ram, 0x98620a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x610674` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x610674` | **MULTIEQUAL** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (ram, 0x98620c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x610674` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x610674` | **MULTIEQUAL** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (ram, 0x98620e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x610674` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x610674` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x610674` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x610674` | **MULTIEQUAL** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (ram, 0x986244, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x610674` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x610674` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x610674` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x610674` | **MULTIEQUAL** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (ram, 0x98624c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x610674` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x610674` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x610674` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x610674` | **MULTIEQUAL** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (ram, 0x986262, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x610674` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x610674` | **MULTIEQUAL** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (ram, 0x986266, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x610674` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x610674` | **MULTIEQUAL** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (ram, 0x98626a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x610674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (ram, 0x9861da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (ram, 0x9861dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (ram, 0x9861f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (ram, 0x9861f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (ram, 0x9861fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (ram, 0x9861fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x610678` | **MULTIEQUAL** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (ram, 0x9861fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x610678` | **MULTIEQUAL** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (ram, 0x986200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x610678` | **MULTIEQUAL** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (ram, 0x986202, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x610678` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x610678` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x610678` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x610678` | **MULTIEQUAL** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (ram, 0x98620a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x610678` | **MULTIEQUAL** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (ram, 0x98620c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x610678` | **MULTIEQUAL** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (ram, 0x98620e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x610678` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x610678` | **MULTIEQUAL** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (ram, 0x986244, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x610678` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x610678` | **MULTIEQUAL** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (ram, 0x98624c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x610678` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x610678` | **MULTIEQUAL** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (ram, 0x986262, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x610678` | **MULTIEQUAL** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (ram, 0x986266, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x610678` | **MULTIEQUAL** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (ram, 0x98626a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x610690` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1802 | `0x610690` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 1803 | `0x610690` | **COPY** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2)` | Direct copy/assignment of a value |
| 1804 | `0x610690` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 1805 | `0x610690` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 1806 | `0x610690` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 1807 | `0x610690` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 1808 | `0x610690` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 1809 | `0x610690` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 1810 | `0x610690` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 1811 | `0x610690` | **COPY** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2)` | Direct copy/assignment of a value |
| 1812 | `0x610690` | **COPY** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2)` | Direct copy/assignment of a value |
| 1813 | `0x610690` | **COPY** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2)` | Direct copy/assignment of a value |
| 1814 | `0x610690` | **COPY** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2)` | Direct copy/assignment of a value |
| 1815 | `0x610690` | **COPY** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2)` | Direct copy/assignment of a value |
| 1816 | `0x610690` | **COPY** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2)` | Direct copy/assignment of a value |
| 1817 | `0x610690` | **COPY** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2)` | Direct copy/assignment of a value |
| 1818 | `0x610690` | **COPY** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2)` | Direct copy/assignment of a value |
| 1819 | `0x610690` | **COPY** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2)` | Direct copy/assignment of a value |
| 1820 | `0x610690` | **COPY** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2)` | Direct copy/assignment of a value |
| 1821 | `0x610690` | **COPY** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2)` | Direct copy/assignment of a value |
| 1822 | `0x610690` | **COPY** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2)` | Direct copy/assignment of a value |
| 1823 | `0x610690` | **COPY** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2)` | Direct copy/assignment of a value |
| 1824 | `0x610690` | **COPY** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2)` | Direct copy/assignment of a value |
| 1825 | `0x610690` | **COPY** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2)` | Direct copy/assignment of a value |
| 1826 | `0x610690` | **COPY** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2)` | Direct copy/assignment of a value |
| 1827 | `0x610690` | **COPY** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2)` | Direct copy/assignment of a value |
| 1828 | `0x610690` | **COPY** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2)` | Direct copy/assignment of a value |
| 1829 | `0x610690` | **COPY** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2)` | Direct copy/assignment of a value |
| 1830 | `0x610690` | **COPY** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2)` | Direct copy/assignment of a value |
| 1831 | `0x610690` | **COPY** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2)` | Direct copy/assignment of a value |
| 1832 | `0x610690` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 1833 | `0x610690` | **COPY** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2)` | Direct copy/assignment of a value |
| 1834 | `0x610690` | **COPY** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2)` | Direct copy/assignment of a value |
| 1835 | `0x610690` | **COPY** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2)` | Direct copy/assignment of a value |
| 1836 | `0x610694` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000081f, 8)` | Load value from memory address |
| 1837 | `0x610694` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x61069c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1839 | `0x61069c` | **CBRANCH** | `` | `(ram, 0x610714, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1840 | `0x6106a4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 1841 | `0x6106a8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000827, 8)` | Load value from memory address |
| 1842 | `0x6106a8` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x6106b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1844 | `0x6106b0` | **CBRANCH** | `` | `(ram, 0x610714, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1845 | `0x6106bc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1846 | `0x6106c0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1847 | `0x6106c4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1848 | `0x6106c4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x6106c4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x6106c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x6106c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x6106c4` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x4bb00, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x6106c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x6106c8` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1855 | `0x6106c8` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x10000837, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x6106c8` | **PTRSUB** | `(unique, 0x100009e7, 8)` | `(unique, 0x1000092f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x6106c8` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(unique, 0x100009e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x6106c8` | **INT_ADD** | `(unique, 0x10000b63, 8)` | `(unique, 0x10000b5b, 8), (register, 0x4048, 8)` | Integer addition |
| 1859 | `0x6106c8` | **CAST** | `(unique, 0x10000b5b, 8)` | `(unique, 0x10000a87, 8)` | Type cast without changing bit representation |
| 1860 | `0x6106c8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000b63, 8)` | Type cast without changing bit representation |
| 1861 | `0x6106cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b6b, 8)` | Load value from memory address |
| 1862 | `0x6106cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1863 | `0x6106cc` | **CAST** | `(unique, 0x10000b6b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1864 | `0x6106d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point less-than |
| 1865 | `0x6106d4` | **CBRANCH** | `` | `(ram, 0x6106ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1866 | `0x6106d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b73, 8)` | Load value from memory address |
| 1867 | `0x6106d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1868 | `0x6106d8` | **CAST** | `(unique, 0x10000b73, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1869 | `0x6106e0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1870 | `0x6106e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000847, 8)` | Load value from memory address |
| 1871 | `0x6106e8` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x6106ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x6106ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x6106ec` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x6106f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 1876 | `0x6106f4` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4050, 2)` | Sign-extend integer to a larger bit-width |
| 1877 | `0x6106f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 1878 | `0x6106fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb500, 8)` | Signed integer less-than (<) |
| 1879 | `0x6106fc` | **CBRANCH** | `` | `(ram, 0x6106c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1880 | `0x610704` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x447a0000, 4)` | Floating-point less-than |
| 1881 | `0x610708` | **CBRANCH** | `` | `(ram, 0x610714, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1882 | `0x61070c` | **INT_EQUAL** | `(unique, 0x10000602, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1883 | `0x61070c` | **CBRANCH** | `` | `(ram, 0x6103e0, 1), (unique, 0x10000602, 1)` | Conditional branch based on boolean condition |
| 1884 | `0x61070c` | **MULTIEQUAL** | `(unique, 0x10000603, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x61070c` | **MULTIEQUAL** | `(unique, 0x1000060b, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x610714` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1887 | `0x610714` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1888 | `0x610714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (register, 0x4048, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x610714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4), (stack, 0xffffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x610714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9861c6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9861c8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (ram, 0x9861da, 2), (ram, 0x9861da, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (ram, 0x9861dc, 2), (ram, 0x9861dc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (ram, 0x9861f6, 2), (ram, 0x9861f6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (ram, 0x9861f8, 2), (ram, 0x9861f8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (ram, 0x9861fa, 2), (ram, 0x9861fa, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (ram, 0x9861fc, 2), (ram, 0x9861fc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x610714` | **MULTIEQUAL** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (ram, 0x9861fe, 2), (ram, 0x9861fe, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x610714` | **MULTIEQUAL** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (ram, 0x986200, 2), (ram, 0x986200, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x610714` | **MULTIEQUAL** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (ram, 0x986202, 2), (ram, 0x986202, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x610714` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x986204, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x610714` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x986206, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x610714` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x986208, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x610714` | **MULTIEQUAL** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (ram, 0x98620a, 2), (ram, 0x98620a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x610714` | **MULTIEQUAL** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (ram, 0x98620c, 2), (ram, 0x98620c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x610714` | **MULTIEQUAL** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (ram, 0x98620e, 2), (ram, 0x98620e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x610714` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x610714` | **MULTIEQUAL** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (ram, 0x986244, 2), (ram, 0x986244, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x610714` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1920 | `0x610714` | **MULTIEQUAL** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (ram, 0x98624c, 2), (ram, 0x98624c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x610714` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x986260, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x610714` | **MULTIEQUAL** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (ram, 0x986262, 2), (ram, 0x986262, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x610714` | **MULTIEQUAL** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (ram, 0x986266, 2), (ram, 0x986266, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x610714` | **MULTIEQUAL** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (ram, 0x98626a, 2), (ram, 0x98626a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x610714` | **COPY** | `(unique, 0x10000aff, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 1926 | `0x610714` | **COPY** | `(unique, 0x10000b03, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 1927 | `0x610718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1928 | `0x610718` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1929 | `0x610718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000592, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x61071c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5100, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 1931 | `0x61071c` | **CBRANCH** | `` | `(ram, 0x610720, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1932 | `0x61071c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 1933 | `0x610720` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1934 | `0x610720` | **CBRANCH** | `` | `(ram, 0x61073c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1935 | `0x610720` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x610728` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b8b, 8)` | Direct function call |
| 1937 | `0x610728` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x610728` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x610728` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x610728` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x610728` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x610728` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x610728` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x610728` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x610728` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x610728` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x610728` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x610728` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x610728` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x610728` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x610728` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x610728` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x610728` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x610728` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x610728` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x610728` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x610728` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x610728` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x610728` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x610728` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x610728` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x610728` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x610728` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x610728` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x610728` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x610728` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x610728` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x610728` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x610728` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x610728` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x610728` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x610728` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x610728` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x610728` | **PTRSUB** | `(unique, 0x10000b8b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1975 | `0x61072c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1976 | `0x61072c` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1977 | `0x61072c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1978 | `0x610730` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x610730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x610734` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1981 | `0x610734` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x610734` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x610734` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x610734` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x610734` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x610734` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x610734` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x610734` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x610734` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x610734` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x610734` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x610734` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x610734` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x610734` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x610734` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x610734` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x610734` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x610734` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x610734` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x610734` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x610734` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x610734` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x610734` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x610734` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x610734` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x610734` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x610734` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x610734` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x610734` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x610734` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x610734` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x610734` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x610734` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x610734` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x610734` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x610734` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x610734` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x610738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2019 | `0x610738` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2020 | `0x610738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2021 | `0x61073c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2022 | `0x61073c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x61073c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x61073c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x61073c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (ram, 0x9861c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (ram, 0x9861c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (ram, 0x9861da, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (ram, 0x9861dc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (ram, 0x9861f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (ram, 0x9861f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (ram, 0x9861fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (ram, 0x9861fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (ram, 0x9861fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (ram, 0x986200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (ram, 0x986202, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (ram, 0x986204, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (ram, 0x986206, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (ram, 0x986208, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (ram, 0x98620a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (ram, 0x98620c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (ram, 0x98620e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (ram, 0x986244, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (ram, 0x98624c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (ram, 0x986260, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (ram, 0x986262, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (ram, 0x986266, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x61073c` | **MULTIEQUAL** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (ram, 0x98626a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x61073c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2061 | `0x610744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x610748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2063 | `0x61074c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2064 | `0x610758` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 2065 | `0x610770` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000aff, 4)` | Direct copy/assignment of a value |
| 2066 | `0x610770` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000b03, 4)` | Direct copy/assignment of a value |
| 2067 | `0x61077c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60a700, 8), (unique, 0x23700, 8), (const, 0xc47a0000, 4), (un...` | Direct function call |
| 2068 | `0x61077c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x61077c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x61077c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x61077c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x61077c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x61077c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x61077c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x61077c` | **INDIRECT** | `(ram, 0x9861c6, 2)` | `(ram, 0x9861c6, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x61077c` | **INDIRECT** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x61077c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x61077c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x61077c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x61077c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x61077c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x61077c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x61077c` | **INDIRECT** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x61077c` | **INDIRECT** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x61077c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x61077c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x61077c` | **INDIRECT** | `(ram, 0x9861f6, 2)` | `(ram, 0x9861f6, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x61077c` | **INDIRECT** | `(ram, 0x9861f8, 2)` | `(ram, 0x9861f8, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x61077c` | **INDIRECT** | `(ram, 0x9861fa, 2)` | `(ram, 0x9861fa, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x61077c` | **INDIRECT** | `(ram, 0x9861fc, 2)` | `(ram, 0x9861fc, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x61077c` | **INDIRECT** | `(ram, 0x9861fe, 2)` | `(ram, 0x9861fe, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x61077c` | **INDIRECT** | `(ram, 0x986200, 2)` | `(ram, 0x986200, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x61077c` | **INDIRECT** | `(ram, 0x986202, 2)` | `(ram, 0x986202, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x61077c` | **INDIRECT** | `(ram, 0x986204, 2)` | `(ram, 0x986204, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x61077c` | **INDIRECT** | `(ram, 0x986206, 2)` | `(ram, 0x986206, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x61077c` | **INDIRECT** | `(ram, 0x986208, 2)` | `(ram, 0x986208, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x61077c` | **INDIRECT** | `(ram, 0x98620a, 2)` | `(ram, 0x98620a, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x61077c` | **INDIRECT** | `(ram, 0x98620c, 2)` | `(ram, 0x98620c, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x61077c` | **INDIRECT** | `(ram, 0x98620e, 2)` | `(ram, 0x98620e, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x61077c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x61077c` | **INDIRECT** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x61077c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x61077c` | **INDIRECT** | `(ram, 0x98624c, 2)` | `(ram, 0x98624c, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x61077c` | **INDIRECT** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x61077c` | **INDIRECT** | `(ram, 0x986262, 2)` | `(ram, 0x986262, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x61077c` | **INDIRECT** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x61077c` | **INDIRECT** | `(ram, 0x98626a, 2)` | `(ram, 0x98626a, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x610780` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2109 | `0x610780` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2110 | `0x610780` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2111 | `0x610790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2112 | `0x610790` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 2113 | `0x610790` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000023a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2114 | `0x610794` | **BRANCH** | `` | `(ram, 0x6104e4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_90 | (register, 0x5000, 4) | ? | — | 3244 | 6962 | 3718 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4737 | 4770 | 33 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4744 | 4745 | 1 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4745 | 4767 | 22 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4746 | 4767 | 21 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4746 | 4766 | 20 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4737 | 4738 | 1 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4738 | 4770 | 32 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4739 | 4740 | 1 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4740 | 4770 | 30 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4741 | 4742 | 1 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4742 | 4770 | 28 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4743 | 4770 | 27 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 3244 | 4743 | 1499 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4747 | 4766 | 19 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4747 | 4748 | 1 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4748 | 4765 | 17 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 4749 | 4765 | 16 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 3244 | 4749 | 1505 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 979 | 6983 | 6004 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 1350 | 6975 | 5625 |
| uVar2 | (unique, 0x24300, 2) | ? | — | 391 | 5232 | 4841 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 1579 | 6829 | 5250 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 1218 | 6846 | 5628 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1934 | 6950 | 5016 |
| pCVar3 | (unique, 0x10000b07, 8) | ? | — | 1934 | 6960 | 5026 |
| pCVar3 | (unique, 0x10000b0f, 8) | ? | — | 1934 | 6961 | 5027 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 35 | 4454 | 4419 |
| RVar5 | (unique, 0x10000aff, 4) | ? | — | 873 | 6958 | 6085 |
| local_a0 | (unique, 0x10000603, 8) | ? | — | 4662 | 6793 | 2131 |
| local_a0 | (register, 0x4048, 8) | ? | — | 4683 | 6953 | 2270 |
| local_a0 | (register, 0x4050, 8) | ? | — | 1350 | 4682 | 3332 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4655 | 4692 | 37 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4652 | 6793 | 2141 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4662 | 4663 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4663 | 4685 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4664 | 4685 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4664 | 4664 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4654 | 4686 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4655 | 4656 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4656 | 4692 | 36 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4657 | 4658 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4658 | 4692 | 34 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4659 | 4660 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4660 | 4692 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4661 | 4692 | 31 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4661 | 4687 | 26 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4668 | 4695 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4668 | 4669 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4669 | 4695 | 26 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4670 | 4695 | 25 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4671 | 4691 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4670 | 4691 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4672 | 4691 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4672 | 4689 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4673 | 4690 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4673 | 4674 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4674 | 4690 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4675 | 4676 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4676 | 4690 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4677 | 4678 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4678 | 4690 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4679 | 4690 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4679 | 4680 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4680 | 4681 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4681 | 4681 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4682 | 4683 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4682 | 6793 | 2111 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4645 | 4688 | 43 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4665 | 4666 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4666 | 4688 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4667 | 4688 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 4667 | 4687 | 20 |
| RVar6 | (unique, 0x10000b03, 4) | ? | — | 875 | 6959 | 6084 |
| bVar7 | (register, 0x4000, 1) | ? | — | 4566 | 5250 | 684 |
| bVar7 | (register, 0x4000, 1) | ? | — | 884 | 4566 | 3682 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1537 | 4566 | 3029 |
| pEntity | (register, 0x4000, 8) | ? | — | 983 | 6988 | 6005 |
| local_60 | (unique, 0x10000b1f, 4) | ? | — | 4781 | 6964 | 2183 |
| local_60 | (unique, 0x10000b23, 4) | ? | — | 4799 | 6965 | 2166 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4811 | 4811 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4781 | 4803 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4788 | 4812 | 24 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4788 | 4789 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4789 | 4812 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4790 | 4812 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4791 | 4807 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4790 | 4807 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4792 | 4807 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4792 | 4811 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4793 | 4811 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4793 | 4794 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4794 | 4795 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4795 | 4796 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4796 | 4797 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4797 | 4798 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4798 | 4798 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4799 | 4800 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4800 | 4801 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4801 | 4801 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 873 | 4787 | 3914 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 4787 | 4803 | 16 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 778 | 2427 | 1649 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 611 | 6678 | 6067 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 769 | 2427 | 1658 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 968 | 979 | 11 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 2856 | 6717 | 3861 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1437 | 6699 | 5262 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1581 | 6707 | 5126 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1606 | 6712 | 5106 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1624 | 2856 | 1232 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 2849 | 6786 | 3937 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 795 | 2849 | 2054 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 825 | 2849 | 2024 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 2859 | 6731 | 3872 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 935 | 2859 | 1924 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 958 | 2859 | 1901 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 2855 | 6760 | 3905 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1005 | 6742 | 5737 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1220 | 6750 | 5530 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1245 | 6755 | 5510 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1263 | 2855 | 1592 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 2857 | 6774 | 3917 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1127 | 2857 | 1730 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1159 | 2857 | 1698 |
| uVar9 | (register, 0x4040, 4) | ? | — | 555 | 6968 | 6413 |
| uVar10 | (register, 0x4040, 4) | ? | — | 78 | 2724 | 2646 |
| uVar10 | (register, 0x4040, 4) | ? | — | 142 | 2736 | 2594 |
| uVar10 | (register, 0x4040, 4) | ? | — | 270 | 6967 | 6697 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 613 | 6806 | 6193 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 664 | 6866 | 6202 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 693 | 6817 | 6124 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2848 | 6835 | 3987 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 911 | 2848 | 1937 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1564 | 2848 | 1284 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 1385 | 2960 | 1575 |
| lVar15 | (register, 0x4048, 8) | ? | — | 1385 | 6939 | 5554 |
| lVar15 | (register, 0x4048, 8) | ? | — | 1313 | 2960 | 1647 |
| iVar16 | (unique, 0x4a500, 2) | ? | — | 1354 | 5263 | 3909 |
| iVar16 | (unique, 0x4bb00, 2) | ? | — | 1292 | 5264 | 3972 |
| iVar16 | (register, 0x4050, 2) | ? | — | 1370 | 5264 | 3894 |
| iVar16 | (register, 0x4050, 2) | ? | — | 5263 | 5264 | 1 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 1365 | 3136 | 1771 |
| lVar17 | (register, 0x4060, 8) | ? | — | 1365 | 3136 | 1771 |
| lVar17 | (register, 0x4060, 8) | ? | — | 1314 | 3136 | 1822 |
| fVar18 | (register, 0x5020, 4) | ? | — | 929 | 936 | 7 |
| fVar18 | (register, 0x5120, 4) | ? | — | 4498 | 6964 | 2466 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1463 | 4498 | 3035 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1583 | 4498 | 2915 |
| fVar18 | (register, 0x5120, 4) | ? | — | 4521 | 6966 | 2445 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1015 | 4521 | 3506 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1230 | 4521 | 3291 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1247 | 4521 | 3274 |
| fVar19 | (unique, 0x10000b17, 4) | ? | — | 3252 | 6962 | 3710 |
| fVar19 | (unique, 0x10000b1b, 4) | ? | — | 3252 | 6963 | 3711 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1438 | 4494 | 3056 |
| fVar19 | (register, 0x5000, 4) | ? | — | 936 | 3252 | 2316 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1128 | 1140 | 12 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1496 | 4494 | 2998 |
| fVar19 | (register, 0x5100, 4) | ? | — | 4494 | 4495 | 1 |
| fVar19 | (register, 0x5100, 4) | ? | — | 847 | 4555 | 3708 |
| fVar19 | (register, 0x5100, 4) | ? | — | 670 | 4555 | 3885 |
| fVar19 | (register, 0x5100, 4) | ? | — | 4555 | 4556 | 1 |
| fVar19 | (register, 0x5100, 4) | ? | — | 4517 | 6965 | 2448 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1009 | 4517 | 3508 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1222 | 4517 | 3295 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 778 | 4654 | 3876 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_90 | (register, 0x5000, 4) | 0x6104e4 | COPY@0x6104e4 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | 0x6103e0 | INDIRECT@0x6103e4 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | 0x61048c | INDIRECT@0x6104cc |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | 0x610714 | INDIRECT@0x610728, MULTIEQUAL@0x61073c |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | 0x61073c | INDIRECT@0x61077c |
| pCVar3 | (unique, 0x3b500, 8) | 0x610354 | PTRSUB@0x610358, PTRSUB@0x610368, PTRSUB@0x610368 |
| local_a0 | (unique, 0x10000603, 8) | 0x61070c | INDIRECT@0x6103cc, MULTIEQUAL@0x6103e0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6103e0 | INDIRECT@0x6103e4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x61048c | INDIRECT@0x6104cc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6104e4 | INDIRECT@0x610500, MULTIEQUAL@0x610514 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x610514 | INDIRECT@0x61053c, INDIRECT@0x610530, MULTIEQUAL@0x610540 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x610540 | INDIRECT@0x610544 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x610548 | INDIRECT@0x610574, MULTIEQUAL@0x6105d4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6105d4 | INDIRECT@0x610618 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6106c4 | MULTIEQUAL@0x6106ec |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6106ec | MULTIEQUAL@0x6106c4, MULTIEQUAL@0x61070c, MULTIEQUAL@0x610714 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x610714 | SUBPIECE@0x610714, SUBPIECE@0x610714, INDIRECT@0x610728, MULTIEQUAL@0x61073c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x61073c | INDIRECT@0x61077c |
| bVar7 | (register, 0x4000, 1) | 0x6104e4 | BOOL_NEGATE@0x6104e4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6104e4 | INDIRECT@0x610500, MULTIEQUAL@0x610514 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x610514 | INDIRECT@0x61053c, INDIRECT@0x610530, MULTIEQUAL@0x610540 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x610540 | INDIRECT@0x610544 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x610548 | INDIRECT@0x610574 |
| pCVar8 | (register, 0x4000, 8) | 0x6103e0 | CALL@0x6103e4 |
| pCVar8 | (register, 0x4040, 8) | 0x61048c | PTRSUB@0x61048c |
| pCVar8 | (register, 0x4040, 8) | 0x61073c | PTRSUB@0x61073c |
| pCVar8 | (register, 0x4040, 8) | 0x610514 | PTRSUB@0x610514 |
| pCVar8 | (register, 0x4040, 8) | 0x6105d4 | PTRSUB@0x6105d4 |
| pCVar8 | (register, 0x4040, 8) | 0x610674 | PTRSUB@0x610674 |
| pCVar14 | (register, 0x4040, 8) | 0x6104e4 | PTRSUB@0x6104e8 |
| lVar15 | (register, 0x4048, 8) | 0x6106c4 | INT_ADD@0x6106c8, INT_ADD@0x6106f8 |
| iVar16 | (register, 0x4050, 2) | 0x6106ec | MULTIEQUAL@0x6106c4, INT_SEXT@0x6106f4 |
| iVar16 | (register, 0x4050, 2) | 0x6106c4 | MULTIEQUAL@0x6106ec |
| lVar17 | (register, 0x4060, 8) | 0x6106c4 | INT_ADD@0x6106f0 |
| fVar18 | (register, 0x5120, 4) | 0x61048c | COPY@0x6104cc |
| fVar18 | (register, 0x5120, 4) | 0x6105d4 | COPY@0x610618 |
| fVar19 | (register, 0x5000, 4) | 0x6104e8 | FLOAT_SUB@0x6104f4 |
| fVar19 | (register, 0x5100, 4) | 0x61041c | FLOAT_ADD@0x61049c |
| fVar19 | (register, 0x5100, 4) | 0x610720 | FLOAT_ADD@0x61074c |
| fVar19 | (register, 0x5100, 4) | 0x6105d4 | COPY@0x610618 |

### SSA Def-Use Graph

Nodes: 167 | Edges: 500

## Decompiler AST

Nodes: 4314 | Edges: 4313

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x610058 | — |
| block_1 | BlockNode | B1 | 0x610090 | — |
| block_2 | BlockNode | B2 | 0x6100a4 | — |
| block_3 | BlockNode | B3 | 0x6100b8 | — |
| block_4 | BlockNode | B4 | 0x6100cc | — |
| block_5 | BlockNode | B5 | 0x6100e0 | — |
| block_6 | BlockNode | B6 | 0x6100f4 | — |
| block_7 | BlockNode | B7 | 0x610108 | — |
| block_8 | BlockNode | B8 | 0x61011c | — |
| block_9 | BlockNode | B9 | 0x610130 | — |
| block_10 | BlockNode | B10 | 0x610144 | — |
| block_11 | BlockNode | B11 | 0x610158 | — |
| block_12 | BlockNode | B12 | 0x61016c | — |
| block_13 | BlockNode | B13 | 0x610180 | — |
| block_14 | BlockNode | B14 | 0x610194 | — |
| block_15 | BlockNode | B15 | 0x6101a8 | — |
| block_16 | BlockNode | B16 | 0x6101bc | — |
| block_17 | BlockNode | B17 | 0x6101d0 | — |
| block_18 | BlockNode | B18 | 0x6101e4 | — |
| block_19 | BlockNode | B19 | 0x6101f8 | — |
| block_20 | BlockNode | B20 | 0x61020c | — |
| block_21 | BlockNode | B21 | 0x610220 | — |
| block_22 | BlockNode | B22 | 0x6103f4 | — |
| block_23 | BlockNode | B23 | 0x610418 | — |
| block_24 | BlockNode | B24 | 0x61041c | — |
| block_25 | BlockNode | B25 | 0x610428 | — |
| block_26 | BlockNode | B26 | 0x610454 | — |
| block_27 | BlockNode | B27 | 0x610474 | — |
| block_28 | BlockNode | B28 | 0x61044c | — |
| block_29 | BlockNode | B29 | 0x610420 | — |
| block_30 | BlockNode | B30 | 0x61048c | — |
| block_31 | BlockNode | B31 | 0x610250 | — |
| block_32 | BlockNode | B32 | 0x610264 | — |
| block_33 | BlockNode | B33 | 0x610278 | — |
| block_34 | BlockNode | B34 | 0x61028c | — |
| block_35 | BlockNode | B35 | 0x6102a0 | — |
| block_36 | BlockNode | B36 | 0x6102b4 | — |
| block_37 | BlockNode | B37 | 0x6102c8 | — |
| block_38 | BlockNode | B38 | 0x6102dc | — |
| block_39 | BlockNode | B39 | 0x6102f0 | — |
| block_40 | BlockNode | B40 | 0x610304 | — |
| block_41 | BlockNode | B41 | 0x610318 | — |
| block_42 | BlockNode | B42 | 0x61032c | — |
| block_43 | BlockNode | B43 | 0x610340 | — |
| block_44 | BlockNode | B44 | 0x610354 | — |
| block_45 | BlockNode | B45 | 0x610354 | — |
| block_46 | BlockNode | B46 | 0x610378 | — |
| block_47 | BlockNode | B47 | 0x610694 | — |
| block_48 | BlockNode | B48 | 0x6106a0 | — |
| block_49 | BlockNode | B49 | 0x6106b4 | — |
| block_50 | BlockNode | B50 | 0x6106c4 | — |
| block_51 | BlockNode | B51 | 0x6106d8 | — |
| block_52 | BlockNode | B52 | 0x6106ec | — |
| block_53 | BlockNode | B53 | 0x610700 | — |
| block_54 | BlockNode | B54 | 0x61038c | — |
| block_55 | BlockNode | B55 | 0x61070c | — |
| block_56 | BlockNode | B56 | 0x6103c8 | — |
| block_57 | BlockNode | B57 | 0x6103e0 | — |
| block_58 | BlockNode | B58 | 0x610714 | — |
| block_59 | BlockNode | B59 | 0x61071c | — |
| block_60 | BlockNode | B60 | 0x610720 | — |
| block_61 | BlockNode | B61 | 0x610724 | — |
| block_62 | BlockNode | B62 | 0x61073c | — |
| block_63 | BlockNode | B63 | 0x6104e4 | — |
| block_64 | BlockNode | B64 | 0x6104e4 | — |
| block_65 | BlockNode | B65 | 0x6104e8 | — |
| block_66 | BlockNode | B66 | 0x6104fc | — |
| block_67 | BlockNode | B67 | 0x610514 | — |
| block_68 | BlockNode | B68 | 0x610520 | — |
| block_69 | BlockNode | B69 | 0x610538 | — |
| block_70 | BlockNode | B70 | 0x610530 | — |
| block_71 | BlockNode | B71 | 0x610540 | — |
| block_72 | BlockNode | B72 | 0x610548 | — |
| block_73 | BlockNode | B73 | 0x610560 | — |
| block_74 | BlockNode | B74 | 0x610570 | — |
| block_75 | BlockNode | B75 | 0x61059c | — |
| block_76 | BlockNode | B76 | 0x6105bc | — |
| block_77 | BlockNode | B77 | 0x610594 | — |
| block_78 | BlockNode | B78 | 0x610568 | — |
| block_79 | BlockNode | B79 | 0x6105d4 | — |
| block_80 | BlockNode | B80 | 0x61065c | — |
| block_81 | BlockNode | B81 | 0x610674 | — |
| block_82 | BlockNode | B82 | 0x610678 | — |
| stmt_0 | StmtNode | load | 0x61007c | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x61007c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x610088 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x610088 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x610088 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (ram, 0x9861ea, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x61008c | 5 |
| expr_11 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x61008c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x61009c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61009c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (ram, 0x9861f6, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x6100a0 | 9 |
| expr_19 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6100b0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6100b0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x6100b0 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (ram, 0x9861f8, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x6100b4 | 13 |
| expr_27 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6100c4 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6100c4 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (ram, 0x9861fa, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x6100c8 | 16 |
| expr_33 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6100d8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6100d8 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (ram, 0x9861fc, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x6100dc | 19 |
| expr_39 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6100ec | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6100ec | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (ram, 0x9861fe, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x6100f0 | 22 |
| expr_45 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x610100 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x610100 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x610100 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (ram, 0x986200, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x610104 | 26 |
| expr_53 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x610114 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x610114 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (ram, 0x986202, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x610118 | 29 |
| expr_59 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x610128 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x610128 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (ram, 0x986204, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x61012c | 32 |
| expr_65 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x61013c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x61013c | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (ram, 0x986206, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x610140 | 35 |
| expr_71 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x610150 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x610150 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (ram, 0x986208, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x610154 | 38 |
| expr_77 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x610164 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x610164 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 4) (ram, 0x98620a, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x610168 | 41 |
| expr_83 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x610178 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x610178 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (ram, 0x98620c, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x61017c | 44 |
| expr_89 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x61018c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61018c | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (ram, 0x98620e, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x610190 | 47 |
| expr_95 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6101a0 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6101a0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x6101a0 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (ram, 0x986210, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x6101a4 | 51 |
| expr_103 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6101b4 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6101b4 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 4) (ram, 0x986244, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x6101b8 | 54 |
| expr_109 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6101c8 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6101c8 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (ram, 0x98624c, 2) | — | — |
| stmt_114 | StmtNode | branch | 0x6101cc | 57 |
| expr_115 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6101dc | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6101dc | 59 |
| expr_119 | ExprNode | (register, 0x4048, 4) (ram, 0x9861ec, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x6101e0 | 60 |
| expr_121 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6101f0 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6101f0 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 4) (ram, 0x986266, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x6101f4 | 63 |
| expr_127 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x610204 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x610204 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 4) (ram, 0x98626a, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x610208 | 66 |
| expr_133 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x610218 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x610218 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 4) (ram, 0x986262, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x61021c | 69 |
| expr_139 | ExprNode | None (ram, 0x6103f4, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x610228 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (unique, 0x10000b2b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x610228 | 71 |
| expr_143 | ExprNode | (unique, 0x10000b2b, 4) (register, 0x4040, 4) | — | — |
| stmt_144 | StmtNode | load | 0x61022c | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x61022c | 73 |
| expr_147 | ExprNode | (unique, 0x1000021a, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x61022c | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000021a, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_150 | StmtNode | load | 0x610230 | 75 |
| expr_151 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x610230 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x610234 | 77 |
| expr_155 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7800, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x610238 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x800, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x610240 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x1000, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x610248 | 80 |
| expr_161 | ExprNode | (unique, 0x100001ed, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x61024c | 81 |
| expr_163 | ExprNode | None (ram, 0x6103f4, 1), (unique, 0x100001ed, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x61025c | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61025c | 83 |
| expr_167 | ExprNode | (register, 0x4050, 4) (ram, 0x9861d2, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x610260 | 84 |
| expr_169 | ExprNode | None (ram, 0x610340, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x610270 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x610270 | 86 |
| expr_173 | ExprNode | (register, 0x4050, 4) (ram, 0x9861d4, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x610274 | 87 |
| expr_175 | ExprNode | None (ram, 0x610340, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x610284 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x610284 | 89 |
| expr_179 | ExprNode | (register, 0x4050, 4) (ram, 0x9861d6, 2) | — | — |
| stmt_180 | StmtNode | branch | 0x610288 | 90 |
| expr_181 | ExprNode | None (ram, 0x610340, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x610298 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x610298 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 4) (ram, 0x9861c4, 2) | — | — |
| stmt_186 | StmtNode | branch | 0x61029c | 93 |
| expr_187 | ExprNode | None (ram, 0x610340, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6102ac | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6102ac | 95 |
| expr_191 | ExprNode | (register, 0x4050, 4) (ram, 0x9861c6, 2) | — | — |
| stmt_192 | StmtNode | branch | 0x6102b0 | 96 |
| expr_193 | ExprNode | None (ram, 0x610340, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6102c0 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6102c0 | 98 |
| expr_197 | ExprNode | (register, 0x4050, 4) (ram, 0x9861c8, 2) | — | — |
| stmt_198 | StmtNode | branch | 0x6102c4 | 99 |
| expr_199 | ExprNode | None (ram, 0x610340, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6102d4 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6102d4 | 101 |
| expr_203 | ExprNode | (register, 0x4050, 4) (ram, 0x9861ca, 2) | — | — |
| stmt_204 | StmtNode | branch | 0x6102d8 | 102 |
| expr_205 | ExprNode | None (ram, 0x610340, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6102e8 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6102e8 | 104 |
| expr_209 | ExprNode | (register, 0x4050, 4) (ram, 0x9861cc, 2) | — | — |
| stmt_210 | StmtNode | branch | 0x6102ec | 105 |
| expr_211 | ExprNode | None (ram, 0x610340, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6102fc | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6102fc | 107 |
| expr_215 | ExprNode | (register, 0x4050, 4) (ram, 0x9861ce, 2) | — | — |
| stmt_216 | StmtNode | branch | 0x610300 | 108 |
| expr_217 | ExprNode | None (ram, 0x610340, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x610310 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x610310 | 110 |
| expr_221 | ExprNode | (register, 0x4050, 4) (ram, 0x986260, 2) | — | — |
| stmt_222 | StmtNode | branch | 0x610314 | 111 |
| expr_223 | ExprNode | None (ram, 0x610340, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x610324 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x610324 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 4) (ram, 0x9861da, 2) | — | — |
| stmt_228 | StmtNode | branch | 0x610328 | 114 |
| expr_229 | ExprNode | None (ram, 0x610340, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x610338 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x610338 | 116 |
| expr_233 | ExprNode | (register, 0x4050, 4) (ram, 0x9861dc, 2) | — | — |
| stmt_234 | StmtNode | branch | 0x61033c | 117 |
| expr_235 | ExprNode | None (ram, 0x610548, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | load | 0x610340 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x610340 | 119 |
| expr_239 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x610340 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000252, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | load | 0x610344 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x610344 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x610348 | 123 |
| expr_247 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x610348 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000262, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x61034c | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x610350 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x610354 | 127 |
| expr_255 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x610354 | 128 |
| expr_257 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b07, 8), (unique, 0x10000b0f, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x610354 | 129 |
| expr_259 | ExprNode | (unique, 0x10000b07, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x610354 | 130 |
| expr_261 | ExprNode | (unique, 0x10000b0f, 8) (unique, 0x10000b53, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x610354 | 131 |
| expr_263 | ExprNode | (unique, 0x10000b53, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | load | 0x610358 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x610358 | 133 |
| expr_267 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x610358 | 134 |
| expr_269 | ExprNode | (unique, 0x1000062f, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x610358 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000062f, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | load | 0x61035c | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x61035c | 137 |
| expr_275 | ExprNode | (unique, 0x1000063f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x61035c | 138 |
| expr_277 | ExprNode | (unique, 0x10000877, 8) (unique, 0x1000063f, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x61035c | 139 |
| expr_279 | ExprNode | (unique, 0x1000093f, 8) (unique, 0x10000877, 8), (const, 0xc, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x61035c | 140 |
| expr_281 | ExprNode | (unique, 0x100009f7, 8) (unique, 0x1000093f, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x61035c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009f7, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | load | 0x610360 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x610360 | 143 |
| expr_287 | ExprNode | (unique, 0x1000064f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x610360 | 144 |
| expr_289 | ExprNode | (unique, 0x10000887, 8) (unique, 0x1000064f, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x610360 | 145 |
| expr_291 | ExprNode | (unique, 0x1000094f, 8) (unique, 0x10000887, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x610360 | 146 |
| expr_293 | ExprNode | (unique, 0x10000a07, 8) (unique, 0x1000094f, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x610360 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a07, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x610368 | 148 |
| expr_297 | ExprNode | (unique, 0x10000acf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x610368 | 149 |
| expr_299 | ExprNode | (unique, 0x10000ad7, 8) (unique, 0x10000acf, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x610368 | 150 |
| expr_301 | ExprNode | (unique, 0x10000adf, 8) (unique, 0x10000ad7, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x610368 | 151 |
| expr_303 | ExprNode | (unique, 0x10000ae7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x610368 | 152 |
| expr_305 | ExprNode | (unique, 0x10000aef, 8) (unique, 0x10000ae7, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x610368 | 153 |
| expr_307 | ExprNode | (unique, 0x10000af7, 8) (unique, 0x10000aef, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x610368 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_310 | StmtNode | load | 0x610368 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000adf, 8) | — | — |
| stmt_312 | StmtNode | load | 0x610368 | 156 |
| expr_313 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000af7, 8) | — | — |
| stmt_314 | StmtNode | load | 0x610370 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x610370 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x610374 | 159 |
| expr_319 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x610374 | 160 |
| expr_321 | ExprNode | None (ram, 0x610548, 1), (unique, 0x31600, 1) | — | — |
| stmt_322 | StmtNode | load | 0x610378 | 161 |
| expr_323 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x610378 | 162 |
| expr_325 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x61037c | 163 |
| expr_327 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x610384 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_330 | StmtNode | branch | 0x610388 | 165 |
| expr_331 | ExprNode | None (ram, 0x610694, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | load | 0x61038c | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x61038c | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | load | 0x610394 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000a17, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x610394 | 169 |
| expr_339 | ExprNode | (unique, 0x1000067f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x610394 | 170 |
| expr_341 | ExprNode | (unique, 0x10000897, 8) (unique, 0x1000067f, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x610394 | 171 |
| expr_343 | ExprNode | (unique, 0x1000095f, 8) (unique, 0x10000897, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x610394 | 172 |
| expr_345 | ExprNode | (unique, 0x10000a17, 8) (unique, 0x1000095f, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | load | 0x610398 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000089f, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x610398 | 174 |
| expr_349 | ExprNode | (unique, 0x10000687, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x610398 | 175 |
| expr_351 | ExprNode | (unique, 0x1000068f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x610398 | 176 |
| expr_353 | ExprNode | (unique, 0x1000089f, 8) (unique, 0x10000687, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x610398 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000068f, 8), (const, 0xc, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x61039c | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6103a0 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_360 | StmtNode | load | 0x6103a8 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6103a8 | 181 |
| expr_363 | ExprNode | (unique, 0x1000069f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6103a8 | 182 |
| expr_365 | ExprNode | (unique, 0x100008af, 8) (unique, 0x1000069f, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6103a8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000967, 8) (unique, 0x100008af, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6103a8 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000967, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | load | 0x6103ac | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6103ac | 186 |
| expr_373 | ExprNode | (unique, 0x100006af, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6103ac | 187 |
| expr_375 | ExprNode | (unique, 0x100008bf, 8) (unique, 0x100006af, 8), (const, 0xc, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6103ac | 188 |
| expr_377 | ExprNode | (unique, 0x10000977, 8) (unique, 0x100008bf, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6103ac | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000977, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6103b0 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6103b4 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6103b8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x6103b8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6103b8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | load | 0x6103bc | 195 |
| expr_391 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6103bc | 196 |
| expr_393 | ExprNode | (unique, 0x100006bf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6103bc | 197 |
| expr_395 | ExprNode | (unique, 0x100008cf, 8) (unique, 0x100006bf, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6103bc | 198 |
| expr_397 | ExprNode | (unique, 0x10000987, 8) (unique, 0x100008cf, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6103bc | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000987, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | call | 0x6103cc | 200 |
| expr_401 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000b7b, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6103cc | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff60, 8) (unique, 0x10000603, 8), (const, 0x2f4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6103cc | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x1000060b, 4), (const, 0x2f4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6103cc | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x2f4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6103cc | 204 |
| expr_409 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0x2f4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6103cc | 205 |
| expr_411 | ExprNode | (ram, 0x9861c6, 2) (ram, 0x9861c6, 2), (const, 0x2f4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6103cc | 206 |
| expr_413 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2), (const, 0x2f4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6103cc | 207 |
| expr_415 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2), (const, 0x2f4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61007c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x61007c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 2 | 0x610088 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 3 | 0x610088 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 4 | 0x610088 | (register, 0x4048, 4) = int_zext((ram, 0x9861ea, 2)) | (register, 0x4048, 4) | (ram, 0x9861ea, 2) | inferred |
| 5 | 0x61008c | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x61008c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 7 | 0x61009c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 8 | 0x61009c | (register, 0x4048, 4) = int_zext((ram, 0x9861f6, 2)) | (register, 0x4048, 4) | (ram, 0x9861f6, 2) | inferred |
| 9 | 0x6100a0 | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6100b0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 11 | 0x6100b0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 12 | 0x6100b0 | (register, 0x4048, 4) = int_zext((ram, 0x9861f8, 2)) | (register, 0x4048, 4) | (ram, 0x9861f8, 2) | inferred |
| 13 | 0x6100b4 | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6100c4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 15 | 0x6100c4 | (register, 0x4048, 4) = int_zext((ram, 0x9861fa, 2)) | (register, 0x4048, 4) | (ram, 0x9861fa, 2) | inferred |
| 16 | 0x6100c8 | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6100d8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 18 | 0x6100d8 | (register, 0x4048, 4) = int_zext((ram, 0x9861fc, 2)) | (register, 0x4048, 4) | (ram, 0x9861fc, 2) | inferred |
| 19 | 0x6100dc | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6100ec | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 21 | 0x6100ec | (register, 0x4048, 4) = int_zext((ram, 0x9861fe, 2)) | (register, 0x4048, 4) | (ram, 0x9861fe, 2) | inferred |
| 22 | 0x6100f0 | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 23 | 0x610100 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 24 | 0x610100 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 25 | 0x610100 | (register, 0x4048, 4) = int_zext((ram, 0x986200, 2)) | (register, 0x4048, 4) | (ram, 0x986200, 2) | inferred |
| 26 | 0x610104 | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 27 | 0x610114 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 28 | 0x610114 | (register, 0x4048, 4) = int_zext((ram, 0x986202, 2)) | (register, 0x4048, 4) | (ram, 0x986202, 2) | inferred |
| 29 | 0x610118 | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 30 | 0x610128 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 31 | 0x610128 | (register, 0x4048, 4) = int_zext((ram, 0x986204, 2)) | (register, 0x4048, 4) | (ram, 0x986204, 2) | inferred |
| 32 | 0x61012c | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 33 | 0x61013c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 34 | 0x61013c | (register, 0x4048, 4) = int_zext((ram, 0x986206, 2)) | (register, 0x4048, 4) | (ram, 0x986206, 2) | inferred |
| 35 | 0x610140 | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 36 | 0x610150 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 37 | 0x610150 | (register, 0x4048, 4) = int_zext((ram, 0x986208, 2)) | (register, 0x4048, 4) | (ram, 0x986208, 2) | inferred |
| 38 | 0x610154 | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 39 | 0x610164 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 40 | 0x610164 | (register, 0x4048, 4) = int_zext((ram, 0x98620a, 2)) | (register, 0x4048, 4) | (ram, 0x98620a, 2) | inferred |
| 41 | 0x610168 | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 42 | 0x610178 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 43 | 0x610178 | (register, 0x4048, 4) = int_zext((ram, 0x98620c, 2)) | (register, 0x4048, 4) | (ram, 0x98620c, 2) | inferred |
| 44 | 0x61017c | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 45 | 0x61018c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 46 | 0x61018c | (register, 0x4048, 4) = int_zext((ram, 0x98620e, 2)) | (register, 0x4048, 4) | (ram, 0x98620e, 2) | inferred |
| 47 | 0x610190 | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6101a0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 49 | 0x6101a0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 50 | 0x6101a0 | (register, 0x4048, 4) = int_zext((ram, 0x986210, 2)) | (register, 0x4048, 4) | (ram, 0x986210, 2) | inferred |
| 51 | 0x6101a4 | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 52 | 0x6101b4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 53 | 0x6101b4 | (register, 0x4048, 4) = int_zext((ram, 0x986244, 2)) | (register, 0x4048, 4) | (ram, 0x986244, 2) | inferred |
| 54 | 0x6101b8 | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 55 | 0x6101c8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 56 | 0x6101c8 | (register, 0x4048, 4) = int_zext((ram, 0x98624c, 2)) | (register, 0x4048, 4) | (ram, 0x98624c, 2) | inferred |
| 57 | 0x6101cc | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 58 | 0x6101dc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 59 | 0x6101dc | (register, 0x4048, 4) = int_zext((ram, 0x9861ec, 2)) | (register, 0x4048, 4) | (ram, 0x9861ec, 2) | inferred |
| 60 | 0x6101e0 | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 61 | 0x6101f0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 62 | 0x6101f0 | (register, 0x4048, 4) = int_zext((ram, 0x986266, 2)) | (register, 0x4048, 4) | (ram, 0x986266, 2) | inferred |
| 63 | 0x6101f4 | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 64 | 0x610204 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 65 | 0x610204 | (register, 0x4048, 4) = int_zext((ram, 0x98626a, 2)) | (register, 0x4048, 4) | (ram, 0x98626a, 2) | inferred |
| 66 | 0x610208 | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 67 | 0x610218 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 68 | 0x610218 | (register, 0x4048, 4) = int_zext((ram, 0x986262, 2)) | (register, 0x4048, 4) | (ram, 0x986262, 2) | inferred |
| 69 | 0x61021c | if ((register, 0x108, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (register, 0x108, 1) | inferred |
| 70 | 0x610228 | (register, 0x4048, 8) = int_sext((unique, 0x10000b2b, 4)) | (register, 0x4048, 8) | (unique, 0x10000b2b, 4) | inferred |
| 71 | 0x610228 | (unique, 0x10000b2b, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000b2b, 4) | (register, 0x4040, 4) | inferred |
| 72 | 0x61022c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x61022c | (unique, 0x1000021a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000021a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 74 | 0x61022c | (unique, 0xe300, 8) = ptradd((unique, 0x1000021a, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000021a, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 75 | 0x610230 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 76 | 0x610230 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 77 | 0x610234 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7800, 2) | inferred |
| 78 | 0x610238 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x800, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 79 | 0x610240 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x1000, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x1000, 2) | inferred |
| 80 | 0x610248 | (unique, 0x100001ed, 1) = int_equal((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100001ed, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 81 | 0x61024c | if ((unique, 0x100001ed, 1)) goto (ram, 0x6103f4, 1) |  | (ram, 0x6103f4, 1), (unique, 0x100001ed, 1) | inferred |
| 82 | 0x61025c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 83 | 0x61025c | (register, 0x4050, 4) = int_zext((ram, 0x9861d2, 2)) | (register, 0x4050, 4) | (ram, 0x9861d2, 2) | inferred |
| 84 | 0x610260 | if ((register, 0x108, 1)) goto (ram, 0x610340, 1) |  | (ram, 0x610340, 1), (register, 0x108, 1) | inferred |
| 85 | 0x610270 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 86 | 0x610270 | (register, 0x4050, 4) = int_zext((ram, 0x9861d4, 2)) | (register, 0x4050, 4) | (ram, 0x9861d4, 2) | inferred |
| 87 | 0x610274 | if ((register, 0x108, 1)) goto (ram, 0x610340, 1) |  | (ram, 0x610340, 1), (register, 0x108, 1) | inferred |
| 88 | 0x610284 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 89 | 0x610284 | (register, 0x4050, 4) = int_zext((ram, 0x9861d6, 2)) | (register, 0x4050, 4) | (ram, 0x9861d6, 2) | inferred |
| 90 | 0x610288 | if ((register, 0x108, 1)) goto (ram, 0x610340, 1) |  | (ram, 0x610340, 1), (register, 0x108, 1) | inferred |
| 91 | 0x610298 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 92 | 0x610298 | (register, 0x4050, 4) = int_zext((ram, 0x9861c4, 2)) | (register, 0x4050, 4) | (ram, 0x9861c4, 2) | inferred |
| 93 | 0x61029c | if ((register, 0x108, 1)) goto (ram, 0x610340, 1) |  | (ram, 0x610340, 1), (register, 0x108, 1) | inferred |
| 94 | 0x6102ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 95 | 0x6102ac | (register, 0x4050, 4) = int_zext((ram, 0x9861c6, 2)) | (register, 0x4050, 4) | (ram, 0x9861c6, 2) | inferred |
| 96 | 0x6102b0 | if ((register, 0x108, 1)) goto (ram, 0x610340, 1) |  | (ram, 0x610340, 1), (register, 0x108, 1) | inferred |
| 97 | 0x6102c0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 98 | 0x6102c0 | (register, 0x4050, 4) = int_zext((ram, 0x9861c8, 2)) | (register, 0x4050, 4) | (ram, 0x9861c8, 2) | inferred |
| 99 | 0x6102c4 | if ((register, 0x108, 1)) goto (ram, 0x610340, 1) |  | (ram, 0x610340, 1), (register, 0x108, 1) | inferred |
| 100 | 0x6102d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 101 | 0x6102d4 | (register, 0x4050, 4) = int_zext((ram, 0x9861ca, 2)) | (register, 0x4050, 4) | (ram, 0x9861ca, 2) | inferred |
| 102 | 0x6102d8 | if ((register, 0x108, 1)) goto (ram, 0x610340, 1) |  | (ram, 0x610340, 1), (register, 0x108, 1) | inferred |
| 103 | 0x6102e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 104 | 0x6102e8 | (register, 0x4050, 4) = int_zext((ram, 0x9861cc, 2)) | (register, 0x4050, 4) | (ram, 0x9861cc, 2) | inferred |
| 105 | 0x6102ec | if ((register, 0x108, 1)) goto (ram, 0x610340, 1) |  | (ram, 0x610340, 1), (register, 0x108, 1) | inferred |
| 106 | 0x6102fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 107 | 0x6102fc | (register, 0x4050, 4) = int_zext((ram, 0x9861ce, 2)) | (register, 0x4050, 4) | (ram, 0x9861ce, 2) | inferred |
| 108 | 0x610300 | if ((register, 0x108, 1)) goto (ram, 0x610340, 1) |  | (ram, 0x610340, 1), (register, 0x108, 1) | inferred |
| 109 | 0x610310 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 110 | 0x610310 | (register, 0x4050, 4) = int_zext((ram, 0x986260, 2)) | (register, 0x4050, 4) | (ram, 0x986260, 2) | inferred |
| 111 | 0x610314 | if ((register, 0x108, 1)) goto (ram, 0x610340, 1) |  | (ram, 0x610340, 1), (register, 0x108, 1) | inferred |
| 112 | 0x610324 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 113 | 0x610324 | (register, 0x4050, 4) = int_zext((ram, 0x9861da, 2)) | (register, 0x4050, 4) | (ram, 0x9861da, 2) | inferred |
| 114 | 0x610328 | if ((register, 0x108, 1)) goto (ram, 0x610340, 1) |  | (ram, 0x610340, 1), (register, 0x108, 1) | inferred |
| 115 | 0x610338 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 116 | 0x610338 | (register, 0x4050, 4) = int_zext((ram, 0x9861dc, 2)) | (register, 0x4050, 4) | (ram, 0x9861dc, 2) | inferred |
| 117 | 0x61033c | if ((register, 0x108, 1)) goto (ram, 0x610548, 1) |  | (ram, 0x610548, 1), (register, 0x108, 1) | inferred |
| 118 | 0x610340 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x610340 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x610340 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000252, 8), (const, 0x18, 8) | inferred |
| 121 | 0x610344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x610344 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 123 | 0x610348 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x610348 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000262, 8), (const, 0x8, 8) | inferred |
| 125 | 0x61034c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 126 | 0x610350 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x610354 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 128 | 0x610354 | (unique, 0x3b500, 8) = phi((unique, 0x10000b07, 8), (unique, 0x10000b0f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b07, 8), (unique, 0x10000b0f, 8) | inferred |
| 129 | 0x610354 | (unique, 0x10000b07, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b07, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x610354 | (unique, 0x10000b0f, 8) = copy((unique, 0x10000b53, 8)) | (unique, 0x10000b0f, 8) | (unique, 0x10000b53, 8) | inferred |
| 131 | 0x610354 | (unique, 0x10000b53, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b53, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x610358 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x610358 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 134 | 0x610358 | (unique, 0x1000062f, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x1000062f, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 135 | 0x610358 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062f, 8), (const, 0x8, 8) | inferred |
| 136 | 0x61035c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x61035c | (unique, 0x1000063f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000063f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x61035c | (unique, 0x10000877, 8) = ptrsub((unique, 0x1000063f, 8), (const, 0x0, 8)) | (unique, 0x10000877, 8) | (unique, 0x1000063f, 8), (const, 0x0, 8) | inferred |
| 139 | 0x61035c | (unique, 0x1000093f, 8) = ptrsub((unique, 0x10000877, 8), (const, 0xc, 8)) | (unique, 0x1000093f, 8) | (unique, 0x10000877, 8), (const, 0xc, 8) | inferred |
| 140 | 0x61035c | (unique, 0x100009f7, 8) = ptrsub((unique, 0x1000093f, 8), (const, 0x0, 8)) | (unique, 0x100009f7, 8) | (unique, 0x1000093f, 8), (const, 0x0, 8) | inferred |
| 141 | 0x61035c | (unique, 0xc000, 8) = ptrsub((unique, 0x100009f7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009f7, 8), (const, 0x8, 8) | inferred |
| 142 | 0x610360 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x610360 | (unique, 0x1000064f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 144 | 0x610360 | (unique, 0x10000887, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x0, 8)) | (unique, 0x10000887, 8) | (unique, 0x1000064f, 8), (const, 0x0, 8) | inferred |
| 145 | 0x610360 | (unique, 0x1000094f, 8) = ptrsub((unique, 0x10000887, 8), (const, 0x0, 8)) | (unique, 0x1000094f, 8) | (unique, 0x10000887, 8), (const, 0x0, 8) | inferred |
| 146 | 0x610360 | (unique, 0x10000a07, 8) = ptrsub((unique, 0x1000094f, 8), (const, 0x0, 8)) | (unique, 0x10000a07, 8) | (unique, 0x1000094f, 8), (const, 0x0, 8) | inferred |
| 147 | 0x610360 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a07, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a07, 8), (const, 0x8, 8) | inferred |
| 148 | 0x610368 | (unique, 0x10000acf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000acf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 149 | 0x610368 | (unique, 0x10000ad7, 8) = ptrsub((unique, 0x10000acf, 8), (const, 0x0, 8)) | (unique, 0x10000ad7, 8) | (unique, 0x10000acf, 8), (const, 0x0, 8) | inferred |
| 150 | 0x610368 | (unique, 0x10000adf, 8) = ptrsub((unique, 0x10000ad7, 8), (const, 0x0, 8)) | (unique, 0x10000adf, 8) | (unique, 0x10000ad7, 8), (const, 0x0, 8) | inferred |
| 151 | 0x610368 | (unique, 0x10000ae7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000ae7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 152 | 0x610368 | (unique, 0x10000aef, 8) = ptrsub((unique, 0x10000ae7, 8), (const, 0x0, 8)) | (unique, 0x10000aef, 8) | (unique, 0x10000ae7, 8), (const, 0x0, 8) | inferred |
| 153 | 0x610368 | (unique, 0x10000af7, 8) = ptrsub((unique, 0x10000aef, 8), (const, 0x4, 8)) | (unique, 0x10000af7, 8) | (unique, 0x10000aef, 8), (const, 0x4, 8) | inferred |
| 154 | 0x610368 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 155 | 0x610368 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000adf, 8) | exact |
| 156 | 0x610368 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000af7, 8) | exact |
| 157 | 0x610370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x610370 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 159 | 0x610374 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 160 | 0x610374 | if ((unique, 0x31600, 1)) goto (ram, 0x610548, 1) |  | (ram, 0x610548, 1), (unique, 0x31600, 1) | inferred |
| 161 | 0x610378 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 162 | 0x610378 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 163 | 0x61037c | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 164 | 0x610384 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 165 | 0x610388 | if ((register, 0x108, 1)) goto (ram, 0x610694, 1) |  | (ram, 0x610694, 1), (register, 0x108, 1) | inferred |
| 166 | 0x61038c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x61038c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 168 | 0x610394 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a17, 8) | exact |
| 169 | 0x610394 | (unique, 0x1000067f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 170 | 0x610394 | (unique, 0x10000897, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x0, 8)) | (unique, 0x10000897, 8) | (unique, 0x1000067f, 8), (const, 0x0, 8) | inferred |
| 171 | 0x610394 | (unique, 0x1000095f, 8) = ptrsub((unique, 0x10000897, 8), (const, 0x0, 8)) | (unique, 0x1000095f, 8) | (unique, 0x10000897, 8), (const, 0x0, 8) | inferred |
| 172 | 0x610394 | (unique, 0x10000a17, 8) = ptrsub((unique, 0x1000095f, 8), (const, 0x0, 8)) | (unique, 0x10000a17, 8) | (unique, 0x1000095f, 8), (const, 0x0, 8) | inferred |
| 173 | 0x610398 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000089f, 8) | exact |
| 174 | 0x610398 | (unique, 0x10000687, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000687, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x610398 | (unique, 0x1000068f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000068f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 176 | 0x610398 | (unique, 0x1000089f, 8) = ptrsub((unique, 0x10000687, 8), (const, 0x0, 8)) | (unique, 0x1000089f, 8) | (unique, 0x10000687, 8), (const, 0x0, 8) | inferred |
| 177 | 0x610398 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000068f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068f, 8), (const, 0xc, 8) | inferred |
| 178 | 0x61039c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 179 | 0x6103a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 180 | 0x6103a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x6103a8 | (unique, 0x1000069f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000069f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6103a8 | (unique, 0x100008af, 8) = ptrsub((unique, 0x1000069f, 8), (const, 0x0, 8)) | (unique, 0x100008af, 8) | (unique, 0x1000069f, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6103a8 | (unique, 0x10000967, 8) = ptrsub((unique, 0x100008af, 8), (const, 0x0, 8)) | (unique, 0x10000967, 8) | (unique, 0x100008af, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6103a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000967, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000967, 8), (const, 0x4, 8) | inferred |
| 185 | 0x6103ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x6103ac | (unique, 0x100006af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6103ac | (unique, 0x100008bf, 8) = ptrsub((unique, 0x100006af, 8), (const, 0xc, 8)) | (unique, 0x100008bf, 8) | (unique, 0x100006af, 8), (const, 0xc, 8) | inferred |
| 188 | 0x6103ac | (unique, 0x10000977, 8) = ptrsub((unique, 0x100008bf, 8), (const, 0x0, 8)) | (unique, 0x10000977, 8) | (unique, 0x100008bf, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6103ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000977, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000977, 8), (const, 0x4, 8) | inferred |
| 190 | 0x6103b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 191 | 0x6103b4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 192 | 0x6103b8 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 193 | 0x6103b8 | (stack, 0xffffffffffffff64, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4) | inferred |
| 194 | 0x6103b8 | (stack, 0xffffffffffffff60, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4) | inferred |
| 195 | 0x6103bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x6103bc | (unique, 0x100006bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006bf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6103bc | (unique, 0x100008cf, 8) = ptrsub((unique, 0x100006bf, 8), (const, 0x0, 8)) | (unique, 0x100008cf, 8) | (unique, 0x100006bf, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6103bc | (unique, 0x10000987, 8) = ptrsub((unique, 0x100008cf, 8), (const, 0x0, 8)) | (unique, 0x10000987, 8) | (unique, 0x100008cf, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6103bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000987, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000987, 8), (const, 0x8, 8) | inferred |
| 200 | 0x6103cc | (ram, 0x325610, 8)((unique, 0x10000b7b, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b7b, 8) | inferred |
| 201 | 0x6103cc | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x10000603, 8), (const, 0x2f4, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x10000603, 8), (const, 0x2f4, 4) | inferred |
| 202 | 0x6103cc | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x1000060b, 4), (const, 0x2f4, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x1000060b, 4), (const, 0x2f4, 4) | inferred |
| 203 | 0x6103cc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2f4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2f4, 4) | inferred |
| 204 | 0x6103cc | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x2f4, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x2f4, 4) | inferred |
| 205 | 0x6103cc | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x2f4, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x2f4, 4) | inferred |
| 206 | 0x6103cc | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x2f4, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x2f4, 4) | inferred |
| 207 | 0x6103cc | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x2f4, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x2f4, 4) | inferred |
| 208 | 0x6103cc | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0x2f4, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0x2f4, 4) | inferred |
| 209 | 0x6103cc | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0x2f4, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0x2f4, 4) | inferred |
| 210 | 0x6103cc | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x2f4, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x2f4, 4) | inferred |
| 211 | 0x6103cc | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x2f4, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x2f4, 4) | inferred |
| 212 | 0x6103cc | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x2f4, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x2f4, 4) | inferred |
| 213 | 0x6103cc | (ram, 0x9861da, 2) = indirect((ram, 0x9861da, 2), (const, 0x2f4, 4)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2), (const, 0x2f4, 4) | inferred |
| 214 | 0x6103cc | (ram, 0x9861dc, 2) = indirect((ram, 0x9861dc, 2), (const, 0x2f4, 4)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2), (const, 0x2f4, 4) | inferred |
| 215 | 0x6103cc | (ram, 0x9861ea, 2) = indirect((ram, 0x9861ea, 2), (const, 0x2f4, 4)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (const, 0x2f4, 4) | inferred |
| 216 | 0x6103cc | (ram, 0x9861ec, 2) = indirect((ram, 0x9861ec, 2), (const, 0x2f4, 4)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (const, 0x2f4, 4) | inferred |
| 217 | 0x6103cc | (ram, 0x9861f6, 2) = indirect((ram, 0x9861f6, 2), (const, 0x2f4, 4)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2), (const, 0x2f4, 4) | inferred |
| 218 | 0x6103cc | (ram, 0x9861f8, 2) = indirect((ram, 0x9861f8, 2), (const, 0x2f4, 4)) | (ram, 0x9861f8, 2) | (ram, 0x9861f8, 2), (const, 0x2f4, 4) | inferred |
| 219 | 0x6103cc | (ram, 0x9861fa, 2) = indirect((ram, 0x9861fa, 2), (const, 0x2f4, 4)) | (ram, 0x9861fa, 2) | (ram, 0x9861fa, 2), (const, 0x2f4, 4) | inferred |
| 220 | 0x6103cc | (ram, 0x9861fc, 2) = indirect((ram, 0x9861fc, 2), (const, 0x2f4, 4)) | (ram, 0x9861fc, 2) | (ram, 0x9861fc, 2), (const, 0x2f4, 4) | inferred |
| 221 | 0x6103cc | (ram, 0x9861fe, 2) = indirect((ram, 0x9861fe, 2), (const, 0x2f4, 4)) | (ram, 0x9861fe, 2) | (ram, 0x9861fe, 2), (const, 0x2f4, 4) | inferred |
| 222 | 0x6103cc | (ram, 0x986200, 2) = indirect((ram, 0x986200, 2), (const, 0x2f4, 4)) | (ram, 0x986200, 2) | (ram, 0x986200, 2), (const, 0x2f4, 4) | inferred |
| 223 | 0x6103cc | (ram, 0x986202, 2) = indirect((ram, 0x986202, 2), (const, 0x2f4, 4)) | (ram, 0x986202, 2) | (ram, 0x986202, 2), (const, 0x2f4, 4) | inferred |
| 224 | 0x6103cc | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0x2f4, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0x2f4, 4) | inferred |
| 225 | 0x6103cc | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0x2f4, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0x2f4, 4) | inferred |
| 226 | 0x6103cc | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0x2f4, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0x2f4, 4) | inferred |
| 227 | 0x6103cc | (ram, 0x98620a, 2) = indirect((ram, 0x98620a, 2), (const, 0x2f4, 4)) | (ram, 0x98620a, 2) | (ram, 0x98620a, 2), (const, 0x2f4, 4) | inferred |
| 228 | 0x6103cc | (ram, 0x98620c, 2) = indirect((ram, 0x98620c, 2), (const, 0x2f4, 4)) | (ram, 0x98620c, 2) | (ram, 0x98620c, 2), (const, 0x2f4, 4) | inferred |
| 229 | 0x6103cc | (ram, 0x98620e, 2) = indirect((ram, 0x98620e, 2), (const, 0x2f4, 4)) | (ram, 0x98620e, 2) | (ram, 0x98620e, 2), (const, 0x2f4, 4) | inferred |
| 230 | 0x6103cc | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x2f4, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x2f4, 4) | inferred |
| 231 | 0x6103cc | (ram, 0x986244, 2) = indirect((ram, 0x986244, 2), (const, 0x2f4, 4)) | (ram, 0x986244, 2) | (ram, 0x986244, 2), (const, 0x2f4, 4) | inferred |
| 232 | 0x6103cc | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x2f4, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x2f4, 4) | inferred |
| 233 | 0x6103cc | (ram, 0x98624c, 2) = indirect((ram, 0x98624c, 2), (const, 0x2f4, 4)) | (ram, 0x98624c, 2) | (ram, 0x98624c, 2), (const, 0x2f4, 4) | inferred |
| 234 | 0x6103cc | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x2f4, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x2f4, 4) | inferred |
| 235 | 0x6103cc | (ram, 0x986262, 2) = indirect((ram, 0x986262, 2), (const, 0x2f4, 4)) | (ram, 0x986262, 2) | (ram, 0x986262, 2), (const, 0x2f4, 4) | inferred |
| 236 | 0x6103cc | (ram, 0x986266, 2) = indirect((ram, 0x986266, 2), (const, 0x2f4, 4)) | (ram, 0x986266, 2) | (ram, 0x986266, 2), (const, 0x2f4, 4) | inferred |
| 237 | 0x6103cc | (ram, 0x98626a, 2) = indirect((ram, 0x98626a, 2), (const, 0x2f4, 4)) | (ram, 0x98626a, 2) | (ram, 0x98626a, 2), (const, 0x2f4, 4) | inferred |
| 238 | 0x6103cc | (unique, 0x10000b7b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b7b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 239 | 0x6103d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x6103d0 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6103d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c2, 8), (const, 0x18, 8) | inferred |
| 242 | 0x6103d4 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x6103d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d2, 8), (const, 0x8, 8) | inferred |
| 244 | 0x6103d8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 245 | 0x6103d8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2ff, 4) | inferred |
| 246 | 0x6103d8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2ff, 4) | inferred |
| 247 | 0x6103d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2ff, 4) | inferred |
| 248 | 0x6103d8 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x2ff, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x2ff, 4) | inferred |
| 249 | 0x6103d8 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x2ff, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x2ff, 4) | inferred |
| 250 | 0x6103d8 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x2ff, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x2ff, 4) | inferred |
| 251 | 0x6103d8 | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x2ff, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x2ff, 4) | inferred |
| 252 | 0x6103d8 | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0x2ff, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0x2ff, 4) | inferred |
| 253 | 0x6103d8 | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0x2ff, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0x2ff, 4) | inferred |
| 254 | 0x6103d8 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x2ff, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x2ff, 4) | inferred |
| 255 | 0x6103d8 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x2ff, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x2ff, 4) | inferred |
| 256 | 0x6103d8 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x2ff, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x2ff, 4) | inferred |
| 257 | 0x6103d8 | (ram, 0x9861da, 2) = indirect((ram, 0x9861da, 2), (const, 0x2ff, 4)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2), (const, 0x2ff, 4) | inferred |
| 258 | 0x6103d8 | (ram, 0x9861dc, 2) = indirect((ram, 0x9861dc, 2), (const, 0x2ff, 4)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2), (const, 0x2ff, 4) | inferred |
| 259 | 0x6103d8 | (ram, 0x9861ea, 2) = indirect((ram, 0x9861ea, 2), (const, 0x2ff, 4)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (const, 0x2ff, 4) | inferred |
| 260 | 0x6103d8 | (ram, 0x9861ec, 2) = indirect((ram, 0x9861ec, 2), (const, 0x2ff, 4)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (const, 0x2ff, 4) | inferred |
| 261 | 0x6103d8 | (ram, 0x9861f6, 2) = indirect((ram, 0x9861f6, 2), (const, 0x2ff, 4)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2), (const, 0x2ff, 4) | inferred |
| 262 | 0x6103d8 | (ram, 0x9861f8, 2) = indirect((ram, 0x9861f8, 2), (const, 0x2ff, 4)) | (ram, 0x9861f8, 2) | (ram, 0x9861f8, 2), (const, 0x2ff, 4) | inferred |
| 263 | 0x6103d8 | (ram, 0x9861fa, 2) = indirect((ram, 0x9861fa, 2), (const, 0x2ff, 4)) | (ram, 0x9861fa, 2) | (ram, 0x9861fa, 2), (const, 0x2ff, 4) | inferred |
| 264 | 0x6103d8 | (ram, 0x9861fc, 2) = indirect((ram, 0x9861fc, 2), (const, 0x2ff, 4)) | (ram, 0x9861fc, 2) | (ram, 0x9861fc, 2), (const, 0x2ff, 4) | inferred |
| 265 | 0x6103d8 | (ram, 0x9861fe, 2) = indirect((ram, 0x9861fe, 2), (const, 0x2ff, 4)) | (ram, 0x9861fe, 2) | (ram, 0x9861fe, 2), (const, 0x2ff, 4) | inferred |
| 266 | 0x6103d8 | (ram, 0x986200, 2) = indirect((ram, 0x986200, 2), (const, 0x2ff, 4)) | (ram, 0x986200, 2) | (ram, 0x986200, 2), (const, 0x2ff, 4) | inferred |
| 267 | 0x6103d8 | (ram, 0x986202, 2) = indirect((ram, 0x986202, 2), (const, 0x2ff, 4)) | (ram, 0x986202, 2) | (ram, 0x986202, 2), (const, 0x2ff, 4) | inferred |
| 268 | 0x6103d8 | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0x2ff, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0x2ff, 4) | inferred |
| 269 | 0x6103d8 | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0x2ff, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0x2ff, 4) | inferred |
| 270 | 0x6103d8 | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0x2ff, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0x2ff, 4) | inferred |
| 271 | 0x6103d8 | (ram, 0x98620a, 2) = indirect((ram, 0x98620a, 2), (const, 0x2ff, 4)) | (ram, 0x98620a, 2) | (ram, 0x98620a, 2), (const, 0x2ff, 4) | inferred |
| 272 | 0x6103d8 | (ram, 0x98620c, 2) = indirect((ram, 0x98620c, 2), (const, 0x2ff, 4)) | (ram, 0x98620c, 2) | (ram, 0x98620c, 2), (const, 0x2ff, 4) | inferred |
| 273 | 0x6103d8 | (ram, 0x98620e, 2) = indirect((ram, 0x98620e, 2), (const, 0x2ff, 4)) | (ram, 0x98620e, 2) | (ram, 0x98620e, 2), (const, 0x2ff, 4) | inferred |
| 274 | 0x6103d8 | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x2ff, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x2ff, 4) | inferred |
| 275 | 0x6103d8 | (ram, 0x986244, 2) = indirect((ram, 0x986244, 2), (const, 0x2ff, 4)) | (ram, 0x986244, 2) | (ram, 0x986244, 2), (const, 0x2ff, 4) | inferred |
| 276 | 0x6103d8 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x2ff, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x2ff, 4) | inferred |
| 277 | 0x6103d8 | (ram, 0x98624c, 2) = indirect((ram, 0x98624c, 2), (const, 0x2ff, 4)) | (ram, 0x98624c, 2) | (ram, 0x98624c, 2), (const, 0x2ff, 4) | inferred |
| 278 | 0x6103d8 | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x2ff, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x2ff, 4) | inferred |
| 279 | 0x6103d8 | (ram, 0x986262, 2) = indirect((ram, 0x986262, 2), (const, 0x2ff, 4)) | (ram, 0x986262, 2) | (ram, 0x986262, 2), (const, 0x2ff, 4) | inferred |
| 280 | 0x6103d8 | (ram, 0x986266, 2) = indirect((ram, 0x986266, 2), (const, 0x2ff, 4)) | (ram, 0x986266, 2) | (ram, 0x986266, 2), (const, 0x2ff, 4) | inferred |
| 281 | 0x6103d8 | (ram, 0x98626a, 2) = indirect((ram, 0x98626a, 2), (const, 0x2ff, 4)) | (ram, 0x98626a, 2) | (ram, 0x98626a, 2), (const, 0x2ff, 4) | inferred |
| 282 | 0x6103dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x6103dc | (unique, 0x100002e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6103dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e2, 8), (const, 0x18, 8) | inferred |
| 285 | 0x6103e0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 286 | 0x6103e0 | (stack, 0xffffffffffffff60, 8) = phi((unique, 0x10000603, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x10000603, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 287 | 0x6103e0 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x1000060b, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x1000060b, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 288 | 0x6103e0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 289 | 0x6103e0 | (ram, 0x9861c4, 2) = phi((ram, 0x9861c4, 2), (ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (ram, 0x9861c4, 2) | inferred |
| 290 | 0x6103e0 | (ram, 0x9861c6, 2) = phi((ram, 0x9861c6, 2), (ram, 0x9861c6, 2)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (ram, 0x9861c6, 2) | inferred |
| 291 | 0x6103e0 | (ram, 0x9861c8, 2) = phi((ram, 0x9861c8, 2), (ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (ram, 0x9861c8, 2) | inferred |
| 292 | 0x6103e0 | (ram, 0x9861ca, 2) = phi((ram, 0x9861ca, 2), (ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (ram, 0x9861ca, 2) | inferred |
| 293 | 0x6103e0 | (ram, 0x9861cc, 2) = phi((ram, 0x9861cc, 2), (ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (ram, 0x9861cc, 2) | inferred |
| 294 | 0x6103e0 | (ram, 0x9861ce, 2) = phi((ram, 0x9861ce, 2), (ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (ram, 0x9861ce, 2) | inferred |
| 295 | 0x6103e0 | (ram, 0x9861d2, 2) = phi((ram, 0x9861d2, 2), (ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | inferred |
| 296 | 0x6103e0 | (ram, 0x9861d4, 2) = phi((ram, 0x9861d4, 2), (ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | inferred |
| 297 | 0x6103e0 | (ram, 0x9861d6, 2) = phi((ram, 0x9861d6, 2), (ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | inferred |
| 298 | 0x6103e0 | (ram, 0x9861da, 2) = phi((ram, 0x9861da, 2), (ram, 0x9861da, 2)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2), (ram, 0x9861da, 2) | inferred |
| 299 | 0x6103e0 | (ram, 0x9861dc, 2) = phi((ram, 0x9861dc, 2), (ram, 0x9861dc, 2)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2), (ram, 0x9861dc, 2) | inferred |
| 300 | 0x6103e0 | (ram, 0x9861ea, 2) = phi((ram, 0x9861ea, 2), (ram, 0x9861ea, 2)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (ram, 0x9861ea, 2) | inferred |
| 301 | 0x6103e0 | (ram, 0x9861ec, 2) = phi((ram, 0x9861ec, 2), (ram, 0x9861ec, 2)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (ram, 0x9861ec, 2) | inferred |
| 302 | 0x6103e0 | (ram, 0x9861f6, 2) = phi((ram, 0x9861f6, 2), (ram, 0x9861f6, 2)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2), (ram, 0x9861f6, 2) | inferred |
| 303 | 0x6103e0 | (ram, 0x9861f8, 2) = phi((ram, 0x9861f8, 2), (ram, 0x9861f8, 2)) | (ram, 0x9861f8, 2) | (ram, 0x9861f8, 2), (ram, 0x9861f8, 2) | inferred |
| 304 | 0x6103e0 | (ram, 0x9861fa, 2) = phi((ram, 0x9861fa, 2), (ram, 0x9861fa, 2)) | (ram, 0x9861fa, 2) | (ram, 0x9861fa, 2), (ram, 0x9861fa, 2) | inferred |
| 305 | 0x6103e0 | (ram, 0x9861fc, 2) = phi((ram, 0x9861fc, 2), (ram, 0x9861fc, 2)) | (ram, 0x9861fc, 2) | (ram, 0x9861fc, 2), (ram, 0x9861fc, 2) | inferred |
| 306 | 0x6103e0 | (ram, 0x9861fe, 2) = phi((ram, 0x9861fe, 2), (ram, 0x9861fe, 2)) | (ram, 0x9861fe, 2) | (ram, 0x9861fe, 2), (ram, 0x9861fe, 2) | inferred |
| 307 | 0x6103e0 | (ram, 0x986200, 2) = phi((ram, 0x986200, 2), (ram, 0x986200, 2)) | (ram, 0x986200, 2) | (ram, 0x986200, 2), (ram, 0x986200, 2) | inferred |
| 308 | 0x6103e0 | (ram, 0x986202, 2) = phi((ram, 0x986202, 2), (ram, 0x986202, 2)) | (ram, 0x986202, 2) | (ram, 0x986202, 2), (ram, 0x986202, 2) | inferred |
| 309 | 0x6103e0 | (ram, 0x986204, 2) = phi((ram, 0x986204, 2), (ram, 0x986204, 2)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (ram, 0x986204, 2) | inferred |
| 310 | 0x6103e0 | (ram, 0x986206, 2) = phi((ram, 0x986206, 2), (ram, 0x986206, 2)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (ram, 0x986206, 2) | inferred |
| 311 | 0x6103e0 | (ram, 0x986208, 2) = phi((ram, 0x986208, 2), (ram, 0x986208, 2)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (ram, 0x986208, 2) | inferred |
| 312 | 0x6103e0 | (ram, 0x98620a, 2) = phi((ram, 0x98620a, 2), (ram, 0x98620a, 2)) | (ram, 0x98620a, 2) | (ram, 0x98620a, 2), (ram, 0x98620a, 2) | inferred |
| 313 | 0x6103e0 | (ram, 0x98620c, 2) = phi((ram, 0x98620c, 2), (ram, 0x98620c, 2)) | (ram, 0x98620c, 2) | (ram, 0x98620c, 2), (ram, 0x98620c, 2) | inferred |
| 314 | 0x6103e0 | (ram, 0x98620e, 2) = phi((ram, 0x98620e, 2), (ram, 0x98620e, 2)) | (ram, 0x98620e, 2) | (ram, 0x98620e, 2), (ram, 0x98620e, 2) | inferred |
| 315 | 0x6103e0 | (ram, 0x986210, 2) = phi((ram, 0x986210, 2), (ram, 0x986210, 2)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (ram, 0x986210, 2) | inferred |
| 316 | 0x6103e0 | (ram, 0x986244, 2) = phi((ram, 0x986244, 2), (ram, 0x986244, 2)) | (ram, 0x986244, 2) | (ram, 0x986244, 2), (ram, 0x986244, 2) | inferred |
| 317 | 0x6103e0 | (ram, 0x98624a, 2) = phi((ram, 0x98624a, 2), (ram, 0x98624a, 2)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (ram, 0x98624a, 2) | inferred |
| 318 | 0x6103e0 | (ram, 0x98624c, 2) = phi((ram, 0x98624c, 2), (ram, 0x98624c, 2)) | (ram, 0x98624c, 2) | (ram, 0x98624c, 2), (ram, 0x98624c, 2) | inferred |
| 319 | 0x6103e0 | (ram, 0x986260, 2) = phi((ram, 0x986260, 2), (ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (ram, 0x986260, 2) | inferred |
| 320 | 0x6103e0 | (ram, 0x986262, 2) = phi((ram, 0x986262, 2), (ram, 0x986262, 2)) | (ram, 0x986262, 2) | (ram, 0x986262, 2), (ram, 0x986262, 2) | inferred |
| 321 | 0x6103e0 | (ram, 0x986266, 2) = phi((ram, 0x986266, 2), (ram, 0x986266, 2)) | (ram, 0x986266, 2) | (ram, 0x986266, 2), (ram, 0x986266, 2) | inferred |
| 322 | 0x6103e0 | (ram, 0x98626a, 2) = phi((ram, 0x98626a, 2), (ram, 0x98626a, 2)) | (ram, 0x98626a, 2) | (ram, 0x98626a, 2), (ram, 0x98626a, 2) | inferred |
| 323 | 0x6103e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 324 | 0x6103e4 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000b83, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000b83, 8) | inferred |
| 325 | 0x6103e4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 326 | 0x6103e4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x30a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x30a, 4) | inferred |
| 327 | 0x6103e4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x30a, 4) | inferred |
| 328 | 0x6103e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x30a, 4) | inferred |
| 329 | 0x6103e4 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x30a, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x30a, 4) | inferred |
| 330 | 0x6103e4 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x30a, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x30a, 4) | inferred |
| 331 | 0x6103e4 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x30a, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x30a, 4) | inferred |
| 332 | 0x6103e4 | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x30a, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x30a, 4) | inferred |
| 333 | 0x6103e4 | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0x30a, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0x30a, 4) | inferred |
| 334 | 0x6103e4 | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0x30a, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0x30a, 4) | inferred |
| 335 | 0x6103e4 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x30a, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x30a, 4) | inferred |
| 336 | 0x6103e4 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x30a, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x30a, 4) | inferred |
| 337 | 0x6103e4 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x30a, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x30a, 4) | inferred |
| 338 | 0x6103e4 | (ram, 0x9861da, 2) = indirect((ram, 0x9861da, 2), (const, 0x30a, 4)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2), (const, 0x30a, 4) | inferred |
| 339 | 0x6103e4 | (ram, 0x9861dc, 2) = indirect((ram, 0x9861dc, 2), (const, 0x30a, 4)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2), (const, 0x30a, 4) | inferred |
| 340 | 0x6103e4 | (ram, 0x9861ea, 2) = indirect((ram, 0x9861ea, 2), (const, 0x30a, 4)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (const, 0x30a, 4) | inferred |
| 341 | 0x6103e4 | (ram, 0x9861ec, 2) = indirect((ram, 0x9861ec, 2), (const, 0x30a, 4)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (const, 0x30a, 4) | inferred |
| 342 | 0x6103e4 | (ram, 0x9861f6, 2) = indirect((ram, 0x9861f6, 2), (const, 0x30a, 4)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2), (const, 0x30a, 4) | inferred |
| 343 | 0x6103e4 | (ram, 0x9861f8, 2) = indirect((ram, 0x9861f8, 2), (const, 0x30a, 4)) | (ram, 0x9861f8, 2) | (ram, 0x9861f8, 2), (const, 0x30a, 4) | inferred |
| 344 | 0x6103e4 | (ram, 0x9861fa, 2) = indirect((ram, 0x9861fa, 2), (const, 0x30a, 4)) | (ram, 0x9861fa, 2) | (ram, 0x9861fa, 2), (const, 0x30a, 4) | inferred |
| 345 | 0x6103e4 | (ram, 0x9861fc, 2) = indirect((ram, 0x9861fc, 2), (const, 0x30a, 4)) | (ram, 0x9861fc, 2) | (ram, 0x9861fc, 2), (const, 0x30a, 4) | inferred |
| 346 | 0x6103e4 | (ram, 0x9861fe, 2) = indirect((ram, 0x9861fe, 2), (const, 0x30a, 4)) | (ram, 0x9861fe, 2) | (ram, 0x9861fe, 2), (const, 0x30a, 4) | inferred |
| 347 | 0x6103e4 | (ram, 0x986200, 2) = indirect((ram, 0x986200, 2), (const, 0x30a, 4)) | (ram, 0x986200, 2) | (ram, 0x986200, 2), (const, 0x30a, 4) | inferred |
| 348 | 0x6103e4 | (ram, 0x986202, 2) = indirect((ram, 0x986202, 2), (const, 0x30a, 4)) | (ram, 0x986202, 2) | (ram, 0x986202, 2), (const, 0x30a, 4) | inferred |
| 349 | 0x6103e4 | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0x30a, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0x30a, 4) | inferred |
| 350 | 0x6103e4 | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0x30a, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0x30a, 4) | inferred |
| 351 | 0x6103e4 | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0x30a, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0x30a, 4) | inferred |
| 352 | 0x6103e4 | (ram, 0x98620a, 2) = indirect((ram, 0x98620a, 2), (const, 0x30a, 4)) | (ram, 0x98620a, 2) | (ram, 0x98620a, 2), (const, 0x30a, 4) | inferred |
| 353 | 0x6103e4 | (ram, 0x98620c, 2) = indirect((ram, 0x98620c, 2), (const, 0x30a, 4)) | (ram, 0x98620c, 2) | (ram, 0x98620c, 2), (const, 0x30a, 4) | inferred |
| 354 | 0x6103e4 | (ram, 0x98620e, 2) = indirect((ram, 0x98620e, 2), (const, 0x30a, 4)) | (ram, 0x98620e, 2) | (ram, 0x98620e, 2), (const, 0x30a, 4) | inferred |
| 355 | 0x6103e4 | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x30a, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x30a, 4) | inferred |
| 356 | 0x6103e4 | (ram, 0x986244, 2) = indirect((ram, 0x986244, 2), (const, 0x30a, 4)) | (ram, 0x986244, 2) | (ram, 0x986244, 2), (const, 0x30a, 4) | inferred |
| 357 | 0x6103e4 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x30a, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x30a, 4) | inferred |
| 358 | 0x6103e4 | (ram, 0x98624c, 2) = indirect((ram, 0x98624c, 2), (const, 0x30a, 4)) | (ram, 0x98624c, 2) | (ram, 0x98624c, 2), (const, 0x30a, 4) | inferred |
| 359 | 0x6103e4 | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x30a, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x30a, 4) | inferred |
| 360 | 0x6103e4 | (ram, 0x986262, 2) = indirect((ram, 0x986262, 2), (const, 0x30a, 4)) | (ram, 0x986262, 2) | (ram, 0x986262, 2), (const, 0x30a, 4) | inferred |
| 361 | 0x6103e4 | (ram, 0x986266, 2) = indirect((ram, 0x986266, 2), (const, 0x30a, 4)) | (ram, 0x986266, 2) | (ram, 0x986266, 2), (const, 0x30a, 4) | inferred |
| 362 | 0x6103e4 | (ram, 0x98626a, 2) = indirect((ram, 0x98626a, 2), (const, 0x30a, 4)) | (ram, 0x98626a, 2) | (ram, 0x98626a, 2), (const, 0x30a, 4) | inferred |
| 363 | 0x6103e4 | (unique, 0x10000b83, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b83, 8) | (unique, 0x23700, 8) | inferred |
| 364 | 0x6103e8 | (stack, 0xffffffffffffff60, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff60, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 365 | 0x6103f0 | branch((ram, 0x610714, 1)) |  | (ram, 0x610714, 1) | inferred |
| 366 | 0x6103fc | (unique, 0xb700, 8) = int_sext((unique, 0x10000b2f, 4)) | (unique, 0xb700, 8) | (unique, 0x10000b2f, 4) | inferred |
| 367 | 0x6103fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 368 | 0x6103fc | (unique, 0x10000222, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000222, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 369 | 0x6103fc | (unique, 0xe300, 8) = ptradd((unique, 0x10000222, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000222, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 370 | 0x6103fc | (unique, 0x10000b2f, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000b2f, 4) | (register, 0x4040, 4) | inferred |
| 371 | 0x610400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x610400 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 373 | 0x610404 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 374 | 0x610404 | (unique, 0x100006ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006ef, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 375 | 0x610404 | (unique, 0x100008df, 8) = ptrsub((unique, 0x100006ef, 8), (const, 0x0, 8)) | (unique, 0x100008df, 8) | (unique, 0x100006ef, 8), (const, 0x0, 8) | inferred |
| 376 | 0x610404 | (unique, 0x10000997, 8) = ptrsub((unique, 0x100008df, 8), (const, 0xc, 8)) | (unique, 0x10000997, 8) | (unique, 0x100008df, 8), (const, 0xc, 8) | inferred |
| 377 | 0x610404 | (unique, 0x10000a37, 8) = ptrsub((unique, 0x10000997, 8), (const, 0x0, 8)) | (unique, 0x10000a37, 8) | (unique, 0x10000997, 8), (const, 0x0, 8) | inferred |
| 378 | 0x610404 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a37, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a37, 8), (const, 0x8, 8) | inferred |
| 379 | 0x610408 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 380 | 0x610408 | (unique, 0x100006ff, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006ff, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 381 | 0x610408 | (unique, 0x100008ef, 8) = ptrsub((unique, 0x100006ff, 8), (const, 0x0, 8)) | (unique, 0x100008ef, 8) | (unique, 0x100006ff, 8), (const, 0x0, 8) | inferred |
| 382 | 0x610408 | (unique, 0x100009a7, 8) = ptrsub((unique, 0x100008ef, 8), (const, 0x0, 8)) | (unique, 0x100009a7, 8) | (unique, 0x100008ef, 8), (const, 0x0, 8) | inferred |
| 383 | 0x610408 | (unique, 0x10000a47, 8) = ptrsub((unique, 0x100009a7, 8), (const, 0x0, 8)) | (unique, 0x10000a47, 8) | (unique, 0x100009a7, 8), (const, 0x0, 8) | inferred |
| 384 | 0x610408 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a47, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a47, 8), (const, 0x8, 8) | inferred |
| 385 | 0x61040c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x61040c | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 387 | 0x61040c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000302, 8), (const, 0x18, 8) | inferred |
| 388 | 0x610410 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 389 | 0x610418 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 390 | 0x610418 | if ((unique, 0x177b00, 1)) goto (ram, 0x61041c, 1) |  | (ram, 0x61041c, 1), (unique, 0x177b00, 1) | inferred |
| 391 | 0x610418 | (register, 0x5100, 4) = copy((const, 0x40000000, 4)) | (register, 0x5100, 4) | (const, 0x40000000, 4) | inferred |
| 392 | 0x61041c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 393 | 0x61041c | if ((unique, 0x31600, 1)) goto (ram, 0x610428, 1) |  | (ram, 0x610428, 1), (unique, 0x31600, 1) | inferred |
| 394 | 0x61041c | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 395 | 0x610420 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 396 | 0x610420 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 397 | 0x610420 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 398 | 0x610420 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 399 | 0x610424 | branch((ram, 0x61048c, 1)) |  | (ram, 0x61048c, 1) | inferred |
| 400 | 0x61042c | (ram, 0x325610, 8)((unique, 0x10000b33, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b33, 8) | inferred |
| 401 | 0x61042c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x61f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x61f, 4) | inferred |
| 402 | 0x61042c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x61f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x61f, 4) | inferred |
| 403 | 0x61042c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x61f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x61f, 4) | inferred |
| 404 | 0x61042c | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x61f, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x61f, 4) | inferred |
| 405 | 0x61042c | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x61f, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x61f, 4) | inferred |
| 406 | 0x61042c | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x61f, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x61f, 4) | inferred |
| 407 | 0x61042c | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x61f, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x61f, 4) | inferred |
| 408 | 0x61042c | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0x61f, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0x61f, 4) | inferred |
| 409 | 0x61042c | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0x61f, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0x61f, 4) | inferred |
| 410 | 0x61042c | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x61f, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x61f, 4) | inferred |
| 411 | 0x61042c | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x61f, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x61f, 4) | inferred |
| 412 | 0x61042c | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x61f, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x61f, 4) | inferred |
| 413 | 0x61042c | (ram, 0x9861da, 2) = indirect((ram, 0x9861da, 2), (const, 0x61f, 4)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2), (const, 0x61f, 4) | inferred |
| 414 | 0x61042c | (ram, 0x9861dc, 2) = indirect((ram, 0x9861dc, 2), (const, 0x61f, 4)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2), (const, 0x61f, 4) | inferred |
| 415 | 0x61042c | (ram, 0x9861ea, 2) = indirect((ram, 0x9861ea, 2), (const, 0x61f, 4)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (const, 0x61f, 4) | inferred |
| 416 | 0x61042c | (ram, 0x9861ec, 2) = indirect((ram, 0x9861ec, 2), (const, 0x61f, 4)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (const, 0x61f, 4) | inferred |
| 417 | 0x61042c | (ram, 0x9861f6, 2) = indirect((ram, 0x9861f6, 2), (const, 0x61f, 4)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2), (const, 0x61f, 4) | inferred |
| 418 | 0x61042c | (ram, 0x9861f8, 2) = indirect((ram, 0x9861f8, 2), (const, 0x61f, 4)) | (ram, 0x9861f8, 2) | (ram, 0x9861f8, 2), (const, 0x61f, 4) | inferred |
| 419 | 0x61042c | (ram, 0x9861fa, 2) = indirect((ram, 0x9861fa, 2), (const, 0x61f, 4)) | (ram, 0x9861fa, 2) | (ram, 0x9861fa, 2), (const, 0x61f, 4) | inferred |
| 420 | 0x61042c | (ram, 0x9861fc, 2) = indirect((ram, 0x9861fc, 2), (const, 0x61f, 4)) | (ram, 0x9861fc, 2) | (ram, 0x9861fc, 2), (const, 0x61f, 4) | inferred |
| 421 | 0x61042c | (ram, 0x9861fe, 2) = indirect((ram, 0x9861fe, 2), (const, 0x61f, 4)) | (ram, 0x9861fe, 2) | (ram, 0x9861fe, 2), (const, 0x61f, 4) | inferred |
| 422 | 0x61042c | (ram, 0x986200, 2) = indirect((ram, 0x986200, 2), (const, 0x61f, 4)) | (ram, 0x986200, 2) | (ram, 0x986200, 2), (const, 0x61f, 4) | inferred |
| 423 | 0x61042c | (ram, 0x986202, 2) = indirect((ram, 0x986202, 2), (const, 0x61f, 4)) | (ram, 0x986202, 2) | (ram, 0x986202, 2), (const, 0x61f, 4) | inferred |
| 424 | 0x61042c | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0x61f, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0x61f, 4) | inferred |
| 425 | 0x61042c | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0x61f, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0x61f, 4) | inferred |
| 426 | 0x61042c | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0x61f, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0x61f, 4) | inferred |
| 427 | 0x61042c | (ram, 0x98620a, 2) = indirect((ram, 0x98620a, 2), (const, 0x61f, 4)) | (ram, 0x98620a, 2) | (ram, 0x98620a, 2), (const, 0x61f, 4) | inferred |
| 428 | 0x61042c | (ram, 0x98620c, 2) = indirect((ram, 0x98620c, 2), (const, 0x61f, 4)) | (ram, 0x98620c, 2) | (ram, 0x98620c, 2), (const, 0x61f, 4) | inferred |
| 429 | 0x61042c | (ram, 0x98620e, 2) = indirect((ram, 0x98620e, 2), (const, 0x61f, 4)) | (ram, 0x98620e, 2) | (ram, 0x98620e, 2), (const, 0x61f, 4) | inferred |
| 430 | 0x61042c | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x61f, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x61f, 4) | inferred |
| 431 | 0x61042c | (ram, 0x986244, 2) = indirect((ram, 0x986244, 2), (const, 0x61f, 4)) | (ram, 0x986244, 2) | (ram, 0x986244, 2), (const, 0x61f, 4) | inferred |
| 432 | 0x61042c | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x61f, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x61f, 4) | inferred |
| 433 | 0x61042c | (ram, 0x98624c, 2) = indirect((ram, 0x98624c, 2), (const, 0x61f, 4)) | (ram, 0x98624c, 2) | (ram, 0x98624c, 2), (const, 0x61f, 4) | inferred |
| 434 | 0x61042c | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x61f, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x61f, 4) | inferred |
| 435 | 0x61042c | (ram, 0x986262, 2) = indirect((ram, 0x986262, 2), (const, 0x61f, 4)) | (ram, 0x986262, 2) | (ram, 0x986262, 2), (const, 0x61f, 4) | inferred |
| 436 | 0x61042c | (ram, 0x986266, 2) = indirect((ram, 0x986266, 2), (const, 0x61f, 4)) | (ram, 0x986266, 2) | (ram, 0x986266, 2), (const, 0x61f, 4) | inferred |
| 437 | 0x61042c | (ram, 0x98626a, 2) = indirect((ram, 0x98626a, 2), (const, 0x61f, 4)) | (ram, 0x98626a, 2) | (ram, 0x98626a, 2), (const, 0x61f, 4) | inferred |
| 438 | 0x61042c | (unique, 0x10000b33, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b33, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 439 | 0x610430 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 440 | 0x610430 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 441 | 0x610430 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000322, 8), (const, 0x18, 8) | inferred |
| 442 | 0x610434 | (unique, 0x10000332, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 443 | 0x610434 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000332, 8), (const, 0x8, 8) | inferred |
| 444 | 0x61043c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 445 | 0x61043c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x62b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x62b, 4) | inferred |
| 446 | 0x61043c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x62b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x62b, 4) | inferred |
| 447 | 0x61043c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x62b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x62b, 4) | inferred |
| 448 | 0x61043c | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x62b, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x62b, 4) | inferred |
| 449 | 0x61043c | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x62b, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x62b, 4) | inferred |
| 450 | 0x61043c | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x62b, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x62b, 4) | inferred |
| 451 | 0x61043c | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x62b, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x62b, 4) | inferred |
| 452 | 0x61043c | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0x62b, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0x62b, 4) | inferred |
| 453 | 0x61043c | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0x62b, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0x62b, 4) | inferred |
| 454 | 0x61043c | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x62b, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x62b, 4) | inferred |
| 455 | 0x61043c | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x62b, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x62b, 4) | inferred |
| 456 | 0x61043c | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x62b, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x62b, 4) | inferred |
| 457 | 0x61043c | (ram, 0x9861da, 2) = indirect((ram, 0x9861da, 2), (const, 0x62b, 4)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2), (const, 0x62b, 4) | inferred |
| 458 | 0x61043c | (ram, 0x9861dc, 2) = indirect((ram, 0x9861dc, 2), (const, 0x62b, 4)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2), (const, 0x62b, 4) | inferred |
| 459 | 0x61043c | (ram, 0x9861ea, 2) = indirect((ram, 0x9861ea, 2), (const, 0x62b, 4)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (const, 0x62b, 4) | inferred |
| 460 | 0x61043c | (ram, 0x9861ec, 2) = indirect((ram, 0x9861ec, 2), (const, 0x62b, 4)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (const, 0x62b, 4) | inferred |
| 461 | 0x61043c | (ram, 0x9861f6, 2) = indirect((ram, 0x9861f6, 2), (const, 0x62b, 4)) | (ram, 0x9861f6, 2) | (ram, 0x9861f6, 2), (const, 0x62b, 4) | inferred |
| 462 | 0x61043c | (ram, 0x9861f8, 2) = indirect((ram, 0x9861f8, 2), (const, 0x62b, 4)) | (ram, 0x9861f8, 2) | (ram, 0x9861f8, 2), (const, 0x62b, 4) | inferred |
| 463 | 0x61043c | (ram, 0x9861fa, 2) = indirect((ram, 0x9861fa, 2), (const, 0x62b, 4)) | (ram, 0x9861fa, 2) | (ram, 0x9861fa, 2), (const, 0x62b, 4) | inferred |
| 464 | 0x61043c | (ram, 0x9861fc, 2) = indirect((ram, 0x9861fc, 2), (const, 0x62b, 4)) | (ram, 0x9861fc, 2) | (ram, 0x9861fc, 2), (const, 0x62b, 4) | inferred |
| 465 | 0x61043c | (ram, 0x9861fe, 2) = indirect((ram, 0x9861fe, 2), (const, 0x62b, 4)) | (ram, 0x9861fe, 2) | (ram, 0x9861fe, 2), (const, 0x62b, 4) | inferred |
| 466 | 0x61043c | (ram, 0x986200, 2) = indirect((ram, 0x986200, 2), (const, 0x62b, 4)) | (ram, 0x986200, 2) | (ram, 0x986200, 2), (const, 0x62b, 4) | inferred |
| 467 | 0x61043c | (ram, 0x986202, 2) = indirect((ram, 0x986202, 2), (const, 0x62b, 4)) | (ram, 0x986202, 2) | (ram, 0x986202, 2), (const, 0x62b, 4) | inferred |
| 468 | 0x61043c | (ram, 0x986204, 2) = indirect((ram, 0x986204, 2), (const, 0x62b, 4)) | (ram, 0x986204, 2) | (ram, 0x986204, 2), (const, 0x62b, 4) | inferred |
| 469 | 0x61043c | (ram, 0x986206, 2) = indirect((ram, 0x986206, 2), (const, 0x62b, 4)) | (ram, 0x986206, 2) | (ram, 0x986206, 2), (const, 0x62b, 4) | inferred |
| 470 | 0x61043c | (ram, 0x986208, 2) = indirect((ram, 0x986208, 2), (const, 0x62b, 4)) | (ram, 0x986208, 2) | (ram, 0x986208, 2), (const, 0x62b, 4) | inferred |
| 471 | 0x61043c | (ram, 0x98620a, 2) = indirect((ram, 0x98620a, 2), (const, 0x62b, 4)) | (ram, 0x98620a, 2) | (ram, 0x98620a, 2), (const, 0x62b, 4) | inferred |
| 472 | 0x61043c | (ram, 0x98620c, 2) = indirect((ram, 0x98620c, 2), (const, 0x62b, 4)) | (ram, 0x98620c, 2) | (ram, 0x98620c, 2), (const, 0x62b, 4) | inferred |
| 473 | 0x61043c | (ram, 0x98620e, 2) = indirect((ram, 0x98620e, 2), (const, 0x62b, 4)) | (ram, 0x98620e, 2) | (ram, 0x98620e, 2), (const, 0x62b, 4) | inferred |
| 474 | 0x61043c | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x62b, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x62b, 4) | inferred |
| 475 | 0x61043c | (ram, 0x986244, 2) = indirect((ram, 0x986244, 2), (const, 0x62b, 4)) | (ram, 0x986244, 2) | (ram, 0x986244, 2), (const, 0x62b, 4) | inferred |
| 476 | 0x61043c | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x62b, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x62b, 4) | inferred |
| 477 | 0x61043c | (ram, 0x98624c, 2) = indirect((ram, 0x98624c, 2), (const, 0x62b, 4)) | (ram, 0x98624c, 2) | (ram, 0x98624c, 2), (const, 0x62b, 4) | inferred |
| 478 | 0x61043c | (ram, 0x986260, 2) = indirect((ram, 0x986260, 2), (const, 0x62b, 4)) | (ram, 0x986260, 2) | (ram, 0x986260, 2), (const, 0x62b, 4) | inferred |
| 479 | 0x61043c | (ram, 0x986262, 2) = indirect((ram, 0x986262, 2), (const, 0x62b, 4)) | (ram, 0x986262, 2) | (ram, 0x986262, 2), (const, 0x62b, 4) | inferred |
| 480 | 0x61043c | (ram, 0x986266, 2) = indirect((ram, 0x986266, 2), (const, 0x62b, 4)) | (ram, 0x986266, 2) | (ram, 0x986266, 2), (const, 0x62b, 4) | inferred |
| 481 | 0x61043c | (ram, 0x98626a, 2) = indirect((ram, 0x98626a, 2), (const, 0x62b, 4)) | (ram, 0x98626a, 2) | (ram, 0x98626a, 2), (const, 0x62b, 4) | inferred |
| 482 | 0x610440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 483 | 0x610440 | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 484 | 0x610440 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000342, 8), (const, 0x18, 8) | inferred |
| 485 | 0x610444 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 486 | 0x610444 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 487 | 0x610448 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 488 | 0x610448 | if ((unique, 0x31600, 1)) goto (ram, 0x610454, 1) |  | (ram, 0x610454, 1), (unique, 0x31600, 1) | inferred |
| 489 | 0x61044c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 490 | 0x61044c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 491 | 0x610450 | branch((ram, 0x61048c, 1)) |  | (ram, 0x61048c, 1) | inferred |
| 492 | 0x610458 | (ram, 0x325610, 8)((unique, 0x10000b3b, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b3b, 8) | inferred |
| 493 | 0x610458 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x63f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x63f, 4) | inferred |
| 494 | 0x610458 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x63f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x63f, 4) | inferred |
| 495 | 0x610458 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x63f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x63f, 4) | inferred |
| 496 | 0x610458 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x63f, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x63f, 4) | inferred |
| 497 | 0x610458 | (ram, 0x9861c6, 2) = indirect((ram, 0x9861c6, 2), (const, 0x63f, 4)) | (ram, 0x9861c6, 2) | (ram, 0x9861c6, 2), (const, 0x63f, 4) | inferred |
| 498 | 0x610458 | (ram, 0x9861c8, 2) = indirect((ram, 0x9861c8, 2), (const, 0x63f, 4)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2), (const, 0x63f, 4) | inferred |
| 499 | 0x610458 | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x63f, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x63f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 83 | **Edges:** 140

```mermaid
flowchart TD
    BB0["Block 0\n0x610058\n0x61008c"]
    BB1["Block 1\n0x610090\n0x6100a0"]
    BB2["Block 2\n0x6100a4\n0x6100b4"]
    BB3["Block 3\n0x6100b8\n0x6100c8"]
    BB4["Block 4\n0x6100cc\n0x6100dc"]
    BB5["Block 5\n0x6100e0\n0x6100f0"]
    BB6["Block 6\n0x6100f4\n0x610104"]
    BB7["Block 7\n0x610108\n0x610118"]
    BB8["Block 8\n0x61011c\n0x61012c"]
    BB9["Block 9\n0x610130\n0x610140"]
    BB10["Block 10\n0x610144\n0x610154"]
    BB11["Block 11\n0x610158\n0x610168"]
    BB12["Block 12\n0x61016c\n0x61017c"]
    BB13["Block 13\n0x610180\n0x610190"]
    BB14["Block 14\n0x610194\n0x6101a4"]
    BB15["Block 15\n0x6101a8\n0x6101b8"]
    BB16["Block 16\n0x6101bc\n0x6101cc"]
    BB17["Block 17\n0x6101d0\n0x6101e0"]
    BB18["Block 18\n0x6101e4\n0x6101f4"]
    BB19["Block 19\n0x6101f8\n0x610208"]
    BB20["Block 20\n0x61020c\n0x61021c"]
    BB21["Block 21\n0x610220\n0x61024c"]
    BB22["Block 22\n0x6103f4\n0x610418"]
    BB23["Block 23\n0x610418\n0x610418"]
    BB24["Block 24\n0x61041c\n0x61041c"]
    BB25["Block 25\n0x610428\n0x610448"]
    BB26["Block 26\n0x610454\n0x610470"]
    BB27["Block 27\n0x610474\n0x610488"]
    BB28["Block 28\n0x61044c\n0x610450"]
    BB29["Block 29\n0x610420\n0x610424"]
    BB30["Block 30\n0x61048c\n0x6104e0"]
    BB31["Block 31\n0x610250\n0x610260"]
    BB32["Block 32\n0x610264\n0x610274"]
    BB33["Block 33\n0x610278\n0x610288"]
    BB34["Block 34\n0x61028c\n0x61029c"]
    BB35["Block 35\n0x6102a0\n0x6102b0"]
    BB36["Block 36\n0x6102b4\n0x6102c4"]
    BB37["Block 37\n0x6102c8\n0x6102d8"]
    BB38["Block 38\n0x6102dc\n0x6102ec"]
    BB39["Block 39\n0x6102f0\n0x610300"]
    BB40["Block 40\n0x610304\n0x610314"]
    BB41["Block 41\n0x610318\n0x610328"]
    BB42["Block 42\n0x61032c\n0x61033c"]
    BB43["Block 43\n0x610340\n0x610354"]
    BB44["Block 44\n0x610354\n0x610354"]
    BB45["Block 45\n0x610354\n0x610374"]
    BB46["Block 46\n0x610378\n0x610388"]
    BB47["Block 47\n0x610694\n0x61069c"]
    BB48["Block 48\n0x6106a0\n0x6106b0"]
    BB49["Block 49\n0x6106b4\n0x6106c0"]
    BB50["Block 50\n0x6106c4\n0x6106d4"]
    BB51["Block 51\n0x6106d8\n0x6106e8"]
    BB52["Block 52\n0x6106ec\n0x6106fc"]
    BB53["Block 53\n0x610700\n0x610708"]
    BB54["Block 54\n0x61038c\n0x6103c4"]
    BB55["Block 55\n0x61070c\n0x61070c"]
    BB56["Block 56\n0x6103c8\n0x6103dc"]
    BB57["Block 57\n0x6103e0\n0x6103f0"]
    BB58["Block 58\n0x610714\n0x61071c"]
    BB59["Block 59\n0x61071c\n0x61071c"]
    BB60["Block 60\n0x610720\n0x610720"]
    BB61["Block 61\n0x610724\n0x610738"]
    BB62["Block 62\n0x61073c\n0x610794"]
    BB63["Block 63\n0x6104e4\n0x6104e4"]
    BB64["Block 64\n0x6104e4\n0x6104e4"]
    BB65["Block 65\n0x6104e8\n0x6104f8"]
    BB66["Block 66\n0x6104fc\n0x610510"]
    BB67["Block 67\n0x610514\n0x61051c"]
    BB68["Block 68\n0x610520\n0x61052c"]
    BB69["Block 69\n0x610538\n0x61053c"]
    BB70["Block 70\n0x610530\n0x610534"]
    BB71["Block 71\n0x610540\n0x610544"]
    BB72["Block 72\n0x610548\n0x61055c"]
    BB73["Block 73\n0x610560\n0x610564"]
    BB74["Block 74\n0x610570\n0x610590"]
    BB75["Block 75\n0x61059c\n0x6105b8"]
    BB76["Block 76\n0x6105bc\n0x6105d0"]
    BB77["Block 77\n0x610594\n0x610598"]
    BB78["Block 78\n0x610568\n0x61056c"]
    BB79["Block 79\n0x6105d4\n0x610658"]
    BB80["Block 80\n0x61065c\n0x610670"]
    BB81["Block 81\n0x610674\n0x610674"]
    BB82["Block 82\n0x610678\n0x610690"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB22
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB22
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB22
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB22
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB22
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB22
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB22
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB22
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB22
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB22
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB22
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB22
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB22
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB22
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB22
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB64
    BB31 -->|"branch false"| BB43
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB72
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB72
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB54
    BB47 -->|"branch false"| BB58
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB58
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB50
    BB53 -->|"branch false"| BB58
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB82
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB78
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB77
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB79
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB79
    BB77 -->|"fallthrough"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610058 | 0x61008c | 0 | 2 |
| 1 | 0x610090 | 0x6100a0 | 1 | 2 |
| 2 | 0x6100a4 | 0x6100b4 | 1 | 2 |
| 3 | 0x6100b8 | 0x6100c8 | 1 | 2 |
| 4 | 0x6100cc | 0x6100dc | 1 | 2 |
| 5 | 0x6100e0 | 0x6100f0 | 1 | 2 |
| 6 | 0x6100f4 | 0x610104 | 1 | 2 |
| 7 | 0x610108 | 0x610118 | 1 | 2 |
| 8 | 0x61011c | 0x61012c | 1 | 2 |
| 9 | 0x610130 | 0x610140 | 1 | 2 |
| 10 | 0x610144 | 0x610154 | 1 | 2 |
| 11 | 0x610158 | 0x610168 | 1 | 2 |
| 12 | 0x61016c | 0x61017c | 1 | 2 |
| 13 | 0x610180 | 0x610190 | 1 | 2 |
| 14 | 0x610194 | 0x6101a4 | 1 | 2 |
| 15 | 0x6101a8 | 0x6101b8 | 1 | 2 |
| 16 | 0x6101bc | 0x6101cc | 1 | 2 |
| 17 | 0x6101d0 | 0x6101e0 | 1 | 2 |
| 18 | 0x6101e4 | 0x6101f4 | 1 | 2 |
| 19 | 0x6101f8 | 0x610208 | 1 | 2 |
| 20 | 0x61020c | 0x61021c | 1 | 2 |
| 21 | 0x610220 | 0x61024c | 1 | 2 |
| 22 | 0x6103f4 | 0x610418 | 22 | 2 |
| 23 | 0x610418 | 0x610418 | 1 | 1 |
| 24 | 0x61041c | 0x61041c | 2 | 2 |
| 25 | 0x610428 | 0x610448 | 1 | 2 |
| 26 | 0x610454 | 0x610470 | 1 | 2 |
| 27 | 0x610474 | 0x610488 | 1 | 1 |
| 28 | 0x61044c | 0x610450 | 1 | 1 |
| 29 | 0x610420 | 0x610424 | 1 | 1 |
| 30 | 0x61048c | 0x6104e0 | 4 | 1 |
| 31 | 0x610250 | 0x610260 | 1 | 2 |
| 32 | 0x610264 | 0x610274 | 1 | 2 |
| 33 | 0x610278 | 0x610288 | 1 | 2 |
| 34 | 0x61028c | 0x61029c | 1 | 2 |
| 35 | 0x6102a0 | 0x6102b0 | 1 | 2 |
| 36 | 0x6102b4 | 0x6102c4 | 1 | 2 |
| 37 | 0x6102c8 | 0x6102d8 | 1 | 2 |
| 38 | 0x6102dc | 0x6102ec | 1 | 2 |
| 39 | 0x6102f0 | 0x610300 | 1 | 2 |
| 40 | 0x610304 | 0x610314 | 1 | 2 |
| 41 | 0x610318 | 0x610328 | 1 | 2 |
| 42 | 0x61032c | 0x61033c | 1 | 2 |
| 43 | 0x610340 | 0x610354 | 12 | 2 |
| 44 | 0x610354 | 0x610354 | 1 | 1 |
| 45 | 0x610354 | 0x610374 | 2 | 2 |
| 46 | 0x610378 | 0x610388 | 1 | 2 |
| 47 | 0x610694 | 0x61069c | 1 | 2 |
| 48 | 0x6106a0 | 0x6106b0 | 1 | 2 |
| 49 | 0x6106b4 | 0x6106c0 | 1 | 1 |
| 50 | 0x6106c4 | 0x6106d4 | 2 | 2 |
| 51 | 0x6106d8 | 0x6106e8 | 1 | 1 |
| 52 | 0x6106ec | 0x6106fc | 2 | 2 |
| 53 | 0x610700 | 0x610708 | 1 | 2 |
| 54 | 0x61038c | 0x6103c4 | 1 | 1 |
| 55 | 0x61070c | 0x61070c | 2 | 2 |
| 56 | 0x6103c8 | 0x6103dc | 1 | 1 |
| 57 | 0x6103e0 | 0x6103f0 | 2 | 1 |
| 58 | 0x610714 | 0x61071c | 4 | 2 |
| 59 | 0x61071c | 0x61071c | 1 | 1 |
| 60 | 0x610720 | 0x610720 | 2 | 2 |
| 61 | 0x610724 | 0x610738 | 1 | 1 |
| 62 | 0x61073c | 0x610794 | 2 | 1 |
| 63 | 0x6104e4 | 0x6104e4 | 2 | 2 |
| 64 | 0x6104e4 | 0x6104e4 | 1 | 1 |
| 65 | 0x6104e8 | 0x6104f8 | 2 | 2 |
| 66 | 0x6104fc | 0x610510 | 1 | 1 |
| 67 | 0x610514 | 0x61051c | 2 | 2 |
| 68 | 0x610520 | 0x61052c | 1 | 2 |
| 69 | 0x610538 | 0x61053c | 1 | 1 |
| 70 | 0x610530 | 0x610534 | 1 | 1 |
| 71 | 0x610540 | 0x610544 | 3 | 1 |
| 72 | 0x610548 | 0x61055c | 3 | 2 |
| 73 | 0x610560 | 0x610564 | 1 | 2 |
| 74 | 0x610570 | 0x610590 | 1 | 2 |
| 75 | 0x61059c | 0x6105b8 | 1 | 2 |
| 76 | 0x6105bc | 0x6105d0 | 1 | 1 |
| 77 | 0x610594 | 0x610598 | 1 | 1 |
| 78 | 0x610568 | 0x61056c | 1 | 1 |
| 79 | 0x6105d4 | 0x610658 | 4 | 2 |
| 80 | 0x61065c | 0x610670 | 1 | 1 |
| 81 | 0x610674 | 0x610674 | 2 | 1 |
| 82 | 0x610678 | 0x610690 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 76 | **Edges:** 130

```mermaid
flowchart TD
    BB0["Block 0\n0x610058\n0x61008f"]
    BB1["Block 1\n0x610090\n0x6100a3"]
    BB2["Block 2\n0x6100a4\n0x6100b7"]
    BB3["Block 3\n0x6100b8\n0x6100cb"]
    BB4["Block 4\n0x6100cc\n0x6100df"]
    BB5["Block 5\n0x6100e0\n0x6100f3"]
    BB6["Block 6\n0x6100f4\n0x610107"]
    BB7["Block 7\n0x610108\n0x61011b"]
    BB8["Block 8\n0x61011c\n0x61012f"]
    BB9["Block 9\n0x610130\n0x610143"]
    BB10["Block 10\n0x610144\n0x610157"]
    BB11["Block 11\n0x610158\n0x61016b"]
    BB12["Block 12\n0x61016c\n0x61017f"]
    BB13["Block 13\n0x610180\n0x610193"]
    BB14["Block 14\n0x610194\n0x6101a7"]
    BB15["Block 15\n0x6101a8\n0x6101bb"]
    BB16["Block 16\n0x6101bc\n0x6101cf"]
    BB17["Block 17\n0x6101d0\n0x6101e3"]
    BB18["Block 18\n0x6101e4\n0x6101f7"]
    BB19["Block 19\n0x6101f8\n0x61020b"]
    BB20["Block 20\n0x61020c\n0x61021f"]
    BB21["Block 21\n0x610220\n0x61024f"]
    BB22["Block 22\n0x610250\n0x610263"]
    BB23["Block 23\n0x610264\n0x610277"]
    BB24["Block 24\n0x610278\n0x61028b"]
    BB25["Block 25\n0x61028c\n0x61029f"]
    BB26["Block 26\n0x6102a0\n0x6102b3"]
    BB27["Block 27\n0x6102b4\n0x6102c7"]
    BB28["Block 28\n0x6102c8\n0x6102db"]
    BB29["Block 29\n0x6102dc\n0x6102ef"]
    BB30["Block 30\n0x6102f0\n0x610303"]
    BB31["Block 31\n0x610304\n0x610317"]
    BB32["Block 32\n0x610318\n0x61032b"]
    BB33["Block 33\n0x61032c\n0x61033f"]
    BB34["Block 34\n0x610340\n0x610377"]
    BB35["Block 35\n0x610378\n0x61038b"]
    BB36["Block 36\n0x61038c\n0x6103c7"]
    BB37["Block 37\n0x6103c8\n0x6103df"]
    BB38["Block 38\n0x6103e0\n0x6103f3"]
    BB39["Block 39\n0x6103f4\n0x61041f"]
    BB40["Block 40\n0x610420\n0x610427"]
    BB41["Block 41\n0x610428\n0x61044b"]
    BB42["Block 42\n0x61044c\n0x610453"]
    BB43["Block 43\n0x610454\n0x610473"]
    BB44["Block 44\n0x610474\n0x61048b"]
    BB45["Block 45\n0x61048c\n0x6104e3"]
    BB46["Block 46\n0x6104e4\n0x6104fb"]
    BB47["Block 47\n0x6104fc\n0x610513"]
    BB48["Block 48\n0x610514\n0x61051f"]
    BB49["Block 49\n0x610520\n0x61052f"]
    BB50["Block 50\n0x610530\n0x610537"]
    BB51["Block 51\n0x610538\n0x61053f"]
    BB52["Block 52\n0x610540\n0x610547"]
    BB53["Block 53\n0x610548\n0x61055f"]
    BB54["Block 54\n0x610560\n0x610567"]
    BB55["Block 55\n0x610568\n0x61056f"]
    BB56["Block 56\n0x610570\n0x610593"]
    BB57["Block 57\n0x610594\n0x61059b"]
    BB58["Block 58\n0x61059c\n0x6105bb"]
    BB59["Block 59\n0x6105bc\n0x6105d3"]
    BB60["Block 60\n0x6105d4\n0x61065b"]
    BB61["Block 61\n0x61065c\n0x610673"]
    BB62["Block 62\n0x610674\n0x610677"]
    BB63["Block 63\n0x610678\n0x610693"]
    BB64["Block 64\n0x610694\n0x61069f"]
    BB65["Block 65\n0x6106a0\n0x6106b3"]
    BB66["Block 66\n0x6106b4\n0x6106c3"]
    BB67["Block 67\n0x6106c4\n0x6106d7"]
    BB68["Block 68\n0x6106d8\n0x6106eb"]
    BB69["Block 69\n0x6106ec\n0x6106ff"]
    BB70["Block 70\n0x610700\n0x61070b"]
    BB71["Block 71\n0x61070c\n0x61070f"]
    BB72["Block 72\n0x610710\n0x610713"]
    BB73["Block 73\n0x610714\n0x610723"]
    BB74["Block 74\n0x610724\n0x61073b"]
    BB75["Block 75\n0x61073c\n0x610797"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB39
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB39
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB39
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB39
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB39
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB39
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB39
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB39
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB39
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB39
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB39
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB39
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB39
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB39
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB39
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB39
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB39
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB39
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB39
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB39
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB39
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB34
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB34
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB53
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB53
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB64
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB73
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB45
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB45
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB63
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB60
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB60
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB64 -->|"CONDITIONAL JUMP"| BB73
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB73
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB67
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB38
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB37
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x610058 | 0x61008f | 14 |
| 1 | 0x610090 | 0x6100a3 | 5 |
| 2 | 0x6100a4 | 0x6100b7 | 5 |
| 3 | 0x6100b8 | 0x6100cb | 5 |
| 4 | 0x6100cc | 0x6100df | 5 |
| 5 | 0x6100e0 | 0x6100f3 | 5 |
| 6 | 0x6100f4 | 0x610107 | 5 |
| 7 | 0x610108 | 0x61011b | 5 |
| 8 | 0x61011c | 0x61012f | 5 |
| 9 | 0x610130 | 0x610143 | 5 |
| 10 | 0x610144 | 0x610157 | 5 |
| 11 | 0x610158 | 0x61016b | 5 |
| 12 | 0x61016c | 0x61017f | 5 |
| 13 | 0x610180 | 0x610193 | 5 |
| 14 | 0x610194 | 0x6101a7 | 5 |
| 15 | 0x6101a8 | 0x6101bb | 5 |
| 16 | 0x6101bc | 0x6101cf | 5 |
| 17 | 0x6101d0 | 0x6101e3 | 5 |
| 18 | 0x6101e4 | 0x6101f7 | 5 |
| 19 | 0x6101f8 | 0x61020b | 5 |
| 20 | 0x61020c | 0x61021f | 5 |
| 21 | 0x610220 | 0x61024f | 12 |
| 22 | 0x610250 | 0x610263 | 5 |
| 23 | 0x610264 | 0x610277 | 5 |
| 24 | 0x610278 | 0x61028b | 5 |
| 25 | 0x61028c | 0x61029f | 5 |
| 26 | 0x6102a0 | 0x6102b3 | 5 |
| 27 | 0x6102b4 | 0x6102c7 | 5 |
| 28 | 0x6102c8 | 0x6102db | 5 |
| 29 | 0x6102dc | 0x6102ef | 5 |
| 30 | 0x6102f0 | 0x610303 | 5 |
| 31 | 0x610304 | 0x610317 | 5 |
| 32 | 0x610318 | 0x61032b | 5 |
| 33 | 0x61032c | 0x61033f | 5 |
| 34 | 0x610340 | 0x610377 | 14 |
| 35 | 0x610378 | 0x61038b | 5 |
| 36 | 0x61038c | 0x6103c7 | 15 |
| 37 | 0x6103c8 | 0x6103df | 6 |
| 38 | 0x6103e0 | 0x6103f3 | 5 |
| 39 | 0x6103f4 | 0x61041f | 11 |
| 40 | 0x610420 | 0x610427 | 2 |
| 41 | 0x610428 | 0x61044b | 9 |
| 42 | 0x61044c | 0x610453 | 2 |
| 43 | 0x610454 | 0x610473 | 8 |
| 44 | 0x610474 | 0x61048b | 6 |
| 45 | 0x61048c | 0x6104e3 | 22 |
| 46 | 0x6104e4 | 0x6104fb | 6 |
| 47 | 0x6104fc | 0x610513 | 6 |
| 48 | 0x610514 | 0x61051f | 3 |
| 49 | 0x610520 | 0x61052f | 4 |
| 50 | 0x610530 | 0x610537 | 2 |
| 51 | 0x610538 | 0x61053f | 2 |
| 52 | 0x610540 | 0x610547 | 2 |
| 53 | 0x610548 | 0x61055f | 6 |
| 54 | 0x610560 | 0x610567 | 2 |
| 55 | 0x610568 | 0x61056f | 2 |
| 56 | 0x610570 | 0x610593 | 9 |
| 57 | 0x610594 | 0x61059b | 2 |
| 58 | 0x61059c | 0x6105bb | 8 |
| 59 | 0x6105bc | 0x6105d3 | 6 |
| 60 | 0x6105d4 | 0x61065b | 34 |
| 61 | 0x61065c | 0x610673 | 6 |
| 62 | 0x610674 | 0x610677 | 1 |
| 63 | 0x610678 | 0x610693 | 7 |
| 64 | 0x610694 | 0x61069f | 3 |
| 65 | 0x6106a0 | 0x6106b3 | 5 |
| 66 | 0x6106b4 | 0x6106c3 | 4 |
| 67 | 0x6106c4 | 0x6106d7 | 5 |
| 68 | 0x6106d8 | 0x6106eb | 5 |
| 69 | 0x6106ec | 0x6106ff | 5 |
| 70 | 0x610700 | 0x61070b | 3 |
| 71 | 0x61070c | 0x61070f | 1 |
| 72 | 0x610710 | 0x610713 | 1 |
| 73 | 0x610714 | 0x610723 | 4 |
| 74 | 0x610724 | 0x61073b | 6 |
| 75 | 0x61073c | 0x610797 | 23 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 0 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 24 | 29 |
| 24 | 30 |
| 21 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 31 | 43 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 46 | 54 |
| 46 | 55 |
| 55 | 56 |
| 55 | 57 |
| 46 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 67 | 71 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 74 | 77 |
| 73 | 78 |
| 73 | 79 |
| 79 | 80 |
| 79 | 81 |
| 72 | 82 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x60a700, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x60a700, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x60a700, 8) |

## Call Graph

```mermaid
flowchart LR
    RepositionOneObject["RepositionOneObject"]
    RepositionCertainDynamicObjects_caller["RepositionCertainDynamicObjects"]
    RepositionCertainDynamicObjects_caller --> RepositionOneObject
    AllocateMatrix_callee["AllocateMatrix"]
    RepositionOneObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    RepositionOneObject -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    RepositionOneObject -->|"call"| operator__callee
    AllocateMatrix_callee["AllocateMatrix"]
    RepositionOneObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    RepositionOneObject -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    RepositionOneObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    RepositionOneObject -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    RepositionOneObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    RepositionOneObject -->|"call"| UpdateMatrix_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    RepositionOneObject -->|"call"| ProcessVerticalLine_callee
    AllocateMatrix_callee["AllocateMatrix"]
    RepositionOneObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    RepositionOneObject -->|"call"| UpdateMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    RepositionOneObject -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    RepositionOneObject -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    RepositionOneObject -->|"call"| UpdateRwFrame_callee
    AllocateMatrix_callee["AllocateMatrix"]
    RepositionOneObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    RepositionOneObject -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    RepositionOneObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    RepositionOneObject -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    RepositionOneObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    RepositionOneObject -->|"call"| UpdateMatrix_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    RepositionOneObject -->|"call"| ProcessVerticalLine_callee
    AllocateMatrix_callee["AllocateMatrix"]
    RepositionOneObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    RepositionOneObject -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    RepositionOneObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    RepositionOneObject -->|"call"| UpdateMatrix_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    RepositionOneObject -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RepositionCertainDynamicObjects` | `CWorld` | `0x60ffe4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6103cc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6103d8` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x6103e4` | No | Yes | operator* |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x61042c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x61043c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x610458` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x610464` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x610478` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x610484` | No | Yes | UpdateMatrix |
| `ProcessVerticalLine` | `CWorld` | `0x60a700` | `0x6104cc` | No | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x610500` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x61050c` | No | Yes | UpdateMatrix |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x610530` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x61053c` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x610544` | No | Yes | UpdateRwFrame |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x610574` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x610584` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6105a0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6105ac` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6105c0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6105cc` | No | Yes | UpdateMatrix |
| `ProcessVerticalLine` | `CWorld` | `0x60a700` | `0x610618` | No | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x610660` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x61066c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x610728` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x610734` | No | Yes | UpdateMatrix |
| `ProcessVerticalLine` | `CWorld` | `0x60a700` | `0x61077c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879d70` | — | — | INDIRECTION | No | Yes |
| `0x8d5a40` | — | — | DATA | No | Yes |
| `0x610034` | CWorld::RepositionCertainDynamicObjects | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

