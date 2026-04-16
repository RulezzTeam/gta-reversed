# Function: `ScanToGrabSectorList`

> **Qualified Name:** `CTaskSimpleClimb::ScanToGrabSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74a290` |
| **Signature** | `CEntity * ScanToGrabSectorList(CPtrList * list, CPed * pPed, CVector * vecTargetPos, float * fGrabHeading, uint8 * nSurfaceType, bool bLaunch, bool bTestStandup, bool bTestDropOtherSide)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 470 |
| **Body Range** | `0x74a290` .. `0x74a9e7` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:3190
DWARF DIE: feadda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74a290
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: CEntity * ScanToGrabSectorList(CPtrList * list, CPed * pPed, CVector * vecTargetPos, float * fGrabHeading, uint8 * nSurfaceType, bool bLaunch, bool bTestStandup, bool bTestDropOtherSide)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: CanClimb @ 0x321250 | SurfaceInfos_c
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: SetTranslateOnly @ 0x32a3b0 | CMatrix
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPtrList * | CPtrList
 * TYPE: ulong | ulong
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CColModel * | CColModel
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:3190
   DWARF DIE: feadda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CEntity * CTaskSimpleClimb::ScanToGrabSectorList
                    (CPtrList *list,CPed *pPed,CVector *vecTargetPos,float *fGrabHeading,
                    uint8 *nSurfaceType,bool bLaunch,bool bTestStandup,bool bTestDropOtherSide)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  CColModel *colModelA;
  CSimpleTransform *pCVar3;
  CEntity *this;
  int iVar4;
  bool8 bVar5;
  int iVar6;
  int32 iVar7;
  CTaskSimpleSwim *pCVar8;
  CTaskSimpleSwim *pCVar9;
  CColModel *pCVar10;
  uint uVar11;
  uint uVar12;
  CPtrNode *pCVar13;
  CMatrix *pCVar14;
  CEntity *pCVar15;
  int16 iVar16;
  CMatrix *matA;
  float fVar17;
  ulong uVar18;
  float fVar19;
  RwReal RVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  float fVar30;
  CVector CVar31;
  CVector CVar32;
  
                    /* Unresolved local var: int32 nNumCols@[???]
                       Unresolved local var: int32 nFatPed@[???]
                       Unresolved local var: CColModel * pUseColModel@[???]
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: CEntity * pFoundEntity@[???]
                       Unresolved local var: float fDistance@[???]
                       Unresolved local var: CVector vecCoords@[???]
                       Unresolved local var: CVector vecDiff@[???]
                       Unresolved local var: CVector vecNormal@[???]
                       Unresolved local var: bool bSwimming@[???]
                       Unresolved local var: CCollisionData * pUseColData@[???] */
  if (((ScanToGrabSectorList(CPtrList&,CPed*,CVector&,float&,unsigned_char&,bool,bool,bool)::
        matTestForEdge & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(&ScanToGrabSectorList(CPtrList&,CPed*,CVector&,float&,unsigned_char&,bool,bool,bool)
                                   ::matTestForEdge), iVar6 != 0)) {
                    /* Begin: inline void CMatrix(CMatrix * this) */
    ScanToGrabSectorList::matTestForEdge.m_pRwMat = (RwMatrix *)0x0;
    ScanToGrabSectorList::matTestForEdge.m_owner = 0;
    __cxa_atexit(CMatrix::~CMatrix,&ScanToGrabSectorList::matTestForEdge,&__dso_handle);
    __cxa_guard_release(&ScanToGrabSectorList(CPtrList&,CPed*,CVector&,float&,unsigned_char&,bool,bool,bool)
                         ::matTestForEdge);
  }
  pCVar8 = CPedIntelligence::GetTaskSwim(pPed->m_pPedIntelligence);
  if ((pPed->m_pPlayerData == (CPlayerPedData *)0x0) ||
     (pCVar9 = CPedIntelligence::GetTaskSwim(pPed->m_pPedIntelligence),
     pCVar9 != (CTaskSimpleSwim *)0x0)) {
    iVar6 = 0;
  }
  else {
    fVar30 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_CLIMB_HEIGHT);
    iVar6 = (int)fVar30;
  }
  pCVar10 = &ms_VaultColModel;
  if (!bTestDropOtherSide) {
    pCVar10 = &ms_ClimbColModel;
  }
  colModelA = &ms_StandupColModel;
  if (!bTestStandup) {
    colModelA = pCVar10;
  }
  CVar31 = operator*((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                     &(colModelA->super_CBoundingBox).m_sphereBound.m_vecCentre);
  pCVar13 = list->m_pHead;
  if (pCVar13 == (CPtrNode *)0x0) {
    pCVar15 = (CEntity *)0x0;
  }
  else {
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    fVar30 = (colModelA->super_CBoundingBox).m_sphereBound.m_fRadius;
    pCVar15 = (CEntity *)0x0;
    do {
      this = pCVar13->m_pVoid;
      pCVar13 = pCVar13->m_pNext;
      if (this->m_nScanCode != CWorld::ms_nCurrentScanCode) {
                    /* Begin: inline void SetScanCode(CEntity * this, uint16 nScanCode) */
        this->m_nScanCode = CWorld::ms_nCurrentScanCode;
        if (((ulong)this->m_nFlags & 1) != 0) {
          bVar2 = (byte)this->m_info & 7;
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          if ((((bVar2 == 1) ||
               (((bVar2 == 4 &&
                 (uVar12 = *(uint *)((long)&this[1].super_CPlaceable._vptr_CPlaceable + 4),
                 ((uint)(((ulong)this->m_nFlags & 0x40004) != 0) | (uVar12 & 4) >> 2) == 1)) &&
                ((uVar12 >> 6 & 1) == 0)))) ||
              ((((byte)this->m_info & 7) == 2 &&
               (((bTestStandup || bTestDropOtherSide ||
                 ((iVar4 = *(int *)&this[0x13].super_CPlaceable.m_pMat,
                  pCVar8 != (CTaskSimpleSwim *)0x0 && (iVar4 == 5)))) ||
                ((iVar4 == 6 &&
                 (fVar19 = this[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x,
                 fVar17 = this[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y,
                 fVar21 = this[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z,
                 SQRT(fVar17 * fVar17 + fVar19 * fVar19 + fVar21 * fVar21) < 0.1)))))))) &&
             (CVar32 = CEntity::GetBoundCentre(this),
             fVar19 = CVar31.super_RwV3d.y - CVar32.super_RwV3d.y,
             fVar17 = CVar31.super_RwV3d.x - CVar32.super_RwV3d.x,
             fVar21 = CVar31.super_RwV3d.z - CVar32.super_RwV3d.z,
             SQRT(fVar19 * fVar19 + fVar17 * fVar17 + fVar21 * fVar21) <
             fVar30 + (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->
                      super_CBoundingBox).m_sphereBound.m_fRadius)) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
            if ((((byte)this->m_info & 7) == 2) &&
               (*(int *)&this[0x13].super_CPlaceable.m_pMat == 5)) {
              pCVar10 = CEntity::GetColModel(this);
              iVar16 = pCVar10->m_pColData->m_nNoOfSpheres;
              pCVar10 = CEntity::GetColModel(this);
              pCVar10->m_pColData->m_nNoOfSpheres = 0;
            }
            else {
              iVar16 = -1;
            }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
            pCVar14 = (this->super_CPlaceable).m_pMat;
            matA = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            if (pCVar14 == (CMatrix *)0x0) {
              CPlaceable::AllocateMatrix(&this->super_CPlaceable);
              CSimpleTransform::UpdateMatrix
                        (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
              pCVar14 = (this->super_CPlaceable).m_pMat;
            }
            pCVar10 = CEntity::GetColModel(this);
            iVar7 = CCollision::ProcessColModels
                              (matA,colModelA,pCVar14,pCVar10,CWorld::m_aTempColPts,(CColPoint *)0x0
                               ,(float *)0x0,false);
            if (iVar7 < 1) goto joined_r0x0074a774;
            if (bTestStandup || bTestDropOtherSide) {
              if (iVar16 < 0) {
                return this;
              }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
              if (((byte)this->m_info & 7) != 2) {
                return this;
              }
              pCVar10 = CEntity::GetColModel(this);
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
              pCVar10->m_pColData->m_nNoOfSpheres = iVar16;
              return this;
            }
            uVar12 = (uint)CWorld::m_aTempColPts[0].m_dataA.m_nPieceType;
            if (CWorld::m_aTempColPts[0].m_dataA.m_nPieceType - 2 < 2) goto LAB_0074a8f4;
            if (CWorld::m_aTempColPts[0].m_dataA.m_nPieceType < 2) goto LAB_0074a978;
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???]
                       Begin: lexical_block_6_0 - Disjoint
                       Unresolved local var: int16 nNoOfSpheres@[???]
                       Begin: lexical_block_6_0_0 - Disjoint
                       Unresolved local var: float fChangeInForwardPos@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar17 = (vecTargetPos->super_RwV3d).z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            if ((fVar17 < CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.z) ||
               (pCVar14 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
               uVar22 = (vecTargetPos->super_RwV3d).x, uVar25 = (vecTargetPos->super_RwV3d).y,
               uVar28 = pCVar14->xy, uVar29 = pCVar14->yy,
               (CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.x - (float)uVar22) *
               (float)uVar28 +
               (CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.y - (float)uVar25) *
               (float)uVar29 +
               pCVar14->zy * (CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.z - fVar17) < 0.0))
            {
              bVar5 = SurfaceInfos_c::CanClimb
                                (&g_surfaceInfos,
                                 (uint)CWorld::m_aTempColPts[0].m_dataB.m_nSurfaceType);
              uVar12 = (uint)CWorld::m_aTempColPts[0].m_dataA.m_nPieceType;
              if (bVar5 == '\0') goto LAB_0074a8f4;
              if (CWorld::m_aTempColPts[0].m_dataA.m_nPieceType != '\x10') {
                if ((CWorld::m_aTempColPts[0].m_dataA.m_nPieceType == '\x04') ||
                   (uVar11 = (uint)CWorld::m_aTempColPts[0].m_dataA.m_nPieceType, uVar11 == 10))
                goto LAB_0074a978;
                if ((0 < iVar6 || !bLaunch) &&
                   ((uVar11 < 0x12 && ((1 << (ulong)(uVar11 & 0x1f) & 0x20820U) != 0))))
                goto LAB_0074a8f4;
                if ((0 < iVar6 && (iVar6 != 1 || !bLaunch)) &&
                   ((CWorld::m_aTempColPts[0].m_dataA.m_nPieceType < 0x13 &&
                    ((1 << (ulong)(CWorld::m_aTempColPts[0].m_dataA.m_nPieceType & 0x1f) & 0x41040U)
                     != 0)))) goto joined_r0x0074a774;
                fVar19 = (float)CWorld::m_aTempColPts[0].m_vecNormal.super_RwV3d._0_8_;
                fVar17 = SUB84(CWorld::m_aTempColPts[0].m_vecNormal.super_RwV3d._0_8_,4);
                if ((0.05 < fVar19) || (((fVar19 < -0.05 || (0.05 < fVar17)) || (fVar17 < -0.05))))
                {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                  pCVar14 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                  pCVar3 = pCVar1;
                  if (pCVar14 != (CMatrix *)0x0) {
                    pCVar3 = (CSimpleTransform *)&pCVar14->tx;
                  }
                  uVar23 = (pCVar3->m_translate).super_RwV3d.x;
                  uVar26 = (pCVar3->m_translate).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                  uVar18 = CWorld::m_aTempColPts[0].m_vecNormal.super_RwV3d._0_8_;
                  RVar20 = CWorld::m_aTempColPts[0].m_vecNormal.super_RwV3d.z;
                  if (fVar19 * (CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.x - (float)uVar23
                               ) +
                      fVar17 * (CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.y - (float)uVar26
                               ) + CWorld::m_aTempColPts[0].m_vecNormal.super_RwV3d.z * 0.0 < 0.0) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    uVar18 = (ulong)(uint)-fVar19;
                    fVar17 = -fVar17;
                    RVar20 = -CWorld::m_aTempColPts[0].m_vecNormal.super_RwV3d.z;
                  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                  if (0.3 < fVar17 * pCVar14->yy + pCVar14->xy * (float)uVar18 +
                            pCVar14->zy * RVar20) {
                    (vecTargetPos->super_RwV3d).z =
                         CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.z;
                    RVar20 = CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.y;
                    (vecTargetPos->super_RwV3d).x =
                         CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.x;
                    (vecTargetPos->super_RwV3d).y = RVar20;
                    fVar17 = atan2f(-(float)uVar18,fVar17);
                    *fGrabHeading = fVar17;
                    goto LAB_0074a604;
                  }
                }
                else {
                  (vecTargetPos->super_RwV3d).z =
                       CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.z;
                  RVar20 = CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.y;
                  (vecTargetPos->super_RwV3d).x =
                       CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.x;
                  (vecTargetPos->super_RwV3d).y = RVar20;
                  *fGrabHeading = pPed->m_fCurrentHeading;
LAB_0074a604:
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
                  *nSurfaceType = CWorld::m_aTempColPts[0].m_dataB.m_nSurfaceType;
                  pCVar14 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                  pCVar15 = this;
                }
                CMatrix::operator=(&ScanToGrabSectorList::matTestForEdge,pCVar14);
                    /* Begin: inline void SetTranslateOnly(CMatrix * this, CVector * v) */
                CMatrix::SetTranslateOnly
                          (&ScanToGrabSectorList::matTestForEdge,
                           CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.x,
                           CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.y,
                           CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.z);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
                pCVar14 = (this->super_CPlaceable).m_pMat;
                if (pCVar14 == (CMatrix *)0x0) {
                  CPlaceable::AllocateMatrix(&this->super_CPlaceable);
                  CSimpleTransform::UpdateMatrix
                            (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
                  pCVar14 = (this->super_CPlaceable).m_pMat;
                }
                pCVar10 = CEntity::GetColModel(this);
                iVar7 = CCollision::ProcessColModels
                                  (&ScanToGrabSectorList::matTestForEdge,&ms_FindEdgeColModel,
                                   pCVar14,pCVar10,CWorld::m_aTempColPts,(CColPoint *)0x0,
                                   (float *)0x0,false);
                if (0 < iVar7) {
                  fVar19 = (float)CWorld::m_aTempColPts[0].m_vecNormal.super_RwV3d._0_8_;
                  fVar17 = SUB84(CWorld::m_aTempColPts[0].m_vecNormal.super_RwV3d._0_8_,4);
                  if (((0.05 < fVar19) || (fVar19 < -0.05)) || ((0.05 < fVar17 || (fVar17 < -0.05)))
                     ) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    pCVar14 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    pCVar3 = pCVar1;
                    if (pCVar14 != (CMatrix *)0x0) {
                      pCVar3 = (CSimpleTransform *)&pCVar14->tx;
                    }
                    uVar24 = (pCVar3->m_translate).super_RwV3d.x;
                    uVar27 = (pCVar3->m_translate).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    uVar18 = CWorld::m_aTempColPts[0].m_vecNormal.super_RwV3d._0_8_;
                    RVar20 = CWorld::m_aTempColPts[0].m_vecNormal.super_RwV3d.z;
                    if (fVar19 * (CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.x -
                                 (float)uVar24) +
                        fVar17 * (CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.y -
                                 (float)uVar27) +
                        CWorld::m_aTempColPts[0].m_vecNormal.super_RwV3d.z * 0.0 < 0.0) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                      uVar18 = (ulong)(uint)-fVar19;
                      fVar17 = -fVar17;
                      RVar20 = -CWorld::m_aTempColPts[0].m_vecNormal.super_RwV3d.z;
                    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    if (fVar17 * pCVar14->yy + pCVar14->xy * (float)uVar18 + pCVar14->zy * RVar20 <=
                        0.3) goto joined_r0x0074a774;
                    (vecTargetPos->super_RwV3d).z =
                         CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.z;
                    RVar20 = CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.y;
                    (vecTargetPos->super_RwV3d).x =
                         CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.x;
                    (vecTargetPos->super_RwV3d).y = RVar20;
                    fVar17 = atan2f(-(float)uVar18,fVar17);
                    *fGrabHeading = fVar17;
                    pCVar15 = this;
                  }
                  else {
                    (vecTargetPos->super_RwV3d).z =
                         CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.z;
                    RVar20 = CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.y;
                    (vecTargetPos->super_RwV3d).x =
                         CWorld::m_aTempColPts[0].m_vecPosition.super_RwV3d.x;
                    (vecTargetPos->super_RwV3d).y = RVar20;
                  }
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
                  *nSurfaceType = CWorld::m_aTempColPts[0].m_dataB.m_nSurfaceType;
                }
              }
            }
            else {
LAB_0074a8f4:
              if ((uVar12 < 0xb) && ((1 << (ulong)(uVar12 & 0x1f) & 0x41fU) != 0)) {
LAB_0074a978:
                if (iVar16 < 0) {
                  return (CEntity *)0x1;
                }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                if (((byte)this->m_info & 7) != 2) {
                  return (CEntity *)0x1;
                }
                pCVar10 = CEntity::GetColModel(this);
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
                pCVar10->m_pColData->m_nNoOfSpheres = iVar16;
                return (CEntity *)0x1;
              }
            }
joined_r0x0074a774:
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
            if ((-1 < iVar16) && (((byte)this->m_info & 7) == 2)) {
              pCVar10 = CEntity::GetColModel(this);
              pCVar10->m_pColData->m_nNoOfSpheres = iVar16;
            }
          }
        }
      }
    } while (pCVar13 != (CPtrNode *)0x0);
  }
  return pCVar15;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74a2ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000200, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x74a2ec` | **CBRANCH** | `` | `(ram, 0x74a330, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x74a2ec` | **INT_AND** | `(unique, 0x10000200, 1)` | `(ram, 0xd9f548, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x74a2f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000316, 8)` | Direct function call |
| 4 | `0x74a2f8` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x74a2f8` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x74a2f8` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x74a2f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x74a2f8` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x74a2f8` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x74a2f8` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x74a2f8` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x74a2f8` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x74a2f8` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x74a2f8` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x74a2f8` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(const, 0x0, 8), (const, 0xd9f548, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74a2fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x74a2fc` | **CBRANCH** | `` | `(ram, 0x74a330, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x74a308` | **COPY** | `(ram, 0xd9f538, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x74a30c` | **COPY** | `(ram, 0xd9f540, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x74a320` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100002be, 8), (unique, 0x100002f6, 8),...` | Direct function call |
| 21 | `0x74a320` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x74a320` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x74a320` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x74a320` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x74a320` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x74a320` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x74a320` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x74a320` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x74a320` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x74a320` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x74a320` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x74a320` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(const, 0x0, 8), (const, 0x637438, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74a320` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74a320` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(const, 0x0, 8), (const, 0xd9f4f8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x74a32c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000031e, 8)` | Direct function call |
| 36 | `0x74a32c` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x74a32c` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x74a32c` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x74a32c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x74a32c` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x74a32c` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x74a32c` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x74a32c` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x74a32c` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x74a32c` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x74a32c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x74a32c` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(const, 0x0, 8), (const, 0xd9f548, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x74a330` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x74a330` | **MULTIEQUAL** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (ram, 0xd9f538, 8), (ram, 0xd9f538, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x74a330` | **MULTIEQUAL** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (ram, 0xd9f540, 4), (ram, 0xd9f540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x74a330` | **MULTIEQUAL** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (ram, 0xd9f548, 1), (ram, 0xd9f548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x74a330` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x74a330` | **MULTIEQUAL** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (ram, 0xd18354, 4), (ram, 0xd18354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x74a330` | **MULTIEQUAL** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (ram, 0xd18358, 4), (ram, 0xd18358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x74a330` | **MULTIEQUAL** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (ram, 0xd1835c, 4), (ram, 0xd1835c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x74a330` | **MULTIEQUAL** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (ram, 0xd18364, 8), (ram, 0xd18364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x74a330` | **MULTIEQUAL** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (ram, 0xd1836c, 4), (ram, 0xd1836c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x74a330` | **MULTIEQUAL** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (ram, 0xd18375, 1), (ram, 0xd18375, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x74a330` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x74a330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x74a334` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x74a334` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x74a334` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x74a334` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x74a334` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x74a334` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x74a334` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x74a334` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x74a334` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x74a334` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x74a334` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x74a334` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x74a338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x74a338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x74a340` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x74a340` | **CBRANCH** | `` | `(ram, 0x74a350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x74a344` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x74a344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x74a348` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 80 | `0x74a348` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x74a348` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x74a348` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x74a348` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x74a348` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x74a348` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x74a348` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x74a348` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x74a348` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x74a348` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x74a348` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x74a34c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x74a34c` | **CBRANCH** | `` | `(ram, 0x74a358, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x74a350` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x74a350` | **MULTIEQUAL** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (ram, 0xd9f538, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x74a350` | **MULTIEQUAL** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (ram, 0xd9f540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x74a350` | **MULTIEQUAL** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (ram, 0xd9f548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x74a350` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x74a350` | **MULTIEQUAL** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (ram, 0xd18354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x74a350` | **MULTIEQUAL** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (ram, 0xd18358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x74a350` | **MULTIEQUAL** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (ram, 0xd1835c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x74a350` | **MULTIEQUAL** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (ram, 0xd18364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x74a350` | **MULTIEQUAL** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (ram, 0xd1836c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x74a350` | **MULTIEQUAL** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (ram, 0xd18375, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x74a350` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x74a354` | **BRANCH** | `` | `(ram, 0x74a360, 1)` | Unconditional jump to target address |
| 106 | `0x74a358` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x0, 4)` | Direct function call |
| 107 | `0x74a358` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x74a358` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x74a358` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x74a358` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x74a358` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x74a358` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x74a358` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x74a358` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x74a358` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x74a358` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x74a358` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x74a35c` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 119 | `0x74a360` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x74a360` | **MULTIEQUAL** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (ram, 0xd9f538, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x74a360` | **MULTIEQUAL** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (ram, 0xd9f540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x74a360` | **MULTIEQUAL** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (ram, 0xd9f548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x74a360` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x74a360` | **MULTIEQUAL** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (ram, 0xd18354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x74a360` | **MULTIEQUAL** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (ram, 0xd18358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x74a360` | **MULTIEQUAL** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (ram, 0xd1835c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x74a360` | **MULTIEQUAL** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (ram, 0xd18364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x74a360` | **MULTIEQUAL** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (ram, 0xd1836c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x74a360` | **MULTIEQUAL** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (ram, 0xd18375, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x74a360` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x74a368` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd9f410, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x74a36c` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xd9f480, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x74a374` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xd9f448, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x74a37c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x74a37c` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x74a37c` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x1000033e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x74a37c` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x10000685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x74a37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000822, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x74a380` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000233, 1)` | Conditional branch based on boolean condition |
| 140 | `0x74a380` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a99, 8), (unique, 0x10000aa1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x74a380` | **BOOL_NEGATE** | `(unique, 0x10000233, 1)` | `(register, 0x4038, 1)` | Boolean NOT (logical negation) |
| 142 | `0x74a380` | **COPY** | `(unique, 0x10000a99, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 143 | `0x74a380` | **COPY** | `(unique, 0x10000aa1, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 144 | `0x74a388` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000234, 1)` | Conditional branch based on boolean condition |
| 145 | `0x74a388` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a89, 8), (unique, 0x10000a91, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x74a388` | **BOOL_NEGATE** | `(unique, 0x10000234, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 147 | `0x74a388` | **COPY** | `(unique, 0x10000a89, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 148 | `0x74a388` | **COPY** | `(unique, 0x10000a91, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 149 | `0x74a38c` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x74a38c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000034e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x74a390` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000ae1, 8)` | Direct function call |
| 152 | `0x74a390` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x74a390` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x74a390` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x74a390` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x74a390` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x74a390` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x74a390` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x74a390` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x74a390` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x74a390` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x74a390` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x74a390` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x74a390` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x74a390` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x74a390` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x74a394` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035e, 8)` | Load value from memory address |
| 168 | `0x74a394` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x74a3a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 170 | `0x74a3a4` | **CBRANCH** | `` | `(ram, 0x74a414, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 171 | `0x74a3a8` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x74a3a8` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x74a3a8` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(unique, 0x1000069d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x74a3a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000832, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x74a3b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 176 | `0x74a3d4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x74a3d4` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x74a3d4` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x10000376, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x74a3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ad, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x74a3e4` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(const, 0x0, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 181 | `0x74a400` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 182 | `0x74a404` | **BOOL_OR** | `(unique, 0x1000011e, 1)` | `(register, 0x4030, 1), (register, 0x4038, 1)` | Boolean OR |
| 183 | `0x74a410` | **BRANCH** | `` | `(ram, 0x74a77c, 1)` | Unconditional jump to target address |
| 184 | `0x74a414` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 185 | `0x74a418` | **BRANCH** | `` | `(ram, 0x74a944, 1)` | Unconditional jump to target address |
| 186 | `0x74a41c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 187 | `0x74a420` | **CBRANCH** | `` | `(ram, 0x74a978, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 188 | `0x74a42c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x74a42c` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x74a42c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000386, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x74a434` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (ram, 0xd1835c, 4)` | Floating-point less-than |
| 192 | `0x74a434` | **CBRANCH** | `` | `(ram, 0x74a46c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 193 | `0x74a43c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x74a43c` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x74a43c` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x74a43c` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0x100006c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x74a43c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x74a444` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xd1835c, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 199 | `0x74a448` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x74a448` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(unique, 0x10000949, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x74a448` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x74a448` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(unique, 0x10000959, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x74a448` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000951, 8)` | Load value from memory address |
| 204 | `0x74a448` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000961, 8)` | Load value from memory address |
| 205 | `0x74a44c` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x74a44c` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x74a44c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000969, 8)` | Load value from memory address |
| 208 | `0x74a44c` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000971, 8)` | Load value from memory address |
| 209 | `0x74a450` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(ram, 0xd18354, 4), (unique, 0x10000b25, 4)` | Floating-point subtraction |
| 210 | `0x74a450` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(ram, 0xd18358, 4), (unique, 0x10000b29, 4)` | Floating-point subtraction |
| 211 | `0x74a450` | **CAST** | `(unique, 0x10000b25, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 212 | `0x74a450` | **CAST** | `(unique, 0x10000b29, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 213 | `0x74a454` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x74a454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x74a458` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000b2d, 4)` | Floating-point multiplication |
| 216 | `0x74a458` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x10000b31, 4)` | Floating-point multiplication |
| 217 | `0x74a458` | **CAST** | `(unique, 0x10000b2d, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 218 | `0x74a458` | **CAST** | `(unique, 0x10000b31, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 219 | `0x74a45c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 220 | `0x74a460` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 221 | `0x74a460` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 222 | `0x74a464` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 223 | `0x74a468` | **CBRANCH** | `` | `(ram, 0x74a8f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 224 | `0x74a478` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321250, 8), (unique, 0x100002d6, 8), (register, 0x4008, 4)` | Direct function call |
| 225 | `0x74a478` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(ram, 0xd18377, 1)` | Zero-extend integer to a larger bit-width |
| 226 | `0x74a478` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x74a478` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x74a478` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x74a478` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x74a478` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x74a478` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x74a478` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x74a478` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x74a478` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x74a478` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x74a478` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x74a478` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x74a47c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xd18375, 1)` | Zero-extend integer to a larger bit-width |
| 239 | `0x74a484` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 240 | `0x74a484` | **CBRANCH** | `` | `(ram, 0x74a8f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 241 | `0x74a488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18375, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 242 | `0x74a48c` | **CBRANCH** | `` | `(ram, 0x74a910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x74a490` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18375, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 244 | `0x74a494` | **CBRANCH** | `` | `(ram, 0x74a978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x74a498` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 246 | `0x74a498` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xd18375, 1)` | Zero-extend integer to a larger bit-width |
| 247 | `0x74a49c` | **CBRANCH** | `` | `(ram, 0x74a978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x74a4a4` | **CBRANCH** | `` | `(ram, 0x74a52c, 1), (unique, 0x1000027b, 1)` | Conditional branch based on boolean condition |
| 249 | `0x74a4a4` | **BOOL_OR** | `(unique, 0x1000027b, 1)` | `(unique, 0x5600, 1), (unique, 0x10000281, 1)` | Boolean OR |
| 250 | `0x74a4a4` | **BOOL_NEGATE** | `(unique, 0x10000281, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 251 | `0x74a4ac` | **CBRANCH** | `` | `(ram, 0x74a550, 1), (unique, 0x1000027e, 1)` | Conditional branch based on boolean condition |
| 252 | `0x74a4ac` | **BOOL_AND** | `(unique, 0x1000027e, 1)` | `(unique, 0x5600, 1), (unique, 0x10000283, 1)` | Boolean AND |
| 253 | `0x74a4ac` | **BOOL_OR** | `(unique, 0x10000283, 1)` | `(register, 0x108, 1), (unique, 0x10000285, 1)` | Boolean OR |
| 254 | `0x74a4ac` | **BOOL_NEGATE** | `(unique, 0x10000285, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 255 | `0x74a4b8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(ram, 0xd18364, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x74a4bc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 257 | `0x74a4bc` | **CBRANCH** | `` | `(ram, 0x74a574, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 258 | `0x74a4bc` | **SUBPIECE** | `(register, 0x5004, 4)` | `(ram, 0xd18364, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x74a4c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbd4ccccd, 4)` | Floating-point less-than |
| 260 | `0x74a4c4` | **CBRANCH** | `` | `(ram, 0x74a574, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 261 | `0x74a4d0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5004, 4)` | Floating-point less-than |
| 262 | `0x74a4d0` | **CBRANCH** | `` | `(ram, 0x74a574, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 263 | `0x74a4d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5004, 4), (const, 0xbd4ccccd, 4)` | Floating-point less-than |
| 264 | `0x74a4d8` | **CBRANCH** | `` | `(ram, 0x74a574, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 265 | `0x74a4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xd1835c, 4)` | Store value to memory address |
| 266 | `0x74a4e4` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x74a4e4` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x74a4e4` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x74a4e4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x74a4e4` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x74a4e4` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x74a4e4` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x74a4e4` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x74a4e4` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x74a4e4` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x74a4e4` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x74a4e4` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x74a4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x74a4e4` | **COPY** | `(unique, 0x10000a59, 4)` | `(ram, 0xd18358, 4)` | Direct copy/assignment of a value |
| 280 | `0x74a4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000981, 8), (ram, 0xd18354, 4)` | Store value to memory address |
| 281 | `0x74a4ec` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x74a4ec` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x74a4ec` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x74a4ec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x74a4ec` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x74a4ec` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x74a4ec` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x74a4ec` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x74a4ec` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x74a4ec` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x74a4ec` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x74a4ec` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x74a4ec` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(unique, 0x10000979, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x74a4ec` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x74a4ec` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(unique, 0x10000989, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x74a4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000991, 8), (unique, 0x10000a59, 4)` | Store value to memory address |
| 297 | `0x74a4f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x74a4f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x74a4f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 300 | `0x74a4f8` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x74a4f8` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x74a4f8` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x74a4f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x74a4f8` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x74a4f8` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x74a4f8` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x74a4f8` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x74a4f8` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x74a4f8` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x74a4f8` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x74a4fc` | **BRANCH** | `` | `(ram, 0x74a604, 1)` | Unconditional jump to target address |
| 312 | `0x74a500` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 313 | `0x74a504` | **CBRANCH** | `` | `(ram, 0x74a940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x74a508` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000085a, 8)` | Load value from memory address |
| 315 | `0x74a508` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 316 | `0x74a508` | **PTRADD** | `(unique, 0x100003de, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x74a508` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100003de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x74a508` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x74a508` | **PTRADD** | `(unique, 0x100003fe, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x74a508` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x74a508` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x74a508` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x74a508` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x10000406, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x74a508` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(unique, 0x100006dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x74a508` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(unique, 0x100006ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x74a508` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0x10000862, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x74a508` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x74a50c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 329 | `0x74a50c` | **PTRADD** | `(unique, 0x10000416, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x74a50c` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000416, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x74a50c` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x1000041e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x74a50c` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0x100006fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x74a50c` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(unique, 0x10000872, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x74a50c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x74a510` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 336 | `0x74a514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 337 | `0x74a514` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 338 | `0x74a518` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 339 | `0x74a518` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 340 | `0x74a51c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 341 | `0x74a520` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 342 | `0x74a524` | **CBRANCH** | `` | `(ram, 0x74a7fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 343 | `0x74a530` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0x12, 4)` | Unsigned integer less-than (<) |
| 344 | `0x74a530` | **CBRANCH** | `` | `(ram, 0x74a4a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 345 | `0x74a53c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 346 | `0x74a53c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 347 | `0x74a53c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 348 | `0x74a544` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x20820, 4)` | Bitwise AND |
| 349 | `0x74a548` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 350 | `0x74a548` | **CBRANCH** | `` | `(ram, 0x74a8f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 351 | `0x74a550` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xd18375, 1)` | Zero-extend integer to a larger bit-width |
| 352 | `0x74a554` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| 353 | `0x74a554` | **CBRANCH** | `` | `(ram, 0x74a4b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 354 | `0x74a55c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 355 | `0x74a55c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 356 | `0x74a55c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 357 | `0x74a568` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x41040, 4)` | Bitwise AND |
| 358 | `0x74a56c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 359 | `0x74a56c` | **CBRANCH** | `` | `(ram, 0x74a910, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 360 | `0x74a574` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 361 | `0x74a574` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x74a574` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x74a574` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0x1000070d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x74a574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000882, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x74a580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x74a584` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 367 | `0x74a588` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 368 | `0x74a588` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a79, 8), (unique, 0x10000a81, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x74a588` | **COPY** | `(unique, 0x10000a79, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 370 | `0x74a588` | **COPY** | `(unique, 0x10000a81, 8)` | `(unique, 0x10000b35, 8)` | Direct copy/assignment of a value |
| 371 | `0x74a588` | **CAST** | `(unique, 0x10000b35, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 372 | `0x74a58c` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x74a58c` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0x10000999, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x74a58c` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(unique, 0x100009a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x74a58c` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x74a58c` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(unique, 0x100009b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x74a58c` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(unique, 0x100009b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x74a58c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a9, 8)` | Load value from memory address |
| 379 | `0x74a58c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c1, 8)` | Load value from memory address |
| 380 | `0x74a590` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xd18354, 4), (unique, 0x10000b3d, 4)` | Floating-point subtraction |
| 381 | `0x74a590` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(ram, 0xd18358, 4), (unique, 0x10000b41, 4)` | Floating-point subtraction |
| 382 | `0x74a590` | **CAST** | `(unique, 0x10000b3d, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 383 | `0x74a590` | **CAST** | `(unique, 0x10000b41, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 384 | `0x74a594` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 385 | `0x74a594` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5004, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 386 | `0x74a598` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 387 | `0x74a5a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xd1836c, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 388 | `0x74a5a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 389 | `0x74a5a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 390 | `0x74a5ac` | **CBRANCH** | `` | `(ram, 0x74a5bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 391 | `0x74a5ac` | **COPY** | `(unique, 0x10000ac9, 8)` | `(ram, 0xd18364, 8)` | Direct copy/assignment of a value |
| 392 | `0x74a5ac` | **COPY** | `(unique, 0x10000ad1, 4)` | `(ram, 0xd1836c, 4)` | Direct copy/assignment of a value |
| 393 | `0x74a5b0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 394 | `0x74a5b0` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x10000b45, 4)` | Zero-extend integer to a larger bit-width |
| 395 | `0x74a5b0` | **CAST** | `(unique, 0x10000b45, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 396 | `0x74a5b4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5004, 4)` | Floating-point negation (unary minus) |
| 397 | `0x74a5b8` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(ram, 0xd1836c, 4)` | Floating-point negation (unary minus) |
| 398 | `0x74a5bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 399 | `0x74a5bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 400 | `0x74a5bc` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10000ac9, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x74a5bc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000ad1, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x74a5bc` | **MULTIEQUAL** | `(unique, 0x1000016c, 4)` | `(register, 0x5004, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x74a5bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x74a5bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x74a5c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 406 | `0x74a5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x74a5cc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x1000016c, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 408 | `0x74a5d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 409 | `0x74a5d0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 410 | `0x74a5d0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 411 | `0x74a5d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 412 | `0x74a5d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 413 | `0x74a5dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e99999a, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 414 | `0x74a5dc` | **CBRANCH** | `` | `(ram, 0x74a620, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 415 | `0x74a5e8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 416 | `0x74a5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xd1835c, 4)` | Store value to memory address |
| 417 | `0x74a5ec` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x74a5ec` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x74a5ec` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x74a5ec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x74a5ec` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x74a5ec` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x74a5ec` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x74a5ec` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x74a5ec` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x74a5ec` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x74a5ec` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x74a5ec` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x74a5ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000466, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x74a5ec` | **COPY** | `(unique, 0x10000a5d, 4)` | `(ram, 0xd18358, 4)` | Direct copy/assignment of a value |
| 431 | `0x74a5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d1, 8), (ram, 0xd18354, 4)` | Store value to memory address |
| 432 | `0x74a5f4` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x74a5f4` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x74a5f4` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x74a5f4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x74a5f4` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x74a5f4` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x74a5f4` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x74a5f4` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x74a5f4` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x74a5f4` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x74a5f4` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x74a5f4` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x74a5f4` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(unique, 0x100009c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x74a5f4` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x74a5f4` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(unique, 0x100009d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x74a5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e1, 8), (unique, 0x10000a5d, 4)` | Store value to memory address |
| 448 | `0x74a5f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (unique, 0x1000016c, 4)` | Direct function call |
| 449 | `0x74a5f8` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x74a5f8` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x74a5f8` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x74a5f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x74a5f8` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x74a5f8` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x74a5f8` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x74a5f8` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x74a5f8` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x74a5f8` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x74a5f8` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x74a600` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 461 | `0x74a600` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x74a600` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x74a600` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x74a600` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x74a600` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x74a600` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x74a600` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x74a600` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x74a600` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x74a600` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x74a600` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x74a604` | **MULTIEQUAL** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (ram, 0xd9f538, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x74a604` | **MULTIEQUAL** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (ram, 0xd9f540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x74a604` | **MULTIEQUAL** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (ram, 0xd9f548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x74a604` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x74a604` | **MULTIEQUAL** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (ram, 0xd18354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x74a604` | **MULTIEQUAL** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (ram, 0xd18358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x74a604` | **MULTIEQUAL** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (ram, 0xd1835c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x74a604` | **MULTIEQUAL** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (ram, 0xd18364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x74a604` | **MULTIEQUAL** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (ram, 0xd1836c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x74a604` | **MULTIEQUAL** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (ram, 0xd18375, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x74a604` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x74a618` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (ram, 0xd18377, 1)` | Store value to memory address |
| 484 | `0x74a618` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x74a618` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x74a618` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x74a618` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x74a618` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x74a618` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x74a618` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x74a618` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x74a618` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x74a618` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x74a618` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x74a61c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x74a61c` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x74a61c` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x1000047e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x74a61c` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(unique, 0x1000072d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x74a61c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000892, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x74a61c` | **COPY** | `(unique, 0x10000ab9, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 501 | `0x74a620` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x74a620` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000ab9, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x74a620` | **MULTIEQUAL** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (ram, 0xd9f538, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x74a620` | **MULTIEQUAL** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (ram, 0xd9f540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x74a620` | **MULTIEQUAL** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (ram, 0xd9f548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x74a620` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x74a620` | **MULTIEQUAL** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (ram, 0xd18354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x74a620` | **MULTIEQUAL** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (ram, 0xd18358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x74a620` | **MULTIEQUAL** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (ram, 0xd1835c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x74a620` | **MULTIEQUAL** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (ram, 0xd18364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x74a620` | **MULTIEQUAL** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (ram, 0xd1836c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x74a620` | **MULTIEQUAL** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (ram, 0xd18375, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x74a620` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x74a624` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x100002fe, 8), (register, 0x4008, 8)` | Direct function call |
| 515 | `0x74a624` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x74a624` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x74a624` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x74a624` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x74a624` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x74a624` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x74a624` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x74a624` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x74a624` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x74a624` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x74a624` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x74a624` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(const, 0x0, 8), (const, 0xd9f4f8, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x74a634` | **CALL** | `` | `(ram, 0x32a3b0, 8), (unique, 0x10000306, 8), (ram, 0xd18354, 4), (ram...` | Direct function call |
| 528 | `0x74a634` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x74a634` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x74a634` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x74a634` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x74a634` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x74a634` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x74a634` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x74a634` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x74a634` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x74a634` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x74a634` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x74a634` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(const, 0x0, 8), (const, 0xd9f4f8, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x74a638` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 541 | `0x74a638` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x74a638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000048e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x74a63c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 544 | `0x74a63c` | **CBRANCH** | `` | `(ram, 0x74a658, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 545 | `0x74a644` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b49, 8)` | Direct function call |
| 546 | `0x74a644` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x74a644` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x74a644` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x74a644` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x74a644` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x74a644` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x74a644` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x74a644` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x74a644` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x74a644` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x74a644` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x74a644` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 558 | `0x74a648` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 559 | `0x74a648` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x74a648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x74a64c` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x74a64c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x74a650` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 564 | `0x74a650` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x74a650` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x74a650` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x74a650` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x74a650` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x74a650` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x74a650` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x74a650` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x74a650` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x74a650` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x74a650` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x74a654` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 576 | `0x74a654` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x74a654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004be, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x74a658` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x74a658` | **MULTIEQUAL** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (ram, 0xd9f538, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x74a658` | **MULTIEQUAL** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (ram, 0xd9f540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x74a658` | **MULTIEQUAL** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (ram, 0xd9f548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x74a658` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x74a658` | **MULTIEQUAL** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (ram, 0xd18354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x74a658` | **MULTIEQUAL** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (ram, 0xd18358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x74a658` | **MULTIEQUAL** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (ram, 0xd1835c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x74a658` | **MULTIEQUAL** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (ram, 0xd18364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x74a658` | **MULTIEQUAL** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (ram, 0xd1836c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x74a658` | **MULTIEQUAL** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (ram, 0xd18375, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x74a658` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x74a65c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x48400, 8)` | Direct function call |
| 591 | `0x74a65c` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x74a65c` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x74a65c` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x74a65c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x74a65c` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x74a65c` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x74a65c` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x74a65c` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x74a65c` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x74a65c` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x74a65c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x74a688` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (unique, 0x1000030e, 8), (unique, 0x100002ee, 8),...` | Direct function call |
| 603 | `0x74a688` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x74a688` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x74a688` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x74a688` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x74a688` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x74a688` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x74a688` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x74a688` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x74a688` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x74a688` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x74a688` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x74a688` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x74a688` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(const, 0x0, 8), (const, 0xd9f4b8, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x74a688` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(const, 0x0, 8), (const, 0xd9f4f8, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x74a690` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 618 | `0x74a690` | **CBRANCH** | `` | `(ram, 0x74a910, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 619 | `0x74a69c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(ram, 0xd18364, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 620 | `0x74a6a0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 621 | `0x74a6a0` | **CBRANCH** | `` | `(ram, 0x74a6d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 622 | `0x74a6a0` | **SUBPIECE** | `(register, 0x5004, 4)` | `(ram, 0xd18364, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 623 | `0x74a6a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbd4ccccd, 4)` | Floating-point less-than |
| 624 | `0x74a6a8` | **CBRANCH** | `` | `(ram, 0x74a6d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 625 | `0x74a6b4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5004, 4)` | Floating-point less-than |
| 626 | `0x74a6b4` | **CBRANCH** | `` | `(ram, 0x74a6d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 627 | `0x74a6b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5004, 4), (const, 0xbd4ccccd, 4)` | Floating-point less-than |
| 628 | `0x74a6bc` | **CBRANCH** | `` | `(ram, 0x74a6d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 629 | `0x74a6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xd1835c, 4)` | Store value to memory address |
| 630 | `0x74a6c8` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x74a6c8` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x74a6c8` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x74a6c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x74a6c8` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x74a6c8` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x74a6c8` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x74a6c8` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x74a6c8` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x74a6c8` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x74a6c8` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x74a6c8` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x74a6c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x74a6c8` | **COPY** | `(unique, 0x10000a61, 4)` | `(ram, 0xd18358, 4)` | Direct copy/assignment of a value |
| 644 | `0x74a6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009f1, 8), (ram, 0xd18354, 4)` | Store value to memory address |
| 645 | `0x74a6d0` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x74a6d0` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x74a6d0` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x74a6d0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x74a6d0` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x74a6d0` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x74a6d0` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x74a6d0` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x74a6d0` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x74a6d0` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x74a6d0` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x74a6d0` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x74a6d0` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(unique, 0x100009e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x74a6d0` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x74a6d0` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(unique, 0x100009f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x74a6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a01, 8), (unique, 0x10000a61, 4)` | Store value to memory address |
| 661 | `0x74a6d4` | **BRANCH** | `` | `(ram, 0x74a764, 1)` | Unconditional jump to target address |
| 662 | `0x74a6d4` | **COPY** | `(unique, 0x10000aa9, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 663 | `0x74a6d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 664 | `0x74a6d8` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x74a6d8` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0x100004e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x74a6d8` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x10000765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x74a6d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x74a6e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x74a6e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 670 | `0x74a6ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 671 | `0x74a6ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a69, 8), (unique, 0x10000a71, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x74a6ec` | **COPY** | `(unique, 0x10000a69, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 673 | `0x74a6ec` | **COPY** | `(unique, 0x10000a71, 8)` | `(unique, 0x10000b51, 8)` | Direct copy/assignment of a value |
| 674 | `0x74a6ec` | **CAST** | `(unique, 0x10000b51, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 675 | `0x74a6f0` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x74a6f0` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(unique, 0x10000a09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x74a6f0` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(unique, 0x10000a11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x74a6f0` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x74a6f0` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(unique, 0x10000a21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x74a6f0` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(unique, 0x10000a29, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x74a6f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a19, 8)` | Load value from memory address |
| 682 | `0x74a6f0` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a31, 8)` | Load value from memory address |
| 683 | `0x74a6f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xd18354, 4), (unique, 0x10000b59, 4)` | Floating-point subtraction |
| 684 | `0x74a6f4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(ram, 0xd18358, 4), (unique, 0x10000b5d, 4)` | Floating-point subtraction |
| 685 | `0x74a6f4` | **CAST** | `(unique, 0x10000b59, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 686 | `0x74a6f4` | **CAST** | `(unique, 0x10000b5d, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 687 | `0x74a6f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 688 | `0x74a6f8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5004, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 689 | `0x74a6fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 690 | `0x74a704` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xd1836c, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 691 | `0x74a704` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 692 | `0x74a708` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 693 | `0x74a710` | **CBRANCH** | `` | `(ram, 0x74a720, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 694 | `0x74a710` | **COPY** | `(unique, 0x10000ac1, 8)` | `(ram, 0xd18364, 8)` | Direct copy/assignment of a value |
| 695 | `0x74a710` | **COPY** | `(unique, 0x10000ad5, 4)` | `(ram, 0xd1836c, 4)` | Direct copy/assignment of a value |
| 696 | `0x74a714` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 697 | `0x74a714` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x10000b61, 4)` | Zero-extend integer to a larger bit-width |
| 698 | `0x74a714` | **CAST** | `(unique, 0x10000b61, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 699 | `0x74a718` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5004, 4)` | Floating-point negation (unary minus) |
| 700 | `0x74a71c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(ram, 0xd1836c, 4)` | Floating-point negation (unary minus) |
| 701 | `0x74a720` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 702 | `0x74a720` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 703 | `0x74a720` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10000ac1, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x74a720` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000ad5, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x74a720` | **MULTIEQUAL** | `(unique, 0x100001a3, 4)` | `(register, 0x5004, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x74a720` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x74a720` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x74a724` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 709 | `0x74a724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x74a728` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x100001a3, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 711 | `0x74a72c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 712 | `0x74a72c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 713 | `0x74a72c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 714 | `0x74a730` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 715 | `0x74a730` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 716 | `0x74a738` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 717 | `0x74a738` | **CBRANCH** | `` | `(ram, 0x74a910, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 718 | `0x74a744` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 719 | `0x74a748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xd1835c, 4)` | Store value to memory address |
| 720 | `0x74a748` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x74a748` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x74a748` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x74a748` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x74a748` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x74a748` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x74a748` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x74a748` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x74a748` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x74a748` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x74a748` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x74a748` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x74a748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x74a748` | **COPY** | `(unique, 0x10000a65, 4)` | `(ram, 0xd18358, 4)` | Direct copy/assignment of a value |
| 734 | `0x74a750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a41, 8), (ram, 0xd18354, 4)` | Store value to memory address |
| 735 | `0x74a750` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x74a750` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x74a750` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x74a750` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x74a750` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x74a750` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x74a750` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x74a750` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x74a750` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x74a750` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x74a750` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x74a750` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x74a750` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(unique, 0x10000a39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x74a750` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x74a750` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(unique, 0x10000a49, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x74a750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a51, 8), (unique, 0x10000a65, 4)` | Store value to memory address |
| 751 | `0x74a754` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (unique, 0x100001a3, 4)` | Direct function call |
| 752 | `0x74a754` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x74a754` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x74a754` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x74a754` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x74a754` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x74a754` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x74a754` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x74a754` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x74a754` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x74a754` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x74a754` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x74a760` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 764 | `0x74a760` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x74a760` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x74a760` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x74a760` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x74a760` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x74a760` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x74a760` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x74a760` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x74a760` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x74a760` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x74a760` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x74a760` | **COPY** | `(unique, 0x10000ab1, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 776 | `0x74a764` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000aa9, 8), (unique, 0x10000ab1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x74a764` | **MULTIEQUAL** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (ram, 0xd9f538, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x74a764` | **MULTIEQUAL** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (ram, 0xd9f540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x74a764` | **MULTIEQUAL** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (ram, 0xd9f548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x74a764` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x74a764` | **MULTIEQUAL** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (ram, 0xd18354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x74a764` | **MULTIEQUAL** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (ram, 0xd18358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x74a764` | **MULTIEQUAL** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (ram, 0xd1835c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x74a764` | **MULTIEQUAL** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (ram, 0xd18364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x74a764` | **MULTIEQUAL** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (ram, 0xd1836c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x74a764` | **MULTIEQUAL** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (ram, 0xd18375, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x74a764` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x74a76c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (ram, 0xd18377, 1)` | Store value to memory address |
| 789 | `0x74a76c` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x74a76c` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x74a76c` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x74a76c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x74a76c` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x74a76c` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x74a76c` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x74a76c` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x74a76c` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x74a76c` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x74a76c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x74a774` | **INT_SLESS** | `(unique, 0x100007ed, 1)` | `(const, 0xffff, 2), (register, 0x40d0, 2)` | Signed integer less-than (<) |
| 801 | `0x74a774` | **CBRANCH** | `` | `(ram, 0x74a918, 1), (unique, 0x100007ed, 1)` | Conditional branch based on boolean condition |
| 802 | `0x74a774` | **MULTIEQUAL** | `(unique, 0x100007ee, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x74a774` | **MULTIEQUAL** | `(unique, 0x100007f6, 8)` | `(ram, 0xd9f538, 8), (ram, 0xd9f538, 8), (ram, 0xd9f538, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x74a774` | **MULTIEQUAL** | `(unique, 0x100007fe, 4)` | `(ram, 0xd9f540, 4), (ram, 0xd9f540, 4), (ram, 0xd9f540, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x74a774` | **MULTIEQUAL** | `(unique, 0x10000802, 1)` | `(ram, 0xd9f548, 1), (ram, 0xd9f548, 1), (ram, 0xd9f548, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x74a774` | **MULTIEQUAL** | `(unique, 0x10000803, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x74a774` | **MULTIEQUAL** | `(unique, 0x10000805, 4)` | `(ram, 0xd18354, 4), (ram, 0xd18354, 4), (ram, 0xd18354, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x74a774` | **MULTIEQUAL** | `(unique, 0x10000809, 4)` | `(ram, 0xd18358, 4), (ram, 0xd18358, 4), (ram, 0xd18358, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x74a774` | **MULTIEQUAL** | `(unique, 0x1000080d, 4)` | `(ram, 0xd1835c, 4), (ram, 0xd1835c, 4), (ram, 0xd1835c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x74a774` | **MULTIEQUAL** | `(unique, 0x10000811, 8)` | `(ram, 0xd18364, 8), (ram, 0xd18364, 8), (ram, 0xd18364, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x74a774` | **MULTIEQUAL** | `(unique, 0x10000819, 4)` | `(ram, 0xd1836c, 4), (ram, 0xd1836c, 4), (ram, 0xd1836c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x74a774` | **MULTIEQUAL** | `(unique, 0x1000081d, 1)` | `(ram, 0xd18375, 1), (ram, 0xd18375, 1), (ram, 0xd18375, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x74a774` | **MULTIEQUAL** | `(unique, 0x1000081e, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x74a77c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000536, 8)` | Load value from memory address |
| 815 | `0x74a77c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 816 | `0x74a77c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x74a77c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x74a77c` | **MULTIEQUAL** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (ram, 0xd9f538, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x74a77c` | **MULTIEQUAL** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (ram, 0xd9f540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x74a77c` | **MULTIEQUAL** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (ram, 0xd9f548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x74a77c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x74a77c` | **MULTIEQUAL** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (ram, 0xd18354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x74a77c` | **MULTIEQUAL** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (ram, 0xd18358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x74a77c` | **MULTIEQUAL** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (ram, 0xd1835c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x74a77c` | **MULTIEQUAL** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (ram, 0xd18364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x74a77c` | **MULTIEQUAL** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (ram, 0xd1836c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x74a77c` | **MULTIEQUAL** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (ram, 0xd18375, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x74a77c` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x74a77c` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x74a77c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x74a784` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 832 | `0x74a784` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x74a788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 834 | `0x74a78c` | **CBRANCH** | `` | `(ram, 0x74a940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 835 | `0x74a790` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 836 | `0x74a790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x74a794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 838 | `0x74a794` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x74a794` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x74a794` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x74a794` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x74a794` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x74a794` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x74a794` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x74a794` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x74a794` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x74a794` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x74a794` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x74a794` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x74a798` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 851 | `0x74a798` | **CBRANCH** | `` | `(ram, 0x74a940, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 852 | `0x74a798` | **INT_AND** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000ae9, 8), (const, 0x1, 8)` | Bitwise AND |
| 853 | `0x74a798` | **CAST** | `(unique, 0x10000ae9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 854 | `0x74a79c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 855 | `0x74a79c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x74a7a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000af1, 1), (const, 0x7, 1)` | Bitwise AND |
| 857 | `0x74a7a0` | **CAST** | `(unique, 0x10000af1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 858 | `0x74a7a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 859 | `0x74a7a8` | **CBRANCH** | `` | `(ram, 0x74a7fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 860 | `0x74a7ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 861 | `0x74a7b0` | **CBRANCH** | `` | `(ram, 0x74a7d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 862 | `0x74a7b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 863 | `0x74a7b4` | **PTRADD** | `(unique, 0x10000566, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 864 | `0x74a7b4` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x10000566, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x74a7b4` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(unique, 0x1000056e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x74a7b4` | **INT_ADD** | `(unique, 0x10000afa, 8)` | `(unique, 0x10000af2, 8), (const, 0x4, 8)` | Integer addition |
| 867 | `0x74a7b4` | **CAST** | `(unique, 0x10000af2, 8)` | `(unique, 0x10000785, 8)` | Type cast without changing bit representation |
| 868 | `0x74a7b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000afa, 8)` | Type cast without changing bit representation |
| 869 | `0x74a7bc` | **INT_AND** | `(unique, 0x7eb00, 8)` | `(unique, 0x10000b02, 8), (const, 0x40004, 8)` | Bitwise AND |
| 870 | `0x74a7bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7eb00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 871 | `0x74a7bc` | **CAST** | `(unique, 0x10000b02, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 872 | `0x74a7c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise AND |
| 873 | `0x74a7c8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 874 | `0x74a7c8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 875 | `0x74a7c8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 876 | `0x74a7cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 877 | `0x74a7d0` | **CBRANCH** | `` | `(ram, 0x74a7d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 878 | `0x74a7d4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 879 | `0x74a7d4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 880 | `0x74a7d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 881 | `0x74a7d4` | **CBRANCH** | `` | `(ram, 0x74a7fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 882 | `0x74a7d8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b0a, 1), (const, 0x7, 1)` | Bitwise AND |
| 883 | `0x74a7d8` | **CAST** | `(unique, 0x10000b0a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 884 | `0x74a7dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 885 | `0x74a7e0` | **CBRANCH** | `` | `(ram, 0x74a940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 886 | `0x74a7e4` | **CBRANCH** | `` | `(ram, 0x74a7fc, 1), (unique, 0x1000011e, 1)` | Conditional branch based on boolean condition |
| 887 | `0x74a7e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b0b, 8)` | Load value from memory address |
| 888 | `0x74a7e8` | **PTRADD** | `(unique, 0x1000057e, 8)` | `(unique, 0x48400, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 889 | `0x74a7e8` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x1000057e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x74a7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000586, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x74a7e8` | **CAST** | `(unique, 0x10000b0b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 892 | `0x74a7f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 893 | `0x74a7f0` | **CBRANCH** | `` | `(ram, 0x74a500, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 894 | `0x74a7f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 895 | `0x74a7f8` | **CBRANCH** | `` | `(ram, 0x74a500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 896 | `0x74a800` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x48400, 8)` | Direct function call |
| 897 | `0x74a800` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 898 | `0x74a800` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 899 | `0x74a800` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 900 | `0x74a800` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x74a800` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x74a800` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x74a800` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x74a800` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x74a800` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x74a800` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x74a800` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x74a800` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x74a800` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x74a800` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x74a804` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 912 | `0x74a804` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 913 | `0x74a804` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x74a808` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 915 | `0x74a80c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 916 | `0x74a810` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 917 | `0x74a814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 918 | `0x74a814` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x74a814` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ce, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 920 | `0x74a818` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 921 | `0x74a818` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 922 | `0x74a81c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 923 | `0x74a820` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 924 | `0x74a820` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 925 | `0x74a824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 926 | `0x74a824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x74a828` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 928 | `0x74a82c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 929 | `0x74a82c` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x74a82c` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x100007a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x74a82c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x74a830` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 933 | `0x74a834` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 934 | `0x74a838` | **CBRANCH** | `` | `(ram, 0x74a940, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 935 | `0x74a83c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 936 | `0x74a83c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x74a840` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b13, 1), (const, 0x7, 1)` | Bitwise AND |
| 938 | `0x74a840` | **CAST** | `(unique, 0x10000b13, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 939 | `0x74a844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 940 | `0x74a848` | **CBRANCH** | `` | `(ram, 0x74a87c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 941 | `0x74a84c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b14, 8)` | Load value from memory address |
| 942 | `0x74a84c` | **PTRADD** | `(unique, 0x100005ae, 8)` | `(unique, 0x48400, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 943 | `0x74a84c` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x100005ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x74a84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x74a84c` | **CAST** | `(unique, 0x10000b14, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 946 | `0x74a850` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 947 | `0x74a854` | **CBRANCH** | `` | `(ram, 0x74a87c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 948 | `0x74a85c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x48400, 8)` | Direct function call |
| 949 | `0x74a85c` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x74a85c` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x74a85c` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x74a85c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x74a85c` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x74a85c` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x74a85c` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x74a85c` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x74a85c` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x74a85c` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x74a85c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x74a860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 961 | `0x74a860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x74a868` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100005ce, 8)` | Load value from memory address |
| 963 | `0x74a868` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x74a86c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x48400, 8)` | Direct function call |
| 965 | `0x74a86c` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x74a86c` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x74a86c` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x74a86c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x74a86c` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x74a86c` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x74a86c` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x74a86c` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x74a86c` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x74a86c` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x74a86c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x74a870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 977 | `0x74a870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x74a874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005de, 8), (const, 0x0, 2)` | Store value to memory address |
| 979 | `0x74a874` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x74a874` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x74a874` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x74a874` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x74a874` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x74a874` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x74a874` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x74a874` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x74a874` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x74a874` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x74a874` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x74a874` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x74a878` | **BRANCH** | `` | `(ram, 0x74a880, 1)` | Unconditional jump to target address |
| 992 | `0x74a87c` | **COPY** | `(register, 0x40d0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 993 | `0x74a880` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 994 | `0x74a880` | **MULTIEQUAL** | `(register, 0x40d0, 2)` | `(unique, 0x4a500, 2), (register, 0x40d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x74a880` | **MULTIEQUAL** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (ram, 0xd9f538, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x74a880` | **MULTIEQUAL** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (ram, 0xd9f540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x74a880` | **MULTIEQUAL** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (ram, 0xd9f548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x74a880` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x74a880` | **MULTIEQUAL** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (ram, 0xd18354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x74a880` | **MULTIEQUAL** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (ram, 0xd18358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x74a880` | **MULTIEQUAL** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (ram, 0xd1835c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x74a880` | **MULTIEQUAL** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (ram, 0xd18364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x74a880` | **MULTIEQUAL** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (ram, 0xd1836c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x74a880` | **MULTIEQUAL** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (ram, 0xd18375, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x74a880` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x74a880` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x74a880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x74a884` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1009 | `0x74a884` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x74a884` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x74a884` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x100007c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x74a884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x74a888` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1014 | `0x74a888` | **CBRANCH** | `` | `(ram, 0x74a8a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1015 | `0x74a890` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b1c, 8)` | Direct function call |
| 1016 | `0x74a890` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x74a890` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x74a890` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x74a890` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x74a890` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x74a890` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x74a890` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x74a890` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x74a890` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x74a890` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x74a890` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x74a890` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1028 | `0x74a894` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1029 | `0x74a894` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x74a894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000606, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x74a898` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x74a898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000616, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x74a89c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1034 | `0x74a89c` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x74a89c` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x74a89c` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x74a89c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x74a89c` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x74a89c` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x74a89c` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x74a89c` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x74a89c` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x74a89c` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x74a89c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x74a8a0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1046 | `0x74a8a0` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x74a8a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000626, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x74a8a4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x74a8a4` | **MULTIEQUAL** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (ram, 0xd9f538, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x74a8a4` | **MULTIEQUAL** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (ram, 0xd9f540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x74a8a4` | **MULTIEQUAL** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (ram, 0xd9f548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x74a8a4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x74a8a4` | **MULTIEQUAL** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (ram, 0xd18354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x74a8a4` | **MULTIEQUAL** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (ram, 0xd18358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x74a8a4` | **MULTIEQUAL** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (ram, 0xd1835c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x74a8a4` | **MULTIEQUAL** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (ram, 0xd18364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x74a8a4` | **MULTIEQUAL** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (ram, 0xd1836c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x74a8a4` | **MULTIEQUAL** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (ram, 0xd18375, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x74a8a4` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x74a8a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x48400, 8)` | Direct function call |
| 1061 | `0x74a8a8` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x74a8a8` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x74a8a8` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x74a8a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x74a8a8` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x74a8a8` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x74a8a8` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x74a8a8` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x74a8a8` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x74a8a8` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x74a8a8` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x74a8d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (register, 0x40d8, 8), (unique, 0x3b500, 8), (reg...` | Direct function call |
| 1073 | `0x74a8d4` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x74a8d4` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x74a8d4` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x74a8d4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x74a8d4` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x74a8d4` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x74a8d4` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x74a8d4` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x74a8d4` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x74a8d4` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x74a8d4` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x74a8d4` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x74a8dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1086 | `0x74a8dc` | **CBRANCH** | `` | `(ram, 0x74a910, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1087 | `0x74a8e0` | **CBRANCH** | `` | `(ram, 0x74a9ac, 1), (unique, 0x1000011e, 1)` | Conditional branch based on boolean condition |
| 1088 | `0x74a8e4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xd18375, 1)` | Zero-extend integer to a larger bit-width |
| 1089 | `0x74a8e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 1090 | `0x74a8e8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xd18375, 1)` | Zero-extend integer to a larger bit-width |
| 1091 | `0x74a8ec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1092 | `0x74a8f0` | **CBRANCH** | `` | `(ram, 0x74a41c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1093 | `0x74a8f4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x74a8f4` | **MULTIEQUAL** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (ram, 0xd9f538, 8), (ram, 0xd9f538, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x74a8f4` | **MULTIEQUAL** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (ram, 0xd9f540, 4), (ram, 0xd9f540, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x74a8f4` | **MULTIEQUAL** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (ram, 0xd9f548, 1), (ram, 0xd9f548, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x74a8f4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x74a8f4` | **MULTIEQUAL** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (ram, 0xd18354, 4), (ram, 0xd18354, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x74a8f4` | **MULTIEQUAL** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (ram, 0xd18358, 4), (ram, 0xd18358, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x74a8f4` | **MULTIEQUAL** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (ram, 0xd1835c, 4), (ram, 0xd1835c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x74a8f4` | **MULTIEQUAL** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (ram, 0xd18364, 8), (ram, 0xd18364, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x74a8f4` | **MULTIEQUAL** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (ram, 0xd1836c, 4), (ram, 0xd1836c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x74a8f4` | **MULTIEQUAL** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (ram, 0xd18375, 1), (ram, 0xd18375, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x74a8f4` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x74a8f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 1106 | `0x74a8f8` | **CBRANCH** | `` | `(ram, 0x74a910, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1107 | `0x74a900` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1108 | `0x74a900` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1109 | `0x74a900` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1110 | `0x74a908` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x41f, 4)` | Bitwise AND |
| 1111 | `0x74a90c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1112 | `0x74a90c` | **CBRANCH** | `` | `(ram, 0x74a978, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1113 | `0x74a918` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1114 | `0x74a918` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x74a91c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b66, 1), (const, 0x7, 1)` | Bitwise AND |
| 1116 | `0x74a91c` | **CAST** | `(unique, 0x10000b66, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1117 | `0x74a920` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1118 | `0x74a924` | **CBRANCH** | `` | `(ram, 0x74a938, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x74a92c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x48400, 8)` | Direct function call |
| 1120 | `0x74a92c` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(unique, 0x100007f6, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x74a92c` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(unique, 0x100007fe, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x74a92c` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(unique, 0x10000802, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x74a92c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000803, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x74a92c` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(unique, 0x10000805, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x74a92c` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(unique, 0x10000809, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x74a92c` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(unique, 0x1000080d, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x74a92c` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(unique, 0x10000811, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x74a92c` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(unique, 0x10000819, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x74a92c` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(unique, 0x1000081d, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x74a92c` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(unique, 0x1000081e, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x74a930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1132 | `0x74a930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x74a934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000646, 8), (register, 0x40d0, 2)` | Store value to memory address |
| 1134 | `0x74a934` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x74a934` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x74a934` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x74a934` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x74a934` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x74a934` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x74a934` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x74a934` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x74a934` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x74a934` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x74a934` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x74a934` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x74a940` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1147 | `0x74a940` | **CBRANCH** | `` | `(ram, 0x74a77c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1148 | `0x74a940` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x74a940` | **MULTIEQUAL** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (ram, 0xd9f538, 8), (ram, 0xd9f538, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x74a940` | **MULTIEQUAL** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (ram, 0xd9f540, 4), (ram, 0xd9f540, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x74a940` | **MULTIEQUAL** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (ram, 0xd9f548, 1), (ram, 0xd9f548, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x74a940` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x74a940` | **MULTIEQUAL** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (ram, 0xd18354, 4), (ram, 0xd18354, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x74a940` | **MULTIEQUAL** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (ram, 0xd18358, 4), (ram, 0xd18358, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x74a940` | **MULTIEQUAL** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (ram, 0xd1835c, 4), (ram, 0xd1835c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x74a940` | **MULTIEQUAL** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (ram, 0xd18364, 8), (ram, 0xd18364, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x74a940` | **MULTIEQUAL** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (ram, 0xd1836c, 4), (ram, 0xd1836c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x74a940` | **MULTIEQUAL** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (ram, 0xd18375, 1), (ram, 0xd18375, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x74a940` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x74a944` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1161 | `0x74a944` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x74a944` | **MULTIEQUAL** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (ram, 0xd9f538, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x74a944` | **MULTIEQUAL** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (ram, 0xd9f540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x74a944` | **MULTIEQUAL** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (ram, 0xd9f548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x74a944` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x74a944` | **MULTIEQUAL** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (ram, 0xd18354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x74a944` | **MULTIEQUAL** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (ram, 0xd18358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x74a944` | **MULTIEQUAL** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (ram, 0xd1835c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x74a944` | **MULTIEQUAL** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (ram, 0xd18364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x74a944` | **MULTIEQUAL** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (ram, 0xd1836c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x74a944` | **MULTIEQUAL** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (ram, 0xd18375, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x74a944` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x74a944` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 1174 | `0x74a944` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 1175 | `0x74a944` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 1176 | `0x74a944` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1177 | `0x74a944` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1178 | `0x74a944` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1179 | `0x74a974` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1180 | `0x74a974` | **COPY** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8)` | Direct copy/assignment of a value |
| 1181 | `0x74a974` | **COPY** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4)` | Direct copy/assignment of a value |
| 1182 | `0x74a974` | **COPY** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1)` | Direct copy/assignment of a value |
| 1183 | `0x74a974` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1184 | `0x74a974` | **COPY** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4)` | Direct copy/assignment of a value |
| 1185 | `0x74a974` | **COPY** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4)` | Direct copy/assignment of a value |
| 1186 | `0x74a974` | **COPY** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4)` | Direct copy/assignment of a value |
| 1187 | `0x74a974` | **COPY** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8)` | Direct copy/assignment of a value |
| 1188 | `0x74a974` | **COPY** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4)` | Direct copy/assignment of a value |
| 1189 | `0x74a974` | **COPY** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1)` | Direct copy/assignment of a value |
| 1190 | `0x74a974` | **COPY** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1)` | Direct copy/assignment of a value |
| 1191 | `0x74a974` | **COPY** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8)` | Direct copy/assignment of a value |
| 1192 | `0x74a974` | **COPY** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4)` | Direct copy/assignment of a value |
| 1193 | `0x74a974` | **COPY** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1)` | Direct copy/assignment of a value |
| 1194 | `0x74a974` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1195 | `0x74a974` | **COPY** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4)` | Direct copy/assignment of a value |
| 1196 | `0x74a974` | **COPY** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4)` | Direct copy/assignment of a value |
| 1197 | `0x74a974` | **COPY** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4)` | Direct copy/assignment of a value |
| 1198 | `0x74a974` | **COPY** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8)` | Direct copy/assignment of a value |
| 1199 | `0x74a974` | **COPY** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4)` | Direct copy/assignment of a value |
| 1200 | `0x74a974` | **COPY** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1)` | Direct copy/assignment of a value |
| 1201 | `0x74a974` | **COPY** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1)` | Direct copy/assignment of a value |
| 1202 | `0x74a974` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1203 | `0x74a974` | **COPY** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8)` | Direct copy/assignment of a value |
| 1204 | `0x74a974` | **COPY** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4)` | Direct copy/assignment of a value |
| 1205 | `0x74a974` | **COPY** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1)` | Direct copy/assignment of a value |
| 1206 | `0x74a974` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1207 | `0x74a974` | **COPY** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4)` | Direct copy/assignment of a value |
| 1208 | `0x74a974` | **COPY** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4)` | Direct copy/assignment of a value |
| 1209 | `0x74a974` | **COPY** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4)` | Direct copy/assignment of a value |
| 1210 | `0x74a974` | **COPY** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8)` | Direct copy/assignment of a value |
| 1211 | `0x74a974` | **COPY** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4)` | Direct copy/assignment of a value |
| 1212 | `0x74a974` | **COPY** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1)` | Direct copy/assignment of a value |
| 1213 | `0x74a974` | **COPY** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1)` | Direct copy/assignment of a value |
| 1214 | `0x74a974` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1215 | `0x74a974` | **COPY** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8)` | Direct copy/assignment of a value |
| 1216 | `0x74a974` | **COPY** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4)` | Direct copy/assignment of a value |
| 1217 | `0x74a974` | **COPY** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1)` | Direct copy/assignment of a value |
| 1218 | `0x74a974` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1219 | `0x74a974` | **COPY** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4)` | Direct copy/assignment of a value |
| 1220 | `0x74a974` | **COPY** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4)` | Direct copy/assignment of a value |
| 1221 | `0x74a974` | **COPY** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4)` | Direct copy/assignment of a value |
| 1222 | `0x74a974` | **COPY** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8)` | Direct copy/assignment of a value |
| 1223 | `0x74a974` | **COPY** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4)` | Direct copy/assignment of a value |
| 1224 | `0x74a974` | **COPY** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1)` | Direct copy/assignment of a value |
| 1225 | `0x74a974` | **COPY** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1)` | Direct copy/assignment of a value |
| 1226 | `0x74a974` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1227 | `0x74a974` | **COPY** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8)` | Direct copy/assignment of a value |
| 1228 | `0x74a974` | **COPY** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4)` | Direct copy/assignment of a value |
| 1229 | `0x74a974` | **COPY** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1)` | Direct copy/assignment of a value |
| 1230 | `0x74a974` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1231 | `0x74a974` | **COPY** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4)` | Direct copy/assignment of a value |
| 1232 | `0x74a974` | **COPY** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4)` | Direct copy/assignment of a value |
| 1233 | `0x74a974` | **COPY** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4)` | Direct copy/assignment of a value |
| 1234 | `0x74a974` | **COPY** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8)` | Direct copy/assignment of a value |
| 1235 | `0x74a974` | **COPY** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4)` | Direct copy/assignment of a value |
| 1236 | `0x74a974` | **COPY** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1)` | Direct copy/assignment of a value |
| 1237 | `0x74a974` | **COPY** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1)` | Direct copy/assignment of a value |
| 1238 | `0x74a974` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1239 | `0x74a974` | **COPY** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8)` | Direct copy/assignment of a value |
| 1240 | `0x74a974` | **COPY** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4)` | Direct copy/assignment of a value |
| 1241 | `0x74a974` | **COPY** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1)` | Direct copy/assignment of a value |
| 1242 | `0x74a974` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1243 | `0x74a974` | **COPY** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4)` | Direct copy/assignment of a value |
| 1244 | `0x74a974` | **COPY** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4)` | Direct copy/assignment of a value |
| 1245 | `0x74a974` | **COPY** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4)` | Direct copy/assignment of a value |
| 1246 | `0x74a974` | **COPY** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8)` | Direct copy/assignment of a value |
| 1247 | `0x74a974` | **COPY** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4)` | Direct copy/assignment of a value |
| 1248 | `0x74a974` | **COPY** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1)` | Direct copy/assignment of a value |
| 1249 | `0x74a974` | **COPY** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1)` | Direct copy/assignment of a value |
| 1250 | `0x74a974` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1251 | `0x74a974` | **COPY** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8)` | Direct copy/assignment of a value |
| 1252 | `0x74a974` | **COPY** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4)` | Direct copy/assignment of a value |
| 1253 | `0x74a974` | **COPY** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1)` | Direct copy/assignment of a value |
| 1254 | `0x74a974` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1255 | `0x74a974` | **COPY** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4)` | Direct copy/assignment of a value |
| 1256 | `0x74a974` | **COPY** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4)` | Direct copy/assignment of a value |
| 1257 | `0x74a974` | **COPY** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4)` | Direct copy/assignment of a value |
| 1258 | `0x74a974` | **COPY** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8)` | Direct copy/assignment of a value |
| 1259 | `0x74a974` | **COPY** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4)` | Direct copy/assignment of a value |
| 1260 | `0x74a974` | **COPY** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1)` | Direct copy/assignment of a value |
| 1261 | `0x74a974` | **COPY** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1)` | Direct copy/assignment of a value |
| 1262 | `0x74a974` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1263 | `0x74a978` | **MULTIEQUAL** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (ram, 0xd9f538, 8), (ram, 0xd9f538, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x74a978` | **MULTIEQUAL** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (ram, 0xd9f540, 4), (ram, 0xd9f540, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x74a978` | **MULTIEQUAL** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (ram, 0xd9f548, 1), (ram, 0xd9f548, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x74a978` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x74a978` | **MULTIEQUAL** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (ram, 0xd18354, 4), (ram, 0xd18354, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x74a978` | **MULTIEQUAL** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (ram, 0xd18358, 4), (ram, 0xd18358, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x74a978` | **MULTIEQUAL** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (ram, 0xd1835c, 4), (ram, 0xd1835c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x74a978` | **MULTIEQUAL** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (ram, 0xd18364, 8), (ram, 0xd18364, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x74a978` | **MULTIEQUAL** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (ram, 0xd1836c, 4), (ram, 0xd1836c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x74a978` | **MULTIEQUAL** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (ram, 0xd18375, 1), (ram, 0xd18375, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x74a978` | **MULTIEQUAL** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x74a980` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x40d0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 1275 | `0x74a980` | **CBRANCH** | `` | `(ram, 0x74a944, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1276 | `0x74a984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1277 | `0x74a984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x74a988` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b65, 1), (const, 0x7, 1)` | Bitwise AND |
| 1279 | `0x74a988` | **CAST** | `(unique, 0x10000b65, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1280 | `0x74a98c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1281 | `0x74a990` | **CBRANCH** | `` | `(ram, 0x74a944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1282 | `0x74a998` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x48400, 8)` | Direct function call |
| 1283 | `0x74a998` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x74a998` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x74a998` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x74a998` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x74a998` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x74a998` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x74a998` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x74a998` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x74a998` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x74a998` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x74a998` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x74a99c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1295 | `0x74a99c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x74a9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065e, 8), (register, 0x40d0, 2)` | Store value to memory address |
| 1297 | `0x74a9a4` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x74a9a4` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x74a9a4` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x74a9a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x74a9a4` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x74a9a4` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x74a9a4` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x74a9a4` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x74a9a4` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x74a9a4` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x74a9a4` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x74a9a4` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x74a9b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x40d0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 1310 | `0x74a9b0` | **CBRANCH** | `` | `(ram, 0x74a9e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1311 | `0x74a9b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1312 | `0x74a9b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x74a9bc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b24, 1), (const, 0x7, 1)` | Bitwise AND |
| 1314 | `0x74a9bc` | **CAST** | `(unique, 0x10000b24, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1315 | `0x74a9c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1316 | `0x74a9c4` | **CBRANCH** | `` | `(ram, 0x74a944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1317 | `0x74a9cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x48400, 8)` | Direct function call |
| 1318 | `0x74a9cc` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x74a9cc` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x74a9cc` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x74a9cc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x74a9cc` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x74a9cc` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x74a9cc` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x74a9cc` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x74a9cc` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x74a9cc` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x74a9cc` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x74a9d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1330 | `0x74a9d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x74a9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000676, 8), (register, 0x40d0, 2)` | Store value to memory address |
| 1332 | `0x74a9d8` | **INDIRECT** | `(ram, 0xd9f538, 8)` | `(ram, 0xd9f538, 8), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x74a9d8` | **INDIRECT** | `(ram, 0xd9f540, 4)` | `(ram, 0xd9f540, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x74a9d8` | **INDIRECT** | `(ram, 0xd9f548, 1)` | `(ram, 0xd9f548, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x74a9d8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x74a9d8` | **INDIRECT** | `(ram, 0xd18354, 4)` | `(ram, 0xd18354, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x74a9d8` | **INDIRECT** | `(ram, 0xd18358, 4)` | `(ram, 0xd18358, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x74a9d8` | **INDIRECT** | `(ram, 0xd1835c, 4)` | `(ram, 0xd1835c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x74a9d8` | **INDIRECT** | `(ram, 0xd18364, 8)` | `(ram, 0xd18364, 8), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x74a9d8` | **INDIRECT** | `(ram, 0xd1836c, 4)` | `(ram, 0xd1836c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x74a9d8` | **INDIRECT** | `(ram, 0xd18375, 1)` | `(ram, 0xd18375, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x74a9d8` | **INDIRECT** | `(ram, 0xd18377, 1)` | `(ram, 0xd18377, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x74a9d8` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SQRT | Floating-point square root |
| INT_LEFT | Left bit shift |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar20 | (unique, 0x10000a59, 4) | ? | — | 9095 | 9135 | 40 |
| RVar20 | (unique, 0x10000a5d, 4) | ? | — | 9111 | 9136 | 25 |
| RVar20 | (unique, 0x10000a61, 4) | ? | — | 9118 | 9137 | 19 |
| RVar20 | (unique, 0x10000a65, 4) | ? | — | 9134 | 9138 | 4 |
| RVar20 | (unique, 0x10000ad1, 4) | ? | — | 6427 | 9152 | 2725 |
| RVar20 | (unique, 0x10000ad5, 4) | ? | — | 6539 | 9153 | 2614 |
| RVar20 | (register, 0x5040, 4) | ? | — | 1548 | 6427 | 4879 |
| RVar20 | (register, 0x5040, 4) | ? | — | 1510 | 6427 | 4917 |
| RVar20 | (register, 0x5040, 4) | ? | — | 1382 | 6539 | 5157 |
| RVar20 | (register, 0x5040, 4) | ? | — | 1352 | 6539 | 5187 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1707 | 1719 | 12 |
| fVar21 | (register, 0x5040, 4) | ? | — | 454 | 459 | 5 |
| uVar22 | (register, 0x5060, 4) | ? | — | 9082 | 9167 | 85 |
| uVar23 | (register, 0x5060, 4) | ? | — | 9103 | 9172 | 69 |
| uVar24 | (register, 0x5060, 4) | ? | — | 9126 | 9177 | 51 |
| uVar25 | (register, 0x5064, 4) | ? | — | 9083 | 9168 | 85 |
| uVar26 | (register, 0x5064, 4) | ? | — | 9104 | 9173 | 69 |
| uVar27 | (register, 0x5064, 4) | ? | — | 9127 | 9178 | 51 |
| pCVar13 | (unique, 0x48700, 8) | ? | — | 294 | 3645 | 3351 |
| pCVar13 | (register, 0x4098, 8) | ? | — | 3645 | 8776 | 5131 |
| pCVar13 | (register, 0x4098, 8) | ? | — | 197 | 3645 | 3448 |
| pCVar14 | (register, 0x4008, 8) | ? | — | 1082 | 3067 | 1985 |
| pCVar14 | (register, 0x4008, 8) | ? | — | 1079 | 3067 | 1988 |
| pCVar14 | (register, 0x4008, 8) | ? | — | 1423 | 8748 | 7325 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1265 | 8771 | 7506 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 843 | 9085 | 8242 |
| pCVar14 | (register, 0x40a0, 8) | ? | — | 581 | 3658 | 3077 |
| pCVar14 | (register, 0x40a0, 8) | ? | — | 544 | 3658 | 3114 |
| pCVar14 | (register, 0x40a0, 8) | ? | — | 564 | 3658 | 3094 |
| pCVar14 | (register, 0x40a0, 8) | ? | — | 1146 | 3653 | 2507 |
| pCVar14 | (register, 0x40a0, 8) | ? | — | 1105 | 3653 | 2548 |
| pCVar14 | (register, 0x40a0, 8) | ? | — | 1123 | 3653 | 2530 |
| pCVar15 | (unique, 0x100007ee, 8) | ? | — | 3672 | 8869 | 5197 |
| pCVar15 | (unique, 0x10000aa9, 8) | ? | — | 3666 | 9147 | 5481 |
| pCVar15 | (unique, 0x10000ab1, 8) | ? | — | 3666 | 9148 | 5482 |
| pCVar15 | (unique, 0x10000ab9, 8) | ? | — | 3669 | 9149 | 5480 |
| pCVar15 | (register, 0x40c8, 8) | ? | — | 676 | 3671 | 2995 |
| pCVar15 | (register, 0x40c8, 8) | ? | — | 3671 | 3673 | 2 |
| pCVar15 | (register, 0x40c8, 8) | ? | — | 1741 | 3671 | 1930 |
| pCVar15 | (register, 0x40c8, 8) | ? | — | 3669 | 9147 | 5478 |
| pCVar15 | (register, 0x40c8, 8) | ? | — | 3669 | 8869 | 5200 |
| pCVar15 | (register, 0x40c8, 8) | ? | — | 283 | 3673 | 3390 |
| pCVar15 | (register, 0x40c8, 8) | ? | — | 3666 | 8869 | 5203 |
| iVar16 | (unique, 0x4a500, 2) | ? | — | 532 | 6614 | 6082 |
| iVar16 | (register, 0x40d0, 2) | ? | — | 670 | 6614 | 5944 |
| iVar16 | (register, 0x40d0, 2) | ? | — | 6614 | 6627 | 13 |
| list | (register, 0x4000, 8) | ? | — | 8716 | 8716 | 0 |
| matA | (register, 0x40d8, 8) | ? | — | 546 | 581 | 35 |
| fVar17 | (unique, 0x1000016c, 4) | ? | — | 1541 | 6501 | 4960 |
| fVar17 | (unique, 0x100001a3, 4) | ? | — | 1375 | 6585 | 5210 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1701 | 1712 | 11 |
| fVar17 | (register, 0x5000, 4) | ? | — | 437 | 452 | 15 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1582 | 1586 | 4 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1416 | 1421 | 5 |
| fVar17 | (register, 0x5004, 4) | ? | — | 1026 | 6501 | 5475 |
| fVar17 | (register, 0x5004, 4) | ? | — | 1219 | 6585 | 5366 |
| fVar17 | (register, 0x5020, 4) | ? | — | 819 | 849 | 30 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1505 | 6501 | 4996 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1347 | 6585 | 5238 |
| uVar18 | (unique, 0x10000ac1, 8) | ? | — | 3872 | 9150 | 5278 |
| uVar18 | (unique, 0x10000ac9, 8) | ? | — | 3877 | 9151 | 5274 |
| uVar18 | (register, 0x5000, 8) | ? | — | 3755 | 3877 | 122 |
| uVar18 | (register, 0x5000, 8) | ? | — | 3832 | 3877 | 45 |
| uVar18 | (register, 0x5000, 8) | ? | — | 3750 | 3872 | 122 |
| uVar18 | (register, 0x5000, 8) | ? | — | 3838 | 3872 | 34 |
| vecTargetPos | (register, 0x4010, 8) | ? | — | 8721 | 9132 | 411 |
| fVar19 | (register, 0x5000, 4) | ? | — | 991 | 6441 | 5450 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1184 | 6553 | 5369 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1695 | 1717 | 22 |
| fVar19 | (register, 0x5020, 4) | ? | — | 432 | 442 | 10 |
| pPed | (register, 0x4008, 8) | ? | — | 8709 | 8799 | 90 |
| bVar5 | (register, 0x4000, 1) | ? | — | 909 | 915 | 6 |
| nSurfaceType | (register, 0x4020, 8) | ? | — | 1077 | 1254 | 177 |
| fGrabHeading | (register, 0x4018, 8) | ? | — | 1059 | 1586 | 527 |
| iVar6 | (register, 0x4000, 4) | ? | — | 93 | 94 | 1 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 230 | 6368 | 6138 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 6367 | 6368 | 1 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 1745 | 6368 | 4623 |
| bTestStandup | (register, 0x4030, 1) | ? | — | 6393 | 8095 | 1702 |
| iVar7 | (register, 0x4000, 4) | ? | — | 581 | 592 | 11 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1146 | 1157 | 11 |
| bLaunch | (register, 0x4028, 1) | ? | — | 8188 | 8192 | 4 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 136 | 412 | 276 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 146 | 147 | 1 |
| bTestDropOtherSide | (register, 0x4038, 1) | ? | — | 6393 | 8094 | 1701 |
| pCVar10 | (unique, 0x3b500, 8) | ? | — | 2303 | 9144 | 6841 |
| pCVar10 | (unique, 0x10000a99, 8) | ? | — | 2303 | 9145 | 6842 |
| pCVar10 | (unique, 0x10000aa1, 8) | ? | — | 2303 | 9146 | 6843 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 527 | 8793 | 8266 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 535 | 8795 | 8260 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 567 | 581 | 14 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1669 | 8814 | 7145 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1126 | 1146 | 20 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 790 | 8811 | 8021 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 665 | 8808 | 8143 |
| uVar11 | (register, 0x4040, 4) | ? | — | 944 | 3395 | 2451 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 352 | 383 | 31 |
| uVar12 | (register, 0x4040, 4) | ? | — | 626 | 6688 | 6062 |
| uVar12 | (register, 0x4040, 4) | ? | — | 6686 | 6688 | 2 |
| uVar12 | (register, 0x4040, 4) | ? | — | 6687 | 6688 | 1 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 8908 | 9141 | 233 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 333 | 8152 | 7819 |
| colModelA | (unique, 0x3b500, 8) | ? | — | 581 | 8719 | 8138 |
| colModelA | (unique, 0x10000a89, 8) | ? | — | 2302 | 9143 | 6841 |
| colModelA | (unique, 0x10000a91, 8) | ? | — | 2302 | 9144 | 6842 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2296 | 9099 | 6803 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2291 | 9122 | 6831 |
| pCVar3 | (unique, 0x10000a69, 8) | ? | — | 2291 | 9139 | 6848 |
| pCVar3 | (unique, 0x10000a71, 8) | ? | — | 2291 | 9140 | 6849 |
| pCVar3 | (unique, 0x10000a79, 8) | ? | — | 2296 | 9141 | 6845 |
| pCVar3 | (unique, 0x10000a81, 8) | ? | — | 2296 | 9142 | 6846 |
| this | (unique, 0x48400, 8) | ? | — | 292 | 9175 | 8883 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 408 | 1687 | 1279 |
| uVar28 | (register, 0x5080, 4) | ? | — | 9087 | 9169 | 82 |
| uVar29 | (register, 0x5084, 4) | ? | — | 9088 | 9170 | 82 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1744 | 1745 | 1 |
| fVar30 | (register, 0x5160, 4) | ? | — | 247 | 474 | 227 |
| CVar31 | (VARIABLE, 0x0, 12) | ? | — | 195 | 1808 | 1613 |
| CVar32 | (VARIABLE, 0x0, 12) | ? | — | 428 | 1812 | 1384 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| vecTargetPos | CVector * | 1 |
| pPed | CPed * | 1 |
| nSurfaceType | uint8 * | 1 |
| fGrabHeading | float * | 1 |
| bTestStandup | bool | 1 |
| bLaunch | bool | 1 |
| bTestDropOtherSide | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| list | CPtrList * | (register, 0x4000, 8) |
| pCVar8 | CTaskSimpleSwim * | (register, 0x4000, 8) |
| pCVar9 | CTaskSimpleSwim * | (register, 0x4000, 8) |
| pCVar10 | CColModel * | (register, 0x4000, 8) |
| pCVar10 | CColModel * | (register, 0x4000, 8) |
| pCVar10 | CColModel * | (register, 0x4000, 8) |
| pCVar10 | CColModel * | (register, 0x4000, 8) |
| pCVar10 | CColModel * | (register, 0x4000, 8) |
| pCVar10 | CColModel * | (register, 0x4000, 8) |
| pCVar10 | CColModel * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar20 | (register, 0x5040, 4) | 0x74a5bc | FLOAT_MULT@0x74a5d4 |
| RVar20 | (register, 0x5040, 4) | 0x74a720 | FLOAT_MULT@0x74a730 |
| pCVar13 | (register, 0x4098, 8) | 0x74a77c | PTRSUB@0x74a77c, PTRSUB@0x74a77c |
| pCVar14 | (register, 0x4008, 8) | 0x74a620 | CALL@0x74a624 |
| pCVar14 | (register, 0x40a0, 8) | 0x74a8a4 | CALL@0x74a8d4 |
| pCVar14 | (register, 0x40a0, 8) | 0x74a658 | CALL@0x74a688 |
| pCVar15 | (unique, 0x100007ee, 8) | 0x74a774 | MULTIEQUAL@0x74a940, MULTIEQUAL@0x74a940, MULTIEQUAL@0x74a940 |
| pCVar15 | (register, 0x40c8, 8) | 0x74a944 | COPY@0x74a944 |
| pCVar15 | (register, 0x40c8, 8) | 0x74a940 | MULTIEQUAL@0x74a77c, MULTIEQUAL@0x74a944 |
| pCVar15 | (register, 0x40c8, 8) | 0x74a620 | COPY@0x74a6d4, MULTIEQUAL@0x74a774, MULTIEQUAL@0x74a774 |
| pCVar15 | (register, 0x40c8, 8) | 0x74a77c | MULTIEQUAL@0x74a620, MULTIEQUAL@0x74a774, MULTIEQUAL@0x74a774, MULTIEQUAL@0x74a774, MUL... |
| pCVar15 | (register, 0x40c8, 8) | 0x74a764 | MULTIEQUAL@0x74a774 |
| iVar16 | (register, 0x40d0, 2) | 0x74a880 | INT_SLESS@0x74a9b0, STORE@0x74a9d8, INT_SLESS@0x74a980, STORE@0x74a9a4, INT_SLESS@0x74a... |
| fVar17 | (unique, 0x1000016c, 4) | 0x74a5bc | FLOAT_MULT@0x74a5cc, CALL@0x74a5f8 |
| fVar17 | (unique, 0x100001a3, 4) | 0x74a720 | FLOAT_MULT@0x74a728, CALL@0x74a754 |
| uVar18 | (register, 0x5000, 8) | 0x74a5bc | SUBPIECE@0x74a5d0 |
| uVar18 | (register, 0x5000, 8) | 0x74a720 | SUBPIECE@0x74a72c |
| iVar6 | (register, 0x40a0, 4) | 0x74a360 | INT_NOTEQUAL@0x74a3b8, INT_SLESS@0x74a3e4 |
| pCVar10 | (unique, 0x3b500, 8) | 0x74a380 | COPY@0x74a388 |
| uVar12 | (register, 0x4040, 4) | 0x74a8f4 | INT_LESS@0x74a8f8, INT_AND@0x74a900 |
| colModelA | (unique, 0x3b500, 8) | 0x74a388 | PTRSUB@0x74a38c, PTRSUB@0x74a3d4, CALL@0x74a8d4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x74a588 | PTRSUB@0x74a58c, PTRSUB@0x74a58c |
| pCVar3 | (unique, 0x3b500, 8) | 0x74a6ec | PTRSUB@0x74a6f0, PTRSUB@0x74a6f0 |

### SSA Def-Use Graph

Nodes: 119 | Edges: 375

## Decompiler AST

Nodes: 2782 | Edges: 2781

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74a290 | — |
| block_1 | BlockNode | B1 | 0x74a2f0 | — |
| block_2 | BlockNode | B2 | 0x74a300 | — |
| block_3 | BlockNode | B3 | 0x74a330 | — |
| block_4 | BlockNode | B4 | 0x74a344 | — |
| block_5 | BlockNode | B5 | 0x74a350 | — |
| block_6 | BlockNode | B6 | 0x74a358 | — |
| block_7 | BlockNode | B7 | 0x74a360 | — |
| block_8 | BlockNode | B8 | 0x74a380 | — |
| block_9 | BlockNode | B9 | 0x74a380 | — |
| block_10 | BlockNode | B10 | 0x74a388 | — |
| block_11 | BlockNode | B11 | 0x74a388 | — |
| block_12 | BlockNode | B12 | 0x74a414 | — |
| block_13 | BlockNode | B13 | 0x74a3a8 | — |
| block_14 | BlockNode | B14 | 0x74a77c | — |
| block_15 | BlockNode | B15 | 0x74a790 | — |
| block_16 | BlockNode | B16 | 0x74a79c | — |
| block_17 | BlockNode | B17 | 0x74a7ac | — |
| block_18 | BlockNode | B18 | 0x74a7b4 | — |
| block_19 | BlockNode | B19 | 0x74a7d4 | — |
| block_20 | BlockNode | B20 | 0x74a7d8 | — |
| block_21 | BlockNode | B21 | 0x74a7e4 | — |
| block_22 | BlockNode | B22 | 0x74a7e8 | — |
| block_23 | BlockNode | B23 | 0x74a7f4 | — |
| block_24 | BlockNode | B24 | 0x74a500 | — |
| block_25 | BlockNode | B25 | 0x74a508 | — |
| block_26 | BlockNode | B26 | 0x74a7fc | — |
| block_27 | BlockNode | B27 | 0x74a83c | — |
| block_28 | BlockNode | B28 | 0x74a84c | — |
| block_29 | BlockNode | B29 | 0x74a87c | — |
| block_30 | BlockNode | B30 | 0x74a858 | — |
| block_31 | BlockNode | B31 | 0x74a880 | — |
| block_32 | BlockNode | B32 | 0x74a88c | — |
| block_33 | BlockNode | B33 | 0x74a8a4 | — |
| block_34 | BlockNode | B34 | 0x74a8e0 | — |
| block_35 | BlockNode | B35 | 0x74a9ac | — |
| block_36 | BlockNode | B36 | 0x74a9b4 | — |
| block_37 | BlockNode | B37 | 0x74a944 | — |
| block_38 | BlockNode | B38 | 0x74a944 | — |
| block_39 | BlockNode | B39 | 0x74a944 | — |
| block_40 | BlockNode | B40 | 0x74a8e4 | — |
| block_41 | BlockNode | B41 | 0x74a41c | — |
| block_42 | BlockNode | B42 | 0x74a424 | — |
| block_43 | BlockNode | B43 | 0x74a438 | — |
| block_44 | BlockNode | B44 | 0x74a46c | — |
| block_45 | BlockNode | B45 | 0x74a488 | — |
| block_46 | BlockNode | B46 | 0x74a490 | — |
| block_47 | BlockNode | B47 | 0x74a498 | — |
| block_48 | BlockNode | B48 | 0x74a4a0 | — |
| block_49 | BlockNode | B49 | 0x74a52c | — |
| block_50 | BlockNode | B50 | 0x74a534 | — |
| block_51 | BlockNode | B51 | 0x74a4a8 | — |
| block_52 | BlockNode | B52 | 0x74a550 | — |
| block_53 | BlockNode | B53 | 0x74a558 | — |
| block_54 | BlockNode | B54 | 0x74a4b0 | — |
| block_55 | BlockNode | B55 | 0x74a4c0 | — |
| block_56 | BlockNode | B56 | 0x74a4c8 | — |
| block_57 | BlockNode | B57 | 0x74a4d4 | — |
| block_58 | BlockNode | B58 | 0x74a574 | — |
| block_59 | BlockNode | B59 | 0x74a588 | — |
| block_60 | BlockNode | B60 | 0x74a588 | — |
| block_61 | BlockNode | B61 | 0x74a5b0 | — |
| block_62 | BlockNode | B62 | 0x74a5bc | — |
| block_63 | BlockNode | B63 | 0x74a5e0 | — |
| block_64 | BlockNode | B64 | 0x74a4dc | — |
| block_65 | BlockNode | B65 | 0x74a604 | — |
| block_66 | BlockNode | B66 | 0x74a620 | — |
| block_67 | BlockNode | B67 | 0x74a640 | — |
| block_68 | BlockNode | B68 | 0x74a658 | — |
| block_69 | BlockNode | B69 | 0x74a694 | — |
| block_70 | BlockNode | B70 | 0x74a6a4 | — |
| block_71 | BlockNode | B71 | 0x74a6ac | — |
| block_72 | BlockNode | B72 | 0x74a6b8 | — |
| block_73 | BlockNode | B73 | 0x74a6d8 | — |
| block_74 | BlockNode | B74 | 0x74a6ec | — |
| block_75 | BlockNode | B75 | 0x74a6ec | — |
| block_76 | BlockNode | B76 | 0x74a714 | — |
| block_77 | BlockNode | B77 | 0x74a720 | — |
| block_78 | BlockNode | B78 | 0x74a73c | — |
| block_79 | BlockNode | B79 | 0x74a6c0 | — |
| block_80 | BlockNode | B80 | 0x74a764 | — |
| block_81 | BlockNode | B81 | 0x74a8f4 | — |
| block_82 | BlockNode | B82 | 0x74a8fc | — |
| block_83 | BlockNode | B83 | 0x74a978 | — |
| block_84 | BlockNode | B84 | 0x74a984 | — |
| block_85 | BlockNode | B85 | 0x74a944 | — |
| block_86 | BlockNode | B86 | 0x74a944 | — |
| block_87 | BlockNode | B87 | 0x74a944 | — |
| block_88 | BlockNode | B88 | 0x74a774 | — |
| block_89 | BlockNode | B89 | 0x74a918 | — |
| block_90 | BlockNode | B90 | 0x74a928 | — |
| block_91 | BlockNode | B91 | 0x74a940 | — |
| block_92 | BlockNode | B92 | 0x74a944 | — |
| stmt_0 | StmtNode | assignment | 0x74a2ec | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000200, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x74a2ec | 1 |
| expr_3 | ExprNode | None (ram, 0x74a330, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x74a2ec | 2 |
| expr_5 | ExprNode | (unique, 0x10000200, 1) (ram, 0xd9f548, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x74a2f8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000316, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74a2f8 | 4 |
| expr_9 | ExprNode | (ram, 0xd9f538, 8) (ram, 0xd9f538, 8), (const, 0x5d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x74a2f8 | 5 |
| expr_11 | ExprNode | (ram, 0xd9f540, 4) (ram, 0xd9f540, 4), (const, 0x5d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x74a2f8 | 6 |
| expr_13 | ExprNode | (ram, 0xd9f548, 1) (ram, 0xd9f548, 1), (const, 0x5d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x74a2f8 | 7 |
| expr_15 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x5d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x74a2f8 | 8 |
| expr_17 | ExprNode | (ram, 0xd18354, 4) (ram, 0xd18354, 4), (const, 0x5d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x74a2f8 | 9 |
| expr_19 | ExprNode | (ram, 0xd18358, 4) (ram, 0xd18358, 4), (const, 0x5d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x74a2f8 | 10 |
| expr_21 | ExprNode | (ram, 0xd1835c, 4) (ram, 0xd1835c, 4), (const, 0x5d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x74a2f8 | 11 |
| expr_23 | ExprNode | (ram, 0xd18364, 8) (ram, 0xd18364, 8), (const, 0x5d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x74a2f8 | 12 |
| expr_25 | ExprNode | (ram, 0xd1836c, 4) (ram, 0xd1836c, 4), (const, 0x5d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x74a2f8 | 13 |
| expr_27 | ExprNode | (ram, 0xd18375, 1) (ram, 0xd18375, 1), (const, 0x5d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x74a2f8 | 14 |
| expr_29 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0x5d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x74a2f8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000316, 8) (const, 0x0, 8), (const, 0xd9f548, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74a2fc | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x74a2fc | 17 |
| expr_35 | ExprNode | None (ram, 0x74a330, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x74a308 | 18 |
| expr_37 | ExprNode | (ram, 0xd9f538, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74a30c | 19 |
| expr_39 | ExprNode | (ram, 0xd9f540, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x74a320 | 20 |
| expr_41 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100002be, 8), (unique, 0x100002f6, 8), (u... | — | — |
| stmt_42 | StmtNode | assignment | 0x74a320 | 21 |
| expr_43 | ExprNode | (ram, 0xd9f538, 8) (ram, 0xd9f538, 8), (const, 0x7a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x74a320 | 22 |
| expr_45 | ExprNode | (ram, 0xd9f540, 4) (ram, 0xd9f540, 4), (const, 0x7a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x74a320 | 23 |
| expr_47 | ExprNode | (ram, 0xd9f548, 1) (ram, 0xd9f548, 1), (const, 0x7a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x74a320 | 24 |
| expr_49 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x7a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x74a320 | 25 |
| expr_51 | ExprNode | (ram, 0xd18354, 4) (ram, 0xd18354, 4), (const, 0x7a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x74a320 | 26 |
| expr_53 | ExprNode | (ram, 0xd18358, 4) (ram, 0xd18358, 4), (const, 0x7a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x74a320 | 27 |
| expr_55 | ExprNode | (ram, 0xd1835c, 4) (ram, 0xd1835c, 4), (const, 0x7a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x74a320 | 28 |
| expr_57 | ExprNode | (ram, 0xd18364, 8) (ram, 0xd18364, 8), (const, 0x7a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x74a320 | 29 |
| expr_59 | ExprNode | (ram, 0xd1836c, 4) (ram, 0xd1836c, 4), (const, 0x7a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x74a320 | 30 |
| expr_61 | ExprNode | (ram, 0xd18375, 1) (ram, 0xd18375, 1), (const, 0x7a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x74a320 | 31 |
| expr_63 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0x7a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x74a320 | 32 |
| expr_65 | ExprNode | (unique, 0x100002be, 8) (const, 0x0, 8), (const, 0x637438, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74a320 | 33 |
| expr_67 | ExprNode | (unique, 0x100002c6, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74a320 | 34 |
| expr_69 | ExprNode | (unique, 0x100002f6, 8) (const, 0x0, 8), (const, 0xd9f4f8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x74a32c | 35 |
| expr_71 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x1000031e, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74a32c | 36 |
| expr_73 | ExprNode | (ram, 0xd9f538, 8) (ram, 0xd9f538, 8), (const, 0x84, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x74a32c | 37 |
| expr_75 | ExprNode | (ram, 0xd9f540, 4) (ram, 0xd9f540, 4), (const, 0x84, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x74a32c | 38 |
| expr_77 | ExprNode | (ram, 0xd9f548, 1) (ram, 0xd9f548, 1), (const, 0x84, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x74a32c | 39 |
| expr_79 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x84, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x74a32c | 40 |
| expr_81 | ExprNode | (ram, 0xd18354, 4) (ram, 0xd18354, 4), (const, 0x84, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x74a32c | 41 |
| expr_83 | ExprNode | (ram, 0xd18358, 4) (ram, 0xd18358, 4), (const, 0x84, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x74a32c | 42 |
| expr_85 | ExprNode | (ram, 0xd1835c, 4) (ram, 0xd1835c, 4), (const, 0x84, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x74a32c | 43 |
| expr_87 | ExprNode | (ram, 0xd18364, 8) (ram, 0xd18364, 8), (const, 0x84, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x74a32c | 44 |
| expr_89 | ExprNode | (ram, 0xd1836c, 4) (ram, 0xd1836c, 4), (const, 0x84, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x74a32c | 45 |
| expr_91 | ExprNode | (ram, 0xd18375, 1) (ram, 0xd18375, 1), (const, 0x84, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x74a32c | 46 |
| expr_93 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0x84, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x74a32c | 47 |
| expr_95 | ExprNode | (unique, 0x1000031e, 8) (const, 0x0, 8), (const, 0xd9f548, 8) | — | — |
| stmt_96 | StmtNode | load | 0x74a330 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74a330 | 49 |
| expr_99 | ExprNode | (ram, 0xd9f538, 8) (ram, 0xd9f538, 8), (ram, 0xd9f538, 8), (ram, 0xd9f538, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x74a330 | 50 |
| expr_101 | ExprNode | (ram, 0xd9f540, 4) (ram, 0xd9f540, 4), (ram, 0xd9f540, 4), (ram, 0xd9f540, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x74a330 | 51 |
| expr_103 | ExprNode | (ram, 0xd9f548, 1) (ram, 0xd9f548, 1), (ram, 0xd9f548, 1), (ram, 0xd9f548, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x74a330 | 52 |
| expr_105 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x74a330 | 53 |
| expr_107 | ExprNode | (ram, 0xd18354, 4) (ram, 0xd18354, 4), (ram, 0xd18354, 4), (ram, 0xd18354, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x74a330 | 54 |
| expr_109 | ExprNode | (ram, 0xd18358, 4) (ram, 0xd18358, 4), (ram, 0xd18358, 4), (ram, 0xd18358, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x74a330 | 55 |
| expr_111 | ExprNode | (ram, 0xd1835c, 4) (ram, 0xd1835c, 4), (ram, 0xd1835c, 4), (ram, 0xd1835c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x74a330 | 56 |
| expr_113 | ExprNode | (ram, 0xd18364, 8) (ram, 0xd18364, 8), (ram, 0xd18364, 8), (ram, 0xd18364, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74a330 | 57 |
| expr_115 | ExprNode | (ram, 0xd1836c, 4) (ram, 0xd1836c, 4), (ram, 0xd1836c, 4), (ram, 0xd1836c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x74a330 | 58 |
| expr_117 | ExprNode | (ram, 0xd18375, 1) (ram, 0xd18375, 1), (ram, 0xd18375, 1), (ram, 0xd18375, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x74a330 | 59 |
| expr_119 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x74a330 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_122 | StmtNode | call | 0x74a334 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x74a334 | 62 |
| expr_125 | ExprNode | (ram, 0xd9f538, 8) (ram, 0xd9f538, 8), (const, 0x88, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x74a334 | 63 |
| expr_127 | ExprNode | (ram, 0xd9f540, 4) (ram, 0xd9f540, 4), (const, 0x88, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x74a334 | 64 |
| expr_129 | ExprNode | (ram, 0xd9f548, 1) (ram, 0xd9f548, 1), (const, 0x88, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x74a334 | 65 |
| expr_131 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x88, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x74a334 | 66 |
| expr_133 | ExprNode | (ram, 0xd18354, 4) (ram, 0xd18354, 4), (const, 0x88, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x74a334 | 67 |
| expr_135 | ExprNode | (ram, 0xd18358, 4) (ram, 0xd18358, 4), (const, 0x88, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x74a334 | 68 |
| expr_137 | ExprNode | (ram, 0xd1835c, 4) (ram, 0xd1835c, 4), (const, 0x88, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x74a334 | 69 |
| expr_139 | ExprNode | (ram, 0xd18364, 8) (ram, 0xd18364, 8), (const, 0x88, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x74a334 | 70 |
| expr_141 | ExprNode | (ram, 0xd1836c, 4) (ram, 0xd1836c, 4), (const, 0x88, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x74a334 | 71 |
| expr_143 | ExprNode | (ram, 0xd18375, 1) (ram, 0xd18375, 1), (const, 0x88, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x74a334 | 72 |
| expr_145 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0x88, 4) | — | — |
| stmt_146 | StmtNode | load | 0x74a338 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74a338 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x74a340 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x74a340 | 76 |
| expr_153 | ExprNode | None (ram, 0x74a350, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | load | 0x74a344 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x74a344 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_158 | StmtNode | call | 0x74a348 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x74a348 | 80 |
| expr_161 | ExprNode | (ram, 0xd9f538, 8) (ram, 0xd9f538, 8), (const, 0x92, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x74a348 | 81 |
| expr_163 | ExprNode | (ram, 0xd9f540, 4) (ram, 0xd9f540, 4), (const, 0x92, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x74a348 | 82 |
| expr_165 | ExprNode | (ram, 0xd9f548, 1) (ram, 0xd9f548, 1), (const, 0x92, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x74a348 | 83 |
| expr_167 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x92, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x74a348 | 84 |
| expr_169 | ExprNode | (ram, 0xd18354, 4) (ram, 0xd18354, 4), (const, 0x92, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x74a348 | 85 |
| expr_171 | ExprNode | (ram, 0xd18358, 4) (ram, 0xd18358, 4), (const, 0x92, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x74a348 | 86 |
| expr_173 | ExprNode | (ram, 0xd1835c, 4) (ram, 0xd1835c, 4), (const, 0x92, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x74a348 | 87 |
| expr_175 | ExprNode | (ram, 0xd18364, 8) (ram, 0xd18364, 8), (const, 0x92, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x74a348 | 88 |
| expr_177 | ExprNode | (ram, 0xd1836c, 4) (ram, 0xd1836c, 4), (const, 0x92, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x74a348 | 89 |
| expr_179 | ExprNode | (ram, 0xd18375, 1) (ram, 0xd18375, 1), (const, 0x92, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x74a348 | 90 |
| expr_181 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0x92, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x74a34c | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x74a34c | 92 |
| expr_185 | ExprNode | None (ram, 0x74a358, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x74a350 | 93 |
| expr_187 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x74a350 | 94 |
| expr_189 | ExprNode | (ram, 0xd9f538, 8) (ram, 0xd9f538, 8), (ram, 0xd9f538, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x74a350 | 95 |
| expr_191 | ExprNode | (ram, 0xd9f540, 4) (ram, 0xd9f540, 4), (ram, 0xd9f540, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x74a350 | 96 |
| expr_193 | ExprNode | (ram, 0xd9f548, 1) (ram, 0xd9f548, 1), (ram, 0xd9f548, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x74a350 | 97 |
| expr_195 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x74a350 | 98 |
| expr_197 | ExprNode | (ram, 0xd18354, 4) (ram, 0xd18354, 4), (ram, 0xd18354, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x74a350 | 99 |
| expr_199 | ExprNode | (ram, 0xd18358, 4) (ram, 0xd18358, 4), (ram, 0xd18358, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x74a350 | 100 |
| expr_201 | ExprNode | (ram, 0xd1835c, 4) (ram, 0xd1835c, 4), (ram, 0xd1835c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x74a350 | 101 |
| expr_203 | ExprNode | (ram, 0xd18364, 8) (ram, 0xd18364, 8), (ram, 0xd18364, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x74a350 | 102 |
| expr_205 | ExprNode | (ram, 0xd1836c, 4) (ram, 0xd1836c, 4), (ram, 0xd1836c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x74a350 | 103 |
| expr_207 | ExprNode | (ram, 0xd18375, 1) (ram, 0xd18375, 1), (ram, 0xd18375, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x74a350 | 104 |
| expr_209 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (ram, 0xd18377, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x74a354 | 105 |
| expr_211 | ExprNode | None (ram, 0x74a360, 1) | — | — |
| stmt_212 | StmtNode | call | 0x74a358 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x74a358 | 107 |
| expr_215 | ExprNode | (ram, 0xd9f538, 8) (ram, 0xd9f538, 8), (const, 0x6d0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x74a358 | 108 |
| expr_217 | ExprNode | (ram, 0xd9f540, 4) (ram, 0xd9f540, 4), (const, 0x6d0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x74a358 | 109 |
| expr_219 | ExprNode | (ram, 0xd9f548, 1) (ram, 0xd9f548, 1), (const, 0x6d0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x74a358 | 110 |
| expr_221 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x6d0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x74a358 | 111 |
| expr_223 | ExprNode | (ram, 0xd18354, 4) (ram, 0xd18354, 4), (const, 0x6d0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x74a358 | 112 |
| expr_225 | ExprNode | (ram, 0xd18358, 4) (ram, 0xd18358, 4), (const, 0x6d0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x74a358 | 113 |
| expr_227 | ExprNode | (ram, 0xd1835c, 4) (ram, 0xd1835c, 4), (const, 0x6d0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x74a358 | 114 |
| expr_229 | ExprNode | (ram, 0xd18364, 8) (ram, 0xd18364, 8), (const, 0x6d0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x74a358 | 115 |
| expr_231 | ExprNode | (ram, 0xd1836c, 4) (ram, 0xd1836c, 4), (const, 0x6d0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x74a358 | 116 |
| expr_233 | ExprNode | (ram, 0xd18375, 1) (ram, 0xd18375, 1), (const, 0x6d0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x74a358 | 117 |
| expr_235 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0x6d0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x74a35c | 118 |
| expr_237 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x74a360 | 119 |
| expr_239 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x74a360 | 120 |
| expr_241 | ExprNode | (ram, 0xd9f538, 8) (ram, 0xd9f538, 8), (ram, 0xd9f538, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x74a360 | 121 |
| expr_243 | ExprNode | (ram, 0xd9f540, 4) (ram, 0xd9f540, 4), (ram, 0xd9f540, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x74a360 | 122 |
| expr_245 | ExprNode | (ram, 0xd9f548, 1) (ram, 0xd9f548, 1), (ram, 0xd9f548, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x74a360 | 123 |
| expr_247 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x74a360 | 124 |
| expr_249 | ExprNode | (ram, 0xd18354, 4) (ram, 0xd18354, 4), (ram, 0xd18354, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x74a360 | 125 |
| expr_251 | ExprNode | (ram, 0xd18358, 4) (ram, 0xd18358, 4), (ram, 0xd18358, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x74a360 | 126 |
| expr_253 | ExprNode | (ram, 0xd1835c, 4) (ram, 0xd1835c, 4), (ram, 0xd1835c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x74a360 | 127 |
| expr_255 | ExprNode | (ram, 0xd18364, 8) (ram, 0xd18364, 8), (ram, 0xd18364, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x74a360 | 128 |
| expr_257 | ExprNode | (ram, 0xd1836c, 4) (ram, 0xd1836c, 4), (ram, 0xd1836c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x74a360 | 129 |
| expr_259 | ExprNode | (ram, 0xd18375, 1) (ram, 0xd18375, 1), (ram, 0xd18375, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x74a360 | 130 |
| expr_261 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (ram, 0xd18377, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x74a368 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd9f410, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x74a36c | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xd9f480, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x74a374 | 133 |
| expr_267 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xd9f448, 8) | — | — |
| stmt_268 | StmtNode | load | 0x74a37c | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x74a37c | 135 |
| expr_271 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x74a37c | 136 |
| expr_273 | ExprNode | (unique, 0x10000685, 8) (unique, 0x1000033e, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x74a37c | 137 |
| expr_275 | ExprNode | (unique, 0x10000822, 8) (unique, 0x10000685, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x74a37c | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000822, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x74a380 | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (unique, 0x10000233, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x74a380 | 140 |
| expr_281 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a99, 8), (unique, 0x10000aa1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x74a380 | 141 |
| expr_283 | ExprNode | (unique, 0x10000233, 1) (register, 0x4038, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x74a380 | 142 |
| expr_285 | ExprNode | (unique, 0x10000a99, 8) (register, 0x4048, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x74a380 | 143 |
| expr_287 | ExprNode | (unique, 0x10000aa1, 8) (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x74a388 | 144 |
| expr_289 | ExprNode | None (const, 0x2, 1), (unique, 0x10000234, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x74a388 | 145 |
| expr_291 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a89, 8), (unique, 0x10000a91, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x74a388 | 146 |
| expr_293 | ExprNode | (unique, 0x10000234, 1) (register, 0x4030, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x74a388 | 147 |
| expr_295 | ExprNode | (unique, 0x10000a89, 8) (register, 0x4050, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x74a388 | 148 |
| expr_297 | ExprNode | (unique, 0x10000a91, 8) (unique, 0x3b500, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x74a38c | 149 |
| expr_299 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x74a38c | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000034e, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | call | 0x74a390 | 151 |
| expr_303 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_304 | StmtNode | assignment | 0x74a390 | 152 |
| expr_305 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x74a390 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x74a390 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x74a390 | 155 |
| expr_311 | ExprNode | (ram, 0xd9f538, 8) (ram, 0xd9f538, 8), (const, 0xc3, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x74a390 | 156 |
| expr_313 | ExprNode | (ram, 0xd9f540, 4) (ram, 0xd9f540, 4), (const, 0xc3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x74a390 | 157 |
| expr_315 | ExprNode | (ram, 0xd9f548, 1) (ram, 0xd9f548, 1), (const, 0xc3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x74a390 | 158 |
| expr_317 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xc3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x74a390 | 159 |
| expr_319 | ExprNode | (ram, 0xd18354, 4) (ram, 0xd18354, 4), (const, 0xc3, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x74a390 | 160 |
| expr_321 | ExprNode | (ram, 0xd18358, 4) (ram, 0xd18358, 4), (const, 0xc3, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x74a390 | 161 |
| expr_323 | ExprNode | (ram, 0xd1835c, 4) (ram, 0xd1835c, 4), (const, 0xc3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x74a390 | 162 |
| expr_325 | ExprNode | (ram, 0xd18364, 8) (ram, 0xd18364, 8), (const, 0xc3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x74a390 | 163 |
| expr_327 | ExprNode | (ram, 0xd1836c, 4) (ram, 0xd1836c, 4), (const, 0xc3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x74a390 | 164 |
| expr_329 | ExprNode | (ram, 0xd18375, 1) (ram, 0xd18375, 1), (const, 0xc3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x74a390 | 165 |
| expr_331 | ExprNode | (ram, 0xd18377, 1) (ram, 0xd18377, 1), (const, 0xc3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x74a390 | 166 |
| expr_333 | ExprNode | (unique, 0x10000ae1, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | load | 0x74a394 | 167 |
| expr_335 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x1000035e, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x74a394 | 168 |
| expr_337 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x74a3a4 | 169 |
| expr_339 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x74a3a4 | 170 |
| expr_341 | ExprNode | None (ram, 0x74a414, 1), (unique, 0x31600, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x74a3a8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000366, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x74a3a8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000069d, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x74a3a8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000832, 8) (unique, 0x1000069d, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x74a3a8 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000832, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x74a3b8 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_352 | StmtNode | load | 0x74a3d4 | 176 |
| expr_353 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x74a3d4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000376, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x74a3d4 | 178 |
| expr_357 | ExprNode | (unique, 0x100006ad, 8) (unique, 0x10000376, 8), (const, 0x18, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x74a3d4 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006ad, 8), (const, 0xc, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x74a3e4 | 180 |
| expr_361 | ExprNode | (unique, 0x5600, 1) (const, 0x0, 4), (register, 0x40a0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x74a400 | 181 |
| expr_363 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x74a404 | 182 |
| expr_365 | ExprNode | (unique, 0x1000011e, 1) (register, 0x4030, 1), (register, 0x4038, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x74a410 | 183 |
| expr_367 | ExprNode | None (ram, 0x74a77c, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x74a414 | 184 |
| expr_369 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x74a418 | 185 |
| expr_371 | ExprNode | None (ram, 0x74a944, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x74a41c | 186 |
| expr_373 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x74a420 | 187 |
| expr_375 | ExprNode | None (ram, 0x74a978, 1), (register, 0x105, 1) | — | — |
| stmt_376 | StmtNode | load | 0x74a42c | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x74a42c | 189 |
| expr_379 | ExprNode | (unique, 0x10000386, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x74a42c | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000386, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x74a434 | 191 |
| expr_383 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (ram, 0xd1835c, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x74a434 | 192 |
| expr_385 | ExprNode | None (ram, 0x74a46c, 1), (unique, 0x2800, 1) | — | — |
| stmt_386 | StmtNode | load | 0x74a43c | 193 |
| expr_387 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x74a43c | 194 |
| expr_389 | ExprNode | (unique, 0x10000396, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x74a43c | 195 |
| expr_391 | ExprNode | (unique, 0x100006c5, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x74a43c | 196 |
| expr_393 | ExprNode | (unique, 0x1000084a, 8) (unique, 0x100006c5, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x74a43c | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000084a, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x74a444 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (ram, 0xd1835c, 4), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x74a448 | 199 |
| expr_399 | ExprNode | (unique, 0x10000949, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x74a448 | 200 |
| expr_401 | ExprNode | (unique, 0x10000951, 8) (unique, 0x10000949, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x74a448 | 201 |
| expr_403 | ExprNode | (unique, 0x10000959, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x74a448 | 202 |
| expr_405 | ExprNode | (unique, 0x10000961, 8) (unique, 0x10000959, 8), (const, 0x4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74a2ec | (unique, 0x30c00, 1) = int_equal((unique, 0x10000200, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000200, 1), (const, 0x0, 1) | inferred |
| 1 | 0x74a2ec | if ((unique, 0x30c00, 1)) goto (ram, 0x74a330, 1) |  | (ram, 0x74a330, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x74a2ec | (unique, 0x10000200, 1) = int_and((ram, 0xd9f548, 1), (const, 0x1, 1)) | (unique, 0x10000200, 1) | (ram, 0xd9f548, 1), (const, 0x1, 1) | inferred |
| 3 | 0x74a2f8 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000316, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000316, 8) | inferred |
| 4 | 0x74a2f8 | (ram, 0xd9f538, 8) = indirect((ram, 0xd9f538, 8), (const, 0x5d, 4)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (const, 0x5d, 4) | inferred |
| 5 | 0x74a2f8 | (ram, 0xd9f540, 4) = indirect((ram, 0xd9f540, 4), (const, 0x5d, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (const, 0x5d, 4) | inferred |
| 6 | 0x74a2f8 | (ram, 0xd9f548, 1) = indirect((ram, 0xd9f548, 1), (const, 0x5d, 4)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (const, 0x5d, 4) | inferred |
| 7 | 0x74a2f8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5d, 4) | inferred |
| 8 | 0x74a2f8 | (ram, 0xd18354, 4) = indirect((ram, 0xd18354, 4), (const, 0x5d, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (const, 0x5d, 4) | inferred |
| 9 | 0x74a2f8 | (ram, 0xd18358, 4) = indirect((ram, 0xd18358, 4), (const, 0x5d, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (const, 0x5d, 4) | inferred |
| 10 | 0x74a2f8 | (ram, 0xd1835c, 4) = indirect((ram, 0xd1835c, 4), (const, 0x5d, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (const, 0x5d, 4) | inferred |
| 11 | 0x74a2f8 | (ram, 0xd18364, 8) = indirect((ram, 0xd18364, 8), (const, 0x5d, 4)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (const, 0x5d, 4) | inferred |
| 12 | 0x74a2f8 | (ram, 0xd1836c, 4) = indirect((ram, 0xd1836c, 4), (const, 0x5d, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (const, 0x5d, 4) | inferred |
| 13 | 0x74a2f8 | (ram, 0xd18375, 1) = indirect((ram, 0xd18375, 1), (const, 0x5d, 4)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (const, 0x5d, 4) | inferred |
| 14 | 0x74a2f8 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x5d, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x5d, 4) | inferred |
| 15 | 0x74a2f8 | (unique, 0x10000316, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f548, 8)) | (unique, 0x10000316, 8) | (const, 0x0, 8), (const, 0xd9f548, 8) | inferred |
| 16 | 0x74a2fc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x74a2fc | if ((unique, 0x31500, 1)) goto (ram, 0x74a330, 1) |  | (ram, 0x74a330, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x74a308 | (ram, 0xd9f538, 8) = copy((const, 0x0, 8)) | (ram, 0xd9f538, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x74a30c | (ram, 0xd9f540, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f540, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x74a320 | (ram, 0x326810, 8)((unique, 0x100002be, 8), (unique, 0x100002f6, 8), (unique, 0x100002c6, 8)) |  | (ram, 0x326810, 8), (unique, 0x100002be, 8), (unique, 0x100002f6, 8... | inferred |
| 21 | 0x74a320 | (ram, 0xd9f538, 8) = indirect((ram, 0xd9f538, 8), (const, 0x7a, 4)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (const, 0x7a, 4) | inferred |
| 22 | 0x74a320 | (ram, 0xd9f540, 4) = indirect((ram, 0xd9f540, 4), (const, 0x7a, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (const, 0x7a, 4) | inferred |
| 23 | 0x74a320 | (ram, 0xd9f548, 1) = indirect((ram, 0xd9f548, 1), (const, 0x7a, 4)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (const, 0x7a, 4) | inferred |
| 24 | 0x74a320 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x7a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x7a, 4) | inferred |
| 25 | 0x74a320 | (ram, 0xd18354, 4) = indirect((ram, 0xd18354, 4), (const, 0x7a, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (const, 0x7a, 4) | inferred |
| 26 | 0x74a320 | (ram, 0xd18358, 4) = indirect((ram, 0xd18358, 4), (const, 0x7a, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (const, 0x7a, 4) | inferred |
| 27 | 0x74a320 | (ram, 0xd1835c, 4) = indirect((ram, 0xd1835c, 4), (const, 0x7a, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (const, 0x7a, 4) | inferred |
| 28 | 0x74a320 | (ram, 0xd18364, 8) = indirect((ram, 0xd18364, 8), (const, 0x7a, 4)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (const, 0x7a, 4) | inferred |
| 29 | 0x74a320 | (ram, 0xd1836c, 4) = indirect((ram, 0xd1836c, 4), (const, 0x7a, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (const, 0x7a, 4) | inferred |
| 30 | 0x74a320 | (ram, 0xd18375, 1) = indirect((ram, 0xd18375, 1), (const, 0x7a, 4)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (const, 0x7a, 4) | inferred |
| 31 | 0x74a320 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x7a, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x7a, 4) | inferred |
| 32 | 0x74a320 | (unique, 0x100002be, 8) = ptrsub((const, 0x0, 8), (const, 0x637438, 8)) | (unique, 0x100002be, 8) | (const, 0x0, 8), (const, 0x637438, 8) | inferred |
| 33 | 0x74a320 | (unique, 0x100002c6, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x100002c6, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 34 | 0x74a320 | (unique, 0x100002f6, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f4f8, 8)) | (unique, 0x100002f6, 8) | (const, 0x0, 8), (const, 0xd9f4f8, 8) | inferred |
| 35 | 0x74a32c | (ram, 0x32b5b0, 8)((unique, 0x1000031e, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000031e, 8) | inferred |
| 36 | 0x74a32c | (ram, 0xd9f538, 8) = indirect((ram, 0xd9f538, 8), (const, 0x84, 4)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (const, 0x84, 4) | inferred |
| 37 | 0x74a32c | (ram, 0xd9f540, 4) = indirect((ram, 0xd9f540, 4), (const, 0x84, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (const, 0x84, 4) | inferred |
| 38 | 0x74a32c | (ram, 0xd9f548, 1) = indirect((ram, 0xd9f548, 1), (const, 0x84, 4)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (const, 0x84, 4) | inferred |
| 39 | 0x74a32c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x84, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x84, 4) | inferred |
| 40 | 0x74a32c | (ram, 0xd18354, 4) = indirect((ram, 0xd18354, 4), (const, 0x84, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (const, 0x84, 4) | inferred |
| 41 | 0x74a32c | (ram, 0xd18358, 4) = indirect((ram, 0xd18358, 4), (const, 0x84, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (const, 0x84, 4) | inferred |
| 42 | 0x74a32c | (ram, 0xd1835c, 4) = indirect((ram, 0xd1835c, 4), (const, 0x84, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (const, 0x84, 4) | inferred |
| 43 | 0x74a32c | (ram, 0xd18364, 8) = indirect((ram, 0xd18364, 8), (const, 0x84, 4)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (const, 0x84, 4) | inferred |
| 44 | 0x74a32c | (ram, 0xd1836c, 4) = indirect((ram, 0xd1836c, 4), (const, 0x84, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (const, 0x84, 4) | inferred |
| 45 | 0x74a32c | (ram, 0xd18375, 1) = indirect((ram, 0xd18375, 1), (const, 0x84, 4)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (const, 0x84, 4) | inferred |
| 46 | 0x74a32c | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x84, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x84, 4) | inferred |
| 47 | 0x74a32c | (unique, 0x1000031e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f548, 8)) | (unique, 0x1000031e, 8) | (const, 0x0, 8), (const, 0xd9f548, 8) | inferred |
| 48 | 0x74a330 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x74a330 | (ram, 0xd9f538, 8) = phi((ram, 0xd9f538, 8), (ram, 0xd9f538, 8), (ram, 0xd9f538, 8)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (ram, 0xd9f538, 8), (ram, 0xd9f538, 8) | inferred |
| 50 | 0x74a330 | (ram, 0xd9f540, 4) = phi((ram, 0xd9f540, 4), (ram, 0xd9f540, 4), (ram, 0xd9f540, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (ram, 0xd9f540, 4), (ram, 0xd9f540, 4) | inferred |
| 51 | 0x74a330 | (ram, 0xd9f548, 1) = phi((ram, 0xd9f548, 1), (ram, 0xd9f548, 1), (ram, 0xd9f548, 1)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (ram, 0xd9f548, 1), (ram, 0xd9f548, 1) | inferred |
| 52 | 0x74a330 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 53 | 0x74a330 | (ram, 0xd18354, 4) = phi((ram, 0xd18354, 4), (ram, 0xd18354, 4), (ram, 0xd18354, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (ram, 0xd18354, 4), (ram, 0xd18354, 4) | inferred |
| 54 | 0x74a330 | (ram, 0xd18358, 4) = phi((ram, 0xd18358, 4), (ram, 0xd18358, 4), (ram, 0xd18358, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (ram, 0xd18358, 4), (ram, 0xd18358, 4) | inferred |
| 55 | 0x74a330 | (ram, 0xd1835c, 4) = phi((ram, 0xd1835c, 4), (ram, 0xd1835c, 4), (ram, 0xd1835c, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (ram, 0xd1835c, 4), (ram, 0xd1835c, 4) | inferred |
| 56 | 0x74a330 | (ram, 0xd18364, 8) = phi((ram, 0xd18364, 8), (ram, 0xd18364, 8), (ram, 0xd18364, 8)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (ram, 0xd18364, 8), (ram, 0xd18364, 8) | inferred |
| 57 | 0x74a330 | (ram, 0xd1836c, 4) = phi((ram, 0xd1836c, 4), (ram, 0xd1836c, 4), (ram, 0xd1836c, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (ram, 0xd1836c, 4), (ram, 0xd1836c, 4) | inferred |
| 58 | 0x74a330 | (ram, 0xd18375, 1) = phi((ram, 0xd18375, 1), (ram, 0xd18375, 1), (ram, 0xd18375, 1)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (ram, 0xd18375, 1), (ram, 0xd18375, 1) | inferred |
| 59 | 0x74a330 | (ram, 0xd18377, 1) = phi((ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (ram, 0xd18377, 1), (ram, 0xd18377, 1) | inferred |
| 60 | 0x74a330 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 61 | 0x74a334 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x74a334 | (ram, 0xd9f538, 8) = indirect((ram, 0xd9f538, 8), (const, 0x88, 4)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (const, 0x88, 4) | inferred |
| 63 | 0x74a334 | (ram, 0xd9f540, 4) = indirect((ram, 0xd9f540, 4), (const, 0x88, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (const, 0x88, 4) | inferred |
| 64 | 0x74a334 | (ram, 0xd9f548, 1) = indirect((ram, 0xd9f548, 1), (const, 0x88, 4)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (const, 0x88, 4) | inferred |
| 65 | 0x74a334 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x88, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x88, 4) | inferred |
| 66 | 0x74a334 | (ram, 0xd18354, 4) = indirect((ram, 0xd18354, 4), (const, 0x88, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (const, 0x88, 4) | inferred |
| 67 | 0x74a334 | (ram, 0xd18358, 4) = indirect((ram, 0xd18358, 4), (const, 0x88, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (const, 0x88, 4) | inferred |
| 68 | 0x74a334 | (ram, 0xd1835c, 4) = indirect((ram, 0xd1835c, 4), (const, 0x88, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (const, 0x88, 4) | inferred |
| 69 | 0x74a334 | (ram, 0xd18364, 8) = indirect((ram, 0xd18364, 8), (const, 0x88, 4)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (const, 0x88, 4) | inferred |
| 70 | 0x74a334 | (ram, 0xd1836c, 4) = indirect((ram, 0xd1836c, 4), (const, 0x88, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (const, 0x88, 4) | inferred |
| 71 | 0x74a334 | (ram, 0xd18375, 1) = indirect((ram, 0xd18375, 1), (const, 0x88, 4)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (const, 0x88, 4) | inferred |
| 72 | 0x74a334 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x88, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x88, 4) | inferred |
| 73 | 0x74a338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x74a338 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 75 | 0x74a340 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x74a340 | if ((unique, 0x31600, 1)) goto (ram, 0x74a350, 1) |  | (ram, 0x74a350, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x74a344 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x74a344 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 79 | 0x74a348 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x74a348 | (ram, 0xd9f538, 8) = indirect((ram, 0xd9f538, 8), (const, 0x92, 4)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (const, 0x92, 4) | inferred |
| 81 | 0x74a348 | (ram, 0xd9f540, 4) = indirect((ram, 0xd9f540, 4), (const, 0x92, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (const, 0x92, 4) | inferred |
| 82 | 0x74a348 | (ram, 0xd9f548, 1) = indirect((ram, 0xd9f548, 1), (const, 0x92, 4)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (const, 0x92, 4) | inferred |
| 83 | 0x74a348 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x92, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x92, 4) | inferred |
| 84 | 0x74a348 | (ram, 0xd18354, 4) = indirect((ram, 0xd18354, 4), (const, 0x92, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (const, 0x92, 4) | inferred |
| 85 | 0x74a348 | (ram, 0xd18358, 4) = indirect((ram, 0xd18358, 4), (const, 0x92, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (const, 0x92, 4) | inferred |
| 86 | 0x74a348 | (ram, 0xd1835c, 4) = indirect((ram, 0xd1835c, 4), (const, 0x92, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (const, 0x92, 4) | inferred |
| 87 | 0x74a348 | (ram, 0xd18364, 8) = indirect((ram, 0xd18364, 8), (const, 0x92, 4)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (const, 0x92, 4) | inferred |
| 88 | 0x74a348 | (ram, 0xd1836c, 4) = indirect((ram, 0xd1836c, 4), (const, 0x92, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (const, 0x92, 4) | inferred |
| 89 | 0x74a348 | (ram, 0xd18375, 1) = indirect((ram, 0xd18375, 1), (const, 0x92, 4)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (const, 0x92, 4) | inferred |
| 90 | 0x74a348 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x92, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x92, 4) | inferred |
| 91 | 0x74a34c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x74a34c | if ((unique, 0x31600, 1)) goto (ram, 0x74a358, 1) |  | (ram, 0x74a358, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x74a350 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x74a350 | (ram, 0xd9f538, 8) = phi((ram, 0xd9f538, 8), (ram, 0xd9f538, 8)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (ram, 0xd9f538, 8) | inferred |
| 95 | 0x74a350 | (ram, 0xd9f540, 4) = phi((ram, 0xd9f540, 4), (ram, 0xd9f540, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (ram, 0xd9f540, 4) | inferred |
| 96 | 0x74a350 | (ram, 0xd9f548, 1) = phi((ram, 0xd9f548, 1), (ram, 0xd9f548, 1)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (ram, 0xd9f548, 1) | inferred |
| 97 | 0x74a350 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 98 | 0x74a350 | (ram, 0xd18354, 4) = phi((ram, 0xd18354, 4), (ram, 0xd18354, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (ram, 0xd18354, 4) | inferred |
| 99 | 0x74a350 | (ram, 0xd18358, 4) = phi((ram, 0xd18358, 4), (ram, 0xd18358, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (ram, 0xd18358, 4) | inferred |
| 100 | 0x74a350 | (ram, 0xd1835c, 4) = phi((ram, 0xd1835c, 4), (ram, 0xd1835c, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (ram, 0xd1835c, 4) | inferred |
| 101 | 0x74a350 | (ram, 0xd18364, 8) = phi((ram, 0xd18364, 8), (ram, 0xd18364, 8)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (ram, 0xd18364, 8) | inferred |
| 102 | 0x74a350 | (ram, 0xd1836c, 4) = phi((ram, 0xd1836c, 4), (ram, 0xd1836c, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (ram, 0xd1836c, 4) | inferred |
| 103 | 0x74a350 | (ram, 0xd18375, 1) = phi((ram, 0xd18375, 1), (ram, 0xd18375, 1)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (ram, 0xd18375, 1) | inferred |
| 104 | 0x74a350 | (ram, 0xd18377, 1) = phi((ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (ram, 0xd18377, 1) | inferred |
| 105 | 0x74a354 | branch((ram, 0x74a360, 1)) |  | (ram, 0x74a360, 1) | inferred |
| 106 | 0x74a358 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x0, 4) | inferred |
| 107 | 0x74a358 | (ram, 0xd9f538, 8) = indirect((ram, 0xd9f538, 8), (const, 0x6d0, 4)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (const, 0x6d0, 4) | inferred |
| 108 | 0x74a358 | (ram, 0xd9f540, 4) = indirect((ram, 0xd9f540, 4), (const, 0x6d0, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (const, 0x6d0, 4) | inferred |
| 109 | 0x74a358 | (ram, 0xd9f548, 1) = indirect((ram, 0xd9f548, 1), (const, 0x6d0, 4)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (const, 0x6d0, 4) | inferred |
| 110 | 0x74a358 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x6d0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x6d0, 4) | inferred |
| 111 | 0x74a358 | (ram, 0xd18354, 4) = indirect((ram, 0xd18354, 4), (const, 0x6d0, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (const, 0x6d0, 4) | inferred |
| 112 | 0x74a358 | (ram, 0xd18358, 4) = indirect((ram, 0xd18358, 4), (const, 0x6d0, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (const, 0x6d0, 4) | inferred |
| 113 | 0x74a358 | (ram, 0xd1835c, 4) = indirect((ram, 0xd1835c, 4), (const, 0x6d0, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (const, 0x6d0, 4) | inferred |
| 114 | 0x74a358 | (ram, 0xd18364, 8) = indirect((ram, 0xd18364, 8), (const, 0x6d0, 4)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (const, 0x6d0, 4) | inferred |
| 115 | 0x74a358 | (ram, 0xd1836c, 4) = indirect((ram, 0xd1836c, 4), (const, 0x6d0, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (const, 0x6d0, 4) | inferred |
| 116 | 0x74a358 | (ram, 0xd18375, 1) = indirect((ram, 0xd18375, 1), (const, 0x6d0, 4)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (const, 0x6d0, 4) | inferred |
| 117 | 0x74a358 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x6d0, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x6d0, 4) | inferred |
| 118 | 0x74a35c | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 119 | 0x74a360 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 120 | 0x74a360 | (ram, 0xd9f538, 8) = phi((ram, 0xd9f538, 8), (ram, 0xd9f538, 8)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (ram, 0xd9f538, 8) | inferred |
| 121 | 0x74a360 | (ram, 0xd9f540, 4) = phi((ram, 0xd9f540, 4), (ram, 0xd9f540, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (ram, 0xd9f540, 4) | inferred |
| 122 | 0x74a360 | (ram, 0xd9f548, 1) = phi((ram, 0xd9f548, 1), (ram, 0xd9f548, 1)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (ram, 0xd9f548, 1) | inferred |
| 123 | 0x74a360 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 124 | 0x74a360 | (ram, 0xd18354, 4) = phi((ram, 0xd18354, 4), (ram, 0xd18354, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (ram, 0xd18354, 4) | inferred |
| 125 | 0x74a360 | (ram, 0xd18358, 4) = phi((ram, 0xd18358, 4), (ram, 0xd18358, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (ram, 0xd18358, 4) | inferred |
| 126 | 0x74a360 | (ram, 0xd1835c, 4) = phi((ram, 0xd1835c, 4), (ram, 0xd1835c, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (ram, 0xd1835c, 4) | inferred |
| 127 | 0x74a360 | (ram, 0xd18364, 8) = phi((ram, 0xd18364, 8), (ram, 0xd18364, 8)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (ram, 0xd18364, 8) | inferred |
| 128 | 0x74a360 | (ram, 0xd1836c, 4) = phi((ram, 0xd1836c, 4), (ram, 0xd1836c, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (ram, 0xd1836c, 4) | inferred |
| 129 | 0x74a360 | (ram, 0xd18375, 1) = phi((ram, 0xd18375, 1), (ram, 0xd18375, 1)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (ram, 0xd18375, 1) | inferred |
| 130 | 0x74a360 | (ram, 0xd18377, 1) = phi((ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (ram, 0xd18377, 1) | inferred |
| 131 | 0x74a368 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f410, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd9f410, 8) | inferred |
| 132 | 0x74a36c | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f480, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xd9f480, 8) | inferred |
| 133 | 0x74a374 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f448, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xd9f448, 8) | inferred |
| 134 | 0x74a37c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x74a37c | (unique, 0x1000033e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 136 | 0x74a37c | (unique, 0x10000685, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x0, 8)) | (unique, 0x10000685, 8) | (unique, 0x1000033e, 8), (const, 0x0, 8) | inferred |
| 137 | 0x74a37c | (unique, 0x10000822, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x0, 8)) | (unique, 0x10000822, 8) | (unique, 0x10000685, 8), (const, 0x0, 8) | inferred |
| 138 | 0x74a37c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000822, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000822, 8), (const, 0x18, 8) | inferred |
| 139 | 0x74a380 | if ((unique, 0x10000233, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000233, 1) | inferred |
| 140 | 0x74a380 | (unique, 0x3b500, 8) = phi((unique, 0x10000a99, 8), (unique, 0x10000aa1, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a99, 8), (unique, 0x10000aa1, 8) | inferred |
| 141 | 0x74a380 | (unique, 0x10000233, 1) = bool_negate((register, 0x4038, 1)) | (unique, 0x10000233, 1) | (register, 0x4038, 1) | inferred |
| 142 | 0x74a380 | (unique, 0x10000a99, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000a99, 8) | (register, 0x4048, 8) | inferred |
| 143 | 0x74a380 | (unique, 0x10000aa1, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000aa1, 8) | (register, 0x4040, 8) | inferred |
| 144 | 0x74a388 | if ((unique, 0x10000234, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000234, 1) | inferred |
| 145 | 0x74a388 | (unique, 0x3b500, 8) = phi((unique, 0x10000a89, 8), (unique, 0x10000a91, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a89, 8), (unique, 0x10000a91, 8) | inferred |
| 146 | 0x74a388 | (unique, 0x10000234, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x10000234, 1) | (register, 0x4030, 1) | inferred |
| 147 | 0x74a388 | (unique, 0x10000a89, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000a89, 8) | (register, 0x4050, 8) | inferred |
| 148 | 0x74a388 | (unique, 0x10000a91, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000a91, 8) | (unique, 0x3b500, 8) | inferred |
| 149 | 0x74a38c | (unique, 0x1000034e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 150 | 0x74a38c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000034e, 8), (const, 0x18, 8) | inferred |
| 151 | 0x74a390 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000ae1, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000ae1, 8) | inferred |
| 152 | 0x74a390 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 153 | 0x74a390 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 154 | 0x74a390 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 155 | 0x74a390 | (ram, 0xd9f538, 8) = indirect((ram, 0xd9f538, 8), (const, 0xc3, 4)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (const, 0xc3, 4) | inferred |
| 156 | 0x74a390 | (ram, 0xd9f540, 4) = indirect((ram, 0xd9f540, 4), (const, 0xc3, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (const, 0xc3, 4) | inferred |
| 157 | 0x74a390 | (ram, 0xd9f548, 1) = indirect((ram, 0xd9f548, 1), (const, 0xc3, 4)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (const, 0xc3, 4) | inferred |
| 158 | 0x74a390 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xc3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xc3, 4) | inferred |
| 159 | 0x74a390 | (ram, 0xd18354, 4) = indirect((ram, 0xd18354, 4), (const, 0xc3, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (const, 0xc3, 4) | inferred |
| 160 | 0x74a390 | (ram, 0xd18358, 4) = indirect((ram, 0xd18358, 4), (const, 0xc3, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (const, 0xc3, 4) | inferred |
| 161 | 0x74a390 | (ram, 0xd1835c, 4) = indirect((ram, 0xd1835c, 4), (const, 0xc3, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (const, 0xc3, 4) | inferred |
| 162 | 0x74a390 | (ram, 0xd18364, 8) = indirect((ram, 0xd18364, 8), (const, 0xc3, 4)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (const, 0xc3, 4) | inferred |
| 163 | 0x74a390 | (ram, 0xd1836c, 4) = indirect((ram, 0xd1836c, 4), (const, 0xc3, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (const, 0xc3, 4) | inferred |
| 164 | 0x74a390 | (ram, 0xd18375, 1) = indirect((ram, 0xd18375, 1), (const, 0xc3, 4)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (const, 0xc3, 4) | inferred |
| 165 | 0x74a390 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0xc3, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0xc3, 4) | inferred |
| 166 | 0x74a390 | (unique, 0x10000ae1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000ae1, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 167 | 0x74a394 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x1000035e, 8) | exact |
| 168 | 0x74a394 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x74a3a4 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 170 | 0x74a3a4 | if ((unique, 0x31600, 1)) goto (ram, 0x74a414, 1) |  | (ram, 0x74a414, 1), (unique, 0x31600, 1) | inferred |
| 171 | 0x74a3a8 | (unique, 0x10000366, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 172 | 0x74a3a8 | (unique, 0x1000069d, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x1000069d, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 173 | 0x74a3a8 | (unique, 0x10000832, 8) = ptrsub((unique, 0x1000069d, 8), (const, 0x0, 8)) | (unique, 0x10000832, 8) | (unique, 0x1000069d, 8), (const, 0x0, 8) | inferred |
| 174 | 0x74a3a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000832, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000832, 8), (const, 0x8, 8) | inferred |
| 175 | 0x74a3b8 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x1, 4) | inferred |
| 176 | 0x74a3d4 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x74a3d4 | (unique, 0x10000376, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 178 | 0x74a3d4 | (unique, 0x100006ad, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x18, 8)) | (unique, 0x100006ad, 8) | (unique, 0x10000376, 8), (const, 0x18, 8) | inferred |
| 179 | 0x74a3d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006ad, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ad, 8), (const, 0xc, 8) | inferred |
| 180 | 0x74a3e4 | (unique, 0x5600, 1) = int_sless((const, 0x0, 4), (register, 0x40a0, 4)) | (unique, 0x5600, 1) | (const, 0x0, 4), (register, 0x40a0, 4) | inferred |
| 181 | 0x74a400 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 182 | 0x74a404 | (unique, 0x1000011e, 1) = bool_or((register, 0x4030, 1), (register, 0x4038, 1)) | (unique, 0x1000011e, 1) | (register, 0x4030, 1), (register, 0x4038, 1) | inferred |
| 183 | 0x74a410 | branch((ram, 0x74a77c, 1)) |  | (ram, 0x74a77c, 1) | inferred |
| 184 | 0x74a414 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 185 | 0x74a418 | branch((ram, 0x74a944, 1)) |  | (ram, 0x74a944, 1) | inferred |
| 186 | 0x74a41c | (register, 0x105, 1) = int_less((register, 0x4040, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 187 | 0x74a420 | if ((register, 0x105, 1)) goto (ram, 0x74a978, 1) |  | (ram, 0x74a978, 1), (register, 0x105, 1) | inferred |
| 188 | 0x74a42c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x74a42c | (unique, 0x10000386, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 190 | 0x74a42c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000386, 8), (const, 0x8, 8) | inferred |
| 191 | 0x74a434 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (ram, 0xd1835c, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (ram, 0xd1835c, 4) | inferred |
| 192 | 0x74a434 | if ((unique, 0x2800, 1)) goto (ram, 0x74a46c, 1) |  | (ram, 0x74a46c, 1), (unique, 0x2800, 1) | inferred |
| 193 | 0x74a43c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x74a43c | (unique, 0x10000396, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 195 | 0x74a43c | (unique, 0x100006c5, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 196 | 0x74a43c | (unique, 0x1000084a, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0x0, 8)) | (unique, 0x1000084a, 8) | (unique, 0x100006c5, 8), (const, 0x0, 8) | inferred |
| 197 | 0x74a43c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000084a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000084a, 8), (const, 0x18, 8) | inferred |
| 198 | 0x74a444 | (register, 0x5000, 4) = float_sub((ram, 0xd1835c, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0xd1835c, 4), (register, 0x5020, 4) | inferred |
| 199 | 0x74a448 | (unique, 0x10000949, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000949, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 200 | 0x74a448 | (unique, 0x10000951, 8) = ptrsub((unique, 0x10000949, 8), (const, 0x0, 8)) | (unique, 0x10000951, 8) | (unique, 0x10000949, 8), (const, 0x0, 8) | inferred |
| 201 | 0x74a448 | (unique, 0x10000959, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000959, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 202 | 0x74a448 | (unique, 0x10000961, 8) = ptrsub((unique, 0x10000959, 8), (const, 0x4, 8)) | (unique, 0x10000961, 8) | (unique, 0x10000959, 8), (const, 0x4, 8) | inferred |
| 203 | 0x74a448 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000951, 8) | exact |
| 204 | 0x74a448 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000961, 8) | exact |
| 205 | 0x74a44c | (unique, 0x10000969, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000969, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 206 | 0x74a44c | (unique, 0x10000971, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000971, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 207 | 0x74a44c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000969, 8) | exact |
| 208 | 0x74a44c | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000971, 8) | exact |
| 209 | 0x74a450 | (register, 0x5040, 4) = float_sub((ram, 0xd18354, 4), (unique, 0x10000b25, 4)) | (register, 0x5040, 4) | (ram, 0xd18354, 4), (unique, 0x10000b25, 4) | inferred |
| 210 | 0x74a450 | (register, 0x5044, 4) = float_sub((ram, 0xd18358, 4), (unique, 0x10000b29, 4)) | (register, 0x5044, 4) | (ram, 0xd18358, 4), (unique, 0x10000b29, 4) | inferred |
| 211 | 0x74a450 | (unique, 0x10000b25, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000b25, 4) | (register, 0x5060, 4) | inferred |
| 212 | 0x74a450 | (unique, 0x10000b29, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000b29, 4) | (register, 0x5064, 4) | inferred |
| 213 | 0x74a454 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x74a454 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 215 | 0x74a458 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000b2d, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000b2d, 4) | inferred |
| 216 | 0x74a458 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (unique, 0x10000b31, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x10000b31, 4) | inferred |
| 217 | 0x74a458 | (unique, 0x10000b2d, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000b2d, 4) | (register, 0x5080, 4) | inferred |
| 218 | 0x74a458 | (unique, 0x10000b31, 4) = cast((register, 0x5084, 4)) | (unique, 0x10000b31, 4) | (register, 0x5084, 4) | inferred |
| 219 | 0x74a45c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 220 | 0x74a460 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x74a460 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 222 | 0x74a464 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 223 | 0x74a468 | if ((register, 0x100, 1)) goto (ram, 0x74a8f4, 1) |  | (ram, 0x74a8f4, 1), (register, 0x100, 1) | inferred |
| 224 | 0x74a478 | (register, 0x4000, 1) = (ram, 0x321250, 8)((unique, 0x100002d6, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x321250, 8), (unique, 0x100002d6, 8), (register, 0x4008, 4) | inferred |
| 225 | 0x74a478 | (register, 0x4008, 4) = int_zext((ram, 0xd18377, 1)) | (register, 0x4008, 4) | (ram, 0xd18377, 1) | inferred |
| 226 | 0x74a478 | (ram, 0xd9f538, 8) = indirect((ram, 0xd9f538, 8), (const, 0x38d, 4)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (const, 0x38d, 4) | inferred |
| 227 | 0x74a478 | (ram, 0xd9f540, 4) = indirect((ram, 0xd9f540, 4), (const, 0x38d, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (const, 0x38d, 4) | inferred |
| 228 | 0x74a478 | (ram, 0xd9f548, 1) = indirect((ram, 0xd9f548, 1), (const, 0x38d, 4)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (const, 0x38d, 4) | inferred |
| 229 | 0x74a478 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x38d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x38d, 4) | inferred |
| 230 | 0x74a478 | (ram, 0xd18354, 4) = indirect((ram, 0xd18354, 4), (const, 0x38d, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (const, 0x38d, 4) | inferred |
| 231 | 0x74a478 | (ram, 0xd18358, 4) = indirect((ram, 0xd18358, 4), (const, 0x38d, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (const, 0x38d, 4) | inferred |
| 232 | 0x74a478 | (ram, 0xd1835c, 4) = indirect((ram, 0xd1835c, 4), (const, 0x38d, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (const, 0x38d, 4) | inferred |
| 233 | 0x74a478 | (ram, 0xd18364, 8) = indirect((ram, 0xd18364, 8), (const, 0x38d, 4)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (const, 0x38d, 4) | inferred |
| 234 | 0x74a478 | (ram, 0xd1836c, 4) = indirect((ram, 0xd1836c, 4), (const, 0x38d, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (const, 0x38d, 4) | inferred |
| 235 | 0x74a478 | (ram, 0xd18375, 1) = indirect((ram, 0xd18375, 1), (const, 0x38d, 4)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (const, 0x38d, 4) | inferred |
| 236 | 0x74a478 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x38d, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x38d, 4) | inferred |
| 237 | 0x74a478 | (unique, 0x100002d6, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100002d6, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 238 | 0x74a47c | (register, 0x4040, 4) = int_zext((ram, 0xd18375, 1)) | (register, 0x4040, 4) | (ram, 0xd18375, 1) | inferred |
| 239 | 0x74a484 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 240 | 0x74a484 | if ((unique, 0x31500, 1)) goto (ram, 0x74a8f4, 1) |  | (ram, 0x74a8f4, 1), (unique, 0x31500, 1) | inferred |
| 241 | 0x74a488 | (register, 0x108, 1) = int_notequal((ram, 0xd18375, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (ram, 0xd18375, 1), (const, 0x10, 1) | inferred |
| 242 | 0x74a48c | if ((register, 0x108, 1)) goto (ram, 0x74a910, 1) |  | (ram, 0x74a910, 1), (register, 0x108, 1) | inferred |
| 243 | 0x74a490 | (register, 0x108, 1) = int_equal((ram, 0xd18375, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (ram, 0xd18375, 1), (const, 0x4, 1) | inferred |
| 244 | 0x74a494 | if ((register, 0x108, 1)) goto (ram, 0x74a978, 1) |  | (ram, 0x74a978, 1), (register, 0x108, 1) | inferred |
| 245 | 0x74a498 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 246 | 0x74a498 | (register, 0x4040, 4) = int_zext((ram, 0xd18375, 1)) | (register, 0x4040, 4) | (ram, 0xd18375, 1) | inferred |
| 247 | 0x74a49c | if ((register, 0x108, 1)) goto (ram, 0x74a978, 1) |  | (ram, 0x74a978, 1), (register, 0x108, 1) | inferred |
| 248 | 0x74a4a4 | if ((unique, 0x1000027b, 1)) goto (ram, 0x74a52c, 1) |  | (ram, 0x74a52c, 1), (unique, 0x1000027b, 1) | inferred |
| 249 | 0x74a4a4 | (unique, 0x1000027b, 1) = bool_or((unique, 0x5600, 1), (unique, 0x10000281, 1)) | (unique, 0x1000027b, 1) | (unique, 0x5600, 1), (unique, 0x10000281, 1) | inferred |
| 250 | 0x74a4a4 | (unique, 0x10000281, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x10000281, 1) | (register, 0x4028, 1) | inferred |
| 251 | 0x74a4ac | if ((unique, 0x1000027e, 1)) goto (ram, 0x74a550, 1) |  | (ram, 0x74a550, 1), (unique, 0x1000027e, 1) | inferred |
| 252 | 0x74a4ac | (unique, 0x1000027e, 1) = bool_and((unique, 0x5600, 1), (unique, 0x10000283, 1)) | (unique, 0x1000027e, 1) | (unique, 0x5600, 1), (unique, 0x10000283, 1) | inferred |
| 253 | 0x74a4ac | (unique, 0x10000283, 1) = bool_or((register, 0x108, 1), (unique, 0x10000285, 1)) | (unique, 0x10000283, 1) | (register, 0x108, 1), (unique, 0x10000285, 1) | inferred |
| 254 | 0x74a4ac | (unique, 0x10000285, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x10000285, 1) | (register, 0x4028, 1) | inferred |
| 255 | 0x74a4b8 | (register, 0x5000, 4) = subpiece((ram, 0xd18364, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0xd18364, 8), (const, 0x0, 4) | inferred |
| 256 | 0x74a4bc | (unique, 0x2800, 1) = float_less((const, 0x3d4ccccd, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3d4ccccd, 4), (register, 0x5000, 4) | inferred |
| 257 | 0x74a4bc | if ((unique, 0x2800, 1)) goto (ram, 0x74a574, 1) |  | (ram, 0x74a574, 1), (unique, 0x2800, 1) | inferred |
| 258 | 0x74a4bc | (register, 0x5004, 4) = subpiece((ram, 0xd18364, 8), (const, 0x4, 4)) | (register, 0x5004, 4) | (ram, 0xd18364, 8), (const, 0x4, 4) | inferred |
| 259 | 0x74a4c0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbd4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbd4ccccd, 4) | inferred |
| 260 | 0x74a4c4 | if ((register, 0x100, 1)) goto (ram, 0x74a574, 1) |  | (ram, 0x74a574, 1), (register, 0x100, 1) | inferred |
| 261 | 0x74a4d0 | (unique, 0x2800, 1) = float_less((const, 0x3d4ccccd, 4), (register, 0x5004, 4)) | (unique, 0x2800, 1) | (const, 0x3d4ccccd, 4), (register, 0x5004, 4) | inferred |
| 262 | 0x74a4d0 | if ((unique, 0x2800, 1)) goto (ram, 0x74a574, 1) |  | (ram, 0x74a574, 1), (unique, 0x2800, 1) | inferred |
| 263 | 0x74a4d4 | (register, 0x100, 1) = float_less((register, 0x5004, 4), (const, 0xbd4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5004, 4), (const, 0xbd4ccccd, 4) | inferred |
| 264 | 0x74a4d8 | if ((register, 0x100, 1)) goto (ram, 0x74a574, 1) |  | (ram, 0x74a574, 1), (register, 0x100, 1) | inferred |
| 265 | 0x74a4e4 | *((unique, 0xc000, 8)) = (ram, 0xd1835c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xd1835c, 4) | exact |
| 266 | 0x74a4e4 | (ram, 0xd9f538, 8) = indirect((ram, 0xd9f538, 8), (const, 0x418, 4)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (const, 0x418, 4) | inferred |
| 267 | 0x74a4e4 | (ram, 0xd9f540, 4) = indirect((ram, 0xd9f540, 4), (const, 0x418, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (const, 0x418, 4) | inferred |
| 268 | 0x74a4e4 | (ram, 0xd9f548, 1) = indirect((ram, 0xd9f548, 1), (const, 0x418, 4)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (const, 0x418, 4) | inferred |
| 269 | 0x74a4e4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x418, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x418, 4) | inferred |
| 270 | 0x74a4e4 | (ram, 0xd18354, 4) = indirect((ram, 0xd18354, 4), (const, 0x418, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (const, 0x418, 4) | inferred |
| 271 | 0x74a4e4 | (ram, 0xd18358, 4) = indirect((ram, 0xd18358, 4), (const, 0x418, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (const, 0x418, 4) | inferred |
| 272 | 0x74a4e4 | (ram, 0xd1835c, 4) = indirect((ram, 0xd1835c, 4), (const, 0x418, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (const, 0x418, 4) | inferred |
| 273 | 0x74a4e4 | (ram, 0xd18364, 8) = indirect((ram, 0xd18364, 8), (const, 0x418, 4)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (const, 0x418, 4) | inferred |
| 274 | 0x74a4e4 | (ram, 0xd1836c, 4) = indirect((ram, 0xd1836c, 4), (const, 0x418, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (const, 0x418, 4) | inferred |
| 275 | 0x74a4e4 | (ram, 0xd18375, 1) = indirect((ram, 0xd18375, 1), (const, 0x418, 4)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (const, 0x418, 4) | inferred |
| 276 | 0x74a4e4 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x418, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x418, 4) | inferred |
| 277 | 0x74a4e4 | (unique, 0x100003be, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 278 | 0x74a4e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003be, 8), (const, 0x8, 8) | inferred |
| 279 | 0x74a4e4 | (unique, 0x10000a59, 4) = copy((ram, 0xd18358, 4)) | (unique, 0x10000a59, 4) | (ram, 0xd18358, 4) | inferred |
| 280 | 0x74a4ec | *((unique, 0x10000981, 8)) = (ram, 0xd18354, 4) |  | (const, 0x1b1, 4), (unique, 0x10000981, 8), (ram, 0xd18354, 4) | exact |
| 281 | 0x74a4ec | (ram, 0xd9f538, 8) = indirect((ram, 0xd9f538, 8), (const, 0x41c, 4)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (const, 0x41c, 4) | inferred |
| 282 | 0x74a4ec | (ram, 0xd9f540, 4) = indirect((ram, 0xd9f540, 4), (const, 0x41c, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (const, 0x41c, 4) | inferred |
| 283 | 0x74a4ec | (ram, 0xd9f548, 1) = indirect((ram, 0xd9f548, 1), (const, 0x41c, 4)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (const, 0x41c, 4) | inferred |
| 284 | 0x74a4ec | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x41c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x41c, 4) | inferred |
| 285 | 0x74a4ec | (ram, 0xd18354, 4) = indirect((ram, 0xd18354, 4), (const, 0x41c, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (const, 0x41c, 4) | inferred |
| 286 | 0x74a4ec | (ram, 0xd18358, 4) = indirect((ram, 0xd18358, 4), (const, 0x41c, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (const, 0x41c, 4) | inferred |
| 287 | 0x74a4ec | (ram, 0xd1835c, 4) = indirect((ram, 0xd1835c, 4), (const, 0x41c, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (const, 0x41c, 4) | inferred |
| 288 | 0x74a4ec | (ram, 0xd18364, 8) = indirect((ram, 0xd18364, 8), (const, 0x41c, 4)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (const, 0x41c, 4) | inferred |
| 289 | 0x74a4ec | (ram, 0xd1836c, 4) = indirect((ram, 0xd1836c, 4), (const, 0x41c, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (const, 0x41c, 4) | inferred |
| 290 | 0x74a4ec | (ram, 0xd18375, 1) = indirect((ram, 0xd18375, 1), (const, 0x41c, 4)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (const, 0x41c, 4) | inferred |
| 291 | 0x74a4ec | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x41c, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x41c, 4) | inferred |
| 292 | 0x74a4ec | (unique, 0x10000979, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000979, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 293 | 0x74a4ec | (unique, 0x10000981, 8) = ptrsub((unique, 0x10000979, 8), (const, 0x0, 8)) | (unique, 0x10000981, 8) | (unique, 0x10000979, 8), (const, 0x0, 8) | inferred |
| 294 | 0x74a4ec | (unique, 0x10000989, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000989, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 295 | 0x74a4ec | (unique, 0x10000991, 8) = ptrsub((unique, 0x10000989, 8), (const, 0x4, 8)) | (unique, 0x10000991, 8) | (unique, 0x10000989, 8), (const, 0x4, 8) | inferred |
| 296 | 0x74a4ec | *((unique, 0x10000991, 8)) = (unique, 0x10000a59, 4) |  | (const, 0x1b1, 4), (unique, 0x10000991, 8), (unique, 0x10000a59, 4) | exact |
| 297 | 0x74a4f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x74a4f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 299 | 0x74a4f8 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 300 | 0x74a4f8 | (ram, 0xd9f538, 8) = indirect((ram, 0xd9f538, 8), (const, 0x423, 4)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (const, 0x423, 4) | inferred |
| 301 | 0x74a4f8 | (ram, 0xd9f540, 4) = indirect((ram, 0xd9f540, 4), (const, 0x423, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (const, 0x423, 4) | inferred |
| 302 | 0x74a4f8 | (ram, 0xd9f548, 1) = indirect((ram, 0xd9f548, 1), (const, 0x423, 4)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (const, 0x423, 4) | inferred |
| 303 | 0x74a4f8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x423, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x423, 4) | inferred |
| 304 | 0x74a4f8 | (ram, 0xd18354, 4) = indirect((ram, 0xd18354, 4), (const, 0x423, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (const, 0x423, 4) | inferred |
| 305 | 0x74a4f8 | (ram, 0xd18358, 4) = indirect((ram, 0xd18358, 4), (const, 0x423, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (const, 0x423, 4) | inferred |
| 306 | 0x74a4f8 | (ram, 0xd1835c, 4) = indirect((ram, 0xd1835c, 4), (const, 0x423, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (const, 0x423, 4) | inferred |
| 307 | 0x74a4f8 | (ram, 0xd18364, 8) = indirect((ram, 0xd18364, 8), (const, 0x423, 4)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (const, 0x423, 4) | inferred |
| 308 | 0x74a4f8 | (ram, 0xd1836c, 4) = indirect((ram, 0xd1836c, 4), (const, 0x423, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (const, 0x423, 4) | inferred |
| 309 | 0x74a4f8 | (ram, 0xd18375, 1) = indirect((ram, 0xd18375, 1), (const, 0x423, 4)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (const, 0x423, 4) | inferred |
| 310 | 0x74a4f8 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x423, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x423, 4) | inferred |
| 311 | 0x74a4fc | branch((ram, 0x74a604, 1)) |  | (ram, 0x74a604, 1) | inferred |
| 312 | 0x74a500 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 313 | 0x74a504 | if ((register, 0x108, 1)) goto (ram, 0x74a940, 1) |  | (ram, 0x74a940, 1), (register, 0x108, 1) | inferred |
| 314 | 0x74a508 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000085a, 8) | exact |
| 315 | 0x74a508 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 316 | 0x74a508 | (unique, 0x100003de, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100003de, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 317 | 0x74a508 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100003de, 8), (const, 0x0, 8) | inferred |
| 318 | 0x74a508 | (unique, 0x100003f6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 319 | 0x74a508 | (unique, 0x100003fe, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100003fe, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 320 | 0x74a508 | (unique, 0x10000406, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 321 | 0x74a508 | (unique, 0x100006dd, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x100006dd, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 322 | 0x74a508 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003e6, 8), (const, 0x8, 8) | inferred |
| 323 | 0x74a508 | (unique, 0x100006ed, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x8, 8)) | (unique, 0x100006ed, 8) | (unique, 0x10000406, 8), (const, 0x8, 8) | inferred |
| 324 | 0x74a508 | (unique, 0x1000085a, 8) = ptrsub((unique, 0x100006dd, 8), (const, 0x0, 8)) | (unique, 0x1000085a, 8) | (unique, 0x100006dd, 8), (const, 0x0, 8) | inferred |
| 325 | 0x74a508 | (unique, 0x10000862, 8) = ptrsub((unique, 0x100006ed, 8), (const, 0x0, 8)) | (unique, 0x10000862, 8) | (unique, 0x100006ed, 8), (const, 0x0, 8) | inferred |
| 326 | 0x74a508 | (unique, 0x100008eb, 8) = ptrsub((unique, 0x10000862, 8), (const, 0x0, 8)) | (unique, 0x100008eb, 8) | (unique, 0x10000862, 8), (const, 0x0, 8) | inferred |
| 327 | 0x74a508 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008eb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008eb, 8), (const, 0x4, 8) | inferred |
| 328 | 0x74a50c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 329 | 0x74a50c | (unique, 0x10000416, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000416, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 330 | 0x74a50c | (unique, 0x1000041e, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x10000416, 8), (const, 0x0, 8) | inferred |
| 331 | 0x74a50c | (unique, 0x100006fd, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x8, 8)) | (unique, 0x100006fd, 8) | (unique, 0x1000041e, 8), (const, 0x8, 8) | inferred |
| 332 | 0x74a50c | (unique, 0x10000872, 8) = ptrsub((unique, 0x100006fd, 8), (const, 0x0, 8)) | (unique, 0x10000872, 8) | (unique, 0x100006fd, 8), (const, 0x0, 8) | inferred |
| 333 | 0x74a50c | (unique, 0x100008fb, 8) = ptrsub((unique, 0x10000872, 8), (const, 0x0, 8)) | (unique, 0x100008fb, 8) | (unique, 0x10000872, 8), (const, 0x0, 8) | inferred |
| 334 | 0x74a50c | (unique, 0xc000, 8) = ptrsub((unique, 0x100008fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008fb, 8), (const, 0x8, 8) | inferred |
| 335 | 0x74a510 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 336 | 0x74a514 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 337 | 0x74a514 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 338 | 0x74a518 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 339 | 0x74a518 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 340 | 0x74a51c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 341 | 0x74a520 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 342 | 0x74a524 | if ((register, 0x100, 1)) goto (ram, 0x74a7fc, 1) |  | (ram, 0x74a7fc, 1), (register, 0x100, 1) | inferred |
| 343 | 0x74a530 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 4), (const, 0x12, 4)) | (unique, 0x1d00, 1) | (register, 0x4040, 4), (const, 0x12, 4) | inferred |
| 344 | 0x74a530 | if ((unique, 0x1d00, 1)) goto (ram, 0x74a4a8, 1) |  | (ram, 0x74a4a8, 1), (unique, 0x1d00, 1) | inferred |
| 345 | 0x74a53c | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 346 | 0x74a53c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 347 | 0x74a53c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 348 | 0x74a544 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x20820, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x20820, 4) | inferred |
| 349 | 0x74a548 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 350 | 0x74a548 | if ((unique, 0x31300, 1)) goto (ram, 0x74a8f4, 1) |  | (ram, 0x74a8f4, 1), (unique, 0x31300, 1) | inferred |
| 351 | 0x74a550 | (register, 0x4040, 4) = int_zext((ram, 0xd18375, 1)) | (register, 0x4040, 4) | (ram, 0xd18375, 1) | inferred |
| 352 | 0x74a554 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 4), (const, 0x13, 4)) | (unique, 0x1d00, 1) | (register, 0x4040, 4), (const, 0x13, 4) | inferred |
| 353 | 0x74a554 | if ((unique, 0x1d00, 1)) goto (ram, 0x74a4b0, 1) |  | (ram, 0x74a4b0, 1), (unique, 0x1d00, 1) | inferred |
| 354 | 0x74a55c | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 355 | 0x74a55c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 356 | 0x74a55c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 357 | 0x74a568 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x41040, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x41040, 4) | inferred |
| 358 | 0x74a56c | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 359 | 0x74a56c | if ((unique, 0x31300, 1)) goto (ram, 0x74a910, 1) |  | (ram, 0x74a910, 1), (unique, 0x31300, 1) | inferred |
| 360 | 0x74a574 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 361 | 0x74a574 | (unique, 0x1000042e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 362 | 0x74a574 | (unique, 0x1000070d, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x1000070d, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 363 | 0x74a574 | (unique, 0x10000882, 8) = ptrsub((unique, 0x1000070d, 8), (const, 0x0, 8)) | (unique, 0x10000882, 8) | (unique, 0x1000070d, 8), (const, 0x0, 8) | inferred |
| 364 | 0x74a574 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000882, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000882, 8), (const, 0x18, 8) | inferred |
| 365 | 0x74a580 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 366 | 0x74a584 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 367 | 0x74a588 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 368 | 0x74a588 | (unique, 0x3b500, 8) = phi((unique, 0x10000a79, 8), (unique, 0x10000a81, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a79, 8), (unique, 0x10000a81, 8) | inferred |
| 369 | 0x74a588 | (unique, 0x10000a79, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a79, 8) | (unique, 0x23700, 8) | inferred |
| 370 | 0x74a588 | (unique, 0x10000a81, 8) = copy((unique, 0x10000b35, 8)) | (unique, 0x10000a81, 8) | (unique, 0x10000b35, 8) | inferred |
| 371 | 0x74a588 | (unique, 0x10000b35, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b35, 8) | (unique, 0x23700, 8) | inferred |
| 372 | 0x74a58c | (unique, 0x10000999, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000999, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 373 | 0x74a58c | (unique, 0x100009a1, 8) = ptrsub((unique, 0x10000999, 8), (const, 0x0, 8)) | (unique, 0x100009a1, 8) | (unique, 0x10000999, 8), (const, 0x0, 8) | inferred |
| 374 | 0x74a58c | (unique, 0x100009a9, 8) = ptrsub((unique, 0x100009a1, 8), (const, 0x0, 8)) | (unique, 0x100009a9, 8) | (unique, 0x100009a1, 8), (const, 0x0, 8) | inferred |
| 375 | 0x74a58c | (unique, 0x100009b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100009b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 376 | 0x74a58c | (unique, 0x100009b9, 8) = ptrsub((unique, 0x100009b1, 8), (const, 0x0, 8)) | (unique, 0x100009b9, 8) | (unique, 0x100009b1, 8), (const, 0x0, 8) | inferred |
| 377 | 0x74a58c | (unique, 0x100009c1, 8) = ptrsub((unique, 0x100009b9, 8), (const, 0x4, 8)) | (unique, 0x100009c1, 8) | (unique, 0x100009b9, 8), (const, 0x4, 8) | inferred |
| 378 | 0x74a58c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100009a9, 8) | exact |
| 379 | 0x74a58c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100009c1, 8) | exact |
| 380 | 0x74a590 | (register, 0x5020, 4) = float_sub((ram, 0xd18354, 4), (unique, 0x10000b3d, 4)) | (register, 0x5020, 4) | (ram, 0xd18354, 4), (unique, 0x10000b3d, 4) | inferred |
| 381 | 0x74a590 | (register, 0x5024, 4) = float_sub((ram, 0xd18358, 4), (unique, 0x10000b41, 4)) | (register, 0x5024, 4) | (ram, 0xd18358, 4), (unique, 0x10000b41, 4) | inferred |
| 382 | 0x74a590 | (unique, 0x10000b3d, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000b3d, 4) | (register, 0x5060, 4) | inferred |
| 383 | 0x74a590 | (unique, 0x10000b41, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000b41, 4) | (register, 0x5064, 4) | inferred |
| 384 | 0x74a594 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 385 | 0x74a594 | (register, 0x5024, 4) = float_mult((register, 0x5004, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5004, 4), (register, 0x5024, 4) | inferred |
| 386 | 0x74a598 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 387 | 0x74a5a0 | (unique, 0x176400, 4) = float_mult((ram, 0xd1836c, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (ram, 0xd1836c, 4), (const, 0x0, 4) | inferred |
| 388 | 0x74a5a0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 389 | 0x74a5a4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 390 | 0x74a5ac | if ((register, 0x100, 1)) goto (ram, 0x74a5bc, 1) |  | (ram, 0x74a5bc, 1), (register, 0x100, 1) | inferred |
| 391 | 0x74a5ac | (unique, 0x10000ac9, 8) = copy((ram, 0xd18364, 8)) | (unique, 0x10000ac9, 8) | (ram, 0xd18364, 8) | inferred |
| 392 | 0x74a5ac | (unique, 0x10000ad1, 4) = copy((ram, 0xd1836c, 4)) | (unique, 0x10000ad1, 4) | (ram, 0xd1836c, 4) | inferred |
| 393 | 0x74a5b0 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 394 | 0x74a5b0 | (register, 0x5000, 8) = int_zext((unique, 0x10000b45, 4)) | (register, 0x5000, 8) | (unique, 0x10000b45, 4) | inferred |
| 395 | 0x74a5b0 | (unique, 0x10000b45, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000b45, 4) | (register, 0x5000, 4) | inferred |
| 396 | 0x74a5b4 | (register, 0x5020, 4) = float_neg((register, 0x5004, 4)) | (register, 0x5020, 4) | (register, 0x5004, 4) | inferred |
| 397 | 0x74a5b8 | (register, 0x5040, 4) = float_neg((ram, 0xd1836c, 4)) | (register, 0x5040, 4) | (ram, 0xd1836c, 4) | inferred |
| 398 | 0x74a5bc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 399 | 0x74a5bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 400 | 0x74a5bc | (register, 0x5000, 8) = phi((unique, 0x10000ac9, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (unique, 0x10000ac9, 8), (register, 0x5000, 8) | inferred |
| 401 | 0x74a5bc | (register, 0x5040, 4) = phi((unique, 0x10000ad1, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x10000ad1, 4), (register, 0x5040, 4) | inferred |
| 402 | 0x74a5bc | (unique, 0x1000016c, 4) = phi((register, 0x5004, 4), (register, 0x5020, 4)) | (unique, 0x1000016c, 4) | (register, 0x5004, 4), (register, 0x5020, 4) | inferred |
| 403 | 0x74a5bc | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 404 | 0x74a5bc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 405 | 0x74a5c0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 406 | 0x74a5c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 407 | 0x74a5cc | (register, 0x5060, 4) = float_mult((unique, 0x1000016c, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x1000016c, 4), (register, 0x5060, 4) | inferred |
| 408 | 0x74a5d0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 409 | 0x74a5d0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 410 | 0x74a5d0 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 411 | 0x74a5d4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 412 | 0x74a5d4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 413 | 0x74a5dc | (unique, 0x2b00, 1) = float_less((const, 0x3e99999a, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3e99999a, 4), (register, 0x5040, 4) | inferred |
| 414 | 0x74a5dc | if ((unique, 0x2b00, 1)) goto (ram, 0x74a620, 1) |  | (ram, 0x74a620, 1), (unique, 0x2b00, 1) | inferred |
| 415 | 0x74a5e8 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 416 | 0x74a5ec | *((unique, 0xc000, 8)) = (ram, 0xd1835c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xd1835c, 4) | exact |
| 417 | 0x74a5ec | (ram, 0xd9f538, 8) = indirect((ram, 0xd9f538, 8), (const, 0x628, 4)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (const, 0x628, 4) | inferred |
| 418 | 0x74a5ec | (ram, 0xd9f540, 4) = indirect((ram, 0xd9f540, 4), (const, 0x628, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (const, 0x628, 4) | inferred |
| 419 | 0x74a5ec | (ram, 0xd9f548, 1) = indirect((ram, 0xd9f548, 1), (const, 0x628, 4)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (const, 0x628, 4) | inferred |
| 420 | 0x74a5ec | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x628, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x628, 4) | inferred |
| 421 | 0x74a5ec | (ram, 0xd18354, 4) = indirect((ram, 0xd18354, 4), (const, 0x628, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (const, 0x628, 4) | inferred |
| 422 | 0x74a5ec | (ram, 0xd18358, 4) = indirect((ram, 0xd18358, 4), (const, 0x628, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (const, 0x628, 4) | inferred |
| 423 | 0x74a5ec | (ram, 0xd1835c, 4) = indirect((ram, 0xd1835c, 4), (const, 0x628, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (const, 0x628, 4) | inferred |
| 424 | 0x74a5ec | (ram, 0xd18364, 8) = indirect((ram, 0xd18364, 8), (const, 0x628, 4)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (const, 0x628, 4) | inferred |
| 425 | 0x74a5ec | (ram, 0xd1836c, 4) = indirect((ram, 0xd1836c, 4), (const, 0x628, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (const, 0x628, 4) | inferred |
| 426 | 0x74a5ec | (ram, 0xd18375, 1) = indirect((ram, 0xd18375, 1), (const, 0x628, 4)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (const, 0x628, 4) | inferred |
| 427 | 0x74a5ec | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x628, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x628, 4) | inferred |
| 428 | 0x74a5ec | (unique, 0x10000466, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 429 | 0x74a5ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000466, 8), (const, 0x8, 8) | inferred |
| 430 | 0x74a5ec | (unique, 0x10000a5d, 4) = copy((ram, 0xd18358, 4)) | (unique, 0x10000a5d, 4) | (ram, 0xd18358, 4) | inferred |
| 431 | 0x74a5f4 | *((unique, 0x100009d1, 8)) = (ram, 0xd18354, 4) |  | (const, 0x1b1, 4), (unique, 0x100009d1, 8), (ram, 0xd18354, 4) | exact |
| 432 | 0x74a5f4 | (ram, 0xd9f538, 8) = indirect((ram, 0xd9f538, 8), (const, 0x62c, 4)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (const, 0x62c, 4) | inferred |
| 433 | 0x74a5f4 | (ram, 0xd9f540, 4) = indirect((ram, 0xd9f540, 4), (const, 0x62c, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (const, 0x62c, 4) | inferred |
| 434 | 0x74a5f4 | (ram, 0xd9f548, 1) = indirect((ram, 0xd9f548, 1), (const, 0x62c, 4)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (const, 0x62c, 4) | inferred |
| 435 | 0x74a5f4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x62c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x62c, 4) | inferred |
| 436 | 0x74a5f4 | (ram, 0xd18354, 4) = indirect((ram, 0xd18354, 4), (const, 0x62c, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (const, 0x62c, 4) | inferred |
| 437 | 0x74a5f4 | (ram, 0xd18358, 4) = indirect((ram, 0xd18358, 4), (const, 0x62c, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (const, 0x62c, 4) | inferred |
| 438 | 0x74a5f4 | (ram, 0xd1835c, 4) = indirect((ram, 0xd1835c, 4), (const, 0x62c, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (const, 0x62c, 4) | inferred |
| 439 | 0x74a5f4 | (ram, 0xd18364, 8) = indirect((ram, 0xd18364, 8), (const, 0x62c, 4)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (const, 0x62c, 4) | inferred |
| 440 | 0x74a5f4 | (ram, 0xd1836c, 4) = indirect((ram, 0xd1836c, 4), (const, 0x62c, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (const, 0x62c, 4) | inferred |
| 441 | 0x74a5f4 | (ram, 0xd18375, 1) = indirect((ram, 0xd18375, 1), (const, 0x62c, 4)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (const, 0x62c, 4) | inferred |
| 442 | 0x74a5f4 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x62c, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x62c, 4) | inferred |
| 443 | 0x74a5f4 | (unique, 0x100009c9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100009c9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 444 | 0x74a5f4 | (unique, 0x100009d1, 8) = ptrsub((unique, 0x100009c9, 8), (const, 0x0, 8)) | (unique, 0x100009d1, 8) | (unique, 0x100009c9, 8), (const, 0x0, 8) | inferred |
| 445 | 0x74a5f4 | (unique, 0x100009d9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100009d9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 446 | 0x74a5f4 | (unique, 0x100009e1, 8) = ptrsub((unique, 0x100009d9, 8), (const, 0x4, 8)) | (unique, 0x100009e1, 8) | (unique, 0x100009d9, 8), (const, 0x4, 8) | inferred |
| 447 | 0x74a5f4 | *((unique, 0x100009e1, 8)) = (unique, 0x10000a5d, 4) |  | (const, 0x1b1, 4), (unique, 0x100009e1, 8), (unique, 0x10000a5d, 4) | exact |
| 448 | 0x74a5f8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (unique, 0x1000016c, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (unique, 0x1000016c, 4) | inferred |
| 449 | 0x74a5f8 | (ram, 0xd9f538, 8) = indirect((ram, 0xd9f538, 8), (const, 0x62e, 4)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (const, 0x62e, 4) | inferred |
| 450 | 0x74a5f8 | (ram, 0xd9f540, 4) = indirect((ram, 0xd9f540, 4), (const, 0x62e, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (const, 0x62e, 4) | inferred |
| 451 | 0x74a5f8 | (ram, 0xd9f548, 1) = indirect((ram, 0xd9f548, 1), (const, 0x62e, 4)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (const, 0x62e, 4) | inferred |
| 452 | 0x74a5f8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x62e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x62e, 4) | inferred |
| 453 | 0x74a5f8 | (ram, 0xd18354, 4) = indirect((ram, 0xd18354, 4), (const, 0x62e, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (const, 0x62e, 4) | inferred |
| 454 | 0x74a5f8 | (ram, 0xd18358, 4) = indirect((ram, 0xd18358, 4), (const, 0x62e, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (const, 0x62e, 4) | inferred |
| 455 | 0x74a5f8 | (ram, 0xd1835c, 4) = indirect((ram, 0xd1835c, 4), (const, 0x62e, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (const, 0x62e, 4) | inferred |
| 456 | 0x74a5f8 | (ram, 0xd18364, 8) = indirect((ram, 0xd18364, 8), (const, 0x62e, 4)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (const, 0x62e, 4) | inferred |
| 457 | 0x74a5f8 | (ram, 0xd1836c, 4) = indirect((ram, 0xd1836c, 4), (const, 0x62e, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (const, 0x62e, 4) | inferred |
| 458 | 0x74a5f8 | (ram, 0xd18375, 1) = indirect((ram, 0xd18375, 1), (const, 0x62e, 4)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (const, 0x62e, 4) | inferred |
| 459 | 0x74a5f8 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x62e, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x62e, 4) | inferred |
| 460 | 0x74a600 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 461 | 0x74a600 | (ram, 0xd9f538, 8) = indirect((ram, 0xd9f538, 8), (const, 0x632, 4)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (const, 0x632, 4) | inferred |
| 462 | 0x74a600 | (ram, 0xd9f540, 4) = indirect((ram, 0xd9f540, 4), (const, 0x632, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (const, 0x632, 4) | inferred |
| 463 | 0x74a600 | (ram, 0xd9f548, 1) = indirect((ram, 0xd9f548, 1), (const, 0x632, 4)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (const, 0x632, 4) | inferred |
| 464 | 0x74a600 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x632, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x632, 4) | inferred |
| 465 | 0x74a600 | (ram, 0xd18354, 4) = indirect((ram, 0xd18354, 4), (const, 0x632, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (const, 0x632, 4) | inferred |
| 466 | 0x74a600 | (ram, 0xd18358, 4) = indirect((ram, 0xd18358, 4), (const, 0x632, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (const, 0x632, 4) | inferred |
| 467 | 0x74a600 | (ram, 0xd1835c, 4) = indirect((ram, 0xd1835c, 4), (const, 0x632, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (const, 0x632, 4) | inferred |
| 468 | 0x74a600 | (ram, 0xd18364, 8) = indirect((ram, 0xd18364, 8), (const, 0x632, 4)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (const, 0x632, 4) | inferred |
| 469 | 0x74a600 | (ram, 0xd1836c, 4) = indirect((ram, 0xd1836c, 4), (const, 0x632, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (const, 0x632, 4) | inferred |
| 470 | 0x74a600 | (ram, 0xd18375, 1) = indirect((ram, 0xd18375, 1), (const, 0x632, 4)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (const, 0x632, 4) | inferred |
| 471 | 0x74a600 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x632, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x632, 4) | inferred |
| 472 | 0x74a604 | (ram, 0xd9f538, 8) = phi((ram, 0xd9f538, 8), (ram, 0xd9f538, 8)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (ram, 0xd9f538, 8) | inferred |
| 473 | 0x74a604 | (ram, 0xd9f540, 4) = phi((ram, 0xd9f540, 4), (ram, 0xd9f540, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (ram, 0xd9f540, 4) | inferred |
| 474 | 0x74a604 | (ram, 0xd9f548, 1) = phi((ram, 0xd9f548, 1), (ram, 0xd9f548, 1)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (ram, 0xd9f548, 1) | inferred |
| 475 | 0x74a604 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 476 | 0x74a604 | (ram, 0xd18354, 4) = phi((ram, 0xd18354, 4), (ram, 0xd18354, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (ram, 0xd18354, 4) | inferred |
| 477 | 0x74a604 | (ram, 0xd18358, 4) = phi((ram, 0xd18358, 4), (ram, 0xd18358, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (ram, 0xd18358, 4) | inferred |
| 478 | 0x74a604 | (ram, 0xd1835c, 4) = phi((ram, 0xd1835c, 4), (ram, 0xd1835c, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (ram, 0xd1835c, 4) | inferred |
| 479 | 0x74a604 | (ram, 0xd18364, 8) = phi((ram, 0xd18364, 8), (ram, 0xd18364, 8)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (ram, 0xd18364, 8) | inferred |
| 480 | 0x74a604 | (ram, 0xd1836c, 4) = phi((ram, 0xd1836c, 4), (ram, 0xd1836c, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (ram, 0xd1836c, 4) | inferred |
| 481 | 0x74a604 | (ram, 0xd18375, 1) = phi((ram, 0xd18375, 1), (ram, 0xd18375, 1)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (ram, 0xd18375, 1) | inferred |
| 482 | 0x74a604 | (ram, 0xd18377, 1) = phi((ram, 0xd18377, 1), (ram, 0xd18377, 1)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (ram, 0xd18377, 1) | inferred |
| 483 | 0x74a618 | *((register, 0x4020, 8)) = (ram, 0xd18377, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (ram, 0xd18377, 1) | exact |
| 484 | 0x74a618 | (ram, 0xd9f538, 8) = indirect((ram, 0xd9f538, 8), (const, 0x435, 4)) | (ram, 0xd9f538, 8) | (ram, 0xd9f538, 8), (const, 0x435, 4) | inferred |
| 485 | 0x74a618 | (ram, 0xd9f540, 4) = indirect((ram, 0xd9f540, 4), (const, 0x435, 4)) | (ram, 0xd9f540, 4) | (ram, 0xd9f540, 4), (const, 0x435, 4) | inferred |
| 486 | 0x74a618 | (ram, 0xd9f548, 1) = indirect((ram, 0xd9f548, 1), (const, 0x435, 4)) | (ram, 0xd9f548, 1) | (ram, 0xd9f548, 1), (const, 0x435, 4) | inferred |
| 487 | 0x74a618 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x435, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x435, 4) | inferred |
| 488 | 0x74a618 | (ram, 0xd18354, 4) = indirect((ram, 0xd18354, 4), (const, 0x435, 4)) | (ram, 0xd18354, 4) | (ram, 0xd18354, 4), (const, 0x435, 4) | inferred |
| 489 | 0x74a618 | (ram, 0xd18358, 4) = indirect((ram, 0xd18358, 4), (const, 0x435, 4)) | (ram, 0xd18358, 4) | (ram, 0xd18358, 4), (const, 0x435, 4) | inferred |
| 490 | 0x74a618 | (ram, 0xd1835c, 4) = indirect((ram, 0xd1835c, 4), (const, 0x435, 4)) | (ram, 0xd1835c, 4) | (ram, 0xd1835c, 4), (const, 0x435, 4) | inferred |
| 491 | 0x74a618 | (ram, 0xd18364, 8) = indirect((ram, 0xd18364, 8), (const, 0x435, 4)) | (ram, 0xd18364, 8) | (ram, 0xd18364, 8), (const, 0x435, 4) | inferred |
| 492 | 0x74a618 | (ram, 0xd1836c, 4) = indirect((ram, 0xd1836c, 4), (const, 0x435, 4)) | (ram, 0xd1836c, 4) | (ram, 0xd1836c, 4), (const, 0x435, 4) | inferred |
| 493 | 0x74a618 | (ram, 0xd18375, 1) = indirect((ram, 0xd18375, 1), (const, 0x435, 4)) | (ram, 0xd18375, 1) | (ram, 0xd18375, 1), (const, 0x435, 4) | inferred |
| 494 | 0x74a618 | (ram, 0xd18377, 1) = indirect((ram, 0xd18377, 1), (const, 0x435, 4)) | (ram, 0xd18377, 1) | (ram, 0xd18377, 1), (const, 0x435, 4) | inferred |
| 495 | 0x74a61c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x74a61c | (unique, 0x1000047e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 497 | 0x74a61c | (unique, 0x1000072d, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x1000047e, 8), (const, 0x0, 8) | inferred |
| 498 | 0x74a61c | (unique, 0x10000892, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x0, 8)) | (unique, 0x10000892, 8) | (unique, 0x1000072d, 8), (const, 0x0, 8) | inferred |
| 499 | 0x74a61c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000892, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000892, 8), (const, 0x18, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 93 | **Edges:** 150

```mermaid
flowchart TD
    BB0["Block 0\n0x74a290\n0x74a2ec"]
    BB1["Block 1\n0x74a2f0\n0x74a2fc"]
    BB2["Block 2\n0x74a300\n0x74a32c"]
    BB3["Block 3\n0x74a330\n0x74a340"]
    BB4["Block 4\n0x74a344\n0x74a34c"]
    BB5["Block 5\n0x74a350\n0x74a354"]
    BB6["Block 6\n0x74a358\n0x74a35c"]
    BB7["Block 7\n0x74a360\n0x74a380"]
    BB8["Block 8\n0x74a380\n0x74a380"]
    BB9["Block 9\n0x74a380\n0x74a388"]
    BB10["Block 10\n0x74a388\n0x74a388"]
    BB11["Block 11\n0x74a388\n0x74a3a4"]
    BB12["Block 12\n0x74a414\n0x74a418"]
    BB13["Block 13\n0x74a3a8\n0x74a410"]
    BB14["Block 14\n0x74a77c\n0x74a78c"]
    BB15["Block 15\n0x74a790\n0x74a798"]
    BB16["Block 16\n0x74a79c\n0x74a7a8"]
    BB17["Block 17\n0x74a7ac\n0x74a7b0"]
    BB18["Block 18\n0x74a7b4\n0x74a7d0"]
    BB19["Block 19\n0x74a7d4\n0x74a7d4"]
    BB20["Block 20\n0x74a7d8\n0x74a7e0"]
    BB21["Block 21\n0x74a7e4\n0x74a7e4"]
    BB22["Block 22\n0x74a7e8\n0x74a7f0"]
    BB23["Block 23\n0x74a7f4\n0x74a7f8"]
    BB24["Block 24\n0x74a500\n0x74a504"]
    BB25["Block 25\n0x74a508\n0x74a524"]
    BB26["Block 26\n0x74a7fc\n0x74a838"]
    BB27["Block 27\n0x74a83c\n0x74a848"]
    BB28["Block 28\n0x74a84c\n0x74a854"]
    BB29["Block 29\n0x74a87c\n0x74a87c"]
    BB30["Block 30\n0x74a858\n0x74a878"]
    BB31["Block 31\n0x74a880\n0x74a888"]
    BB32["Block 32\n0x74a88c\n0x74a8a0"]
    BB33["Block 33\n0x74a8a4\n0x74a8dc"]
    BB34["Block 34\n0x74a8e0\n0x74a8e0"]
    BB35["Block 35\n0x74a9ac\n0x74a9b0"]
    BB36["Block 36\n0x74a9b4\n0x74a9c4"]
    BB37["Block 37\n0x74a944\n0x74a9dc"]
    BB38["Block 38\n0x74a944\n0x74a974"]
    BB39["Block 39\n0x74a944\n0x74a974"]
    BB40["Block 40\n0x74a8e4\n0x74a8f0"]
    BB41["Block 41\n0x74a41c\n0x74a420"]
    BB42["Block 42\n0x74a424\n0x74a434"]
    BB43["Block 43\n0x74a438\n0x74a468"]
    BB44["Block 44\n0x74a46c\n0x74a484"]
    BB45["Block 45\n0x74a488\n0x74a48c"]
    BB46["Block 46\n0x74a490\n0x74a494"]
    BB47["Block 47\n0x74a498\n0x74a49c"]
    BB48["Block 48\n0x74a4a0\n0x74a4a4"]
    BB49["Block 49\n0x74a52c\n0x74a530"]
    BB50["Block 50\n0x74a534\n0x74a548"]
    BB51["Block 51\n0x74a4a8\n0x74a4ac"]
    BB52["Block 52\n0x74a550\n0x74a554"]
    BB53["Block 53\n0x74a558\n0x74a56c"]
    BB54["Block 54\n0x74a4b0\n0x74a4bc"]
    BB55["Block 55\n0x74a4c0\n0x74a4c4"]
    BB56["Block 56\n0x74a4c8\n0x74a4d0"]
    BB57["Block 57\n0x74a4d4\n0x74a4d8"]
    BB58["Block 58\n0x74a574\n0x74a588"]
    BB59["Block 59\n0x74a588\n0x74a588"]
    BB60["Block 60\n0x74a588\n0x74a5ac"]
    BB61["Block 61\n0x74a5b0\n0x74a5b8"]
    BB62["Block 62\n0x74a5bc\n0x74a5dc"]
    BB63["Block 63\n0x74a5e0\n0x74a600"]
    BB64["Block 64\n0x74a4dc\n0x74a4fc"]
    BB65["Block 65\n0x74a604\n0x74a61c"]
    BB66["Block 66\n0x74a620\n0x74a63c"]
    BB67["Block 67\n0x74a640\n0x74a654"]
    BB68["Block 68\n0x74a658\n0x74a690"]
    BB69["Block 69\n0x74a694\n0x74a6a0"]
    BB70["Block 70\n0x74a6a4\n0x74a6a8"]
    BB71["Block 71\n0x74a6ac\n0x74a6b4"]
    BB72["Block 72\n0x74a6b8\n0x74a6bc"]
    BB73["Block 73\n0x74a6d8\n0x74a6ec"]
    BB74["Block 74\n0x74a6ec\n0x74a6ec"]
    BB75["Block 75\n0x74a6ec\n0x74a710"]
    BB76["Block 76\n0x74a714\n0x74a71c"]
    BB77["Block 77\n0x74a720\n0x74a738"]
    BB78["Block 78\n0x74a73c\n0x74a760"]
    BB79["Block 79\n0x74a6c0\n0x74a6d4"]
    BB80["Block 80\n0x74a764\n0x74a774"]
    BB81["Block 81\n0x74a8f4\n0x74a8f8"]
    BB82["Block 82\n0x74a8fc\n0x74a90c"]
    BB83["Block 83\n0x74a978\n0x74a980"]
    BB84["Block 84\n0x74a984\n0x74a990"]
    BB85["Block 85\n0x74a944\n0x74a9a8"]
    BB86["Block 86\n0x74a944\n0x74a974"]
    BB87["Block 87\n0x74a944\n0x74a974"]
    BB88["Block 88\n0x74a774\n0x74a774"]
    BB89["Block 89\n0x74a918\n0x74a924"]
    BB90["Block 90\n0x74a928\n0x74a934"]
    BB91["Block 91\n0x74a940\n0x74a940"]
    BB92["Block 92\n0x74a944\n0x74a974"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB92
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB91
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB91
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB26
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB26
    BB20 -->|"branch false"| BB91
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB91
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB91
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB91
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB88
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB92
    BB36 -->|"branch false"| BB92
    BB36 -->|"branch true"| BB92
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB81
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB83
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB81
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB81
    BB45 -->|"branch false"| BB88
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB83
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB83
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB81
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB88
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB58
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB58
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
    BB57 -->|"branch false"| BB64
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB66
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB88
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB73
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB73
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB73
    BB72 -->|"branch false"| BB79
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB88
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB88
    BB81 -->|"branch false"| BB88
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB88
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB92
    BB84 -->|"branch false"| BB92
    BB84 -->|"branch true"| BB92
    BB88 -->|"branch false"| BB91
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74a290 | 0x74a2ec | 0 | 2 |
| 1 | 0x74a2f0 | 0x74a2fc | 1 | 2 |
| 2 | 0x74a300 | 0x74a32c | 1 | 1 |
| 3 | 0x74a330 | 0x74a340 | 3 | 2 |
| 4 | 0x74a344 | 0x74a34c | 1 | 2 |
| 5 | 0x74a350 | 0x74a354 | 2 | 1 |
| 6 | 0x74a358 | 0x74a35c | 1 | 1 |
| 7 | 0x74a360 | 0x74a380 | 2 | 2 |
| 8 | 0x74a380 | 0x74a380 | 1 | 1 |
| 9 | 0x74a380 | 0x74a388 | 2 | 2 |
| 10 | 0x74a388 | 0x74a388 | 1 | 1 |
| 11 | 0x74a388 | 0x74a3a4 | 2 | 2 |
| 12 | 0x74a414 | 0x74a418 | 1 | 1 |
| 13 | 0x74a3a8 | 0x74a410 | 1 | 1 |
| 14 | 0x74a77c | 0x74a78c | 2 | 2 |
| 15 | 0x74a790 | 0x74a798 | 1 | 2 |
| 16 | 0x74a79c | 0x74a7a8 | 1 | 2 |
| 17 | 0x74a7ac | 0x74a7b0 | 1 | 2 |
| 18 | 0x74a7b4 | 0x74a7d0 | 1 | 2 |
| 19 | 0x74a7d4 | 0x74a7d4 | 1 | 2 |
| 20 | 0x74a7d8 | 0x74a7e0 | 3 | 2 |
| 21 | 0x74a7e4 | 0x74a7e4 | 1 | 2 |
| 22 | 0x74a7e8 | 0x74a7f0 | 1 | 2 |
| 23 | 0x74a7f4 | 0x74a7f8 | 1 | 2 |
| 24 | 0x74a500 | 0x74a504 | 2 | 2 |
| 25 | 0x74a508 | 0x74a524 | 1 | 2 |
| 26 | 0x74a7fc | 0x74a838 | 5 | 2 |
| 27 | 0x74a83c | 0x74a848 | 1 | 2 |
| 28 | 0x74a84c | 0x74a854 | 1 | 2 |
| 29 | 0x74a87c | 0x74a87c | 2 | 1 |
| 30 | 0x74a858 | 0x74a878 | 1 | 1 |
| 31 | 0x74a880 | 0x74a888 | 2 | 2 |
| 32 | 0x74a88c | 0x74a8a0 | 1 | 1 |
| 33 | 0x74a8a4 | 0x74a8dc | 2 | 2 |
| 34 | 0x74a8e0 | 0x74a8e0 | 1 | 2 |
| 35 | 0x74a9ac | 0x74a9b0 | 1 | 2 |
| 36 | 0x74a9b4 | 0x74a9c4 | 1 | 2 |
| 37 | 0x74a944 | 0x74a9dc | 1 | 0 |
| 38 | 0x74a944 | 0x74a974 | 1 | 0 |
| 39 | 0x74a944 | 0x74a974 | 1 | 0 |
| 40 | 0x74a8e4 | 0x74a8f0 | 1 | 2 |
| 41 | 0x74a41c | 0x74a420 | 1 | 2 |
| 42 | 0x74a424 | 0x74a434 | 1 | 2 |
| 43 | 0x74a438 | 0x74a468 | 1 | 2 |
| 44 | 0x74a46c | 0x74a484 | 2 | 2 |
| 45 | 0x74a488 | 0x74a48c | 1 | 2 |
| 46 | 0x74a490 | 0x74a494 | 1 | 2 |
| 47 | 0x74a498 | 0x74a49c | 1 | 2 |
| 48 | 0x74a4a0 | 0x74a4a4 | 1 | 2 |
| 49 | 0x74a52c | 0x74a530 | 1 | 2 |
| 50 | 0x74a534 | 0x74a548 | 1 | 2 |
| 51 | 0x74a4a8 | 0x74a4ac | 3 | 2 |
| 52 | 0x74a550 | 0x74a554 | 1 | 2 |
| 53 | 0x74a558 | 0x74a56c | 1 | 2 |
| 54 | 0x74a4b0 | 0x74a4bc | 3 | 2 |
| 55 | 0x74a4c0 | 0x74a4c4 | 1 | 2 |
| 56 | 0x74a4c8 | 0x74a4d0 | 1 | 2 |
| 57 | 0x74a4d4 | 0x74a4d8 | 1 | 2 |
| 58 | 0x74a574 | 0x74a588 | 4 | 2 |
| 59 | 0x74a588 | 0x74a588 | 1 | 1 |
| 60 | 0x74a588 | 0x74a5ac | 2 | 2 |
| 61 | 0x74a5b0 | 0x74a5b8 | 1 | 1 |
| 62 | 0x74a5bc | 0x74a5dc | 2 | 2 |
| 63 | 0x74a5e0 | 0x74a600 | 1 | 1 |
| 64 | 0x74a4dc | 0x74a4fc | 1 | 1 |
| 65 | 0x74a604 | 0x74a61c | 2 | 1 |
| 66 | 0x74a620 | 0x74a63c | 2 | 2 |
| 67 | 0x74a640 | 0x74a654 | 1 | 1 |
| 68 | 0x74a658 | 0x74a690 | 2 | 2 |
| 69 | 0x74a694 | 0x74a6a0 | 1 | 2 |
| 70 | 0x74a6a4 | 0x74a6a8 | 1 | 2 |
| 71 | 0x74a6ac | 0x74a6b4 | 1 | 2 |
| 72 | 0x74a6b8 | 0x74a6bc | 1 | 2 |
| 73 | 0x74a6d8 | 0x74a6ec | 4 | 2 |
| 74 | 0x74a6ec | 0x74a6ec | 1 | 1 |
| 75 | 0x74a6ec | 0x74a710 | 2 | 2 |
| 76 | 0x74a714 | 0x74a71c | 1 | 1 |
| 77 | 0x74a720 | 0x74a738 | 2 | 2 |
| 78 | 0x74a73c | 0x74a760 | 1 | 1 |
| 79 | 0x74a6c0 | 0x74a6d4 | 1 | 1 |
| 80 | 0x74a764 | 0x74a774 | 2 | 1 |
| 81 | 0x74a8f4 | 0x74a8f8 | 4 | 2 |
| 82 | 0x74a8fc | 0x74a90c | 1 | 2 |
| 83 | 0x74a978 | 0x74a980 | 4 | 2 |
| 84 | 0x74a984 | 0x74a990 | 1 | 2 |
| 85 | 0x74a944 | 0x74a9a8 | 1 | 0 |
| 86 | 0x74a944 | 0x74a974 | 1 | 0 |
| 87 | 0x74a944 | 0x74a974 | 1 | 0 |
| 88 | 0x74a774 | 0x74a774 | 8 | 2 |
| 89 | 0x74a918 | 0x74a924 | 1 | 2 |
| 90 | 0x74a928 | 0x74a934 | 1 | 1 |
| 91 | 0x74a940 | 0x74a940 | 9 | 2 |
| 92 | 0x74a944 | 0x74a974 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 87 | **Edges:** 147

```mermaid
flowchart TD
    BB0["Block 0\n0x74a290\n0x74a2ef"]
    BB1["Block 1\n0x74a2f0\n0x74a2ff"]
    BB2["Block 2\n0x74a300\n0x74a32f"]
    BB3["Block 3\n0x74a330\n0x74a343"]
    BB4["Block 4\n0x74a344\n0x74a34f"]
    BB5["Block 5\n0x74a350\n0x74a357"]
    BB6["Block 6\n0x74a358\n0x74a35f"]
    BB7["Block 7\n0x74a360\n0x74a3a7"]
    BB8["Block 8\n0x74a3a8\n0x74a413"]
    BB9["Block 9\n0x74a414\n0x74a41b"]
    BB10["Block 10\n0x74a41c\n0x74a423"]
    BB11["Block 11\n0x74a424\n0x74a437"]
    BB12["Block 12\n0x74a438\n0x74a46b"]
    BB13["Block 13\n0x74a46c\n0x74a487"]
    BB14["Block 14\n0x74a488\n0x74a48f"]
    BB15["Block 15\n0x74a490\n0x74a497"]
    BB16["Block 16\n0x74a498\n0x74a49f"]
    BB17["Block 17\n0x74a4a0\n0x74a4a7"]
    BB18["Block 18\n0x74a4a8\n0x74a4af"]
    BB19["Block 19\n0x74a4b0\n0x74a4bf"]
    BB20["Block 20\n0x74a4c0\n0x74a4c7"]
    BB21["Block 21\n0x74a4c8\n0x74a4d3"]
    BB22["Block 22\n0x74a4d4\n0x74a4db"]
    BB23["Block 23\n0x74a4dc\n0x74a4ff"]
    BB24["Block 24\n0x74a500\n0x74a507"]
    BB25["Block 25\n0x74a508\n0x74a527"]
    BB26["Block 26\n0x74a528\n0x74a52b"]
    BB27["Block 27\n0x74a52c\n0x74a533"]
    BB28["Block 28\n0x74a534\n0x74a54b"]
    BB29["Block 29\n0x74a54c\n0x74a54f"]
    BB30["Block 30\n0x74a550\n0x74a557"]
    BB31["Block 31\n0x74a558\n0x74a56f"]
    BB32["Block 32\n0x74a570\n0x74a573"]
    BB33["Block 33\n0x74a574\n0x74a5af"]
    BB34["Block 34\n0x74a5b0\n0x74a5bb"]
    BB35["Block 35\n0x74a5bc\n0x74a5df"]
    BB36["Block 36\n0x74a5e0\n0x74a603"]
    BB37["Block 37\n0x74a604\n0x74a61f"]
    BB38["Block 38\n0x74a620\n0x74a63f"]
    BB39["Block 39\n0x74a640\n0x74a657"]
    BB40["Block 40\n0x74a658\n0x74a693"]
    BB41["Block 41\n0x74a694\n0x74a6a3"]
    BB42["Block 42\n0x74a6a4\n0x74a6ab"]
    BB43["Block 43\n0x74a6ac\n0x74a6b7"]
    BB44["Block 44\n0x74a6b8\n0x74a6bf"]
    BB45["Block 45\n0x74a6c0\n0x74a6d7"]
    BB46["Block 46\n0x74a6d8\n0x74a713"]
    BB47["Block 47\n0x74a714\n0x74a71f"]
    BB48["Block 48\n0x74a720\n0x74a73b"]
    BB49["Block 49\n0x74a73c\n0x74a763"]
    BB50["Block 50\n0x74a764\n0x74a777"]
    BB51["Block 51\n0x74a778\n0x74a77b"]
    BB52["Block 52\n0x74a77c\n0x74a78f"]
    BB53["Block 53\n0x74a790\n0x74a79b"]
    BB54["Block 54\n0x74a79c\n0x74a7ab"]
    BB55["Block 55\n0x74a7ac\n0x74a7b3"]
    BB56["Block 56\n0x74a7b4\n0x74a7d3"]
    BB57["Block 57\n0x74a7d4\n0x74a7d7"]
    BB58["Block 58\n0x74a7d8\n0x74a7e3"]
    BB59["Block 59\n0x74a7e4\n0x74a7e7"]
    BB60["Block 60\n0x74a7e8\n0x74a7f3"]
    BB61["Block 61\n0x74a7f4\n0x74a7fb"]
    BB62["Block 62\n0x74a7fc\n0x74a83b"]
    BB63["Block 63\n0x74a83c\n0x74a84b"]
    BB64["Block 64\n0x74a84c\n0x74a857"]
    BB65["Block 65\n0x74a858\n0x74a87b"]
    BB66["Block 66\n0x74a87c\n0x74a87f"]
    BB67["Block 67\n0x74a880\n0x74a88b"]
    BB68["Block 68\n0x74a88c\n0x74a8a3"]
    BB69["Block 69\n0x74a8a4\n0x74a8df"]
    BB70["Block 70\n0x74a8e0\n0x74a8e3"]
    BB71["Block 71\n0x74a8e4\n0x74a8f3"]
    BB72["Block 72\n0x74a8f4\n0x74a8fb"]
    BB73["Block 73\n0x74a8fc\n0x74a90f"]
    BB74["Block 74\n0x74a910\n0x74a917"]
    BB75["Block 75\n0x74a918\n0x74a927"]
    BB76["Block 76\n0x74a928\n0x74a937"]
    BB77["Block 77\n0x74a938\n0x74a93f"]
    BB78["Block 78\n0x74a940\n0x74a943"]
    BB79["Block 79\n0x74a944\n0x74a977"]
    BB80["Block 80\n0x74a978\n0x74a983"]
    BB81["Block 81\n0x74a984\n0x74a993"]
    BB82["Block 82\n0x74a994\n0x74a9ab"]
    BB83["Block 83\n0x74a9ac\n0x74a9b3"]
    BB84["Block 84\n0x74a9b4\n0x74a9c7"]
    BB85["Block 85\n0x74a9c8\n0x74a9df"]
    BB86["Block 86\n0x74a9e0\n0x74a9e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB52
    BB9 -->|"UNCONDITIONAL JUMP"| BB79
    BB10 -->|"CONDITIONAL JUMP"| BB80
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB72
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB72
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB74
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB80
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB80
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB30
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB33
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB33
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB37
    BB24 -->|"CONDITIONAL JUMP"| BB78
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB62
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB78
    BB27 -->|"CONDITIONAL JUMP"| BB18
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB72
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB18
    BB30 -->|"CONDITIONAL JUMP"| BB19
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB74
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB19
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB74
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB46
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB50
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB74
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB75
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB77
    BB52 -->|"CONDITIONAL JUMP"| BB78
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB78
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB62
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB62
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB78
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB24
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB24
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB78
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB67
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB74
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB83
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB10
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB80
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB77
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB52
    BB78 -->|"FALL THROUGH"| BB79
    BB80 -->|"CONDITIONAL JUMP"| BB79
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB79
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB79
    BB83 -->|"CONDITIONAL JUMP"| BB86
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB79
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB79
    BB86 -->|"UNCONDITIONAL JUMP"| BB79
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74a290 | 0x74a2ef | 24 |
| 1 | 0x74a2f0 | 0x74a2ff | 4 |
| 2 | 0x74a300 | 0x74a32f | 12 |
| 3 | 0x74a330 | 0x74a343 | 5 |
| 4 | 0x74a344 | 0x74a34f | 3 |
| 5 | 0x74a350 | 0x74a357 | 2 |
| 6 | 0x74a358 | 0x74a35f | 2 |
| 7 | 0x74a360 | 0x74a3a7 | 18 |
| 8 | 0x74a3a8 | 0x74a413 | 27 |
| 9 | 0x74a414 | 0x74a41b | 2 |
| 10 | 0x74a41c | 0x74a423 | 2 |
| 11 | 0x74a424 | 0x74a437 | 5 |
| 12 | 0x74a438 | 0x74a46b | 13 |
| 13 | 0x74a46c | 0x74a487 | 7 |
| 14 | 0x74a488 | 0x74a48f | 2 |
| 15 | 0x74a490 | 0x74a497 | 2 |
| 16 | 0x74a498 | 0x74a49f | 2 |
| 17 | 0x74a4a0 | 0x74a4a7 | 2 |
| 18 | 0x74a4a8 | 0x74a4af | 2 |
| 19 | 0x74a4b0 | 0x74a4bf | 4 |
| 20 | 0x74a4c0 | 0x74a4c7 | 2 |
| 21 | 0x74a4c8 | 0x74a4d3 | 3 |
| 22 | 0x74a4d4 | 0x74a4db | 2 |
| 23 | 0x74a4dc | 0x74a4ff | 9 |
| 24 | 0x74a500 | 0x74a507 | 2 |
| 25 | 0x74a508 | 0x74a527 | 8 |
| 26 | 0x74a528 | 0x74a52b | 1 |
| 27 | 0x74a52c | 0x74a533 | 2 |
| 28 | 0x74a534 | 0x74a54b | 6 |
| 29 | 0x74a54c | 0x74a54f | 1 |
| 30 | 0x74a550 | 0x74a557 | 2 |
| 31 | 0x74a558 | 0x74a56f | 6 |
| 32 | 0x74a570 | 0x74a573 | 1 |
| 33 | 0x74a574 | 0x74a5af | 15 |
| 34 | 0x74a5b0 | 0x74a5bb | 3 |
| 35 | 0x74a5bc | 0x74a5df | 9 |
| 36 | 0x74a5e0 | 0x74a603 | 9 |
| 37 | 0x74a604 | 0x74a61f | 7 |
| 38 | 0x74a620 | 0x74a63f | 8 |
| 39 | 0x74a640 | 0x74a657 | 6 |
| 40 | 0x74a658 | 0x74a693 | 15 |
| 41 | 0x74a694 | 0x74a6a3 | 4 |
| 42 | 0x74a6a4 | 0x74a6ab | 2 |
| 43 | 0x74a6ac | 0x74a6b7 | 3 |
| 44 | 0x74a6b8 | 0x74a6bf | 2 |
| 45 | 0x74a6c0 | 0x74a6d7 | 6 |
| 46 | 0x74a6d8 | 0x74a713 | 15 |
| 47 | 0x74a714 | 0x74a71f | 3 |
| 48 | 0x74a720 | 0x74a73b | 7 |
| 49 | 0x74a73c | 0x74a763 | 10 |
| 50 | 0x74a764 | 0x74a777 | 5 |
| 51 | 0x74a778 | 0x74a77b | 1 |
| 52 | 0x74a77c | 0x74a78f | 5 |
| 53 | 0x74a790 | 0x74a79b | 3 |
| 54 | 0x74a79c | 0x74a7ab | 4 |
| 55 | 0x74a7ac | 0x74a7b3 | 2 |
| 56 | 0x74a7b4 | 0x74a7d3 | 8 |
| 57 | 0x74a7d4 | 0x74a7d7 | 1 |
| 58 | 0x74a7d8 | 0x74a7e3 | 3 |
| 59 | 0x74a7e4 | 0x74a7e7 | 1 |
| 60 | 0x74a7e8 | 0x74a7f3 | 3 |
| 61 | 0x74a7f4 | 0x74a7fb | 2 |
| 62 | 0x74a7fc | 0x74a83b | 16 |
| 63 | 0x74a83c | 0x74a84b | 4 |
| 64 | 0x74a84c | 0x74a857 | 3 |
| 65 | 0x74a858 | 0x74a87b | 9 |
| 66 | 0x74a87c | 0x74a87f | 1 |
| 67 | 0x74a880 | 0x74a88b | 3 |
| 68 | 0x74a88c | 0x74a8a3 | 6 |
| 69 | 0x74a8a4 | 0x74a8df | 15 |
| 70 | 0x74a8e0 | 0x74a8e3 | 1 |
| 71 | 0x74a8e4 | 0x74a8f3 | 4 |
| 72 | 0x74a8f4 | 0x74a8fb | 2 |
| 73 | 0x74a8fc | 0x74a90f | 5 |
| 74 | 0x74a910 | 0x74a917 | 2 |
| 75 | 0x74a918 | 0x74a927 | 4 |
| 76 | 0x74a928 | 0x74a937 | 4 |
| 77 | 0x74a938 | 0x74a93f | 2 |
| 78 | 0x74a940 | 0x74a943 | 1 |
| 79 | 0x74a944 | 0x74a977 | 13 |
| 80 | 0x74a978 | 0x74a983 | 3 |
| 81 | 0x74a984 | 0x74a993 | 4 |
| 82 | 0x74a994 | 0x74a9ab | 6 |
| 83 | 0x74a9ac | 0x74a9b3 | 2 |
| 84 | 0x74a9b4 | 0x74a9c7 | 5 |
| 85 | 0x74a9c8 | 0x74a9df | 6 |
| 86 | 0x74a9e0 | 0x74a9e7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 3 | 7 |
| 11 | 12 |
| 11 | 13 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 16 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 28 | 30 |
| 27 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 54 | 58 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 57 | 64 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 69 | 73 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 72 | 79 |
| 40 | 81 |
| 81 | 82 |
| 40 | 83 |
| 83 | 84 |
| 88 | 89 |
| 89 | 90 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | vecTargetPos | CVector * |
| parameter | pPed | CPed * |
| parameter | nSurfaceType | uint8 * |
| parameter | fGrabHeading | float * |
| parameter | bTestStandup | bool |
| parameter | bLaunch | bool |
| parameter | bTestDropOtherSide | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x321250, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000981, 8) |
| global_write | addr: (unique, 0x10000991, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100009d1, 8) |
| global_write | addr: (unique, 0x100009e1, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x32a3b0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100009f1, 8) |
| global_write | addr: (unique, 0x10000a01, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000a41, 8) |
| global_write | addr: (unique, 0x10000a51, 8) |

## Call Graph

```mermaid
flowchart LR
    ScanToGrabSectorList["ScanToGrabSectorList"]
    ScanToGrab_caller["ScanToGrab"]
    ScanToGrab_caller --> ScanToGrabSectorList
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ScanToGrabSectorList -->|"call"| __cxa_guard_acquire_callee
    __cxa_atexit_callee["__cxa_atexit"]
    ScanToGrabSectorList -->|"call"| __cxa_atexit_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ScanToGrabSectorList -->|"call"| __cxa_guard_release_callee
    GetTaskSwim_callee["GetTaskSwim"]
    ScanToGrabSectorList -->|"call"| GetTaskSwim_callee
    GetTaskSwim_callee["GetTaskSwim"]
    ScanToGrabSectorList -->|"call"| GetTaskSwim_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    ScanToGrabSectorList -->|"call"| GetFatAndMuscleModifier_callee
    operator__callee["operator*"]
    ScanToGrabSectorList -->|"call"| operator__callee
    CanClimb_callee["CanClimb"]
    ScanToGrabSectorList -->|"call"| CanClimb_callee
    atan2f_callee["atan2f"]
    ScanToGrabSectorList -->|"call"| atan2f_callee
    operator__callee["operator="]
    ScanToGrabSectorList -->|"call"| operator__callee
    SetTranslateOnly_callee["SetTranslateOnly"]
    ScanToGrabSectorList -->|"call"| SetTranslateOnly_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ScanToGrabSectorList -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ScanToGrabSectorList -->|"call"| UpdateMatrix_callee
    GetColModel_callee["GetColModel"]
    ScanToGrabSectorList -->|"call"| GetColModel_callee
    ProcessColModels_callee["ProcessColModels"]
    ScanToGrabSectorList -->|"call"| ProcessColModels_callee
    atan2f_callee["atan2f"]
    ScanToGrabSectorList -->|"call"| atan2f_callee
    GetBoundCentre_callee["GetBoundCentre"]
    ScanToGrabSectorList -->|"call"| GetBoundCentre_callee
    GetColModel_callee["GetColModel"]
    ScanToGrabSectorList -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    ScanToGrabSectorList -->|"call"| GetColModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ScanToGrabSectorList -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ScanToGrabSectorList -->|"call"| UpdateMatrix_callee
    GetColModel_callee["GetColModel"]
    ScanToGrabSectorList -->|"call"| GetColModel_callee
    ProcessColModels_callee["ProcessColModels"]
    ScanToGrabSectorList -->|"call"| ProcessColModels_callee
    GetColModel_callee["GetColModel"]
    ScanToGrabSectorList -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    ScanToGrabSectorList -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    ScanToGrabSectorList -->|"call"| GetColModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanToGrab` | `CTaskSimpleClimb` | `0x749244` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x74a2f8` | No | Yes | __cxa_guard_acquire |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x74a320` | No | Yes | __cxa_atexit |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x74a32c` | No | Yes | __cxa_guard_release |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x74a334` | No | Yes | GetTaskSwim |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x74a348` | No | Yes | GetTaskSwim |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x74a358` | No | Yes | GetFatAndMuscleModifier |
| `operator*` | `—` | `0x3272a0` | `0x74a390` | No | Yes | operator* |
| `CanClimb` | `SurfaceInfos_c` | `0x321250` | `0x74a478` | No | Yes | CanClimb |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x74a5f8` | No | Yes | atan2f |
| `operator=` | `CMatrix` | `0x323730` | `0x74a624` | No | Yes | operator= |
| `SetTranslateOnly` | `CMatrix` | `0x32a3b0` | `0x74a634` | No | Yes | SetTranslateOnly |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x74a644` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x74a650` | No | Yes | UpdateMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x74a65c` | No | Yes | GetColModel |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x74a688` | No | Yes | ProcessColModels |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x74a754` | No | Yes | atan2f |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x74a800` | No | Yes | GetBoundCentre |
| `GetColModel` | `CEntity` | `0x324040` | `0x74a85c` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x74a86c` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x74a890` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x74a89c` | No | Yes | UpdateMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x74a8a8` | No | Yes | GetColModel |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x74a8d4` | No | Yes | ProcessColModels |
| `GetColModel` | `CEntity` | `0x324040` | `0x74a92c` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x74a998` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x74a9cc` | No | Yes | GetColModel |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8836b8` | — | — | INDIRECTION | No | Yes |
| `0x8fda48` | — | — | DATA | No | Yes |
| `0x749560` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749598` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7495c8` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
