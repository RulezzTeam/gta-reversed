# Function: `Update`

> **Qualified Name:** `CCover::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d5610` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 397 |
| **Body Range** | `0x6d5610` .. `0x6d5c43` |

## Function Metadata

**Comment:**

cover.cpp:64
DWARF DIE: e6ecb8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d5610
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: CanBeUsedToTakeCoverBehind @ 0x31ea70 | CObject
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: AddCoverPoint @ 0x6d5c44 | CCover
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: operator_delete @ 0x330a10 | CPtrNodeDoubleLink
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: IsMemberOfList @ 0x32c350 | CPtrList
 * CALLEE: FindCoverPointsForThisBuilding @ 0x6d5f04 | CCover
 * CALLEE: operator_new @ 0x32fea0 | CPtrNodeDoubleLink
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
 * TYPE: float | float
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: StorageType * | StorageType
 * TYPE: uint | uint
 * TYPE: CEntity * * | CEntity
 * TYPE: long | long
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/PtrList.h/CPtrListDoubleLink
pack()
Structure CPtrListDoubleLink {
   0   CPtrList   8   supe | /DWARF/PtrList.h/CPtrListDoubleLink
pack()
Structure CPtrListDoubleLink {
   0   CPtrList   8   super_CPtrList   ""
}
Length: 8 Alignment: 8
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: | /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: 8 Alignment: 8
 * TYPE: char | char
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CObject * | CObject
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cover.cpp:64
   DWARF DIE: e6ecb8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCover::Update(void)

{
  CObject *this;
  CSimpleTransform *pCVar1;
  CPtrList CVar2;
  char cVar3;
  CPtrList pVoid;
  CVehiclePool *pCVar4;
  CObjectPool *pCVar5;
  bool bVar6;
  CVehicle *pCVar7;
  CPtrListDoubleLink CVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  CMatrix *pCVar13;
  void *pvVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  CPlaceable *this_00;
  long lVar18;
  CEntity *pCVar19;
  CEntity **ppAddress;
  uint uVar20;
  StorageType *pauVar21;
  StorageType *pauVar22;
  CPtrNode *pCVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  CVector CVar27;
  CVector CVar28;
  CVector CVar29;
  CVector CVar30;
  
                    /* Unresolved local var: Int32 i@[???] */
  lVar18 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
    cVar3 = *(char *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar18 + -0x18);
    if (cVar3 == '\x01') {
      this_00 = *(CPlaceable **)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar18 + -8);
      if (this_00 != (CPlaceable *)0x0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar13 = this_00->m_pMat;
        if (pCVar13 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(this_00);
          CSimpleTransform::UpdateMatrix(&this_00->m_transform,this_00->m_pMat);
          pCVar13 = this_00->m_pMat;
        }
        if (0.9 <= pCVar13->zz) goto LAB_006d5704;
      }
LAB_006d56f4:
      *(undefined1 *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar18 + -0x18) = 0;
      m_NumPoints = m_NumPoints + -1;
    }
    else if (cVar3 == '\x03') {
      if (*(long *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar18 + -8) == 0) goto LAB_006d56f4;
    }
    else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if ((cVar3 == '\x02') &&
         ((lVar12 = *(long *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar18 + -8), lVar12 == 0
          || (0.01 < SQRT(*(float *)(lVar12 + 0x6c) * *(float *)(lVar12 + 0x6c) +
                          *(float *)(lVar12 + 0x68) * *(float *)(lVar12 + 0x68) +
                          *(float *)(lVar12 + 0x70) * *(float *)(lVar12 + 0x70))))))
      goto LAB_006d56f4;
    }
LAB_006d5704:
    pCVar5 = CPools::ms_pObjectPool;
    pCVar4 = CPools::ms_pVehiclePool;
    lVar18 = lVar18 + 0x28;
    if (lVar18 == 4000) {
      if ((CTimer::m_FrameCounter & 0x1f) == 0x1a) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVehiclePool * VehiclePool@[???]
                       Unresolved local var: CVehicle * pVeh@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
        iVar15 = CPools::ms_pVehiclePool->m_nSize;
        if (iVar15 != 0) {
          lVar18 = (long)iVar15;
          lVar12 = lVar18 * 0xc68;
          do {
            lVar18 = lVar18 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
            if (-1 < (char)pCVar4->m_aFlags[lVar18]) {
              pauVar21 = pCVar4->m_aStorage;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
              if ((((pauVar21[-1] + lVar12 != (uint8 *)0x0) &&
                   (*(int *)(pauVar21[-1] + lVar12 + 0x734) == 0)) &&
                  (SQRT(*(float *)(pauVar21[-1] + lVar12 + 0x6c) *
                        *(float *)(pauVar21[-1] + lVar12 + 0x6c) +
                        *(float *)(pauVar21[-1] + lVar12 + 0x68) *
                        *(float *)(pauVar21[-1] + lVar12 + 0x68) +
                        *(float *)(pauVar21[-1] + lVar12 + 0x70) *
                        *(float *)(pauVar21[-1] + lVar12 + 0x70)) < 0.005)) &&
                 ((pauVar21[-1][lVar12 + 0x56e] >> 2 & 1) != 0)) {
                CVar27 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar19 = (CEntity *)(pauVar21[-1] + lVar12);
                pCVar13 = (pCVar19->super_CPlaceable).m_pMat;
                pCVar1 = &(pCVar19->super_CPlaceable).m_transform;
                if (pCVar13 != (CMatrix *)0x0) {
                  pCVar1 = (CSimpleTransform *)&pCVar13->tx;
                }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                fVar25 = CVar27.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
                fVar24 = CVar27.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                if (SQRT(fVar25 * fVar25 + fVar24 * fVar24) < 25.0) {
                  AddCoverPoint(2,pCVar19,(CVector *)0x0,'\0',0xff);
                }
              }
            }
            iVar15 = iVar15 + -1;
            lVar12 = lVar12 + -0xc68;
          } while (iVar15 != 0);
        }
      }
      else if ((CTimer::m_FrameCounter & 0x1f) == 0x1c) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CObjectPool * ObjectPool@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
        iVar15 = CPools::ms_pObjectPool->m_nSize;
        if (iVar15 != 0) {
          lVar18 = (long)iVar15;
          lVar12 = lVar18 * 0x220;
          do {
            lVar18 = lVar18 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
            if (-1 < (char)pCVar5->m_aFlags[lVar18]) {
              pauVar22 = pCVar5->m_aStorage;
              this = (CObject *)(pauVar22[-1] + lVar12);
              if (((this != (CObject *)0x0) &&
                  (0.95 < ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz)) &&
                 (bVar6 = CObject::CanBeUsedToTakeCoverBehind(this), bVar6)) {
                CVar27 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar13 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                pCVar19 = (CEntity *)(pauVar22[-1] + lVar12);
                pCVar1 = &(pCVar19->super_CPlaceable).m_transform;
                if (pCVar13 != (CMatrix *)0x0) {
                  pCVar1 = (CSimpleTransform *)&pCVar13->tx;
                }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                fVar25 = CVar27.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
                fVar24 = CVar27.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                if (SQRT(fVar25 * fVar25 + fVar24 * fVar24) < 25.0) {
                  AddCoverPoint(1,pCVar19,(CVector *)0x0,'\0',0xff);
                }
              }
            }
            iVar15 = iVar15 + -1;
            lVar12 = lVar12 + -0x220;
          } while (iVar15 != 0);
        }
      }
      else {
        CVar2 = m_ListOfProcessedBuildings.super_CPtrList.m_pHead;
        if ((CTimer::m_FrameCounter & 7) == 5) {
          while (pVoid.m_pHead = CVar2.m_pHead, pVoid.m_pHead != (CPtrNode *)0x0) {
            pCVar19 = (pVoid.m_pHead)->m_pVoid;
            CVar2.m_pHead = (pVoid.m_pHead)->m_pNext;
                    /* Begin: inline bool ShouldThisBuildingHaveItsCoverPointsCreated(CBuilding *
                       pBuilding)
                       Unresolved local var: float Distance@[???] */
            CVar27 = CEntity::GetBoundCentre(pCVar19);
            CVar28 = FindPlayerCoors(-1);
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar25 = CVar27.super_RwV3d.y - CVar28.super_RwV3d.y;
            fVar24 = CVar27.super_RwV3d.x - CVar28.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar26 = CVar27.super_RwV3d.z - CVar28.super_RwV3d.z;
            if ((CModelInfo::ms_modelInfoPtrs[pCVar19->m_nModelIndex]->m_pColModel->
                super_CBoundingBox).m_sphereBound.m_fRadius + 30.0 <=
                SQRT(fVar25 * fVar25 + fVar24 * fVar24 + fVar26 * fVar26)) {
              lVar18 = 0;
              do {
                    /* Begin: inline void RemoveCoverPointsForThisEntity(CEntity * pEntity)
                       Begin: lexical_block_2_1_1_0
                       Unresolved local var: Int32 C@[???] */
                if ((*(char *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar18 + -0x18) != '\0')
                   && (ppAddress = (CEntity **)
                                   ((long)m_aPoints[0].m_pPedsUsingThisCover + lVar18 + -8),
                      *ppAddress == pCVar19)) {
                  if (pCVar19 != (CEntity *)0x0) {
                    CEntity::CleanUpOldReference(pCVar19,ppAddress);
                  }
                  *(undefined1 *)((long)m_aPoints[0].m_pPedsUsingThisCover + lVar18 + -0x18) = 0;
                  *ppAddress = (CEntity *)0x0;
                  m_NumPoints = m_NumPoints + -1;
                }
                lVar18 = lVar18 + 0x28;
              } while (lVar18 != 4000);
              if (m_ListOfProcessedBuildings.super_CPtrList.m_pHead == (CPtrList)pVoid.m_pHead) {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CPtrNode * pNextNode@[???]
                       Unresolved local var: CEntity * pBuilding@[???]
                       Begin: inline void Remove(CPtrNodeDoubleLink * this, CPtrListDoubleLink *
                       list) */
                m_ListOfProcessedBuildings.super_CPtrList.m_pHead =
                     (CPtrList)(pVoid.m_pHead)->m_pNext;
                pvVar14 = pVoid.m_pHead[1].m_pVoid;
              }
              else {
                pvVar14 = pVoid.m_pHead[1].m_pVoid;
              }
              if (pvVar14 != (void *)0x0) {
                *(CPtrNode **)((long)pvVar14 + 8) = (pVoid.m_pHead)->m_pNext;
              }
              if ((pVoid.m_pHead)->m_pNext != (CPtrNode *)0x0) {
                (pVoid.m_pHead)->m_pNext[1].m_pVoid = pVoid.m_pHead[1].m_pVoid;
              }
              CPtrNodeDoubleLink::operator_delete(pVoid.m_pHead);
            }
          }
          pCVar7 = FindPlayerVehicle(-1,false);
          if (pCVar7 == (CVehicle *)0x0) {
                    /* Begin: lexical_block_2_2
                       Unresolved local var: float Bottom@[???]
                       Unresolved local var: float Right@[???]
                       Unresolved local var: float Top@[???]
                       Unresolved local var: int32 nRight@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: float Left@[???]
                       Unresolved local var: int32 nLeft@[???] */
            CVar27 = FindPlayerCoors(-1);
            CVar28 = FindPlayerCoors(-1);
            CVar29 = FindPlayerCoors(-1);
            CVar30 = FindPlayerCoors(-1);
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
            iVar15 = (int)((CVar29.super_RwV3d.x + 30.0) / 50.0 + 60.0);
            iVar17 = (int)((CVar30.super_RwV3d.y + 30.0) / 50.0 + 60.0);
            if (0x76 < iVar15) {
              iVar15 = 0x77;
            }
            uVar16 = (uint)((CVar28.super_RwV3d.y + -30.0) / 50.0 + 60.0);
            if (0x76 < iVar17) {
              iVar17 = 0x77;
            }
            uVar16 = uVar16 & ((int)uVar16 >> 0x1f ^ 0xffffffffU);
            if (CWorld::ms_nCurrentScanCode == 0xffff) {
              CWorld::ClearScanCodes();
              CWorld::ms_nCurrentScanCode = 1;
            }
            else {
              CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
            }
                    /* Begin: lexical_block_2_2_1 - Disjoint
                       Unresolved local var: int32 Y@[???] */
            if ((int)uVar16 <= iVar17) {
              uVar9 = (uint)((CVar27.super_RwV3d.x + -30.0) / 50.0 + 60.0);
              uVar9 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
              do {
                if ((int)uVar9 <= iVar15) {
                  uVar10 = uVar16;
                  if (0x76 < (int)uVar16) {
                    uVar10 = 0x77;
                  }
                  uVar20 = uVar9;
                  do {
                    /* Begin: lexical_block_2_2_1_0 - Disjoint
                       Unresolved local var: int32 X@[???]
                       Begin: lexical_block_2_2_1_0_0 - Disjoint
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CSector * Sector@[???]
                       Unresolved local var: CPtrList * List@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
                    uVar11 = uVar20;
                    if (0x76 < (int)uVar20) {
                      uVar11 = 0x77;
                    }
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
                    for (pCVar23 = CWorld::ms_aSectors[uVar11 + uVar10 * 0x78].
                                   m_buildingPtrListArray.super_CPtrList.m_pHead;
                        pCVar23 != (CPtrNode *)0x0; pCVar23 = pCVar23->m_pNext) {
                    /* Begin: lexical_block_2_2_1_0_0_2 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
                      pCVar19 = pCVar23->m_pVoid;
                      if (pCVar19->m_nScanCode != CWorld::ms_nCurrentScanCode) {
                    /* Begin: inline bool ShouldThisBuildingHaveItsCoverPointsCreated(CBuilding *
                       pBuilding)
                       Unresolved local var: float Distance@[???] */
                        pCVar19->m_nScanCode = CWorld::ms_nCurrentScanCode;
                        CVar27 = CEntity::GetBoundCentre(pCVar19);
                        CVar28 = FindPlayerCoors(-1);
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                        fVar25 = CVar27.super_RwV3d.y - CVar28.super_RwV3d.y;
                        fVar24 = CVar27.super_RwV3d.x - CVar28.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                        fVar26 = CVar27.super_RwV3d.z - CVar28.super_RwV3d.z;
                        if ((SQRT(fVar25 * fVar25 + fVar24 * fVar24 + fVar26 * fVar26) <
                             (CModelInfo::ms_modelInfoPtrs[pCVar19->m_nModelIndex]->m_pColModel->
                             super_CBoundingBox).m_sphereBound.m_fRadius + 30.0) &&
                           (bVar6 = CPtrList::IsMemberOfList
                                              (&m_ListOfProcessedBuildings.super_CPtrList,pCVar19),
                           !bVar6)) {
                    /* Begin: lexical_block_2_2_1_0_0_2_4
                       Unresolved local var: CPtrNodeDoubleLink * pNewNode@[???] */
                          FindCoverPointsForThisBuilding((CBuilding *)pCVar19);
                          CVar8.super_CPtrList.m_pHead =
                               (CPtrList)CPtrNodeDoubleLink::operator_new(0x18);
                          *(CEntity **)CVar8.super_CPtrList.m_pHead = pCVar19;
                    /* Begin: inline void Add(CPtrNodeDoubleLink * this, CPtrListDoubleLink * list)
                        */
                          *(CPtrList *)((long)CVar8.super_CPtrList.m_pHead + 8) =
                               m_ListOfProcessedBuildings.super_CPtrList.m_pHead;
                          *(undefined8 *)((long)CVar8.super_CPtrList.m_pHead + 0x10) = 0;
                          if (m_ListOfProcessedBuildings.super_CPtrList.m_pHead == (CPtrNode *)0x0)
                          {
                            m_ListOfProcessedBuildings = CVar8;
                            return;
                          }
                          *(CPtrList *)
                           ((long)m_ListOfProcessedBuildings.super_CPtrList.m_pHead + 0x10) =
                               CVar8.super_CPtrList.m_pHead;
                          m_ListOfProcessedBuildings = CVar8;
                          return;
                        }
                      }
                    }
                    bVar6 = (int)uVar20 < iVar15;
                    uVar20 = uVar20 + 1;
                  } while (bVar6);
                }
                bVar6 = (int)uVar16 < iVar17;
                uVar16 = uVar16 + 1;
              } while (bVar6);
            }
          }
        }
      }
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d565c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6d5660` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6d5660` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6d5660` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6d5660` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6d5660` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6d5660` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6d5660` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6d5660` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6d5660` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d5660` | **INT_ADD** | `(unique, 0x1000031b, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 11 | `0x6d5660` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x100002b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d5660` | **INT_ADD** | `(unique, 0x100008cb, 8)` | `(unique, 0x100008c3, 8), (unique, 0x1000031b, 8)` | Integer addition |
| 13 | `0x6d5660` | **CAST** | `(unique, 0x100008c3, 8)` | `(unique, 0x10000323, 8)` | Type cast without changing bit representation |
| 14 | `0x6d5660` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100008cb, 8)` | Type cast without changing bit representation |
| 15 | `0x6d5664` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b700, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 16 | `0x6d5668` | **CBRANCH** | `` | `(ram, 0x6d56ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6d566c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b700, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 18 | `0x6d5670` | **CBRANCH** | `` | `(ram, 0x6d56e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6d5674` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b700, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 20 | `0x6d5678` | **CBRANCH** | `` | `(ram, 0x6d5704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d5680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6d5680` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d5680` | **INT_ADD** | `(unique, 0x10000553, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 24 | `0x6d5680` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x100002d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d5680` | **INT_ADD** | `(unique, 0x100008fb, 8)` | `(unique, 0x100008f3, 8), (unique, 0x10000553, 8)` | Integer addition |
| 26 | `0x6d5680` | **CAST** | `(unique, 0x100008f3, 8)` | `(unique, 0x1000055b, 8)` | Type cast without changing bit representation |
| 27 | `0x6d5680` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008fb, 8)` | Type cast without changing bit representation |
| 28 | `0x6d5684` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x6d5684` | **CBRANCH** | `` | `(ram, 0x6d56f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6d5688` | **INT_ADD** | `(unique, 0x10000903, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Integer addition |
| 31 | `0x6d5688` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 32 | `0x6d5688` | **INT_ADD** | `(unique, 0x1000090b, 8)` | `(register, 0x4040, 8), (const, 0x6c, 8)` | Integer addition |
| 33 | `0x6d5688` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 34 | `0x6d5688` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000903, 8)` | Type cast without changing bit representation |
| 35 | `0x6d5688` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000090b, 8)` | Type cast without changing bit representation |
| 36 | `0x6d568c` | **INT_ADD** | `(unique, 0x10000913, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Integer addition |
| 37 | `0x6d568c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6d568c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000913, 8)` | Type cast without changing bit representation |
| 39 | `0x6d5690` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x6d5694` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 41 | `0x6d5694` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x6d5698` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 43 | `0x6d5698` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x6d569c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 45 | `0x6d56a4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 46 | `0x6d56a4` | **CBRANCH** | `` | `(ram, 0x6d56f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6d56b0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6d56b0` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d56b0` | **INT_ADD** | `(unique, 0x1000056b, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 50 | `0x6d56b0` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x100002e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d56b0` | **INT_ADD** | `(unique, 0x100008db, 8)` | `(unique, 0x100008d3, 8), (unique, 0x1000056b, 8)` | Integer addition |
| 52 | `0x6d56b0` | **CAST** | `(unique, 0x100008d3, 8)` | `(unique, 0x10000573, 8)` | Type cast without changing bit representation |
| 53 | `0x6d56b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008db, 8)` | Type cast without changing bit representation |
| 54 | `0x6d56b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x6d56b4` | **CBRANCH** | `` | `(ram, 0x6d56f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6d56b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6d56b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d56bc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x6d56bc` | **CBRANCH** | `` | `(ram, 0x6d56d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6d56c4` | **CALL** | `` | `(ram, 0x325610, 8), (register, 0x4098, 8)` | Direct function call |
| 61 | `0x6d56c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6d56c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6d56c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6d56c4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6d56c4` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6d56c4` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6d56c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6d56c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6d56cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6d56d0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 71 | `0x6d56d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6d56d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6d56d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6d56d0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6d56d0` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6d56d0` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6d56d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6d56d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6d56d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x6d56d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6d56d8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6d56d8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6d56d8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6d56d8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6d56d8` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6d56d8` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6d56d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6d56dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 89 | `0x6d56e0` | **CBRANCH** | `` | `(ram, 0x6d56f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6d56ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6d56ec` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6d56ec` | **INT_ADD** | `(unique, 0x10000583, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 93 | `0x6d56ec` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x100002f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6d56ec` | **INT_ADD** | `(unique, 0x100008eb, 8)` | `(unique, 0x100008e3, 8), (unique, 0x10000583, 8)` | Integer addition |
| 95 | `0x6d56ec` | **CAST** | `(unique, 0x100008e3, 8)` | `(unique, 0x1000058b, 8)` | Type cast without changing bit representation |
| 96 | `0x6d56ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008eb, 8)` | Type cast without changing bit representation |
| 97 | `0x6d56f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 98 | `0x6d56f0` | **CBRANCH** | `` | `(ram, 0x6d5704, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6d56f4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6d56f4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6d56f4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6d56f4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6d56f4` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6d56f4` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6d56f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x6d56f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6d56f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6d56f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6d56f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6d56f8` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6d56f8` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6d56f8` | **INT_ADD** | `(unique, 0x10000373, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 113 | `0x6d56f8` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x100002bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6d56f8` | **INT_ADD** | `(unique, 0x10000923, 8)` | `(unique, 0x1000091b, 8), (unique, 0x10000373, 8)` | Integer addition |
| 115 | `0x6d56f8` | **CAST** | `(unique, 0x1000091b, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 116 | `0x6d56f8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000923, 8)` | Type cast without changing bit representation |
| 117 | `0x6d56fc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd9c330, 4), (const, 0xffffffff, 4)` | Integer addition |
| 118 | `0x6d5704` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Integer addition |
| 119 | `0x6d5704` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6d5704` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6d5704` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6d5704` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6d5704` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (unique, 0x78c00, 4), (ram, 0xd9c330, 4), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6d5704` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6d5704` | **COPY** | `(unique, 0x1000083b, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 126 | `0x6d5704` | **COPY** | `(unique, 0x10000843, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 127 | `0x6d5708` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xfa0, 8)` | Integer equality comparison (==) |
| 128 | `0x6d570c` | **CBRANCH** | `` | `(ram, 0x6d5660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6d571c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f, 4)` | Bitwise AND |
| 130 | `0x6d5720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| 131 | `0x6d5724` | **CBRANCH** | `` | `(ram, 0x6d5800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6d5728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1c, 4)` | Integer equality comparison (==) |
| 133 | `0x6d572c` | **CBRANCH** | `` | `(ram, 0x6d58e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x6d573c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x6d573c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6d5740` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0x6d5740` | **CBRANCH** | `` | `(ram, 0x6d5c18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6d574c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 139 | `0x6d5754` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000236, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 140 | `0x6d5758` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x220, 8)` | Integer multiplication |
| 141 | `0x6d575c` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x1000023e, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 142 | `0x6d5760` | **COPY** | `(unique, 0x10000883, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 143 | `0x6d5764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x6d5764` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6d5764` | **MULTIEQUAL** | `(unique, 0x10000236, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6d5764` | **MULTIEQUAL** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000883, 8), (unique, 0x1000088b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6d5764` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6d5764` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6d5764` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6d5764` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6d5764` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6d5764` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6d5764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000843, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6d5768` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6d5768` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 156 | `0x6d576c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000a1c, 1)` | Signed integer less-than (<) |
| 157 | `0x6d576c` | **CBRANCH** | `` | `(ram, 0x6d57ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6d576c` | **CAST** | `(unique, 0x10000a1c, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 159 | `0x6d5770` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8)` | Load value from memory address |
| 160 | `0x6d5770` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000843, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6d5774` | **PTRADD** | `(unique, 0x100005ef, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x6d5774` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x100005ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6d5774` | **PTRADD** | `(unique, 0x10000a1d, 8)` | `(unique, 0x100005f7, 8), (unique, 0x1000023e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x6d5774` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000a1d, 8)` | Type cast without changing bit representation |
| 165 | `0x6d5778` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 166 | `0x6d5778` | **CBRANCH** | `` | `(ram, 0x6d57ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 167 | `0x6d577c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x6d577c` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6d577c` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6d577c` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0x10000607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6d577c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000792, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6d5780` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x6d5780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6d5788` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f733333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 175 | `0x6d5788` | **CBRANCH** | `` | `(ram, 0x6d57ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6d5790` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ea70, 8), (unique, 0x24100, 8)` | Direct function call |
| 177 | `0x6d5790` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6d5790` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6d5790` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6d5790` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6d5790` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6d5790` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6d5794` | **CBRANCH** | `` | `(ram, 0x6d57ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6d579c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 185 | `0x6d579c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x6d579c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x6d579c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6d579c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6d579c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6d579c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6d579c` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6d579c` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6d57a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x6d57a0` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6d57a0` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6d57a0` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x10000617, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6d57a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6d57a4` | **PTRADD** | `(unique, 0x10000627, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x6d57a4` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(unique, 0x10000627, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6d57a4` | **PTRADD** | `(unique, 0x10000a25, 8)` | `(unique, 0x1000062f, 8), (unique, 0x1000023e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x6d57a4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000a25, 8)` | Type cast without changing bit representation |
| 202 | `0x6d57a8` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6d57a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6d57ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6d57b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 206 | `0x6d57b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6d57b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000863, 8), (unique, 0x1000086b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6d57b4` | **COPY** | `(unique, 0x10000863, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 209 | `0x6d57b4` | **COPY** | `(unique, 0x1000086b, 8)` | `(unique, 0x10000a2d, 8)` | Direct copy/assignment of a value |
| 210 | `0x6d57b4` | **CAST** | `(unique, 0x10000a2d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x6d57b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b2, 8)` | Load value from memory address |
| 212 | `0x6d57b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 213 | `0x6d57b8` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6d57b8` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6d57b8` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6d57b8` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6d57b8` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x10000647, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6d57b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000064f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6d57bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 220 | `0x6d57c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 221 | `0x6d57c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 222 | `0x6d57c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 223 | `0x6d57c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 224 | `0x6d57cc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 225 | `0x6d57d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 226 | `0x6d57d4` | **CBRANCH** | `` | `(ram, 0x6d57ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6d57e8` | **CALL** | `` | `(ram, 0x6d5c44, 8), (const, 0x1, 4), (unique, 0x24100, 8), (const, 0x...` | Direct function call |
| 228 | `0x6d57e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6d57e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6d57e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6d57e8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6d57e8` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6d57e8` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6d57ec` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6d57ec` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6d57ec` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6d57ec` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6d57ec` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6d57ec` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6d57f0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 241 | `0x6d57f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 242 | `0x6d57f8` | **CBRANCH** | `` | `(ram, 0x6d5764, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 243 | `0x6d57f8` | **COPY** | `(unique, 0x1000088b, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 244 | `0x6d580c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x6d580c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6d5810` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 247 | `0x6d5810` | **CBRANCH** | `` | `(ram, 0x6d5c18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 248 | `0x6d581c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 249 | `0x6d5824` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000246, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 250 | `0x6d5828` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 251 | `0x6d582c` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x1000024e, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 252 | `0x6d5830` | **COPY** | `(unique, 0x10000893, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 253 | `0x6d5834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x6d5834` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6d5834` | **MULTIEQUAL** | `(unique, 0x10000246, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6d5834` | **MULTIEQUAL** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000893, 8), (unique, 0x1000089b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6d5834` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6d5834` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6d5834` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6d5834` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6d5834` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6d5834` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6d5834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000083b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6d5838` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x6d5838` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 266 | `0x6d583c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000092b, 1)` | Signed integer less-than (<) |
| 267 | `0x6d583c` | **CBRANCH** | `` | `(ram, 0x6d58d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 268 | `0x6d583c` | **CAST** | `(unique, 0x1000092b, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 269 | `0x6d5840` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8)` | Load value from memory address |
| 270 | `0x6d5840` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x1000083b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6d5844` | **PTRADD** | `(unique, 0x1000065f, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x6d5844` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x1000065f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6d5844` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000667, 8), (unique, 0x1000024e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x6d5848` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 275 | `0x6d5848` | **CBRANCH** | `` | `(ram, 0x6d58d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 276 | `0x6d584c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x6d584c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000092c, 8)` | Load value from memory address |
| 278 | `0x6d584c` | **CAST** | `(unique, 0x1000092c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 279 | `0x6d5850` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 280 | `0x6d5850` | **CBRANCH** | `` | `(ram, 0x6d58d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 281 | `0x6d5858` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000934, 8)` | Load value from memory address |
| 282 | `0x6d5858` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000093c, 8)` | Load value from memory address |
| 283 | `0x6d5858` | **INT_ADD** | `(unique, 0x10000697, 8)` | `(unique, 0x1000024e, 8), (const, 0x68, 8)` | Integer addition |
| 284 | `0x6d5858` | **PTRADD** | `(unique, 0x1000069f, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x6d5858` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x1000069f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6d5858` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100006a7, 8), (unique, 0x10000697, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x6d5858` | **INT_ADD** | `(unique, 0x100006b7, 8)` | `(unique, 0x1000024e, 8), (const, 0x6c, 8)` | Integer addition |
| 288 | `0x6d5858` | **PTRADD** | `(unique, 0x100006bf, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x6d5858` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(unique, 0x100006bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6d5858` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006c7, 8), (unique, 0x100006b7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x6d5858` | **CAST** | `(unique, 0x10000934, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 292 | `0x6d5858` | **CAST** | `(unique, 0x1000093c, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 293 | `0x6d585c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000944, 8)` | Load value from memory address |
| 294 | `0x6d585c` | **INT_ADD** | `(unique, 0x100006d7, 8)` | `(unique, 0x1000024e, 8), (const, 0x70, 8)` | Integer addition |
| 295 | `0x6d585c` | **PTRADD** | `(unique, 0x100006df, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x6d585c` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(unique, 0x100006df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6d585c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006e7, 8), (unique, 0x100006d7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x6d585c` | **CAST** | `(unique, 0x10000944, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 299 | `0x6d5860` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 300 | `0x6d5864` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 301 | `0x6d5864` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 302 | `0x6d5868` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 303 | `0x6d5868` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 304 | `0x6d586c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 305 | `0x6d5870` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3ba3d70a, 4)` | Floating-point less-than |
| 306 | `0x6d5874` | **CBRANCH** | `` | `(ram, 0x6d58d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 307 | `0x6d5878` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 308 | `0x6d5878` | **INT_ADD** | `(unique, 0x100006f7, 8)` | `(unique, 0x1000024e, 8), (const, 0x56e, 8)` | Integer addition |
| 309 | `0x6d5878` | **PTRADD** | `(unique, 0x100006ff, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x6d5878` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(unique, 0x100006ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6d5878` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000707, 8), (unique, 0x100006f7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x6d587c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000235, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 313 | `0x6d587c` | **CBRANCH** | `` | `(ram, 0x6d58d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 314 | `0x6d587c` | **INT_RIGHT** | `(unique, 0x10000234, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 315 | `0x6d587c` | **INT_AND** | `(unique, 0x10000235, 1)` | `(unique, 0x10000234, 1), (const, 0x1, 1)` | Bitwise AND |
| 316 | `0x6d5884` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 317 | `0x6d5884` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 318 | `0x6d5884` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 319 | `0x6d5884` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6d5884` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6d5884` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6d5884` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6d5884` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6d5884` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6d5888` | **PTRADD** | `(unique, 0x10000717, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x6d5888` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0x10000717, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6d5888` | **PTRADD** | `(unique, 0x1000094c, 8)` | `(unique, 0x1000071f, 8), (unique, 0x1000024e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x6d5888` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000094c, 8)` | Type cast without changing bit representation |
| 329 | `0x6d588c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 330 | `0x6d588c` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6d588c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000413, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6d5890` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6d5890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000423, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6d5894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6d5898` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 336 | `0x6d589c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 337 | `0x6d589c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000853, 8), (unique, 0x1000085b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6d589c` | **COPY** | `(unique, 0x10000853, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 339 | `0x6d589c` | **COPY** | `(unique, 0x1000085b, 8)` | `(unique, 0x10000954, 8)` | Direct copy/assignment of a value |
| 340 | `0x6d589c` | **CAST** | `(unique, 0x10000954, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 341 | `0x6d58a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c2, 8)` | Load value from memory address |
| 342 | `0x6d58a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 343 | `0x6d58a0` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6d58a0` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6d58a0` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6d58a0` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6d58a0` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x1000073f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6d58a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000747, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6d58a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 350 | `0x6d58a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 351 | `0x6d58ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 352 | `0x6d58b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 353 | `0x6d58b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 354 | `0x6d58b4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 355 | `0x6d58b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 356 | `0x6d58bc` | **CBRANCH** | `` | `(ram, 0x6d58d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 357 | `0x6d58d0` | **CALL** | `` | `(ram, 0x6d5c44, 8), (const, 0x2, 4), (unique, 0x24100, 8), (const, 0x...` | Direct function call |
| 358 | `0x6d58d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6d58d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6d58d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6d58d0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6d58d0` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6d58d0` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6d58d4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x6d58d4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6d58d4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x6d58d4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x6d58d4` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x6d58d4` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x6d58d8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 371 | `0x6d58e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 372 | `0x6d58e0` | **CBRANCH** | `` | `(ram, 0x6d5834, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 373 | `0x6d58e0` | **COPY** | `(unique, 0x1000089b, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 374 | `0x6d58e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x7, 4)` | Bitwise AND |
| 375 | `0x6d58ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 376 | `0x6d58f0` | **CBRANCH** | `` | `(ram, 0x6d5c18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 377 | `0x6d58f0` | **COPY** | `(unique, 0x100008a3, 8)` | `(ram, 0xd9c338, 8)` | Direct copy/assignment of a value |
| 378 | `0x6d5900` | **INT_NOTEQUAL** | `(unique, 0x100005b3, 1)` | `(unique, 0x100005ce, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 379 | `0x6d5900` | **CBRANCH** | `` | `(ram, 0x6d5a08, 1), (unique, 0x100005b3, 1)` | Conditional branch based on boolean condition |
| 380 | `0x6d5900` | **MULTIEQUAL** | `(unique, 0x100005b4, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x6d5900` | **MULTIEQUAL** | `(unique, 0x100005bc, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x6d5900` | **MULTIEQUAL** | `(unique, 0x100005c4, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x6d5900` | **MULTIEQUAL** | `(unique, 0x100005c8, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x6d5900` | **MULTIEQUAL** | `(unique, 0x100005ca, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x6d5900` | **MULTIEQUAL** | `(unique, 0x100008bb, 8)` | `(unique, 0x100008a3, 8), (unique, 0x100008ab, 8), (unique, 0x100008b3...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x6d5900` | **MULTIEQUAL** | `(unique, 0x100005d6, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x6d5900` | **COPY** | `(unique, 0x100005ce, 8)` | `(unique, 0x100008bb, 8)` | Direct copy/assignment of a value |
| 388 | `0x6d5914` | **LOAD** | `(unique, 0x10000994, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x6d5914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x6d5914` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000994, 8)` | Type cast without changing bit representation |
| 391 | `0x6d591c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000463, 8)` | Load value from memory address |
| 392 | `0x6d591c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005ce, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x6d591c` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6d5920` | **INT_NOTEQUAL** | `(unique, 0x100005ee, 1)` | `(unique, 0x100005e6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 395 | `0x6d5920` | **CBRANCH** | `` | `(ram, 0x6d59e0, 1), (unique, 0x100005ee, 1)` | Conditional branch based on boolean condition |
| 396 | `0x6d5920` | **MULTIEQUAL** | `(unique, 0x100005de, 8)` | `(register, 0x4040, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x6d5920` | **MULTIEQUAL** | `(unique, 0x100005e6, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x6d5928` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8)` | Load value from memory address |
| 399 | `0x6d5928` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 400 | `0x6d5928` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x100005ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6d5928` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100005ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6d5930` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x48400, 8)` | Direct function call |
| 403 | `0x6d5930` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 404 | `0x6d5930` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 405 | `0x6d5930` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 406 | `0x6d5930` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100005b4, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6d5930` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x100005bc, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6d5930` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x100005c4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6d5930` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100005c8, 2), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6d5930` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(unique, 0x100005ca, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6d5930` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(unique, 0x100005d6, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6d5944` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 413 | `0x6d5944` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 414 | `0x6d5944` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 415 | `0x6d5944` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 416 | `0x6d5944` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6d5944` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6d5944` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6d5944` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6d5944` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6d5944` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6d5948` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 423 | `0x6d5948` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 424 | `0x6d5948` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x6d594c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 426 | `0x6d5950` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 427 | `0x6d5954` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 428 | `0x6d5958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 429 | `0x6d5958` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6d5958` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000029b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x6d595c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 432 | `0x6d5960` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 433 | `0x6d5960` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 434 | `0x6d5964` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 435 | `0x6d5964` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 436 | `0x6d5968` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 437 | `0x6d5968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x6d596c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 439 | `0x6d5970` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 440 | `0x6d5970` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x6d5970` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x1000075f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x6d5970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6d5974` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| 444 | `0x6d5978` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 445 | `0x6d597c` | **CBRANCH** | `` | `(ram, 0x6d5a00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 446 | `0x6d597c` | **COPY** | `(unique, 0x100008ab, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 447 | `0x6d5980` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 448 | `0x6d5984` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 449 | `0x6d5984` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x6d5984` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x6d5984` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x6d5984` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x6d5984` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x6d5984` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x6d5984` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x6d5984` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6d5984` | **INT_ADD** | `(unique, 0x1000048b, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 458 | `0x6d5984` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x100002c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x6d5984` | **INT_ADD** | `(unique, 0x10000964, 8)` | `(unique, 0x1000095c, 8), (unique, 0x1000048b, 8)` | Integer addition |
| 460 | `0x6d5984` | **CAST** | `(unique, 0x1000095c, 8)` | `(unique, 0x10000493, 8)` | Type cast without changing bit representation |
| 461 | `0x6d5984` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000964, 8)` | Type cast without changing bit representation |
| 462 | `0x6d5988` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 463 | `0x6d5988` | **CBRANCH** | `` | `(ram, 0x6d59c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 464 | `0x6d5990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 465 | `0x6d5990` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6d5990` | **INT_ADD** | `(unique, 0x1000059b, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 467 | `0x6d5990` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x10000303, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x6d5990` | **INT_ADD** | `(unique, 0x10000974, 8)` | `(unique, 0x1000096c, 8), (unique, 0x1000059b, 8)` | Integer addition |
| 469 | `0x6d5990` | **CAST** | `(unique, 0x1000096c, 8)` | `(unique, 0x100005a3, 8)` | Type cast without changing bit representation |
| 470 | `0x6d5990` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000974, 8)` | Type cast without changing bit representation |
| 471 | `0x6d5994` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Integer equality comparison (==) |
| 472 | `0x6d5998` | **CBRANCH** | `` | `(ram, 0x6d59c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 473 | `0x6d599c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 474 | `0x6d599c` | **CBRANCH** | `` | `(ram, 0x6d59ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 475 | `0x6d59a8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x48400, 8), (register, 0x40a8, 8)` | Direct function call |
| 476 | `0x6d59a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6d59a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6d59a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6d59a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6d59a8` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6d59a8` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6d59ac` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x6d59ac` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6d59ac` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6d59ac` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6d59ac` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6d59ac` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x6d59b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 489 | `0x6d59b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6d59b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6d59b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6d59b0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6d59b0` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6d59b0` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6d59b0` | **INT_ADD** | `(unique, 0x100004ab, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 496 | `0x6d59b0` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100002cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6d59b0` | **INT_ADD** | `(unique, 0x10000984, 8)` | `(unique, 0x1000097c, 8), (unique, 0x100004ab, 8)` | Integer addition |
| 498 | `0x6d59b0` | **CAST** | `(unique, 0x1000097c, 8)` | `(unique, 0x100004b3, 8)` | Type cast without changing bit representation |
| 499 | `0x6d59b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000984, 8)` | Type cast without changing bit representation |
| 500 | `0x6d59b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 501 | `0x6d59b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6d59b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6d59b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6d59b4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6d59b4` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6d59b8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd9c330, 4), (const, 0xffffffff, 4)` | Integer addition |
| 507 | `0x6d59c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x28, 8)` | Integer addition |
| 508 | `0x6d59c0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x6d59c0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x6d59c0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x6d59c0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x6d59c0` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x6d59c0` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x6d59c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xfa0, 8)` | Integer inequality comparison (!=) |
| 515 | `0x6d59c8` | **CBRANCH** | `` | `(ram, 0x6d5984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 516 | `0x6d59d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9c338, 8), (unique, 0x1000098c, 8)` | Integer equality comparison (==) |
| 517 | `0x6d59d0` | **CAST** | `(unique, 0x1000098c, 8)` | `(unique, 0x100005ce, 8)` | Type cast without changing bit representation |
| 518 | `0x6d59d4` | **CBRANCH** | `` | `(ram, 0x6d5914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 519 | `0x6d59d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8)` | Load value from memory address |
| 520 | `0x6d59d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005ce, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x6d59d8` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x6d59e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 523 | `0x6d59e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x6d59e4` | **INT_ADD** | `(unique, 0x100009a4, 8)` | `(unique, 0x1000099c, 8), (const, 0x8, 8)` | Integer addition |
| 525 | `0x6d59e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 526 | `0x6d59e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6d59e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6d59e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6d59e4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6d59e4` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6d59e4` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(unique, 0x100005de, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6d59e4` | **CAST** | `(unique, 0x1000099c, 8)` | `(unique, 0x100005e6, 8)` | Type cast without changing bit representation |
| 533 | `0x6d59e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100009a4, 8)` | Type cast without changing bit representation |
| 534 | `0x6d59e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 535 | `0x6d59e8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x6d59e8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x6d59e8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x6d59e8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x6d59e8` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x6d59e8` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(unique, 0x100005de, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x6d59e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x6d59ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 543 | `0x6d59ec` | **CBRANCH** | `` | `(ram, 0x6d59f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 544 | `0x6d59f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004eb, 8)` | Load value from memory address |
| 545 | `0x6d59f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005ce, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x6d59f0` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x6d59f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fb, 8), (register, 0x4048, 8)` | Store value to memory address |
| 548 | `0x6d59f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6d59f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6d59f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6d59f4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6d59f4` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6d59f4` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6d59f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x6d59f4` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x6d59f8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x6d59f8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x6d59f8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x6d59f8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x6d59f8` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x6d59f8` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x6d59fc` | **CALL** | `` | `(ram, 0x330a10, 8), (unique, 0x100005ce, 8)` | Direct function call |
| 563 | `0x6d59fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6d59fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6d59fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6d59fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6d59fc` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6d59fc` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6d59fc` | **COPY** | `(unique, 0x100008b3, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 570 | `0x6d5a10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 571 | `0x6d5a10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x100005b4, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6d5a10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x100005bc, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6d5a10` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x100005c4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6d5a10` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100005c8, 2), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6d5a10` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(unique, 0x100005ca, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6d5a10` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(unique, 0x100005d6, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6d5a14` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 578 | `0x6d5a14` | **CBRANCH** | `` | `(ram, 0x6d5c18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 579 | `0x6d5a1c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 580 | `0x6d5a1c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 581 | `0x6d5a1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6d5a1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6d5a1c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6d5a1c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6d5a1c` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6d5a1c` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6d5a2c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 588 | `0x6d5a2c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 589 | `0x6d5a2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6d5a2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6d5a2c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6d5a2c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6d5a2c` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6d5a2c` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6d5a34` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (const, 0xc1f00000, 4)` | Floating-point addition |
| 596 | `0x6d5a38` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 597 | `0x6d5a38` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 598 | `0x6d5a38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6d5a38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6d5a38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6d5a38` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6d5a38` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6d5a38` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6d5a44` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| 605 | `0x6d5a48` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 606 | `0x6d5a48` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 607 | `0x6d5a48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x6d5a48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6d5a48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6d5a48` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6d5a48` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6d5a48` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6d5a64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| 614 | `0x6d5a68` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (const, 0x42480000, 4)` | Floating-point division |
| 615 | `0x6d5a70` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 616 | `0x6d5a74` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 617 | `0x6d5a78` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0x42480000, 4)` | Floating-point division |
| 618 | `0x6d5a7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 619 | `0x6d5a80` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 620 | `0x6d5a88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 621 | `0x6d5a8c` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 622 | `0x6d5a98` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 623 | `0x6d5a98` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 624 | `0x6d5a98` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 625 | `0x6d5a98` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x6d5aa0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 627 | `0x6d5aa4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 628 | `0x6d5aa4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 629 | `0x6d5aa4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 630 | `0x6d5aa4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4060, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x6d5aa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 632 | `0x6d5aac` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100009ac, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 633 | `0x6d5aac` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 634 | `0x6d5aac` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 635 | `0x6d5aac` | **CAST** | `(unique, 0x100009ac, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 636 | `0x6d5ab0` | **CBRANCH** | `` | `(ram, 0x6d5abc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 637 | `0x6d5ab4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 638 | `0x6d5ab8` | **BRANCH** | `` | `(ram, 0x6d5ac4, 1)` | Unconditional jump to target address |
| 639 | `0x6d5abc` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 640 | `0x6d5abc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6d5abc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6d5abc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6d5abc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6d5abc` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6d5abc` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6d5ac0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 647 | `0x6d5ac4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x6d5ac4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x6d5ac4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x6d5ac4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x6d5ac4` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x6d5ac4` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x6d5acc` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100009b0, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 654 | `0x6d5acc` | **CBRANCH** | `` | `(ram, 0x6d5c18, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 655 | `0x6d5acc` | **CAST** | `(unique, 0x100009b0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 656 | `0x6d5ad0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point addition |
| 657 | `0x6d5ae0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 658 | `0x6d5ae8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 659 | `0x6d5aec` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 660 | `0x6d5af0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100009b4, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 661 | `0x6d5af0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 662 | `0x6d5af0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 663 | `0x6d5af0` | **CAST** | `(unique, 0x100009b4, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 664 | `0x6d5af8` | **BRANCH** | `` | `(ram, 0x6d5bcc, 1)` | Unconditional jump to target address |
| 665 | `0x6d5af8` | **COPY** | `(unique, 0x10000873, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 666 | `0x6d5b04` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100009bc, 4)` | Signed integer less-than (<) |
| 667 | `0x6d5b04` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 668 | `0x6d5b04` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000084f, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x6d5b04` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 670 | `0x6d5b04` | **COPY** | `(unique, 0x1000084f, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 671 | `0x6d5b04` | **CAST** | `(unique, 0x100009bc, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 672 | `0x6d5b0c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 673 | `0x6d5b10` | **COPY** | `(unique, 0x1000087b, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 674 | `0x6d5b14` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x1000087b, 4), (unique, 0x1000087f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x6d5b14` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x6d5b14` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x6d5b14` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x6d5b14` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x6d5b14` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x6d5b14` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x6d5b24` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100009c0, 4)` | Signed integer less-than (<) |
| 682 | `0x6d5b24` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 683 | `0x6d5b24` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000084b, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x6d5b24` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 685 | `0x6d5b24` | **COPY** | `(unique, 0x1000084b, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 686 | `0x6d5b24` | **CAST** | `(unique, 0x100009c0, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 687 | `0x6d5b28` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 688 | `0x6d5b28` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 689 | `0x6d5b30` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000822, 8)` | Load value from memory address |
| 690 | `0x6d5b30` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x6d5b30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ab, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x6d5b30` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x6d5b30` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x1000076f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x6d5b30` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x100007e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x6d5b34` | **INT_NOTEQUAL** | `(unique, 0x1000029a, 1)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 696 | `0x6d5b34` | **CBRANCH** | `` | `(ram, 0x6d5bbc, 1), (unique, 0x1000029a, 1)` | Conditional branch based on boolean condition |
| 697 | `0x6d5b34` | **MULTIEQUAL** | `(unique, 0x10000292, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x6d5b34` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x6d5b34` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x6d5b34` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x6d5b34` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x6d5b34` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x6d5b34` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x6d5b38` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ea, 8)` | Load value from memory address |
| 705 | `0x6d5b38` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x6d5b40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 707 | `0x6d5b40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x6d5b44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 709 | `0x6d5b48` | **CBRANCH** | `` | `(ram, 0x6d5bb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 710 | `0x6d5b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 711 | `0x6d5b50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6d5b50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6d5b50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6d5b50` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6d5b50` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6d5b50` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6d5b50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x6d5b54` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 719 | `0x6d5b54` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 720 | `0x6d5b54` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 721 | `0x6d5b54` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 722 | `0x6d5b54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6d5b54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6d5b54` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6d5b54` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6d5b54` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6d5b54` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6d5b68` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 729 | `0x6d5b68` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 730 | `0x6d5b68` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 731 | `0x6d5b68` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 732 | `0x6d5b68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6d5b68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6d5b68` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6d5b68` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6d5b68` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6d5b68` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6d5b6c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 739 | `0x6d5b6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 740 | `0x6d5b6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x6d5b70` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 742 | `0x6d5b74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 743 | `0x6d5b78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 744 | `0x6d5b7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 745 | `0x6d5b7c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x6d5b7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002a3, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x6d5b80` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 748 | `0x6d5b84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 749 | `0x6d5b84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 750 | `0x6d5b88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 751 | `0x6d5b88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 752 | `0x6d5b8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 753 | `0x6d5b8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x6d5b90` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 755 | `0x6d5b94` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 756 | `0x6d5b94` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x6d5b94` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x1000077f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x6d5b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x6d5b98` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| 760 | `0x6d5b9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 761 | `0x6d5ba0` | **CBRANCH** | `` | `(ram, 0x6d5bb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 762 | `0x6d5bac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c350, 8), (unique, 0x100009c4, 8), (register, 0x40a0, 8)` | Direct function call |
| 763 | `0x6d5bac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6d5bac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6d5bac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6d5bac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x6d5bac` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6d5bac` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6d5bac` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(const, 0x0, 8), (const, 0xd9c338, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x6d5bac` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 771 | `0x6d5bb0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 772 | `0x6d5bb0` | **CBRANCH** | `` | `(ram, 0x6d5bf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 773 | `0x6d5bb4` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 774 | `0x6d5bb4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x6d5bb4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x6d5bb4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x6d5bb4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x6d5bb4` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x6d5bb4` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x6d5bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000292, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x6d5bc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 782 | `0x6d5bc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000a14, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 783 | `0x6d5bc4` | **CBRANCH** | `` | `(ram, 0x6d5b14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 784 | `0x6d5bc4` | **COPY** | `(unique, 0x1000087f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 785 | `0x6d5bc4` | **CAST** | `(unique, 0x10000a14, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 786 | `0x6d5bcc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000873, 4), (unique, 0x10000877, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x6d5bcc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x6d5bcc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x6d5bcc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x6d5bcc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x6d5bcc` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x6d5bcc` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x6d5bd4` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100009b8, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 794 | `0x6d5bd4` | **CBRANCH** | `` | `(ram, 0x6d5afc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 795 | `0x6d5bd4` | **CAST** | `(unique, 0x100009b8, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 796 | `0x6d5bd8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x6d5bd8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x6d5bd8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x6d5bd8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x6d5bd8` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x6d5bd8` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x6d5be4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 803 | `0x6d5be8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000a18, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 804 | `0x6d5be8` | **CBRANCH** | `` | `(ram, 0x6d5bcc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 805 | `0x6d5be8` | **COPY** | `(unique, 0x10000877, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 806 | `0x6d5be8` | **CAST** | `(unique, 0x10000a18, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 807 | `0x6d5bf4` | **CALL** | `` | `(ram, 0x6d5f04, 8), (unique, 0x100009cc, 8)` | Direct function call |
| 808 | `0x6d5bf4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6d5bf4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6d5bf4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6d5bf4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x6d5bf4` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x6d5bf4` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x6d5bf4` | **CAST** | `(unique, 0x100009cc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 815 | `0x6d5bfc` | **CALL** | `(unique, 0x100009d4, 8)` | `(ram, 0x32fea0, 8), (const, 0x18, 8)` | Direct function call |
| 816 | `0x6d5bfc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x6d5bfc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x6d5bfc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x6d5bfc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x6d5bfc` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x6d5bfc` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x6d5bfc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009d4, 8)` | Type cast without changing bit representation |
| 823 | `0x6d5c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009dc, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 824 | `0x6d5c00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x6d5c00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x6d5c00` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x6d5c00` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x6d5c00` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x6d5c00` | **INDIRECT** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6d5c00` | **CAST** | `(unique, 0x100009dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 831 | `0x6d5c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ec, 8), (ram, 0xd9c338, 8)` | Store value to memory address |
| 832 | `0x6d5c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009fc, 8), (const, 0x0, 8)` | Store value to memory address |
| 833 | `0x6d5c08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x6d5c08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x6d5c08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6d5c08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x6d5c08` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x6d5c08` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x6d5c08` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x6d5c08` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x6d5c08` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6d5c08` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6d5c08` | **INT_ADD** | `(unique, 0xef00, 8)` | `(unique, 0x100009e4, 8), (const, 0x8, 8)` | Integer addition |
| 844 | `0x6d5c08` | **INT_ADD** | `(unique, 0x74100, 8)` | `(unique, 0x100009f4, 8), (const, 0x10, 8)` | Integer addition |
| 845 | `0x6d5c08` | **CAST** | `(unique, 0x100009e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 846 | `0x6d5c08` | **CAST** | `(unique, 0x100009ec, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 847 | `0x6d5c08` | **CAST** | `(unique, 0x100009f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 848 | `0x6d5c08` | **CAST** | `(unique, 0x100009fc, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 849 | `0x6d5c0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9c338, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 850 | `0x6d5c0c` | **CBRANCH** | `` | `(ram, 0x6d5c14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 851 | `0x6d5c10` | **INT_ADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a04, 8), (const, 0x10, 8)` | Integer addition |
| 852 | `0x6d5c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a0c, 8), (register, 0x4000, 8)` | Store value to memory address |
| 853 | `0x6d5c10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6d5c10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6d5c10` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6d5c10` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6d5c10` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6d5c10` | **CAST** | `(unique, 0x10000a04, 8)` | `(ram, 0xd9c338, 8)` | Type cast without changing bit representation |
| 859 | `0x6d5c10` | **CAST** | `(unique, 0x10000a0c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 860 | `0x6d5c18` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x6d5c18` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x6d5c18` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x6d5c18` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x6d5c18` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x6d5c18` | **MULTIEQUAL** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x6d5c40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 867 | `0x6d5c40` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 868 | `0x6d5c40` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 869 | `0x6d5c40` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 870 | `0x6d5c40` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 871 | `0x6d5c40` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |
| 872 | `0x6d5c40` | **COPY** | `(ram, 0xd9c338, 8)` | `(ram, 0xd9c338, 8)` | Direct copy/assignment of a value |
| 873 | `0x6d5c40` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 874 | `0x6d5c40` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 875 | `0x6d5c40` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 876 | `0x6d5c40` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 877 | `0x6d5c40` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |
| 878 | `0x6d5c40` | **COPY** | `(ram, 0xd9c338, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 879 | `0x6d5c40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 880 | `0x6d5c40` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 881 | `0x6d5c40` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 882 | `0x6d5c40` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 883 | `0x6d5c40` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 884 | `0x6d5c40` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |
| 885 | `0x6d5c40` | **COPY** | `(ram, 0xd9c338, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 886 | `0x6d5c40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar30 | (VARIABLE, 0x0, 12) | ? | — | 749 | 1550 | 801 |
| CVar29 | (VARIABLE, 0x0, 12) | ? | — | 736 | 1547 | 811 |
| CVar28 | (VARIABLE, 0x0, 12) | ? | — | 538 | 1535 | 997 |
| CVar28 | (VARIABLE, 0x0, 12) | ? | — | 728 | 1542 | 814 |
| CVar28 | (VARIABLE, 0x0, 12) | ? | — | 1042 | 1559 | 517 |
| CVar27 | (VARIABLE, 0x0, 12) | ? | — | 1295 | 1527 | 232 |
| CVar27 | (VARIABLE, 0x0, 12) | ? | — | 526 | 1531 | 1005 |
| CVar27 | (VARIABLE, 0x0, 12) | ? | — | 717 | 1539 | 822 |
| CVar27 | (VARIABLE, 0x0, 12) | ? | — | 1030 | 1555 | 525 |
| CVar27 | (VARIABLE, 0x0, 12) | ? | — | 312 | 1523 | 1211 |
| fVar26 | (register, 0x5040, 4) | ? | — | 562 | 569 | 7 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1066 | 1073 | 7 |
| fVar25 | (register, 0x5020, 4) | ? | — | 1345 | 1355 | 10 |
| fVar25 | (register, 0x5020, 4) | ? | — | 542 | 552 | 10 |
| fVar25 | (register, 0x5020, 4) | ? | — | 1046 | 1056 | 10 |
| fVar25 | (register, 0x5020, 4) | ? | — | 362 | 372 | 10 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1350 | 1360 | 10 |
| fVar24 | (register, 0x5000, 4) | ? | — | 547 | 567 | 20 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1051 | 1071 | 20 |
| fVar24 | (register, 0x5000, 4) | ? | — | 367 | 377 | 10 |
| pCVar23 | (unique, 0x10000292, 8) | ? | — | 1005 | 6905 | 5900 |
| pCVar23 | (register, 0x40d0, 8) | ? | — | 1004 | 6381 | 5377 |
| pCVar23 | (register, 0x40d0, 8) | ? | — | 1117 | 6381 | 5264 |
| pauVar22 | (register, 0x40c0, 8) | ? | — | 269 | 6843 | 6574 |
| pauVar21 | (register, 0x40b8, 8) | ? | — | 1217 | 6873 | 5656 |
| uVar20 | (unique, 0x1000087b, 4) | ? | — | 5401 | 6949 | 1548 |
| uVar20 | (unique, 0x1000087f, 4) | ? | — | 5401 | 6950 | 1549 |
| uVar20 | (register, 0x40b8, 4) | ? | — | 1132 | 7005 | 5873 |
| ppAddress | (register, 0x40a8, 8) | ? | — | 620 | 6982 | 6362 |
| pCVar19 | (unique, 0x24100, 8) | ? | — | 1389 | 6977 | 5588 |
| pCVar19 | (unique, 0x24100, 8) | ? | — | 406 | 7009 | 6603 |
| pCVar19 | (unique, 0x48400, 8) | ? | — | 519 | 6786 | 6267 |
| pCVar19 | (register, 0x40a0, 8) | ? | — | 1008 | 6996 | 5988 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 181 | 3223 | 3042 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 658 | 3296 | 2638 |
| lVar18 | (unique, 0x10000236, 8) | ? | — | 247 | 5427 | 5180 |
| lVar18 | (unique, 0x10000246, 8) | ? | — | 1195 | 5431 | 4236 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1193 | 5431 | 4238 |
| lVar18 | (register, 0x4040, 8) | ? | — | 245 | 5427 | 5182 |
| lVar18 | (register, 0x40a0, 8) | ? | — | 181 | 6819 | 6638 |
| lVar18 | (register, 0x40a0, 8) | ? | — | 77 | 3223 | 3146 |
| lVar18 | (register, 0x40a8, 8) | ? | — | 1195 | 5431 | 4236 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 247 | 5427 | 5180 |
| lVar18 | (register, 0x40d8, 8) | ? | — | 658 | 6822 | 6164 |
| lVar18 | (register, 0x40d8, 8) | ? | — | 603 | 3296 | 2693 |
| this_00 | (register, 0x4098, 8) | ? | — | 1430 | 6750 | 5320 |
| iVar17 | (unique, 0x3b200, 4) | ? | — | 882 | 2045 | 1163 |
| iVar17 | (unique, 0x3b200, 4) | ? | — | 843 | 2045 | 1202 |
| iVar17 | (register, 0x4060, 4) | ? | — | 808 | 2045 | 1237 |
| uVar16 | (unique, 0x2b900, 4) | ? | — | 857 | 6990 | 6133 |
| uVar16 | (unique, 0x10000873, 4) | ? | — | 5385 | 6947 | 1562 |
| uVar16 | (unique, 0x10000877, 4) | ? | — | 5385 | 6948 | 1563 |
| uVar16 | (register, 0x4048, 4) | ? | — | 838 | 6989 | 6151 |
| uVar16 | (register, 0x40c0, 4) | ? | — | 944 | 7006 | 6062 |
| iVar15 | (unique, 0x3b200, 4) | ? | — | 926 | 2046 | 1120 |
| iVar15 | (unique, 0x3b200, 4) | ? | — | 826 | 2046 | 1220 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 1182 | 5319 | 4137 |
| iVar15 | (unique, 0x48f00, 4) | ? | — | 234 | 5293 | 5059 |
| iVar15 | (unique, 0x78c00, 4) | ? | — | 1391 | 5319 | 3928 |
| iVar15 | (unique, 0x78c00, 4) | ? | — | 408 | 5293 | 4885 |
| iVar15 | (register, 0x4048, 4) | ? | — | 800 | 2046 | 1246 |
| iVar15 | (register, 0x40a0, 4) | ? | — | 1391 | 5319 | 3928 |
| iVar15 | (register, 0x40a8, 4) | ? | — | 408 | 5293 | 4885 |
| pvVar14 | (unique, 0x100005e6, 8) | ? | — | 1173 | 6987 | 5814 |
| pvVar14 | (register, 0x4040, 8) | ? | — | 1172 | 6834 | 5662 |
| pvVar14 | (register, 0x4040, 8) | ? | — | 687 | 6834 | 6147 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 2940 | 6751 | 3811 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1434 | 2940 | 1506 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1452 | 2940 | 1488 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1304 | 6777 | 5473 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 314 | 6766 | 6452 |
| lVar12 | (unique, 0x1000023e, 8) | ? | — | 249 | 6845 | 6596 |
| lVar12 | (unique, 0x1000024e, 8) | ? | — | 1197 | 6875 | 5678 |
| lVar12 | (unique, 0x10000883, 8) | ? | — | 5428 | 6951 | 1523 |
| lVar12 | (unique, 0x1000088b, 8) | ? | — | 5428 | 6952 | 1524 |
| lVar12 | (unique, 0x10000893, 8) | ? | — | 5432 | 6953 | 1521 |
| lVar12 | (unique, 0x1000089b, 8) | ? | — | 5432 | 6954 | 1522 |
| lVar12 | (register, 0x4040, 8) | ? | — | 126 | 141 | 15 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 995 | 2039 | 1044 |
| uVar11 | (unique, 0x1000084b, 4) | ? | — | 2039 | 6941 | 4902 |
| uVar11 | (register, 0x4040, 4) | ? | — | 2039 | 2881 | 842 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 970 | 2043 | 1073 |
| uVar10 | (unique, 0x1000084f, 4) | ? | — | 2043 | 6942 | 4899 |
| uVar10 | (register, 0x4040, 4) | ? | — | 2043 | 2879 | 836 |
| uVar9 | (unique, 0x2b900, 4) | ? | — | 910 | 6992 | 6082 |
| uVar9 | (register, 0x4040, 4) | ? | — | 905 | 6991 | 6086 |
| CVar8 | (register, 0x4000, 8) | ? | — | 1161 | 7001 | 5840 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 712 | 713 | 1 |
| bVar6 | (unique, 0x2400, 1) | ? | — | 1136 | 1137 | 1 |
| bVar6 | (unique, 0x2400, 1) | ? | — | 948 | 949 | 1 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1110 | 1113 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 304 | 309 | 5 |
| pCVar5 | (unique, 0x10000843, 8) | ? | — | 6757 | 6940 | 183 |
| pCVar4 | (unique, 0x1000083b, 8) | ? | — | 6771 | 6939 | 168 |
| pVoid | (unique, 0x100005ce, 8) | ? | — | 507 | 6985 | 6478 |
| cVar3 | (unique, 0x4b700, 1) | ? | — | 82 | 111 | 29 |
| CVar2 | (unique, 0x48700, 8) | ? | — | 521 | 6957 | 6436 |
| CVar2 | (unique, 0x100008a3, 8) | ? | — | 6831 | 6955 | 124 |
| CVar2 | (unique, 0x100008ab, 8) | ? | — | 6831 | 6956 | 125 |
| CVar2 | (unique, 0x100008b3, 8) | ? | — | 6831 | 6957 | 126 |
| CVar2 | (unique, 0x100008bb, 8) | ? | — | 6831 | 6958 | 127 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2047 | 6779 | 4732 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2049 | 6768 | 4719 |
| pCVar1 | (unique, 0x10000853, 8) | ? | — | 2047 | 6943 | 4896 |
| pCVar1 | (unique, 0x1000085b, 8) | ? | — | 2047 | 6944 | 4897 |
| pCVar1 | (unique, 0x10000863, 8) | ? | — | 2049 | 6945 | 4896 |
| pCVar1 | (unique, 0x1000086b, 8) | ? | — | 2049 | 6946 | 4897 |
| this | (unique, 0x24100, 8) | ? | — | 277 | 7008 | 6731 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar23 | (unique, 0x10000292, 8) | 0x6d5b34 | INT_NOTEQUAL@0x6d5b34, PTRSUB@0x6d5b38, PTRSUB@0x6d5bb4 |
| uVar20 | (register, 0x40b8, 4) | 0x6d5b14 | CAST@0x6d5b24, COPY@0x6d5b24, INT_ADD@0x6d5bc0, CAST@0x6d5bc4 |
| lVar18 | (unique, 0x10000236, 8) | 0x6d5764 | INT_ADD@0x6d5754 |
| lVar18 | (unique, 0x10000246, 8) | 0x6d5834 | INT_ADD@0x6d5824 |
| lVar18 | (register, 0x40a0, 8) | 0x6d5660 | INT_ADD@0x6d5660, INT_ADD@0x6d56b0, INT_ADD@0x6d56ec, INT_ADD@0x6d5680, INT_ADD@0x6d56f... |
| lVar18 | (register, 0x40d8, 8) | 0x6d5984 | INT_ADD@0x6d5984, INT_ADD@0x6d5990, INT_ADD@0x6d59b0, INT_ADD@0x6d59c0 |
| iVar17 | (unique, 0x3b200, 4) | 0x6d5aa4 | INT_SLESSEQUAL@0x6d5acc, INT_SLESS@0x6d5be8 |
| uVar16 | (register, 0x40c0, 4) | 0x6d5bcc | CAST@0x6d5b04, COPY@0x6d5b04, INT_ADD@0x6d5be4, CAST@0x6d5be8 |
| iVar15 | (unique, 0x3b200, 4) | 0x6d5a98 | INT_SLESSEQUAL@0x6d5bd4, INT_SLESS@0x6d5bc4 |
| iVar15 | (register, 0x40a0, 4) | 0x6d5834 | INT_ADD@0x6d58d8 |
| iVar15 | (register, 0x40a8, 4) | 0x6d5764 | INT_ADD@0x6d57f0 |
| pvVar14 | (unique, 0x100005e6, 8) | 0x6d5920 | INT_NOTEQUAL@0x6d5920, CAST@0x6d59e4 |
| pCVar13 | (register, 0x4040, 8) | 0x6d56d8 | PTRSUB@0x6d56d8 |
| lVar12 | (unique, 0x1000023e, 8) | 0x6d5764 | INT_ADD@0x6d575c, PTRADD@0x6d5774, PTRADD@0x6d57a4 |
| lVar12 | (unique, 0x1000024e, 8) | 0x6d5834 | INT_ADD@0x6d582c, PTRADD@0x6d5844, INT_ADD@0x6d5858, INT_ADD@0x6d5858, INT_ADD@0x6d585c... |
| uVar11 | (unique, 0x3b200, 4) | 0x6d5b24 | INT_ADD@0x6d5b28 |
| uVar10 | (unique, 0x3b200, 4) | 0x6d5b04 | INT_MULT@0x6d5b0c |
| CVar2 | (unique, 0x100008bb, 8) | 0x6d5900 | COPY@0x6d5900 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6d589c | PTRSUB@0x6d58a0, PTRSUB@0x6d58a0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6d57b4 | PTRSUB@0x6d57b8, PTRSUB@0x6d57b8 |

### SSA Def-Use Graph

Nodes: 108 | Edges: 338

## Decompiler AST

Nodes: 1859 | Edges: 1858

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d5610 | — |
| block_1 | BlockNode | B1 | 0x6d5660 | — |
| block_2 | BlockNode | B2 | 0x6d56ac | — |
| block_3 | BlockNode | B3 | 0x6d56b8 | — |
| block_4 | BlockNode | B4 | 0x6d56c0 | — |
| block_5 | BlockNode | B5 | 0x6d56d8 | — |
| block_6 | BlockNode | B6 | 0x6d566c | — |
| block_7 | BlockNode | B7 | 0x6d56e8 | — |
| block_8 | BlockNode | B8 | 0x6d5674 | — |
| block_9 | BlockNode | B9 | 0x6d567c | — |
| block_10 | BlockNode | B10 | 0x6d5688 | — |
| block_11 | BlockNode | B11 | 0x6d56f4 | — |
| block_12 | BlockNode | B12 | 0x6d5704 | — |
| block_13 | BlockNode | B13 | 0x6d5710 | — |
| block_14 | BlockNode | B14 | 0x6d5800 | — |
| block_15 | BlockNode | B15 | 0x6d5814 | — |
| block_16 | BlockNode | B16 | 0x6d5834 | — |
| block_17 | BlockNode | B17 | 0x6d5840 | — |
| block_18 | BlockNode | B18 | 0x6d584c | — |
| block_19 | BlockNode | B19 | 0x6d5854 | — |
| block_20 | BlockNode | B20 | 0x6d5878 | — |
| block_21 | BlockNode | B21 | 0x6d5880 | — |
| block_22 | BlockNode | B22 | 0x6d589c | — |
| block_23 | BlockNode | B23 | 0x6d589c | — |
| block_24 | BlockNode | B24 | 0x6d58c0 | — |
| block_25 | BlockNode | B25 | 0x6d58d4 | — |
| block_26 | BlockNode | B26 | 0x6d5728 | — |
| block_27 | BlockNode | B27 | 0x6d58e8 | — |
| block_28 | BlockNode | B28 | 0x6d5900 | — |
| block_29 | BlockNode | B29 | 0x6d5928 | — |
| block_30 | BlockNode | B30 | 0x6d5980 | — |
| block_31 | BlockNode | B31 | 0x6d5984 | — |
| block_32 | BlockNode | B32 | 0x6d598c | — |
| block_33 | BlockNode | B33 | 0x6d599c | — |
| block_34 | BlockNode | B34 | 0x6d59a0 | — |
| block_35 | BlockNode | B35 | 0x6d59ac | — |
| block_36 | BlockNode | B36 | 0x6d59c0 | — |
| block_37 | BlockNode | B37 | 0x6d59cc | — |
| block_38 | BlockNode | B38 | 0x6d5914 | — |
| block_39 | BlockNode | B39 | 0x6d59d8 | — |
| block_40 | BlockNode | B40 | 0x6d5920 | — |
| block_41 | BlockNode | B41 | 0x6d59e0 | — |
| block_42 | BlockNode | B42 | 0x6d59e8 | — |
| block_43 | BlockNode | B43 | 0x6d59f0 | — |
| block_44 | BlockNode | B44 | 0x6d59f8 | — |
| block_45 | BlockNode | B45 | 0x6d5a08 | — |
| block_46 | BlockNode | B46 | 0x6d5a18 | — |
| block_47 | BlockNode | B47 | 0x6d5a98 | — |
| block_48 | BlockNode | B48 | 0x6d5a98 | — |
| block_49 | BlockNode | B49 | 0x6d5aa4 | — |
| block_50 | BlockNode | B50 | 0x6d5aa4 | — |
| block_51 | BlockNode | B51 | 0x6d5abc | — |
| block_52 | BlockNode | B52 | 0x6d5ab4 | — |
| block_53 | BlockNode | B53 | 0x6d5ac4 | — |
| block_54 | BlockNode | B54 | 0x6d5ad0 | — |
| block_55 | BlockNode | B55 | 0x6d5bcc | — |
| block_56 | BlockNode | B56 | 0x6d5afc | — |
| block_57 | BlockNode | B57 | 0x6d5b04 | — |
| block_58 | BlockNode | B58 | 0x6d5b04 | — |
| block_59 | BlockNode | B59 | 0x6d5b14 | — |
| block_60 | BlockNode | B60 | 0x6d5b24 | — |
| block_61 | BlockNode | B61 | 0x6d5b24 | — |
| block_62 | BlockNode | B62 | 0x6d5b34 | — |
| block_63 | BlockNode | B63 | 0x6d5b38 | — |
| block_64 | BlockNode | B64 | 0x6d5b4c | — |
| block_65 | BlockNode | B65 | 0x6d5ba4 | — |
| block_66 | BlockNode | B66 | 0x6d5bf0 | — |
| block_67 | BlockNode | B67 | 0x6d5c10 | — |
| block_68 | BlockNode | B68 | 0x6d5c18 | — |
| block_69 | BlockNode | B69 | 0x6d5bb4 | — |
| block_70 | BlockNode | B70 | 0x6d5bbc | — |
| block_71 | BlockNode | B71 | 0x6d5bd8 | — |
| block_72 | BlockNode | B72 | 0x6d5730 | — |
| block_73 | BlockNode | B73 | 0x6d5744 | — |
| block_74 | BlockNode | B74 | 0x6d5764 | — |
| block_75 | BlockNode | B75 | 0x6d5770 | — |
| block_76 | BlockNode | B76 | 0x6d577c | — |
| block_77 | BlockNode | B77 | 0x6d578c | — |
| block_78 | BlockNode | B78 | 0x6d5798 | — |
| block_79 | BlockNode | B79 | 0x6d57b4 | — |
| block_80 | BlockNode | B80 | 0x6d57b4 | — |
| block_81 | BlockNode | B81 | 0x6d57d8 | — |
| block_82 | BlockNode | B82 | 0x6d57ec | — |
| block_83 | BlockNode | B83 | 0x6d5c18 | — |
| stmt_0 | StmtNode | assignment | 0x6d565c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6d5660 | 1 |
| expr_3 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d5660 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d5660 | 3 |
| expr_7 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d5660 | 4 |
| expr_9 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d5660 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d5660 | 6 |
| expr_13 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d5660 | 7 |
| expr_15 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d5660 | 8 |
| expr_17 | ExprNode | (ram, 0xd9c338, 8) (ram, 0xd9c338, 8), (ram, 0xd9c338, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d5660 | 9 |
| expr_19 | ExprNode | (unique, 0x100002b3, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d5660 | 10 |
| expr_21 | ExprNode | (unique, 0x1000031b, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d5660 | 11 |
| expr_23 | ExprNode | (unique, 0x10000323, 8) (unique, 0x100002b3, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d5660 | 12 |
| expr_25 | ExprNode | (unique, 0x100008cb, 8) (unique, 0x100008c3, 8), (unique, 0x1000031b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d5660 | 13 |
| expr_27 | ExprNode | (unique, 0x100008c3, 8) (unique, 0x10000323, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d5660 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x100008cb, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d5664 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4b700, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6d5668 | 16 |
| expr_33 | ExprNode | None (ram, 0x6d56ac, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d566c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4b700, 1), (const, 0x3, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x6d5670 | 18 |
| expr_37 | ExprNode | None (ram, 0x6d56e8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d5674 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4b700, 1), (const, 0x2, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x6d5678 | 20 |
| expr_41 | ExprNode | None (ram, 0x6d5704, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6d5680 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d5680 | 22 |
| expr_45 | ExprNode | (unique, 0x100002d3, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d5680 | 23 |
| expr_47 | ExprNode | (unique, 0x10000553, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d5680 | 24 |
| expr_49 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x100002d3, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d5680 | 25 |
| expr_51 | ExprNode | (unique, 0x100008fb, 8) (unique, 0x100008f3, 8), (unique, 0x10000553, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d5680 | 26 |
| expr_53 | ExprNode | (unique, 0x100008f3, 8) (unique, 0x1000055b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d5680 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008fb, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d5684 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6d5684 | 29 |
| expr_59 | ExprNode | None (ram, 0x6d56f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d5688 | 30 |
| expr_61 | ExprNode | (unique, 0x10000903, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6d5688 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d5688 | 32 |
| expr_65 | ExprNode | (unique, 0x1000090b, 8) (register, 0x4040, 8), (const, 0x6c, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6d5688 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d5688 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000903, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d5688 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000090b, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d568c | 36 |
| expr_73 | ExprNode | (unique, 0x10000913, 8) (register, 0x4040, 8), (const, 0x70, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6d568c | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d568c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000913, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d5690 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d5694 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d5694 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d5698 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d5698 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d569c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d56a4 | 45 |
| expr_91 | ExprNode | (unique, 0x2800, 1) (const, 0x3c23d70a, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6d56a4 | 46 |
| expr_93 | ExprNode | None (ram, 0x6d56f4, 1), (unique, 0x2800, 1) | — | — |
| stmt_94 | StmtNode | load | 0x6d56b0 | 47 |
| expr_95 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d56b0 | 48 |
| expr_97 | ExprNode | (unique, 0x100002e3, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d56b0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000056b, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d56b0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000573, 8) (unique, 0x100002e3, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d56b0 | 51 |
| expr_103 | ExprNode | (unique, 0x100008db, 8) (unique, 0x100008d3, 8), (unique, 0x1000056b, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d56b0 | 52 |
| expr_105 | ExprNode | (unique, 0x100008d3, 8) (unique, 0x10000573, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d56b0 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008db, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d56b4 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6d56b4 | 55 |
| expr_111 | ExprNode | None (ram, 0x6d56f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6d56b8 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d56b8 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d56bc | 58 |
| expr_117 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6d56bc | 59 |
| expr_119 | ExprNode | None (ram, 0x6d56d8, 1), (unique, 0x31400, 1) | — | — |
| stmt_120 | StmtNode | call | 0x6d56c4 | 60 |
| expr_121 | ExprNode | None (ram, 0x325610, 8), (register, 0x4098, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d56c4 | 61 |
| expr_123 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x59f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d56c4 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x59f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d56c4 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x59f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d56c4 | 64 |
| expr_129 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x59f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d56c4 | 65 |
| expr_131 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (const, 0x59f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d56c4 | 66 |
| expr_133 | ExprNode | (ram, 0xd9c338, 8) (ram, 0xd9c338, 8), (const, 0x59f, 4) | — | — |
| stmt_134 | StmtNode | load | 0x6d56c8 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d56c8 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d56cc | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6d56d0 | 70 |
| expr_141 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d56d0 | 71 |
| expr_143 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x5aa, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d56d0 | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x5aa, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d56d0 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x5aa, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d56d0 | 74 |
| expr_149 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x5aa, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d56d0 | 75 |
| expr_151 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (const, 0x5aa, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d56d0 | 76 |
| expr_153 | ExprNode | (ram, 0xd9c338, 8) (ram, 0xd9c338, 8), (const, 0x5aa, 4) | — | — |
| stmt_154 | StmtNode | load | 0x6d56d4 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d56d4 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6d56d8 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d56d8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d56d8 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d56d8 | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d56d8 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d56d8 | 84 |
| expr_169 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d56d8 | 85 |
| expr_171 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d56d8 | 86 |
| expr_173 | ExprNode | (ram, 0xd9c338, 8) (ram, 0xd9c338, 8), (ram, 0xd9c338, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d56d8 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d56dc | 88 |
| expr_177 | ExprNode | (register, 0x100, 1) (const, 0x3f666666, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x6d56e0 | 89 |
| expr_179 | ExprNode | None (ram, 0x6d56f4, 1), (register, 0x100, 1) | — | — |
| stmt_180 | StmtNode | load | 0x6d56ec | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d56ec | 91 |
| expr_183 | ExprNode | (unique, 0x100002f3, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d56ec | 92 |
| expr_185 | ExprNode | (unique, 0x10000583, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d56ec | 93 |
| expr_187 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x100002f3, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d56ec | 94 |
| expr_189 | ExprNode | (unique, 0x100008eb, 8) (unique, 0x100008e3, 8), (unique, 0x10000583, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d56ec | 95 |
| expr_191 | ExprNode | (unique, 0x100008e3, 8) (unique, 0x1000058b, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d56ec | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008eb, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d56f0 | 97 |
| expr_195 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x6d56f0 | 98 |
| expr_197 | ExprNode | None (ram, 0x6d5704, 1), (unique, 0x31400, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d56f4 | 99 |
| expr_199 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_200 | StmtNode | assignment | 0x6d56f4 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_202 | StmtNode | assignment | 0x6d56f4 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_204 | StmtNode | assignment | 0x6d56f4 | 102 |
| expr_205 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_206 | StmtNode | assignment | 0x6d56f4 | 103 |
| expr_207 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4)... | — | — |
| stmt_208 | StmtNode | assignment | 0x6d56f4 | 104 |
| expr_209 | ExprNode | (ram, 0xd9c338, 8) (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8)... | — | — |
| stmt_210 | StmtNode | store | 0x6d56f8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d56f8 | 106 |
| expr_213 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x57e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d56f8 | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x57e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d56f8 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x57e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d56f8 | 109 |
| expr_219 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x57e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d56f8 | 110 |
| expr_221 | ExprNode | (ram, 0xd9c338, 8) (ram, 0xd9c338, 8), (const, 0x57e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d56f8 | 111 |
| expr_223 | ExprNode | (unique, 0x100002bb, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d56f8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000373, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d56f8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x100002bb, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d56f8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000923, 8) (unique, 0x1000091b, 8), (unique, 0x10000373, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d56f8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000091b, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d56f8 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000923, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d56fc | 117 |
| expr_235 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd9c330, 4), (const, 0xffffffff, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d5704 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d5704 | 119 |
| expr_239 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_240 | StmtNode | assignment | 0x6d5704 | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_242 | StmtNode | assignment | 0x6d5704 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_244 | StmtNode | assignment | 0x6d5704 | 122 |
| expr_245 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_246 | StmtNode | assignment | 0x6d5704 | 123 |
| expr_247 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (unique, 0x78c00, 4), (ram, 0xd9c330, ... | — | — |
| stmt_248 | StmtNode | assignment | 0x6d5704 | 124 |
| expr_249 | ExprNode | (ram, 0xd9c338, 8) (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8)... | — | — |
| stmt_250 | StmtNode | assignment | 0x6d5704 | 125 |
| expr_251 | ExprNode | (unique, 0x1000083b, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d5704 | 126 |
| expr_253 | ExprNode | (unique, 0x10000843, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d5708 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xfa0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x6d570c | 128 |
| expr_257 | ExprNode | None (ram, 0x6d5660, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d571c | 129 |
| expr_259 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0x1f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d5720 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x1a, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x6d5724 | 131 |
| expr_263 | ExprNode | None (ram, 0x6d5800, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d5728 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x1c, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x6d572c | 133 |
| expr_267 | ExprNode | None (ram, 0x6d58e8, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | load | 0x6d573c | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d573c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d5740 | 136 |
| expr_273 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x6d5740 | 137 |
| expr_275 | ExprNode | None (ram, 0x6d5c18, 1), (unique, 0x31500, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d574c | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d5754 | 139 |
| expr_279 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000236, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d5758 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x220, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d575c | 141 |
| expr_283 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000023e, 8), (const, 0xfffffffffffffde0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d5760 | 142 |
| expr_285 | ExprNode | (unique, 0x10000883, 8) (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | load | 0x6d5764 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d5764 | 144 |
| expr_289 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d5764 | 145 |
| expr_291 | ExprNode | (unique, 0x10000236, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d5764 | 146 |
| expr_293 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000883, 8), (unique, 0x1000088b, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d5764 | 147 |
| expr_295 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d5764 | 148 |
| expr_297 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d5764 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d5764 | 150 |
| expr_301 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d5764 | 151 |
| expr_303 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d5764 | 152 |
| expr_305 | ExprNode | (ram, 0xd9c338, 8) (ram, 0xd9c338, 8), (ram, 0xd9c338, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d5764 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000843, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d5768 | 154 |
| expr_309 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_310 | StmtNode | load | 0x6d5768 | 155 |
| expr_311 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d576c | 156 |
| expr_313 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000a1c, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x6d576c | 157 |
| expr_315 | ExprNode | None (ram, 0x6d57ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d576c | 158 |
| expr_317 | ExprNode | (unique, 0x10000a1c, 1) (unique, 0x4b700, 1) | — | — |
| stmt_318 | StmtNode | load | 0x6d5770 | 159 |
| expr_319 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x1000039b, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d5770 | 160 |
| expr_321 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000843, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d5774 | 161 |
| expr_323 | ExprNode | (unique, 0x100005ef, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_324 | StmtNode | assignment | 0x6d5774 | 162 |
| expr_325 | ExprNode | (unique, 0x100005f7, 8) (unique, 0x100005ef, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d5774 | 163 |
| expr_327 | ExprNode | (unique, 0x10000a1d, 8) (unique, 0x100005f7, 8), (unique, 0x1000023e, 8), (co... | — | — |
| stmt_328 | StmtNode | assignment | 0x6d5774 | 164 |
| expr_329 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000a1d, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d5778 | 165 |
| expr_331 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x6d5778 | 166 |
| expr_333 | ExprNode | None (ram, 0x6d57ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_334 | StmtNode | load | 0x6d577c | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d577c | 168 |
| expr_337 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d577c | 169 |
| expr_339 | ExprNode | (unique, 0x10000607, 8) (unique, 0x100003a3, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d577c | 170 |
| expr_341 | ExprNode | (unique, 0x10000792, 8) (unique, 0x10000607, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d577c | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000792, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | load | 0x6d5780 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d5780 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d5788 | 174 |
| expr_349 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f733333, 4), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x6d5788 | 175 |
| expr_351 | ExprNode | None (ram, 0x6d57ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_352 | StmtNode | call | 0x6d5790 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (ram, 0x31ea70, 8), (unique, 0x24100, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d5790 | 177 |
| expr_355 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x130, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d5790 | 178 |
| expr_357 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x130, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d5790 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x130, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d5790 | 180 |
| expr_361 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x130, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d5790 | 181 |
| expr_363 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (const, 0x130, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d5790 | 182 |
| expr_365 | ExprNode | (ram, 0xd9c338, 8) (ram, 0xd9c338, 8), (const, 0x130, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x6d5794 | 183 |
| expr_367 | ExprNode | None (ram, 0x6d57ec, 1), (register, 0x4000, 1) | — | — |
| stmt_368 | StmtNode | call | 0x6d579c | 184 |
| expr_369 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6d579c | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d579c | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6d579c | 187 |
| expr_375 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x138, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6d579c | 188 |
| expr_377 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x138, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6d579c | 189 |
| expr_379 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x138, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6d579c | 190 |
| expr_381 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x138, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6d579c | 191 |
| expr_383 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (const, 0x138, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6d579c | 192 |
| expr_385 | ExprNode | (ram, 0xd9c338, 8) (ram, 0xd9c338, 8), (const, 0x138, 4) | — | — |
| stmt_386 | StmtNode | load | 0x6d57a0 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6d57a0 | 194 |
| expr_389 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6d57a0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000617, 8) (unique, 0x100003bb, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6d57a0 | 196 |
| expr_393 | ExprNode | (unique, 0x100007a2, 8) (unique, 0x10000617, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6d57a0 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007a2, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6d57a4 | 198 |
| expr_397 | ExprNode | (unique, 0x10000627, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_398 | StmtNode | assignment | 0x6d57a4 | 199 |
| expr_399 | ExprNode | (unique, 0x1000062f, 8) (unique, 0x10000627, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6d57a4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000a25, 8) (unique, 0x1000062f, 8), (unique, 0x1000023e, 8), (co... | — | — |
| stmt_402 | StmtNode | assignment | 0x6d57a4 | 201 |
| expr_403 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000a25, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6d57a8 | 202 |
| expr_405 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6d57a8 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003cb, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6d57ac | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6d57b0 | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x6d57b4 | 206 |
| expr_413 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6d57b4 | 207 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d565c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6d5660 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6d5660 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x6d5660 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 4 | 0x6d5660 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 5 | 0x6d5660 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 6 | 0x6d5660 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 7 | 0x6d5660 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | inferred |
| 8 | 0x6d5660 | (ram, 0xd9c338, 8) = phi((ram, 0xd9c338, 8), (ram, 0xd9c338, 8)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (ram, 0xd9c338, 8) | inferred |
| 9 | 0x6d5660 | (unique, 0x100002b3, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100002b3, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 10 | 0x6d5660 | (unique, 0x1000031b, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x1000031b, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 11 | 0x6d5660 | (unique, 0x10000323, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x18, 8)) | (unique, 0x10000323, 8) | (unique, 0x100002b3, 8), (const, 0x18, 8) | inferred |
| 12 | 0x6d5660 | (unique, 0x100008cb, 8) = (unique, 0x100008c3, 8) + (unique, 0x1000031b, 8) | (unique, 0x100008cb, 8) | (unique, 0x100008c3, 8), (unique, 0x1000031b, 8) | exact |
| 13 | 0x6d5660 | (unique, 0x100008c3, 8) = cast((unique, 0x10000323, 8)) | (unique, 0x100008c3, 8) | (unique, 0x10000323, 8) | inferred |
| 14 | 0x6d5660 | (unique, 0xe300, 8) = cast((unique, 0x100008cb, 8)) | (unique, 0xe300, 8) | (unique, 0x100008cb, 8) | inferred |
| 15 | 0x6d5664 | (register, 0x108, 1) = int_equal((unique, 0x4b700, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4b700, 1), (const, 0x1, 1) | inferred |
| 16 | 0x6d5668 | if ((register, 0x108, 1)) goto (ram, 0x6d56ac, 1) |  | (ram, 0x6d56ac, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6d566c | (register, 0x108, 1) = int_equal((unique, 0x4b700, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4b700, 1), (const, 0x3, 1) | inferred |
| 18 | 0x6d5670 | if ((register, 0x108, 1)) goto (ram, 0x6d56e8, 1) |  | (ram, 0x6d56e8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6d5674 | (register, 0x108, 1) = int_equal((unique, 0x4b700, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4b700, 1), (const, 0x2, 1) | inferred |
| 20 | 0x6d5678 | if ((register, 0x108, 1)) goto (ram, 0x6d5704, 1) |  | (ram, 0x6d5704, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6d5680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6d5680 | (unique, 0x100002d3, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100002d3, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 23 | 0x6d5680 | (unique, 0x10000553, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000553, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 24 | 0x6d5680 | (unique, 0x1000055b, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x18, 8)) | (unique, 0x1000055b, 8) | (unique, 0x100002d3, 8), (const, 0x18, 8) | inferred |
| 25 | 0x6d5680 | (unique, 0x100008fb, 8) = (unique, 0x100008f3, 8) + (unique, 0x10000553, 8) | (unique, 0x100008fb, 8) | (unique, 0x100008f3, 8), (unique, 0x10000553, 8) | exact |
| 26 | 0x6d5680 | (unique, 0x100008f3, 8) = cast((unique, 0x1000055b, 8)) | (unique, 0x100008f3, 8) | (unique, 0x1000055b, 8) | inferred |
| 27 | 0x6d5680 | (unique, 0xc200, 8) = cast((unique, 0x100008fb, 8)) | (unique, 0xc200, 8) | (unique, 0x100008fb, 8) | inferred |
| 28 | 0x6d5684 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6d5684 | if ((unique, 0x31600, 1)) goto (ram, 0x6d56f4, 1) |  | (ram, 0x6d56f4, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x6d5688 | (unique, 0x10000903, 8) = (register, 0x4040, 8) + (const, 0x68, 8) | (unique, 0x10000903, 8) | (register, 0x4040, 8), (const, 0x68, 8) | exact |
| 31 | 0x6d5688 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 32 | 0x6d5688 | (unique, 0x1000090b, 8) = (register, 0x4040, 8) + (const, 0x6c, 8) | (unique, 0x1000090b, 8) | (register, 0x4040, 8), (const, 0x6c, 8) | exact |
| 33 | 0x6d5688 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 34 | 0x6d5688 | (unique, 0xef00, 8) = cast((unique, 0x10000903, 8)) | (unique, 0xef00, 8) | (unique, 0x10000903, 8) | inferred |
| 35 | 0x6d5688 | (unique, 0x1a2300, 8) = cast((unique, 0x1000090b, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000090b, 8) | inferred |
| 36 | 0x6d568c | (unique, 0x10000913, 8) = (register, 0x4040, 8) + (const, 0x70, 8) | (unique, 0x10000913, 8) | (register, 0x4040, 8), (const, 0x70, 8) | exact |
| 37 | 0x6d568c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6d568c | (unique, 0xc000, 8) = cast((unique, 0x10000913, 8)) | (unique, 0xc000, 8) | (unique, 0x10000913, 8) | inferred |
| 39 | 0x6d5690 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x6d5694 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x6d5694 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x6d5698 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x6d5698 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x6d569c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 45 | 0x6d56a4 | (unique, 0x2800, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x6d56a4 | if ((unique, 0x2800, 1)) goto (ram, 0x6d56f4, 1) |  | (ram, 0x6d56f4, 1), (unique, 0x2800, 1) | inferred |
| 47 | 0x6d56b0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6d56b0 | (unique, 0x100002e3, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100002e3, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 49 | 0x6d56b0 | (unique, 0x1000056b, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000056b, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 50 | 0x6d56b0 | (unique, 0x10000573, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x18, 8)) | (unique, 0x10000573, 8) | (unique, 0x100002e3, 8), (const, 0x18, 8) | inferred |
| 51 | 0x6d56b0 | (unique, 0x100008db, 8) = (unique, 0x100008d3, 8) + (unique, 0x1000056b, 8) | (unique, 0x100008db, 8) | (unique, 0x100008d3, 8), (unique, 0x1000056b, 8) | exact |
| 52 | 0x6d56b0 | (unique, 0x100008d3, 8) = cast((unique, 0x10000573, 8)) | (unique, 0x100008d3, 8) | (unique, 0x10000573, 8) | inferred |
| 53 | 0x6d56b0 | (unique, 0xc200, 8) = cast((unique, 0x100008db, 8)) | (unique, 0xc200, 8) | (unique, 0x100008db, 8) | inferred |
| 54 | 0x6d56b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6d56b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6d56f4, 1) |  | (ram, 0x6d56f4, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x6d56b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6d56b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 58 | 0x6d56bc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6d56bc | if ((unique, 0x31400, 1)) goto (ram, 0x6d56d8, 1) |  | (ram, 0x6d56d8, 1), (unique, 0x31400, 1) | inferred |
| 60 | 0x6d56c4 | (ram, 0x325610, 8)((register, 0x4098, 8)) |  | (ram, 0x325610, 8), (register, 0x4098, 8) | inferred |
| 61 | 0x6d56c4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x59f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x59f, 4) | inferred |
| 62 | 0x6d56c4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x59f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x59f, 4) | inferred |
| 63 | 0x6d56c4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x59f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x59f, 4) | inferred |
| 64 | 0x6d56c4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x59f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x59f, 4) | inferred |
| 65 | 0x6d56c4 | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x59f, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x59f, 4) | inferred |
| 66 | 0x6d56c4 | (ram, 0xd9c338, 8) = indirect((ram, 0xd9c338, 8), (const, 0x59f, 4)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (const, 0x59f, 4) | inferred |
| 67 | 0x6d56c8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6d56c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 69 | 0x6d56cc | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6d56d0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 71 | 0x6d56d0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x5aa, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x5aa, 4) | inferred |
| 72 | 0x6d56d0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x5aa, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x5aa, 4) | inferred |
| 73 | 0x6d56d0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5aa, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5aa, 4) | inferred |
| 74 | 0x6d56d0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5aa, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5aa, 4) | inferred |
| 75 | 0x6d56d0 | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x5aa, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x5aa, 4) | inferred |
| 76 | 0x6d56d0 | (ram, 0xd9c338, 8) = indirect((ram, 0xd9c338, 8), (const, 0x5aa, 4)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (const, 0x5aa, 4) | inferred |
| 77 | 0x6d56d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6d56d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 79 | 0x6d56d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x6d56d8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 81 | 0x6d56d8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 82 | 0x6d56d8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 83 | 0x6d56d8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 84 | 0x6d56d8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 85 | 0x6d56d8 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | inferred |
| 86 | 0x6d56d8 | (ram, 0xd9c338, 8) = phi((ram, 0xd9c338, 8), (ram, 0xd9c338, 8)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (ram, 0xd9c338, 8) | inferred |
| 87 | 0x6d56d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 88 | 0x6d56dc | (register, 0x100, 1) = float_lessequal((const, 0x3f666666, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f666666, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x6d56e0 | if ((register, 0x100, 1)) goto (ram, 0x6d56f4, 1) |  | (ram, 0x6d56f4, 1), (register, 0x100, 1) | inferred |
| 90 | 0x6d56ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6d56ec | (unique, 0x100002f3, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100002f3, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 92 | 0x6d56ec | (unique, 0x10000583, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000583, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 93 | 0x6d56ec | (unique, 0x1000058b, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x18, 8)) | (unique, 0x1000058b, 8) | (unique, 0x100002f3, 8), (const, 0x18, 8) | inferred |
| 94 | 0x6d56ec | (unique, 0x100008eb, 8) = (unique, 0x100008e3, 8) + (unique, 0x10000583, 8) | (unique, 0x100008eb, 8) | (unique, 0x100008e3, 8), (unique, 0x10000583, 8) | exact |
| 95 | 0x6d56ec | (unique, 0x100008e3, 8) = cast((unique, 0x1000058b, 8)) | (unique, 0x100008e3, 8) | (unique, 0x1000058b, 8) | inferred |
| 96 | 0x6d56ec | (unique, 0xc200, 8) = cast((unique, 0x100008eb, 8)) | (unique, 0xc200, 8) | (unique, 0x100008eb, 8) | inferred |
| 97 | 0x6d56f0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6d56f0 | if ((unique, 0x31400, 1)) goto (ram, 0x6d5704, 1) |  | (ram, 0x6d5704, 1), (unique, 0x31400, 1) | inferred |
| 99 | 0x6d56f4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 100 | 0x6d56f4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 101 | 0x6d56f4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 102 | 0x6d56f4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 103 | 0x6d56f4 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0... | inferred |
| 104 | 0x6d56f4 | (ram, 0xd9c338, 8) = phi((ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0... | inferred |
| 105 | 0x6d56f8 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 106 | 0x6d56f8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x57e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x57e, 4) | inferred |
| 107 | 0x6d56f8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x57e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x57e, 4) | inferred |
| 108 | 0x6d56f8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x57e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x57e, 4) | inferred |
| 109 | 0x6d56f8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x57e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x57e, 4) | inferred |
| 110 | 0x6d56f8 | (ram, 0xd9c338, 8) = indirect((ram, 0xd9c338, 8), (const, 0x57e, 4)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (const, 0x57e, 4) | inferred |
| 111 | 0x6d56f8 | (unique, 0x100002bb, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100002bb, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 112 | 0x6d56f8 | (unique, 0x10000373, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x10000373, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 113 | 0x6d56f8 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x18, 8)) | (unique, 0x1000037b, 8) | (unique, 0x100002bb, 8), (const, 0x18, 8) | inferred |
| 114 | 0x6d56f8 | (unique, 0x10000923, 8) = (unique, 0x1000091b, 8) + (unique, 0x10000373, 8) | (unique, 0x10000923, 8) | (unique, 0x1000091b, 8), (unique, 0x10000373, 8) | exact |
| 115 | 0x6d56f8 | (unique, 0x1000091b, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0x1000091b, 8) | (unique, 0x1000037b, 8) | inferred |
| 116 | 0x6d56f8 | (unique, 0xe300, 8) = cast((unique, 0x10000923, 8)) | (unique, 0xe300, 8) | (unique, 0x10000923, 8) | inferred |
| 117 | 0x6d56fc | (unique, 0x78c00, 4) = (ram, 0xd9c330, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xd9c330, 4), (const, 0xffffffff, 4) | exact |
| 118 | 0x6d5704 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | exact |
| 119 | 0x6d5704 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 120 | 0x6d5704 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 121 | 0x6d5704 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 122 | 0x6d5704 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 123 | 0x6d5704 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (unique, 0x78c00, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (unique, 0x78c00, 4), (ram, 0xd9c330, 4), (ram,... | inferred |
| 124 | 0x6d5704 | (ram, 0xd9c338, 8) = phi((ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0... | inferred |
| 125 | 0x6d5704 | (unique, 0x1000083b, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x1000083b, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 126 | 0x6d5704 | (unique, 0x10000843, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000843, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 127 | 0x6d5708 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0xfa0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xfa0, 8) | inferred |
| 128 | 0x6d570c | if ((register, 0x108, 1)) goto (ram, 0x6d5660, 1) |  | (ram, 0x6d5660, 1), (register, 0x108, 1) | inferred |
| 129 | 0x6d571c | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x1f, 4) | inferred |
| 130 | 0x6d5720 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x1a, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1a, 4) | inferred |
| 131 | 0x6d5724 | if ((register, 0x108, 1)) goto (ram, 0x6d5800, 1) |  | (ram, 0x6d5800, 1), (register, 0x108, 1) | inferred |
| 132 | 0x6d5728 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x1c, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1c, 4) | inferred |
| 133 | 0x6d572c | if ((register, 0x108, 1)) goto (ram, 0x6d58e8, 1) |  | (ram, 0x6d58e8, 1), (register, 0x108, 1) | inferred |
| 134 | 0x6d573c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x6d573c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 136 | 0x6d5740 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 137 | 0x6d5740 | if ((unique, 0x31500, 1)) goto (ram, 0x6d5c18, 1) |  | (ram, 0x6d5c18, 1), (unique, 0x31500, 1) | inferred |
| 138 | 0x6d574c | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 139 | 0x6d5754 | (register, 0x40b0, 8) = (unique, 0x10000236, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x10000236, 8), (const, 0xffffffffffffffff, 8) | exact |
| 140 | 0x6d5758 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x220, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 141 | 0x6d575c | (register, 0x40b8, 8) = (unique, 0x1000023e, 8) + (const, 0xfffffffffffffde0, 8) | (register, 0x40b8, 8) | (unique, 0x1000023e, 8), (const, 0xfffffffffffffde0, 8) | exact |
| 142 | 0x6d5760 | (unique, 0x10000883, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000883, 8) | (register, 0x4040, 8) | inferred |
| 143 | 0x6d5764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x6d5764 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 145 | 0x6d5764 | (unique, 0x10000236, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x10000236, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 146 | 0x6d5764 | (unique, 0x1000023e, 8) = phi((unique, 0x10000883, 8), (unique, 0x1000088b, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000883, 8), (unique, 0x1000088b, 8) | inferred |
| 147 | 0x6d5764 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 148 | 0x6d5764 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 149 | 0x6d5764 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 150 | 0x6d5764 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 151 | 0x6d5764 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | inferred |
| 152 | 0x6d5764 | (ram, 0xd9c338, 8) = phi((ram, 0xd9c338, 8), (ram, 0xd9c338, 8)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (ram, 0xd9c338, 8) | inferred |
| 153 | 0x6d5764 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000843, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000843, 8), (const, 0x8, 8) | inferred |
| 154 | 0x6d5768 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 155 | 0x6d5768 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 156 | 0x6d576c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000a1c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000a1c, 1) | inferred |
| 157 | 0x6d576c | if ((unique, 0x30c00, 1)) goto (ram, 0x6d57ec, 1) |  | (ram, 0x6d57ec, 1), (unique, 0x30c00, 1) | inferred |
| 158 | 0x6d576c | (unique, 0x10000a1c, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000a1c, 1) | (unique, 0x4b700, 1) | inferred |
| 159 | 0x6d5770 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x1000039b, 8) | exact |
| 160 | 0x6d5770 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000843, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000843, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6d5774 | (unique, 0x100005ef, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x100005ef, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 162 | 0x6d5774 | (unique, 0x100005f7, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0x0, 8)) | (unique, 0x100005f7, 8) | (unique, 0x100005ef, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6d5774 | (unique, 0x10000a1d, 8) = ptradd((unique, 0x100005f7, 8), (unique, 0x1000023e, 8), (const, 0x1, 8)) | (unique, 0x10000a1d, 8) | (unique, 0x100005f7, 8), (unique, 0x1000023e, 8), (const, 0x1, 8) | inferred |
| 164 | 0x6d5774 | (unique, 0x24100, 8) = cast((unique, 0x10000a1d, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a1d, 8) | inferred |
| 165 | 0x6d5778 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6d5778 | if ((unique, 0x31600, 1)) goto (ram, 0x6d57ec, 1) |  | (ram, 0x6d57ec, 1), (unique, 0x31600, 1) | inferred |
| 167 | 0x6d577c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x6d577c | (unique, 0x100003a3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6d577c | (unique, 0x10000607, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x10000607, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6d577c | (unique, 0x10000792, 8) = ptrsub((unique, 0x10000607, 8), (const, 0x0, 8)) | (unique, 0x10000792, 8) | (unique, 0x10000607, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6d577c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000792, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000792, 8), (const, 0x18, 8) | inferred |
| 172 | 0x6d5780 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x6d5780 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 174 | 0x6d5788 | (unique, 0x2b00, 1) = float_less((const, 0x3f733333, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f733333, 4), (register, 0x5000, 4) | inferred |
| 175 | 0x6d5788 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d57ec, 1) |  | (ram, 0x6d57ec, 1), (unique, 0x2b00, 1) | inferred |
| 176 | 0x6d5790 | (register, 0x4000, 1) = (ram, 0x31ea70, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x31ea70, 8), (unique, 0x24100, 8) | inferred |
| 177 | 0x6d5790 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x130, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x130, 4) | inferred |
| 178 | 0x6d5790 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x130, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x130, 4) | inferred |
| 179 | 0x6d5790 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x130, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x130, 4) | inferred |
| 180 | 0x6d5790 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x130, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x130, 4) | inferred |
| 181 | 0x6d5790 | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x130, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x130, 4) | inferred |
| 182 | 0x6d5790 | (ram, 0xd9c338, 8) = indirect((ram, 0xd9c338, 8), (const, 0x130, 4)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (const, 0x130, 4) | inferred |
| 183 | 0x6d5794 | if ((register, 0x4000, 1)) goto (ram, 0x6d57ec, 1) |  | (ram, 0x6d57ec, 1), (register, 0x4000, 1) | inferred |
| 184 | 0x6d579c | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 185 | 0x6d579c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 186 | 0x6d579c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 187 | 0x6d579c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x138, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x138, 4) | inferred |
| 188 | 0x6d579c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x138, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x138, 4) | inferred |
| 189 | 0x6d579c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x138, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x138, 4) | inferred |
| 190 | 0x6d579c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x138, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x138, 4) | inferred |
| 191 | 0x6d579c | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x138, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x138, 4) | inferred |
| 192 | 0x6d579c | (ram, 0xd9c338, 8) = indirect((ram, 0xd9c338, 8), (const, 0x138, 4)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (const, 0x138, 4) | inferred |
| 193 | 0x6d57a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x6d57a0 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6d57a0 | (unique, 0x10000617, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x10000617, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6d57a0 | (unique, 0x100007a2, 8) = ptrsub((unique, 0x10000617, 8), (const, 0x0, 8)) | (unique, 0x100007a2, 8) | (unique, 0x10000617, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6d57a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007a2, 8), (const, 0x18, 8) | inferred |
| 198 | 0x6d57a4 | (unique, 0x10000627, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x10000627, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 199 | 0x6d57a4 | (unique, 0x1000062f, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x0, 8)) | (unique, 0x1000062f, 8) | (unique, 0x10000627, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6d57a4 | (unique, 0x10000a25, 8) = ptradd((unique, 0x1000062f, 8), (unique, 0x1000023e, 8), (const, 0x1, 8)) | (unique, 0x10000a25, 8) | (unique, 0x1000062f, 8), (unique, 0x1000023e, 8), (const, 0x1, 8) | inferred |
| 201 | 0x6d57a4 | (unique, 0x24100, 8) = cast((unique, 0x10000a25, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a25, 8) | inferred |
| 202 | 0x6d57a8 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 203 | 0x6d57a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003cb, 8), (const, 0x8, 8) | inferred |
| 204 | 0x6d57ac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 205 | 0x6d57b0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6d57b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 207 | 0x6d57b4 | (unique, 0x3b500, 8) = phi((unique, 0x10000863, 8), (unique, 0x1000086b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000863, 8), (unique, 0x1000086b, 8) | inferred |
| 208 | 0x6d57b4 | (unique, 0x10000863, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000863, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x6d57b4 | (unique, 0x1000086b, 8) = copy((unique, 0x10000a2d, 8)) | (unique, 0x1000086b, 8) | (unique, 0x10000a2d, 8) | inferred |
| 210 | 0x6d57b4 | (unique, 0x10000a2d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a2d, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x6d57b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007b2, 8) | exact |
| 212 | 0x6d57b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 213 | 0x6d57b8 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6d57b8 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6d57b8 | (unique, 0x10000647, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x10000647, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 216 | 0x6d57b8 | (unique, 0x1000064f, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (unique, 0x100003eb, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6d57b8 | (unique, 0x100007b2, 8) = ptrsub((unique, 0x10000647, 8), (const, 0x0, 8)) | (unique, 0x100007b2, 8) | (unique, 0x10000647, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6d57b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000064f, 8), (const, 0x4, 8) | inferred |
| 219 | 0x6d57bc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 220 | 0x6d57c0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 221 | 0x6d57c4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 222 | 0x6d57c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 223 | 0x6d57c8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 224 | 0x6d57cc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 225 | 0x6d57d0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 226 | 0x6d57d4 | if ((register, 0x100, 1)) goto (ram, 0x6d57ec, 1) |  | (ram, 0x6d57ec, 1), (register, 0x100, 1) | inferred |
| 227 | 0x6d57e8 | (ram, 0x6d5c44, 8)((const, 0x1, 4), (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x6d5c44, 8), (const, 0x1, 4), (unique, 0x24100, 8), (const, ... | inferred |
| 228 | 0x6d57e8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x196, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x196, 4) | inferred |
| 229 | 0x6d57e8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x196, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x196, 4) | inferred |
| 230 | 0x6d57e8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x196, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x196, 4) | inferred |
| 231 | 0x6d57e8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x196, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x196, 4) | inferred |
| 232 | 0x6d57e8 | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x196, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x196, 4) | inferred |
| 233 | 0x6d57e8 | (ram, 0xd9c338, 8) = indirect((ram, 0xd9c338, 8), (const, 0x196, 4)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (const, 0x196, 4) | inferred |
| 234 | 0x6d57ec | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 235 | 0x6d57ec | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 236 | 0x6d57ec | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 237 | 0x6d57ec | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 238 | 0x6d57ec | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0... | inferred |
| 239 | 0x6d57ec | (ram, 0xd9c338, 8) = phi((ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0... | inferred |
| 240 | 0x6d57f0 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 241 | 0x6d57f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 242 | 0x6d57f8 | if ((unique, 0x31300, 1)) goto (ram, 0x6d5764, 1) |  | (ram, 0x6d5764, 1), (unique, 0x31300, 1) | inferred |
| 243 | 0x6d57f8 | (unique, 0x1000088b, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000088b, 8) | (register, 0x40b8, 8) | inferred |
| 244 | 0x6d580c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x6d580c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 246 | 0x6d5810 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 247 | 0x6d5810 | if ((unique, 0x31500, 1)) goto (ram, 0x6d5c18, 1) |  | (ram, 0x6d5c18, 1), (unique, 0x31500, 1) | inferred |
| 248 | 0x6d581c | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 249 | 0x6d5824 | (register, 0x40a8, 8) = (unique, 0x10000246, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (unique, 0x10000246, 8), (const, 0xffffffffffffffff, 8) | exact |
| 250 | 0x6d5828 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 251 | 0x6d582c | (register, 0x40b0, 8) = (unique, 0x1000024e, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40b0, 8) | (unique, 0x1000024e, 8), (const, 0xfffffffffffff398, 8) | exact |
| 252 | 0x6d5830 | (unique, 0x10000893, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000893, 8) | (register, 0x4040, 8) | inferred |
| 253 | 0x6d5834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x6d5834 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 255 | 0x6d5834 | (unique, 0x10000246, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x10000246, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 256 | 0x6d5834 | (unique, 0x1000024e, 8) = phi((unique, 0x10000893, 8), (unique, 0x1000089b, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000893, 8), (unique, 0x1000089b, 8) | inferred |
| 257 | 0x6d5834 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 258 | 0x6d5834 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 259 | 0x6d5834 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 260 | 0x6d5834 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 261 | 0x6d5834 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | inferred |
| 262 | 0x6d5834 | (ram, 0xd9c338, 8) = phi((ram, 0xd9c338, 8), (ram, 0xd9c338, 8)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (ram, 0xd9c338, 8) | inferred |
| 263 | 0x6d5834 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000083b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000083b, 8), (const, 0x8, 8) | inferred |
| 264 | 0x6d5838 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 265 | 0x6d5838 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 266 | 0x6d583c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000092b, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000092b, 1) | inferred |
| 267 | 0x6d583c | if ((unique, 0x30c00, 1)) goto (ram, 0x6d58d4, 1) |  | (ram, 0x6d58d4, 1), (unique, 0x30c00, 1) | inferred |
| 268 | 0x6d583c | (unique, 0x1000092b, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000092b, 1) | (unique, 0x4b700, 1) | inferred |
| 269 | 0x6d5840 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000040b, 8) | exact |
| 270 | 0x6d5840 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x1000083b, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x1000083b, 8), (const, 0x0, 8) | inferred |
| 271 | 0x6d5844 | (unique, 0x1000065f, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000065f, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 272 | 0x6d5844 | (unique, 0x10000667, 8) = ptrsub((unique, 0x1000065f, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (unique, 0x1000065f, 8), (const, 0x0, 8) | inferred |
| 273 | 0x6d5844 | (unique, 0x24100, 8) = ptradd((unique, 0x10000667, 8), (unique, 0x1000024e, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000667, 8), (unique, 0x1000024e, 8), (const, 0x1, 8) | inferred |
| 274 | 0x6d5848 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 275 | 0x6d5848 | if ((unique, 0x31600, 1)) goto (ram, 0x6d58d4, 1) |  | (ram, 0x6d58d4, 1), (unique, 0x31600, 1) | inferred |
| 276 | 0x6d584c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x734, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x734, 8), (const, 0x1, 8) | inferred |
| 277 | 0x6d584c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000092c, 8) | exact |
| 278 | 0x6d584c | (unique, 0x1000092c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000092c, 8) | (unique, 0xc000, 8) | inferred |
| 279 | 0x6d5850 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 280 | 0x6d5850 | if ((unique, 0x31300, 1)) goto (ram, 0x6d58d4, 1) |  | (ram, 0x6d58d4, 1), (unique, 0x31300, 1) | inferred |
| 281 | 0x6d5858 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000934, 8) | exact |
| 282 | 0x6d5858 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000093c, 8) | exact |
| 283 | 0x6d5858 | (unique, 0x10000697, 8) = (unique, 0x1000024e, 8) + (const, 0x68, 8) | (unique, 0x10000697, 8) | (unique, 0x1000024e, 8), (const, 0x68, 8) | exact |
| 284 | 0x6d5858 | (unique, 0x1000069f, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000069f, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 285 | 0x6d5858 | (unique, 0x100006a7, 8) = ptrsub((unique, 0x1000069f, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (unique, 0x1000069f, 8), (const, 0x0, 8) | inferred |
| 286 | 0x6d5858 | (unique, 0xef00, 8) = ptradd((unique, 0x100006a7, 8), (unique, 0x10000697, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x100006a7, 8), (unique, 0x10000697, 8), (const, 0x1, 8) | inferred |
| 287 | 0x6d5858 | (unique, 0x100006b7, 8) = (unique, 0x1000024e, 8) + (const, 0x6c, 8) | (unique, 0x100006b7, 8) | (unique, 0x1000024e, 8), (const, 0x6c, 8) | exact |
| 288 | 0x6d5858 | (unique, 0x100006bf, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100006bf, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 289 | 0x6d5858 | (unique, 0x100006c7, 8) = ptrsub((unique, 0x100006bf, 8), (const, 0x0, 8)) | (unique, 0x100006c7, 8) | (unique, 0x100006bf, 8), (const, 0x0, 8) | inferred |
| 290 | 0x6d5858 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100006c7, 8), (unique, 0x100006b7, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006c7, 8), (unique, 0x100006b7, 8), (const, 0x1, 8) | inferred |
| 291 | 0x6d5858 | (unique, 0x10000934, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000934, 8) | (unique, 0xef00, 8) | inferred |
| 292 | 0x6d5858 | (unique, 0x1000093c, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000093c, 8) | (unique, 0x1a2300, 8) | inferred |
| 293 | 0x6d585c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000944, 8) | exact |
| 294 | 0x6d585c | (unique, 0x100006d7, 8) = (unique, 0x1000024e, 8) + (const, 0x70, 8) | (unique, 0x100006d7, 8) | (unique, 0x1000024e, 8), (const, 0x70, 8) | exact |
| 295 | 0x6d585c | (unique, 0x100006df, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100006df, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 296 | 0x6d585c | (unique, 0x100006e7, 8) = ptrsub((unique, 0x100006df, 8), (const, 0x0, 8)) | (unique, 0x100006e7, 8) | (unique, 0x100006df, 8), (const, 0x0, 8) | inferred |
| 297 | 0x6d585c | (unique, 0xc000, 8) = ptradd((unique, 0x100006e7, 8), (unique, 0x100006d7, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e7, 8), (unique, 0x100006d7, 8), (const, 0x1, 8) | inferred |
| 298 | 0x6d585c | (unique, 0x10000944, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000944, 8) | (unique, 0xc000, 8) | inferred |
| 299 | 0x6d5860 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 300 | 0x6d5864 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 301 | 0x6d5864 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 302 | 0x6d5868 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 303 | 0x6d5868 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 304 | 0x6d586c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 305 | 0x6d5870 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3ba3d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3ba3d70a, 4) | inferred |
| 306 | 0x6d5874 | if ((register, 0x100, 1)) goto (ram, 0x6d58d4, 1) |  | (ram, 0x6d58d4, 1), (register, 0x100, 1) | inferred |
| 307 | 0x6d5878 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 308 | 0x6d5878 | (unique, 0x100006f7, 8) = (unique, 0x1000024e, 8) + (const, 0x56e, 8) | (unique, 0x100006f7, 8) | (unique, 0x1000024e, 8), (const, 0x56e, 8) | exact |
| 309 | 0x6d5878 | (unique, 0x100006ff, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100006ff, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 310 | 0x6d5878 | (unique, 0x10000707, 8) = ptrsub((unique, 0x100006ff, 8), (const, 0x0, 8)) | (unique, 0x10000707, 8) | (unique, 0x100006ff, 8), (const, 0x0, 8) | inferred |
| 311 | 0x6d5878 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000707, 8), (unique, 0x100006f7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000707, 8), (unique, 0x100006f7, 8), (const, 0x1, 8) | inferred |
| 312 | 0x6d587c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000235, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000235, 1), (const, 0x0, 1) | inferred |
| 313 | 0x6d587c | if ((unique, 0x30c00, 1)) goto (ram, 0x6d58d4, 1) |  | (ram, 0x6d58d4, 1), (unique, 0x30c00, 1) | inferred |
| 314 | 0x6d587c | (unique, 0x10000234, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000234, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 315 | 0x6d587c | (unique, 0x10000235, 1) = int_and((unique, 0x10000234, 1), (const, 0x1, 1)) | (unique, 0x10000235, 1) | (unique, 0x10000234, 1), (const, 0x1, 1) | inferred |
| 316 | 0x6d5884 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 317 | 0x6d5884 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 318 | 0x6d5884 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 319 | 0x6d5884 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x50f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x50f, 4) | inferred |
| 320 | 0x6d5884 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x50f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x50f, 4) | inferred |
| 321 | 0x6d5884 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x50f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x50f, 4) | inferred |
| 322 | 0x6d5884 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x50f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x50f, 4) | inferred |
| 323 | 0x6d5884 | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x50f, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x50f, 4) | inferred |
| 324 | 0x6d5884 | (ram, 0xd9c338, 8) = indirect((ram, 0xd9c338, 8), (const, 0x50f, 4)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (const, 0x50f, 4) | inferred |
| 325 | 0x6d5888 | (unique, 0x10000717, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000717, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 326 | 0x6d5888 | (unique, 0x1000071f, 8) = ptrsub((unique, 0x10000717, 8), (const, 0x0, 8)) | (unique, 0x1000071f, 8) | (unique, 0x10000717, 8), (const, 0x0, 8) | inferred |
| 327 | 0x6d5888 | (unique, 0x1000094c, 8) = ptradd((unique, 0x1000071f, 8), (unique, 0x1000024e, 8), (const, 0x1, 8)) | (unique, 0x1000094c, 8) | (unique, 0x1000071f, 8), (unique, 0x1000024e, 8), (const, 0x1, 8) | inferred |
| 328 | 0x6d5888 | (unique, 0x24100, 8) = cast((unique, 0x1000094c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000094c, 8) | inferred |
| 329 | 0x6d588c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 330 | 0x6d588c | (unique, 0x10000413, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 331 | 0x6d588c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000413, 8), (const, 0x18, 8) | inferred |
| 332 | 0x6d5890 | (unique, 0x10000423, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 333 | 0x6d5890 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000423, 8), (const, 0x8, 8) | inferred |
| 334 | 0x6d5894 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 335 | 0x6d5898 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 336 | 0x6d589c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 337 | 0x6d589c | (unique, 0x3b500, 8) = phi((unique, 0x10000853, 8), (unique, 0x1000085b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000853, 8), (unique, 0x1000085b, 8) | inferred |
| 338 | 0x6d589c | (unique, 0x10000853, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000853, 8) | (unique, 0x23700, 8) | inferred |
| 339 | 0x6d589c | (unique, 0x1000085b, 8) = copy((unique, 0x10000954, 8)) | (unique, 0x1000085b, 8) | (unique, 0x10000954, 8) | inferred |
| 340 | 0x6d589c | (unique, 0x10000954, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000954, 8) | (unique, 0x23700, 8) | inferred |
| 341 | 0x6d58a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007c2, 8) | exact |
| 342 | 0x6d58a0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 343 | 0x6d58a0 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 344 | 0x6d58a0 | (unique, 0x10000443, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 345 | 0x6d58a0 | (unique, 0x1000073f, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x1000073f, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 346 | 0x6d58a0 | (unique, 0x10000747, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x10000747, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 347 | 0x6d58a0 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x1000073f, 8), (const, 0x0, 8)) | (unique, 0x100007c2, 8) | (unique, 0x1000073f, 8), (const, 0x0, 8) | inferred |
| 348 | 0x6d58a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000747, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000747, 8), (const, 0x4, 8) | inferred |
| 349 | 0x6d58a4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 350 | 0x6d58a8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 351 | 0x6d58ac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 352 | 0x6d58b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 353 | 0x6d58b0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 354 | 0x6d58b4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 355 | 0x6d58b8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 356 | 0x6d58bc | if ((register, 0x100, 1)) goto (ram, 0x6d58d4, 1) |  | (ram, 0x6d58d4, 1), (register, 0x100, 1) | inferred |
| 357 | 0x6d58d0 | (ram, 0x6d5c44, 8)((const, 0x2, 4), (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x6d5c44, 8), (const, 0x2, 4), (unique, 0x24100, 8), (const, ... | inferred |
| 358 | 0x6d58d0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x56d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x56d, 4) | inferred |
| 359 | 0x6d58d0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x56d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x56d, 4) | inferred |
| 360 | 0x6d58d0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x56d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x56d, 4) | inferred |
| 361 | 0x6d58d0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x56d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x56d, 4) | inferred |
| 362 | 0x6d58d0 | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x56d, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x56d, 4) | inferred |
| 363 | 0x6d58d0 | (ram, 0xd9c338, 8) = indirect((ram, 0xd9c338, 8), (const, 0x56d, 4)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (const, 0x56d, 4) | inferred |
| 364 | 0x6d58d4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 365 | 0x6d58d4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 366 | 0x6d58d4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 367 | 0x6d58d4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 368 | 0x6d58d4 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0... | inferred |
| 369 | 0x6d58d4 | (ram, 0xd9c338, 8) = phi((ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0... | inferred |
| 370 | 0x6d58d8 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 371 | 0x6d58e0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 372 | 0x6d58e0 | if ((unique, 0x31300, 1)) goto (ram, 0x6d5834, 1) |  | (ram, 0x6d5834, 1), (unique, 0x31300, 1) | inferred |
| 373 | 0x6d58e0 | (unique, 0x1000089b, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000089b, 8) | (register, 0x40b0, 8) | inferred |
| 374 | 0x6d58e8 | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x7, 4) | inferred |
| 375 | 0x6d58ec | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x5, 4) | inferred |
| 376 | 0x6d58f0 | if ((register, 0x108, 1)) goto (ram, 0x6d5c18, 1) |  | (ram, 0x6d5c18, 1), (register, 0x108, 1) | inferred |
| 377 | 0x6d58f0 | (unique, 0x100008a3, 8) = copy((ram, 0xd9c338, 8)) | (unique, 0x100008a3, 8) | (ram, 0xd9c338, 8) | inferred |
| 378 | 0x6d5900 | (unique, 0x100005b3, 1) = int_notequal((unique, 0x100005ce, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 1) | (unique, 0x100005ce, 8), (const, 0x0, 8) | inferred |
| 379 | 0x6d5900 | if ((unique, 0x100005b3, 1)) goto (ram, 0x6d5a08, 1) |  | (ram, 0x6d5a08, 1), (unique, 0x100005b3, 1) | inferred |
| 380 | 0x6d5900 | (unique, 0x100005b4, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x100005b4, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 381 | 0x6d5900 | (unique, 0x100005bc, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (unique, 0x100005bc, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 382 | 0x6d5900 | (unique, 0x100005c4, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (unique, 0x100005c4, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 383 | 0x6d5900 | (unique, 0x100005c8, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x100005c8, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 384 | 0x6d5900 | (unique, 0x100005ca, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (unique, 0x100005ca, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | inferred |
| 385 | 0x6d5900 | (unique, 0x100008bb, 8) = phi((unique, 0x100008a3, 8), (unique, 0x100008ab, 8), (unique, 0x100008b3, 8)) | (unique, 0x100008bb, 8) | (unique, 0x100008a3, 8), (unique, 0x100008ab, 8), (unique, 0x100008... | inferred |
| 386 | 0x6d5900 | (unique, 0x100005d6, 8) = phi((ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8)) | (unique, 0x100005d6, 8) | (ram, 0xd9c338, 8), (ram, 0xd9c338, 8), (ram, 0xd9c338, 8) | inferred |
| 387 | 0x6d5900 | (unique, 0x100005ce, 8) = copy((unique, 0x100008bb, 8)) | (unique, 0x100005ce, 8) | (unique, 0x100008bb, 8) | inferred |
| 388 | 0x6d5914 | (unique, 0x10000994, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000994, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x6d5914 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ce, 8), (const, 0x8, 8) | inferred |
| 390 | 0x6d5914 | (register, 0x4040, 8) = cast((unique, 0x10000994, 8)) | (register, 0x4040, 8) | (unique, 0x10000994, 8) | inferred |
| 391 | 0x6d591c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000463, 8) | exact |
| 392 | 0x6d591c | (unique, 0xc200, 8) = ptradd((unique, 0x100005ce, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ce, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 393 | 0x6d591c | (unique, 0x10000463, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 394 | 0x6d5920 | (unique, 0x100005ee, 1) = int_notequal((unique, 0x100005e6, 8), (const, 0x0, 8)) | (unique, 0x100005ee, 1) | (unique, 0x100005e6, 8), (const, 0x0, 8) | inferred |
| 395 | 0x6d5920 | if ((unique, 0x100005ee, 1)) goto (ram, 0x6d59e0, 1) |  | (ram, 0x6d59e0, 1), (unique, 0x100005ee, 1) | inferred |
| 396 | 0x6d5920 | (unique, 0x100005de, 8) = phi((register, 0x4040, 8), (ram, 0xd9c338, 8)) | (unique, 0x100005de, 8) | (register, 0x4040, 8), (ram, 0xd9c338, 8) | inferred |
| 397 | 0x6d5920 | (unique, 0x100005e6, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100005e6, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 398 | 0x6d5928 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000046b, 8) | exact |
| 399 | 0x6d5928 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 400 | 0x6d5928 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x100005ce, 8), (const, 0x0, 8) | inferred |
| 401 | 0x6d5928 | (unique, 0x48500, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100005ce, 8), (const, 0x8, 8) | inferred |
| 402 | 0x6d5930 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((unique, 0x48400, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (unique, 0x48400, 8) | inferred |
| 403 | 0x6d5930 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 404 | 0x6d5930 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 405 | 0x6d5930 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 406 | 0x6d5930 | (ram, 0xcc3bc0, 8) = indirect((unique, 0x100005b4, 8), (const, 0x20e, 4)) | (ram, 0xcc3bc0, 8) | (unique, 0x100005b4, 8), (const, 0x20e, 4) | inferred |
| 407 | 0x6d5930 | (ram, 0xcc3bd0, 8) = indirect((unique, 0x100005bc, 8), (const, 0x20e, 4)) | (ram, 0xcc3bd0, 8) | (unique, 0x100005bc, 8), (const, 0x20e, 4) | inferred |
| 408 | 0x6d5930 | (ram, 0xcdc590, 4) = indirect((unique, 0x100005c4, 4), (const, 0x20e, 4)) | (ram, 0xcdc590, 4) | (unique, 0x100005c4, 4), (const, 0x20e, 4) | inferred |
| 409 | 0x6d5930 | (ram, 0xd18350, 2) = indirect((unique, 0x100005c8, 2), (const, 0x20e, 4)) | (ram, 0xd18350, 2) | (unique, 0x100005c8, 2), (const, 0x20e, 4) | inferred |
| 410 | 0x6d5930 | (ram, 0xd9c330, 4) = indirect((unique, 0x100005ca, 4), (const, 0x20e, 4)) | (ram, 0xd9c330, 4) | (unique, 0x100005ca, 4), (const, 0x20e, 4) | inferred |
| 411 | 0x6d5930 | (ram, 0xd9c338, 8) = indirect((unique, 0x100005d6, 8), (const, 0x20e, 4)) | (ram, 0xd9c338, 8) | (unique, 0x100005d6, 8), (const, 0x20e, 4) | inferred |
| 412 | 0x6d5944 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 413 | 0x6d5944 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 414 | 0x6d5944 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 415 | 0x6d5944 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 416 | 0x6d5944 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x21a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x21a, 4) | inferred |
| 417 | 0x6d5944 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x21a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x21a, 4) | inferred |
| 418 | 0x6d5944 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x21a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x21a, 4) | inferred |
| 419 | 0x6d5944 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x21a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x21a, 4) | inferred |
| 420 | 0x6d5944 | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x21a, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x21a, 4) | inferred |
| 421 | 0x6d5944 | (ram, 0xd9c338, 8) = indirect((ram, 0xd9c338, 8), (const, 0x21a, 4)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (const, 0x21a, 4) | inferred |
| 422 | 0x6d5948 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 423 | 0x6d5948 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 424 | 0x6d5948 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 425 | 0x6d594c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 426 | 0x6d5950 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 427 | 0x6d5954 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 428 | 0x6d5958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 429 | 0x6d5958 | (unique, 0x1000029b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000029b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 430 | 0x6d5958 | (unique, 0xe300, 8) = ptradd((unique, 0x1000029b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000029b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 431 | 0x6d595c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 432 | 0x6d5960 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 433 | 0x6d5960 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 434 | 0x6d5964 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 435 | 0x6d5964 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 436 | 0x6d5968 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 437 | 0x6d5968 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 438 | 0x6d596c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 439 | 0x6d5970 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 440 | 0x6d5970 | (unique, 0x1000075f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000075f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 441 | 0x6d5970 | (unique, 0x100007d2, 8) = ptrsub((unique, 0x1000075f, 8), (const, 0x18, 8)) | (unique, 0x100007d2, 8) | (unique, 0x1000075f, 8), (const, 0x18, 8) | inferred |
| 442 | 0x6d5970 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100007d2, 8), (const, 0xc, 8) | inferred |
| 443 | 0x6d5974 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (const, 0x41f00000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x41f00000, 4) | inferred |
| 444 | 0x6d5978 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 445 | 0x6d597c | if ((register, 0x100, 1)) goto (ram, 0x6d5a00, 1) |  | (ram, 0x6d5a00, 1), (register, 0x100, 1) | inferred |
| 446 | 0x6d597c | (unique, 0x100008ab, 8) = copy((unique, 0x48700, 8)) | (unique, 0x100008ab, 8) | (unique, 0x48700, 8) | inferred |
| 447 | 0x6d5980 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 448 | 0x6d5984 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 449 | 0x6d5984 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 450 | 0x6d5984 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 451 | 0x6d5984 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 452 | 0x6d5984 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 453 | 0x6d5984 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 454 | 0x6d5984 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | inferred |
| 455 | 0x6d5984 | (ram, 0xd9c338, 8) = phi((ram, 0xd9c338, 8), (ram, 0xd9c338, 8)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (ram, 0xd9c338, 8) | inferred |
| 456 | 0x6d5984 | (unique, 0x100002c3, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100002c3, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 457 | 0x6d5984 | (unique, 0x1000048b, 8) = (register, 0x40d8, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x1000048b, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 458 | 0x6d5984 | (unique, 0x10000493, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x18, 8)) | (unique, 0x10000493, 8) | (unique, 0x100002c3, 8), (const, 0x18, 8) | inferred |
| 459 | 0x6d5984 | (unique, 0x10000964, 8) = (unique, 0x1000095c, 8) + (unique, 0x1000048b, 8) | (unique, 0x10000964, 8) | (unique, 0x1000095c, 8), (unique, 0x1000048b, 8) | exact |
| 460 | 0x6d5984 | (unique, 0x1000095c, 8) = cast((unique, 0x10000493, 8)) | (unique, 0x1000095c, 8) | (unique, 0x10000493, 8) | inferred |
| 461 | 0x6d5984 | (unique, 0xe300, 8) = cast((unique, 0x10000964, 8)) | (unique, 0xe300, 8) | (unique, 0x10000964, 8) | inferred |
| 462 | 0x6d5988 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 463 | 0x6d5988 | if ((unique, 0x31500, 1)) goto (ram, 0x6d59c0, 1) |  | (ram, 0x6d59c0, 1), (unique, 0x31500, 1) | inferred |
| 464 | 0x6d5990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 465 | 0x6d5990 | (unique, 0x10000303, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000303, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 466 | 0x6d5990 | (unique, 0x1000059b, 8) = (register, 0x40d8, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000059b, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 467 | 0x6d5990 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x18, 8)) | (unique, 0x100005a3, 8) | (unique, 0x10000303, 8), (const, 0x18, 8) | inferred |
| 468 | 0x6d5990 | (unique, 0x10000974, 8) = (unique, 0x1000096c, 8) + (unique, 0x1000059b, 8) | (unique, 0x10000974, 8) | (unique, 0x1000096c, 8), (unique, 0x1000059b, 8) | exact |
| 469 | 0x6d5990 | (unique, 0x1000096c, 8) = cast((unique, 0x100005a3, 8)) | (unique, 0x1000096c, 8) | (unique, 0x100005a3, 8) | inferred |
| 470 | 0x6d5990 | (register, 0x40a8, 8) = cast((unique, 0x10000974, 8)) | (register, 0x40a8, 8) | (unique, 0x10000974, 8) | inferred |
| 471 | 0x6d5994 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x48400, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 472 | 0x6d5998 | if ((register, 0x108, 1)) goto (ram, 0x6d59c0, 1) |  | (ram, 0x6d59c0, 1), (register, 0x108, 1) | inferred |
| 473 | 0x6d599c | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 474 | 0x6d599c | if ((unique, 0x31600, 1)) goto (ram, 0x6d59ac, 1) |  | (ram, 0x6d59ac, 1), (unique, 0x31600, 1) | inferred |
| 475 | 0x6d59a8 | (ram, 0x32e120, 8)((unique, 0x48400, 8), (register, 0x40a8, 8)) |  | (ram, 0x32e120, 8), (unique, 0x48400, 8), (register, 0x40a8, 8) | inferred |
| 476 | 0x6d59a8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x27d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x27d, 4) | inferred |
| 477 | 0x6d59a8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x27d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x27d, 4) | inferred |
| 478 | 0x6d59a8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x27d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x27d, 4) | inferred |
| 479 | 0x6d59a8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x27d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x27d, 4) | inferred |
| 480 | 0x6d59a8 | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x27d, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x27d, 4) | inferred |
| 481 | 0x6d59a8 | (ram, 0xd9c338, 8) = indirect((ram, 0xd9c338, 8), (const, 0x27d, 4)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (const, 0x27d, 4) | inferred |
| 482 | 0x6d59ac | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 483 | 0x6d59ac | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 484 | 0x6d59ac | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 485 | 0x6d59ac | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 486 | 0x6d59ac | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | inferred |
| 487 | 0x6d59ac | (ram, 0xd9c338, 8) = phi((ram, 0xd9c338, 8), (ram, 0xd9c338, 8)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (ram, 0xd9c338, 8) | inferred |
| 488 | 0x6d59b0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 489 | 0x6d59b0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x287, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x287, 4) | inferred |
| 490 | 0x6d59b0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x287, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x287, 4) | inferred |
| 491 | 0x6d59b0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x287, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x287, 4) | inferred |
| 492 | 0x6d59b0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x287, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x287, 4) | inferred |
| 493 | 0x6d59b0 | (ram, 0xd9c338, 8) = indirect((ram, 0xd9c338, 8), (const, 0x287, 4)) | (ram, 0xd9c338, 8) | (ram, 0xd9c338, 8), (const, 0x287, 4) | inferred |
| 494 | 0x6d59b0 | (unique, 0x100002cb, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100002cb, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 495 | 0x6d59b0 | (unique, 0x100004ab, 8) = (register, 0x40d8, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x100004ab, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 496 | 0x6d59b0 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x18, 8)) | (unique, 0x100004b3, 8) | (unique, 0x100002cb, 8), (const, 0x18, 8) | inferred |
| 497 | 0x6d59b0 | (unique, 0x10000984, 8) = (unique, 0x1000097c, 8) + (unique, 0x100004ab, 8) | (unique, 0x10000984, 8) | (unique, 0x1000097c, 8), (unique, 0x100004ab, 8) | exact |
| 498 | 0x6d59b0 | (unique, 0x1000097c, 8) = cast((unique, 0x100004b3, 8)) | (unique, 0x1000097c, 8) | (unique, 0x100004b3, 8) | inferred |
| 499 | 0x6d59b0 | (unique, 0xe300, 8) = cast((unique, 0x10000984, 8)) | (unique, 0xe300, 8) | (unique, 0x10000984, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 84 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x6d5610\n0x6d565c"]
    BB1["Block 1\n0x6d5660\n0x6d5668"]
    BB2["Block 2\n0x6d56ac\n0x6d56b4"]
    BB3["Block 3\n0x6d56b8\n0x6d56bc"]
    BB4["Block 4\n0x6d56c0\n0x6d56d4"]
    BB5["Block 5\n0x6d56d8\n0x6d56e0"]
    BB6["Block 6\n0x6d566c\n0x6d5670"]
    BB7["Block 7\n0x6d56e8\n0x6d56f0"]
    BB8["Block 8\n0x6d5674\n0x6d5678"]
    BB9["Block 9\n0x6d567c\n0x6d5684"]
    BB10["Block 10\n0x6d5688\n0x6d56a4"]
    BB11["Block 11\n0x6d56f4\n0x6d5700"]
    BB12["Block 12\n0x6d5704\n0x6d570c"]
    BB13["Block 13\n0x6d5710\n0x6d5724"]
    BB14["Block 14\n0x6d5800\n0x6d5810"]
    BB15["Block 15\n0x6d5814\n0x6d5830"]
    BB16["Block 16\n0x6d5834\n0x6d583c"]
    BB17["Block 17\n0x6d5840\n0x6d5848"]
    BB18["Block 18\n0x6d584c\n0x6d5850"]
    BB19["Block 19\n0x6d5854\n0x6d5874"]
    BB20["Block 20\n0x6d5878\n0x6d587c"]
    BB21["Block 21\n0x6d5880\n0x6d589c"]
    BB22["Block 22\n0x6d589c\n0x6d589c"]
    BB23["Block 23\n0x6d589c\n0x6d58bc"]
    BB24["Block 24\n0x6d58c0\n0x6d58d0"]
    BB25["Block 25\n0x6d58d4\n0x6d58e0"]
    BB26["Block 26\n0x6d5728\n0x6d572c"]
    BB27["Block 27\n0x6d58e8\n0x6d58f0"]
    BB28["Block 28\n0x6d5900\n0x6d5900"]
    BB29["Block 29\n0x6d5928\n0x6d597c"]
    BB30["Block 30\n0x6d5980\n0x6d5980"]
    BB31["Block 31\n0x6d5984\n0x6d5988"]
    BB32["Block 32\n0x6d598c\n0x6d5998"]
    BB33["Block 33\n0x6d599c\n0x6d599c"]
    BB34["Block 34\n0x6d59a0\n0x6d59a8"]
    BB35["Block 35\n0x6d59ac\n0x6d59bc"]
    BB36["Block 36\n0x6d59c0\n0x6d59c8"]
    BB37["Block 37\n0x6d59cc\n0x6d59d4"]
    BB38["Block 38\n0x6d5914\n0x6d5920"]
    BB39["Block 39\n0x6d59d8\n0x6d59dc"]
    BB40["Block 40\n0x6d5920\n0x6d5920"]
    BB41["Block 41\n0x6d59e0\n0x6d59e4"]
    BB42["Block 42\n0x6d59e8\n0x6d59ec"]
    BB43["Block 43\n0x6d59f0\n0x6d59f4"]
    BB44["Block 44\n0x6d59f8\n0x6d59fc"]
    BB45["Block 45\n0x6d5a08\n0x6d5a14"]
    BB46["Block 46\n0x6d5a18\n0x6d5a98"]
    BB47["Block 47\n0x6d5a98\n0x6d5a98"]
    BB48["Block 48\n0x6d5a98\n0x6d5aa4"]
    BB49["Block 49\n0x6d5aa4\n0x6d5aa4"]
    BB50["Block 50\n0x6d5aa4\n0x6d5ab0"]
    BB51["Block 51\n0x6d5abc\n0x6d5ac0"]
    BB52["Block 52\n0x6d5ab4\n0x6d5ab8"]
    BB53["Block 53\n0x6d5ac4\n0x6d5acc"]
    BB54["Block 54\n0x6d5ad0\n0x6d5af8"]
    BB55["Block 55\n0x6d5bcc\n0x6d5bd4"]
    BB56["Block 56\n0x6d5afc\n0x6d5b04"]
    BB57["Block 57\n0x6d5b04\n0x6d5b04"]
    BB58["Block 58\n0x6d5b04\n0x6d5b10"]
    BB59["Block 59\n0x6d5b14\n0x6d5b24"]
    BB60["Block 60\n0x6d5b24\n0x6d5b24"]
    BB61["Block 61\n0x6d5b24\n0x6d5b34"]
    BB62["Block 62\n0x6d5b34\n0x6d5b34"]
    BB63["Block 63\n0x6d5b38\n0x6d5b48"]
    BB64["Block 64\n0x6d5b4c\n0x6d5ba0"]
    BB65["Block 65\n0x6d5ba4\n0x6d5bb0"]
    BB66["Block 66\n0x6d5bf0\n0x6d5c0c"]
    BB67["Block 67\n0x6d5c10\n0x6d5c40"]
    BB68["Block 68\n0x6d5c18\n0x6d5c40"]
    BB69["Block 69\n0x6d5bb4\n0x6d5bb8"]
    BB70["Block 70\n0x6d5bbc\n0x6d5bc4"]
    BB71["Block 71\n0x6d5bd8\n0x6d5be8"]
    BB72["Block 72\n0x6d5730\n0x6d5740"]
    BB73["Block 73\n0x6d5744\n0x6d5760"]
    BB74["Block 74\n0x6d5764\n0x6d576c"]
    BB75["Block 75\n0x6d5770\n0x6d5778"]
    BB76["Block 76\n0x6d577c\n0x6d5788"]
    BB77["Block 77\n0x6d578c\n0x6d5794"]
    BB78["Block 78\n0x6d5798\n0x6d57b4"]
    BB79["Block 79\n0x6d57b4\n0x6d57b4"]
    BB80["Block 80\n0x6d57b4\n0x6d57d4"]
    BB81["Block 81\n0x6d57d8\n0x6d57e8"]
    BB82["Block 82\n0x6d57ec\n0x6d57f8"]
    BB83["Block 83\n0x6d5c18\n0x6d5c40"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB1
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB83
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB83
    BB25 -->|"branch true"| BB16
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB72
    BB27 -->|"branch false"| BB83
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB45
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB28
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB31
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB28
    BB45 -->|"branch false"| BB83
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB83
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB71
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB70
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB69
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB69
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB69
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB83
    BB69 -->|"fallthrough"| BB62
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB59
    BB71 -->|"branch false"| BB83
    BB71 -->|"branch true"| BB55
    BB72 -->|"branch false"| BB83
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB82
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB82
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB82
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB82
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB74
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d5610 | 0x6d565c | 0 | 1 |
| 1 | 0x6d5660 | 0x6d5668 | 2 | 2 |
| 2 | 0x6d56ac | 0x6d56b4 | 1 | 2 |
| 3 | 0x6d56b8 | 0x6d56bc | 1 | 2 |
| 4 | 0x6d56c0 | 0x6d56d4 | 1 | 1 |
| 5 | 0x6d56d8 | 0x6d56e0 | 2 | 2 |
| 6 | 0x6d566c | 0x6d5670 | 1 | 2 |
| 7 | 0x6d56e8 | 0x6d56f0 | 1 | 2 |
| 8 | 0x6d5674 | 0x6d5678 | 1 | 2 |
| 9 | 0x6d567c | 0x6d5684 | 1 | 2 |
| 10 | 0x6d5688 | 0x6d56a4 | 1 | 2 |
| 11 | 0x6d56f4 | 0x6d5700 | 5 | 1 |
| 12 | 0x6d5704 | 0x6d570c | 5 | 2 |
| 13 | 0x6d5710 | 0x6d5724 | 1 | 2 |
| 14 | 0x6d5800 | 0x6d5810 | 1 | 2 |
| 15 | 0x6d5814 | 0x6d5830 | 1 | 1 |
| 16 | 0x6d5834 | 0x6d583c | 2 | 2 |
| 17 | 0x6d5840 | 0x6d5848 | 1 | 2 |
| 18 | 0x6d584c | 0x6d5850 | 1 | 2 |
| 19 | 0x6d5854 | 0x6d5874 | 1 | 2 |
| 20 | 0x6d5878 | 0x6d587c | 1 | 2 |
| 21 | 0x6d5880 | 0x6d589c | 1 | 2 |
| 22 | 0x6d589c | 0x6d589c | 1 | 1 |
| 23 | 0x6d589c | 0x6d58bc | 2 | 2 |
| 24 | 0x6d58c0 | 0x6d58d0 | 1 | 1 |
| 25 | 0x6d58d4 | 0x6d58e0 | 7 | 2 |
| 26 | 0x6d5728 | 0x6d572c | 1 | 2 |
| 27 | 0x6d58e8 | 0x6d58f0 | 1 | 2 |
| 28 | 0x6d5900 | 0x6d5900 | 3 | 2 |
| 29 | 0x6d5928 | 0x6d597c | 1 | 2 |
| 30 | 0x6d5980 | 0x6d5980 | 1 | 1 |
| 31 | 0x6d5984 | 0x6d5988 | 2 | 2 |
| 32 | 0x6d598c | 0x6d5998 | 1 | 2 |
| 33 | 0x6d599c | 0x6d599c | 1 | 2 |
| 34 | 0x6d59a0 | 0x6d59a8 | 1 | 1 |
| 35 | 0x6d59ac | 0x6d59bc | 2 | 1 |
| 36 | 0x6d59c0 | 0x6d59c8 | 3 | 2 |
| 37 | 0x6d59cc | 0x6d59d4 | 1 | 2 |
| 38 | 0x6d5914 | 0x6d5920 | 1 | 1 |
| 39 | 0x6d59d8 | 0x6d59dc | 1 | 1 |
| 40 | 0x6d5920 | 0x6d5920 | 2 | 2 |
| 41 | 0x6d59e0 | 0x6d59e4 | 1 | 1 |
| 42 | 0x6d59e8 | 0x6d59ec | 2 | 2 |
| 43 | 0x6d59f0 | 0x6d59f4 | 1 | 1 |
| 44 | 0x6d59f8 | 0x6d59fc | 2 | 1 |
| 45 | 0x6d5a08 | 0x6d5a14 | 1 | 2 |
| 46 | 0x6d5a18 | 0x6d5a98 | 1 | 2 |
| 47 | 0x6d5a98 | 0x6d5a98 | 1 | 1 |
| 48 | 0x6d5a98 | 0x6d5aa4 | 2 | 2 |
| 49 | 0x6d5aa4 | 0x6d5aa4 | 1 | 1 |
| 50 | 0x6d5aa4 | 0x6d5ab0 | 2 | 2 |
| 51 | 0x6d5abc | 0x6d5ac0 | 1 | 1 |
| 52 | 0x6d5ab4 | 0x6d5ab8 | 1 | 1 |
| 53 | 0x6d5ac4 | 0x6d5acc | 2 | 2 |
| 54 | 0x6d5ad0 | 0x6d5af8 | 1 | 1 |
| 55 | 0x6d5bcc | 0x6d5bd4 | 2 | 2 |
| 56 | 0x6d5afc | 0x6d5b04 | 1 | 2 |
| 57 | 0x6d5b04 | 0x6d5b04 | 1 | 1 |
| 58 | 0x6d5b04 | 0x6d5b10 | 2 | 1 |
| 59 | 0x6d5b14 | 0x6d5b24 | 2 | 2 |
| 60 | 0x6d5b24 | 0x6d5b24 | 1 | 1 |
| 61 | 0x6d5b24 | 0x6d5b34 | 2 | 1 |
| 62 | 0x6d5b34 | 0x6d5b34 | 2 | 2 |
| 63 | 0x6d5b38 | 0x6d5b48 | 1 | 2 |
| 64 | 0x6d5b4c | 0x6d5ba0 | 1 | 2 |
| 65 | 0x6d5ba4 | 0x6d5bb0 | 1 | 2 |
| 66 | 0x6d5bf0 | 0x6d5c0c | 1 | 2 |
| 67 | 0x6d5c10 | 0x6d5c40 | 1 | 0 |
| 68 | 0x6d5c18 | 0x6d5c40 | 1 | 0 |
| 69 | 0x6d5bb4 | 0x6d5bb8 | 3 | 1 |
| 70 | 0x6d5bbc | 0x6d5bc4 | 1 | 2 |
| 71 | 0x6d5bd8 | 0x6d5be8 | 2 | 2 |
| 72 | 0x6d5730 | 0x6d5740 | 1 | 2 |
| 73 | 0x6d5744 | 0x6d5760 | 1 | 1 |
| 74 | 0x6d5764 | 0x6d576c | 2 | 2 |
| 75 | 0x6d5770 | 0x6d5778 | 1 | 2 |
| 76 | 0x6d577c | 0x6d5788 | 1 | 2 |
| 77 | 0x6d578c | 0x6d5794 | 1 | 2 |
| 78 | 0x6d5798 | 0x6d57b4 | 1 | 2 |
| 79 | 0x6d57b4 | 0x6d57b4 | 1 | 1 |
| 80 | 0x6d57b4 | 0x6d57d4 | 2 | 2 |
| 81 | 0x6d57d8 | 0x6d57e8 | 1 | 1 |
| 82 | 0x6d57ec | 0x6d57f8 | 6 | 2 |
| 83 | 0x6d5c18 | 0x6d5c40 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 79 | **Edges:** 129

```mermaid
flowchart TD
    BB0["Block 0\n0x6d5610\n0x6d565f"]
    BB1["Block 1\n0x6d5660\n0x6d566b"]
    BB2["Block 2\n0x6d566c\n0x6d5673"]
    BB3["Block 3\n0x6d5674\n0x6d567b"]
    BB4["Block 4\n0x6d567c\n0x6d5687"]
    BB5["Block 5\n0x6d5688\n0x6d56a7"]
    BB6["Block 6\n0x6d56a8\n0x6d56ab"]
    BB7["Block 7\n0x6d56ac\n0x6d56b7"]
    BB8["Block 8\n0x6d56b8\n0x6d56bf"]
    BB9["Block 9\n0x6d56c0\n0x6d56d7"]
    BB10["Block 10\n0x6d56d8\n0x6d56e3"]
    BB11["Block 11\n0x6d56e4\n0x6d56e7"]
    BB12["Block 12\n0x6d56e8\n0x6d56f3"]
    BB13["Block 13\n0x6d56f4\n0x6d5703"]
    BB14["Block 14\n0x6d5704\n0x6d570f"]
    BB15["Block 15\n0x6d5710\n0x6d5727"]
    BB16["Block 16\n0x6d5728\n0x6d572f"]
    BB17["Block 17\n0x6d5730\n0x6d5743"]
    BB18["Block 18\n0x6d5744\n0x6d5763"]
    BB19["Block 19\n0x6d5764\n0x6d576f"]
    BB20["Block 20\n0x6d5770\n0x6d577b"]
    BB21["Block 21\n0x6d577c\n0x6d578b"]
    BB22["Block 22\n0x6d578c\n0x6d5797"]
    BB23["Block 23\n0x6d5798\n0x6d57d7"]
    BB24["Block 24\n0x6d57d8\n0x6d57eb"]
    BB25["Block 25\n0x6d57ec\n0x6d57fb"]
    BB26["Block 26\n0x6d57fc\n0x6d57ff"]
    BB27["Block 27\n0x6d5800\n0x6d5813"]
    BB28["Block 28\n0x6d5814\n0x6d5833"]
    BB29["Block 29\n0x6d5834\n0x6d583f"]
    BB30["Block 30\n0x6d5840\n0x6d584b"]
    BB31["Block 31\n0x6d584c\n0x6d5853"]
    BB32["Block 32\n0x6d5854\n0x6d5877"]
    BB33["Block 33\n0x6d5878\n0x6d587f"]
    BB34["Block 34\n0x6d5880\n0x6d58bf"]
    BB35["Block 35\n0x6d58c0\n0x6d58d3"]
    BB36["Block 36\n0x6d58d4\n0x6d58e3"]
    BB37["Block 37\n0x6d58e4\n0x6d58e7"]
    BB38["Block 38\n0x6d58e8\n0x6d58f3"]
    BB39["Block 39\n0x6d58f4\n0x6d5903"]
    BB40["Block 40\n0x6d5904\n0x6d5913"]
    BB41["Block 41\n0x6d5914\n0x6d5923"]
    BB42["Block 42\n0x6d5924\n0x6d5927"]
    BB43["Block 43\n0x6d5928\n0x6d597f"]
    BB44["Block 44\n0x6d5980\n0x6d5983"]
    BB45["Block 45\n0x6d5984\n0x6d598b"]
    BB46["Block 46\n0x6d598c\n0x6d599b"]
    BB47["Block 47\n0x6d599c\n0x6d599f"]
    BB48["Block 48\n0x6d59a0\n0x6d59ab"]
    BB49["Block 49\n0x6d59ac\n0x6d59bf"]
    BB50["Block 50\n0x6d59c0\n0x6d59cb"]
    BB51["Block 51\n0x6d59cc\n0x6d59d7"]
    BB52["Block 52\n0x6d59d8\n0x6d59df"]
    BB53["Block 53\n0x6d59e0\n0x6d59e7"]
    BB54["Block 54\n0x6d59e8\n0x6d59ef"]
    BB55["Block 55\n0x6d59f0\n0x6d59f7"]
    BB56["Block 56\n0x6d59f8\n0x6d59ff"]
    BB57["Block 57\n0x6d5a00\n0x6d5a07"]
    BB58["Block 58\n0x6d5a08\n0x6d5a17"]
    BB59["Block 59\n0x6d5a18\n0x6d5ab3"]
    BB60["Block 60\n0x6d5ab4\n0x6d5abb"]
    BB61["Block 61\n0x6d5abc\n0x6d5ac3"]
    BB62["Block 62\n0x6d5ac4\n0x6d5acf"]
    BB63["Block 63\n0x6d5ad0\n0x6d5afb"]
    BB64["Block 64\n0x6d5afc\n0x6d5b13"]
    BB65["Block 65\n0x6d5b14\n0x6d5b37"]
    BB66["Block 66\n0x6d5b38\n0x6d5b4b"]
    BB67["Block 67\n0x6d5b4c\n0x6d5ba3"]
    BB68["Block 68\n0x6d5ba4\n0x6d5bb3"]
    BB69["Block 69\n0x6d5bb4\n0x6d5bbb"]
    BB70["Block 70\n0x6d5bbc\n0x6d5bc7"]
    BB71["Block 71\n0x6d5bc8\n0x6d5bcb"]
    BB72["Block 72\n0x6d5bcc\n0x6d5bd7"]
    BB73["Block 73\n0x6d5bd8\n0x6d5beb"]
    BB74["Block 74\n0x6d5bec\n0x6d5bef"]
    BB75["Block 75\n0x6d5bf0\n0x6d5c0f"]
    BB76["Block 76\n0x6d5c10\n0x6d5c13"]
    BB77["Block 77\n0x6d5c14\n0x6d5c17"]
    BB78["Block 78\n0x6d5c18\n0x6d5c43"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB38
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB78
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB19
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB78
    BB27 -->|"CONDITIONAL JUMP"| BB78
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB36
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB29
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB78
    BB38 -->|"CONDITIONAL JUMP"| BB78
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB58
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB43
    BB41 -->|"CONDITIONAL JUMP"| BB53
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB54
    BB43 -->|"CONDITIONAL JUMP"| BB57
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB50
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB45
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB41
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB43
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB78
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB62
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB78
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB72
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB70
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB75
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB66
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB65
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB73
    BB72 -->|"CONDITIONAL JUMP"| BB64
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB72
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB78
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d5610 | 0x6d565f | 20 |
| 1 | 0x6d5660 | 0x6d566b | 3 |
| 2 | 0x6d566c | 0x6d5673 | 2 |
| 3 | 0x6d5674 | 0x6d567b | 2 |
| 4 | 0x6d567c | 0x6d5687 | 3 |
| 5 | 0x6d5688 | 0x6d56a7 | 8 |
| 6 | 0x6d56a8 | 0x6d56ab | 1 |
| 7 | 0x6d56ac | 0x6d56b7 | 3 |
| 8 | 0x6d56b8 | 0x6d56bf | 2 |
| 9 | 0x6d56c0 | 0x6d56d7 | 6 |
| 10 | 0x6d56d8 | 0x6d56e3 | 3 |
| 11 | 0x6d56e4 | 0x6d56e7 | 1 |
| 12 | 0x6d56e8 | 0x6d56f3 | 3 |
| 13 | 0x6d56f4 | 0x6d5703 | 4 |
| 14 | 0x6d5704 | 0x6d570f | 3 |
| 15 | 0x6d5710 | 0x6d5727 | 6 |
| 16 | 0x6d5728 | 0x6d572f | 2 |
| 17 | 0x6d5730 | 0x6d5743 | 5 |
| 18 | 0x6d5744 | 0x6d5763 | 8 |
| 19 | 0x6d5764 | 0x6d576f | 3 |
| 20 | 0x6d5770 | 0x6d577b | 3 |
| 21 | 0x6d577c | 0x6d578b | 4 |
| 22 | 0x6d578c | 0x6d5797 | 3 |
| 23 | 0x6d5798 | 0x6d57d7 | 16 |
| 24 | 0x6d57d8 | 0x6d57eb | 5 |
| 25 | 0x6d57ec | 0x6d57fb | 4 |
| 26 | 0x6d57fc | 0x6d57ff | 1 |
| 27 | 0x6d5800 | 0x6d5813 | 5 |
| 28 | 0x6d5814 | 0x6d5833 | 8 |
| 29 | 0x6d5834 | 0x6d583f | 3 |
| 30 | 0x6d5840 | 0x6d584b | 3 |
| 31 | 0x6d584c | 0x6d5853 | 2 |
| 32 | 0x6d5854 | 0x6d5877 | 9 |
| 33 | 0x6d5878 | 0x6d587f | 2 |
| 34 | 0x6d5880 | 0x6d58bf | 16 |
| 35 | 0x6d58c0 | 0x6d58d3 | 5 |
| 36 | 0x6d58d4 | 0x6d58e3 | 4 |
| 37 | 0x6d58e4 | 0x6d58e7 | 1 |
| 38 | 0x6d58e8 | 0x6d58f3 | 3 |
| 39 | 0x6d58f4 | 0x6d5903 | 4 |
| 40 | 0x6d5904 | 0x6d5913 | 4 |
| 41 | 0x6d5914 | 0x6d5923 | 4 |
| 42 | 0x6d5924 | 0x6d5927 | 1 |
| 43 | 0x6d5928 | 0x6d597f | 22 |
| 44 | 0x6d5980 | 0x6d5983 | 1 |
| 45 | 0x6d5984 | 0x6d598b | 2 |
| 46 | 0x6d598c | 0x6d599b | 4 |
| 47 | 0x6d599c | 0x6d599f | 1 |
| 48 | 0x6d59a0 | 0x6d59ab | 3 |
| 49 | 0x6d59ac | 0x6d59bf | 5 |
| 50 | 0x6d59c0 | 0x6d59cb | 3 |
| 51 | 0x6d59cc | 0x6d59d7 | 3 |
| 52 | 0x6d59d8 | 0x6d59df | 2 |
| 53 | 0x6d59e0 | 0x6d59e7 | 2 |
| 54 | 0x6d59e8 | 0x6d59ef | 2 |
| 55 | 0x6d59f0 | 0x6d59f7 | 2 |
| 56 | 0x6d59f8 | 0x6d59ff | 2 |
| 57 | 0x6d5a00 | 0x6d5a07 | 2 |
| 58 | 0x6d5a08 | 0x6d5a17 | 4 |
| 59 | 0x6d5a18 | 0x6d5ab3 | 39 |
| 60 | 0x6d5ab4 | 0x6d5abb | 2 |
| 61 | 0x6d5abc | 0x6d5ac3 | 2 |
| 62 | 0x6d5ac4 | 0x6d5acf | 3 |
| 63 | 0x6d5ad0 | 0x6d5afb | 11 |
| 64 | 0x6d5afc | 0x6d5b13 | 6 |
| 65 | 0x6d5b14 | 0x6d5b37 | 9 |
| 66 | 0x6d5b38 | 0x6d5b4b | 5 |
| 67 | 0x6d5b4c | 0x6d5ba3 | 22 |
| 68 | 0x6d5ba4 | 0x6d5bb3 | 4 |
| 69 | 0x6d5bb4 | 0x6d5bbb | 2 |
| 70 | 0x6d5bbc | 0x6d5bc7 | 3 |
| 71 | 0x6d5bc8 | 0x6d5bcb | 1 |
| 72 | 0x6d5bcc | 0x6d5bd7 | 3 |
| 73 | 0x6d5bd8 | 0x6d5beb | 5 |
| 74 | 0x6d5bec | 0x6d5bef | 1 |
| 75 | 0x6d5bf0 | 0x6d5c0f | 8 |
| 76 | 0x6d5c10 | 0x6d5c13 | 1 |
| 77 | 0x6d5c14 | 0x6d5c17 | 1 |
| 78 | 0x6d5c18 | 0x6d5c43 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 1 | 11 |
| 1 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 23 | 24 |
| 13 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 31 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 37 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 28 | 45 |
| 45 | 46 |
| 50 | 51 |
| 50 | 52 |
| 50 | 53 |
| 53 | 54 |
| 55 | 56 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 63 | 69 |
| 62 | 70 |
| 26 | 72 |
| 72 | 73 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 80 | 81 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31ea70, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x6d5c44, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x6d5c44, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100004fb, 8) |
| call_arg | callee: (ram, 0x330a10, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x32c350, 8) |
| call_arg | callee: (ram, 0x6d5f04, 8) |
| call_arg | callee: (ram, 0x32fea0, 8) |
| global_write | addr: (unique, 0x100009dc, 8) |
| global_write | addr: (unique, 0x100009ec, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    AllocateMatrix_callee["AllocateMatrix"]
    Update -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Update -->|"call"| UpdateMatrix_callee
    CanBeUsedToTakeCoverBehind_callee["CanBeUsedToTakeCoverBehind"]
    Update -->|"call"| CanBeUsedToTakeCoverBehind_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    AddCoverPoint_callee["AddCoverPoint"]
    Update -->|"call"| AddCoverPoint_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    AddCoverPoint_callee["AddCoverPoint"]
    Update -->|"call"| AddCoverPoint_callee
    GetBoundCentre_callee["GetBoundCentre"]
    Update -->|"call"| GetBoundCentre_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Update -->|"call"| CleanUpOldReference_callee
    operator_delete_callee["operator_delete"]
    Update -->|"call"| operator_delete_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    ClearScanCodes_callee["ClearScanCodes"]
    Update -->|"call"| ClearScanCodes_callee
    GetBoundCentre_callee["GetBoundCentre"]
    Update -->|"call"| GetBoundCentre_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    Update -->|"call"| FindPlayerCoors_callee
    IsMemberOfList_callee["IsMemberOfList"]
    Update -->|"call"| IsMemberOfList_callee
    FindCoverPointsForThisBuilding_callee["FindCoverPointsForThisBuilding"]
    Update -->|"call"| FindCoverPointsForThisBuilding_callee
    operator_new_callee["operator_new"]
    Update -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CCover` | `0x323090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x6d56c4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x6d56d0` | No | Yes | UpdateMatrix |
| `CanBeUsedToTakeCoverBehind` | `CObject` | `0x31ea70` | `0x6d5790` | No | Yes | CanBeUsedToTakeCoverBehind |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x6d579c` | No | Yes | FindPlayerCoors |
| `AddCoverPoint` | `CCover` | `0x6d5c44` | `0x6d57e8` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x6d5884` | No | Yes | FindPlayerCoors |
| `AddCoverPoint` | `CCover` | `0x6d5c44` | `0x6d58d0` | No | No |  |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x6d5930` | No | Yes | GetBoundCentre |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x6d5944` | No | Yes | FindPlayerCoors |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6d59a8` | No | Yes | CleanUpOldReference |
| `operator_delete` | `CPtrNodeDoubleLink` | `0x330a10` | `0x6d59fc` | No | Yes | operator_delete |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6d5a10` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x6d5a1c` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x6d5a2c` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x6d5a38` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x6d5a48` | No | Yes | FindPlayerCoors |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x6d5abc` | No | Yes | ClearScanCodes |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x6d5b54` | No | Yes | GetBoundCentre |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x6d5b68` | No | Yes | FindPlayerCoors |
| `IsMemberOfList` | `CPtrList` | `0x32c350` | `0x6d5bac` | No | Yes | IsMemberOfList |
| `FindCoverPointsForThisBuilding` | `CCover` | `0x6d5f04` | `0x6d5bf4` | No | No |  |
| `operator_new` | `CPtrNodeDoubleLink` | `0x32fea0` | `0x6d5bfc` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9428f8` | — | — | DATA | No | Yes |
| `0x32309c` | CCover::Update | CCover | COMPUTED_CALL | Yes | Yes |
| `0x87e938` | — | — | INDIRECTION | No | Yes |
| `0x8e9d20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CCover::Update | CCover | WRITE | Yes | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```

