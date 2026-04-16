_Part 1 of 2_ | [Next part](CPed_ProcessEntityCollision_0x6996dc_2.md)

---

# Function: `ProcessEntityCollision`

> **Qualified Name:** `CPed::ProcessEntityCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6996dc` |
| **Signature** | `int32 ProcessEntityCollision(CPed * this, CEntity * pEntity, CColPoint * aColPoints)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1038 |
| **Body Range** | `0x6996dc` .. `0x69a713` |

## Function Metadata

**Comment:**

Ped.cpp:3634
DWARF DIE: d3d112
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 ProcessEntityCollision(CPed * this, CEntity * pEntity, CColPoint * aColPoints)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6996dc
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: int32 ProcessEntityCollision(CPed * this, CEntity * pEntity, CColPoint * aColPoints)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsSteepSlope @ 0x328880 | SurfaceInfos_c
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: IsSoftLanding @ 0x319290 | SurfaceInfos_c
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: operator= @ 0x329990 | CColPoint
 * CALLEE: AddCollisionRecord @ 0x31ca00 | CPhysical
 * TYPE: float | float
 * TYPE: CColPoint * | CColPoint
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CColModel * | CColModel
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: ulong | ulong
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: uint | uint
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CColSphere * | CColSphere
 * TYPE: byte | byte
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: RwReal * | RwReal
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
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
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: ColData * | ColData
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Ped.cpp:3634
   DWARF DIE: d3d112
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 ProcessEntityCollision(CPed * this, CEntity * pEntity, CColPoint
   * aColPoints) */

int32 __thiscall CPed::ProcessEntityCollision(CPed *this,CEntity *pEntity,CColPoint *aColPoints)

{
  CPedFlags *pCVar1;
  CSimpleTransform *pCVar2;
  undefined8 uVar3;
  bool bVar4;
  byte bVar5;
  bool bVar6;
  bool8 bVar7;
  uint uVar8;
  CTaskSimpleUseGun *pCVar9;
  CColModel *pCVar10;
  CAnimBlendAssociation *pCVar11;
  CColPoint *pCVar12;
  uint8 iPedHitDir;
  uint uVar13;
  CFlags CVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1[8] auVar17 [8];
  byte bVar18;
  CColSphere *pCVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  RwReal *pRVar23;
  CCollisionData *pCVar24;
  bool bReturnAllCollisions;
  CMatrix *pCVar25;
  CColModel *colModelA;
  int iVar26;
  CVector *pCVar27;
  CMatrix *pCVar28;
  ColData *pCVar29;
  int iVar30;
  float fVar31;
  float fVar32;
  RwReal RVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float __y;
  float fVar39;
  float fVar40;
  float fVar41;
  ulonglong local_180;
  CPedDamageResponseCalculator CStack_168;
  undefined1[8] local_150 [8];
  float local_148;
  CPedDamageResponse CStack_110;
  CColPoint local_100;
  float local_cc;
  ulonglong local_a8;
  
                    /* Unresolved local var: float PLAYER_LIGHTING_CHANGE_RATE@[???]
                       Unresolved local var: CColPoint[2] aLegColPoints@[DW_OP_breg31(sp): +144]
                       Unresolved local var: bool bDoLegLine@[???]
                       Unresolved local var: bool bProcessingBoat@[???]
                       Unresolved local var: CColModel * pPedCol@[???]
                       Unresolved local var: float fTopOfCol@[???]
                       Unresolved local var: float fOriginalHeading@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: bool bGetAllCollisions@[???]
                       Unresolved local var: int32 nNoOfCollisions@[???]
                       Unresolved local var: float fOldZPos@[???]
                       Unresolved local var: float fGroundColLineOffset@[???]
                       Unresolved local var: float[2] aLegLineRatios@[???]
                       Unresolved local var: CVector vecHitHead_LegNormal@[???] */
  fVar38 = CTimer::ms_fTimeStep;
  local_a8 = 0x3f8000003f800000;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CColModel * GetColModel(CBaseModelInfo * this) */
  colModelA = CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]->
              m_pColModel;
  fVar36 = -1001.0;
  pCVar24 = colModelA->m_pColData;
  if (((char)(this->m_nPedFlags).field_0x9 < '\0') &&
     (((ulong)(this->super_CPhysical).super_CEntity.m_nFlags & 1) != 0)) {
                    /* Begin: inline bool IsPlayer(CPed * this)
                       Begin: inline int32 GetPedType(CPed * this) */
    fVar36 = -1001.0;
    if (((uint)this->m_nPedType < 2) &&
       ((((TheCamera.Cams[TheCamera.ActiveCam].Mode == 0x35 &&
          (pCVar9 = CPedIntelligence::GetTaskUseGun(this->m_pPedIntelligence),
          pCVar9 != (CTaskSimpleUseGun *)0x0)) &&
         (pCVar9 = CPedIntelligence::GetTaskUseGun(this->m_pPedIntelligence),
         pCVar9->m_pWeaponInfo != (CWeaponInfo *)0x0)) &&
        (pCVar9 = CPedIntelligence::GetTaskUseGun(this->m_pPedIntelligence),
        ((byte)pCVar9->m_pWeaponInfo->m_nFlags >> 1 & 1) != 0)))) {
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      pCVar25 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar25 == (CMatrix *)0x0) {
        fVar36 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar36 = atan2f(-pCVar25->xy,pCVar25->yy);
      }
      fVar31 = atan2f(-TheCamera.Cams[TheCamera.ActiveCam].Front.super_RwV3d.x,
                      TheCamera.Cams[TheCamera.ActiveCam].Front.super_RwV3d.y);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
      if (pCVar25 == (CMatrix *)0x0) {
        (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar31;
      }
      else {
        CMatrix::SetRotateZOnly(pCVar25,fVar31);
      }
    }
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
    colModelA = &CTempColModels::ms_colModelPed2;
    pCVar24 = CTempColModels::ms_colModelPed2.m_pColData;
  }
  CVar14 = (this->super_CPhysical).super_CEntity.m_nFlags;
  if ((((ulong)CVar14 & 1) == 0) && (((this->super_CPhysical).m_nPhysicalFlags.field_0x2 & 1) == 0))
  {
    return 0;
  }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  bVar18 = (byte)pEntity->m_info & 7;
  if (bVar18 == 2) {
    bVar6 = pEntity[0x13].super_CPlaceable.m_transform.m_heading == 7.00649e-45;
  }
  else {
    bVar6 = false;
  }
  pCVar1 = &this->m_nPedFlags;
  if (((((uint)(this->super_CPhysical).m_nPhysicalFlags & 0x19000) == 0) &&
      ((this->super_CPhysical).m_pAttachToEntity == (CEntity *)0x0)) && (bVar18 != 3)) {
    if ((CVar14._0_4_ >> 1 & 1) == 0) {
                    /* Begin: inline void SetCollisionProcessed(CEntity * this, bool
                       bCollisionProcessed) */
      (this->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar14 | 2);
    }
    (((pCVar24->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z = 0.0;
    (((pCVar24->field_9).m_pLineArray)->m_vecEnd).super_RwV3d.z = -1.0;
    if (((uint)*(undefined8 *)pCVar1 >> 1 & 1) != 0) {
      (((pCVar24->field_9).m_pLineArray)->m_vecEnd).super_RwV3d.z =
           (((pCVar24->field_9).m_pLineArray)->m_vecEnd).super_RwV3d.z - fVar38 * 0.15;
    }
    pCVar19 = pCVar24->m_pSphereArray;
    uVar15 = *(ulong *)&(this->m_nPedFlags).field_0x8;
    fVar38 = pCVar19[2].super_CSphere.m_vecCentre.super_RwV3d.z + pCVar19[2].super_CSphere.m_fRadius
    ;
    if ((uVar15 >> 0x28 & 1) != 0) {
                    /* Begin: lexical_block_18
                       Unresolved local var: float fDistGroundToCol@[???] */
      fVar31 = (pCVar19->super_CSphere).m_vecCentre.super_RwV3d.z;
      fVar39 = (pCVar19->super_CSphere).m_fRadius;
      (pCVar24->field_9).m_pLineArray[1].m_vecStart.super_RwV3d.z = fVar38;
      fVar31 = (fVar31 - fVar39) + 1.0;
      (pCVar24->field_9).m_pLineArray[1].m_vecStart.super_RwV3d.z =
           (pCVar24->field_9).m_pLineArray[1].m_vecStart.super_RwV3d.z - fVar31;
      (pCVar24->field_9).m_pLineArray[1].m_vecEnd.super_RwV3d.z = fVar38;
      (pCVar24->field_9).m_pLineArray[1].m_vecEnd.super_RwV3d.z =
           fVar31 + (pCVar24->field_9).m_pLineArray[1].m_vecEnd.super_RwV3d.z;
      uVar15 = *(ulong *)&(this->m_nPedFlags).field_0x8;
    }
    if ((uVar15 >> 0x28 & 1) == 0) {
      (pCVar24->field_3).m_nNoOfLines = '\x01';
      fVar31 = (((pCVar24->field_9).m_pLineArray)->m_vecEnd).super_RwV3d.z;
                    /* Begin: inline void SetBoundBoxMaxZ(CBoundingBox * this, float fMaxZ) */
      (colModelA->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z = 0.95;
                    /* Begin: inline void SetBoundRadius(CBoundingBox * this, float r) */
      (colModelA->super_CBoundingBox).m_sphereBound.m_fRadius = ABS(fVar31);
    }
    else {
      (pCVar24->field_3).m_nNoOfLines = '\x02';
      (colModelA->super_CBoundingBox).m_sphereBound.m_fRadius =
           (pCVar24->field_9).m_pLineArray[1].m_vecEnd.super_RwV3d.z;
      (colModelA->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z =
           (pCVar24->field_9).m_pLineArray[1].m_vecEnd.super_RwV3d.z;
    }
    bVar4 = true;
    RVar33 = (((pCVar24->field_9).m_pLineArray)->m_vecEnd).super_RwV3d.z;
  }
  else {
    fVar38 = 0.94;
                    /* Begin: inline void SetBoundRadius(CBoundingBox * this, float r) */
    (pCVar24->field_3).m_nNoOfLines = '\0';
    (colModelA->super_CBoundingBox).m_sphereBound.m_fRadius = 1.0;
                    /* Begin: inline void SetBoundBoxMaxZ(CBoundingBox * this, float fMaxZ) */
    bVar4 = false;
    RVar33 = -1.0;
    (colModelA->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z = 0.95;
  }
  (colModelA->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z = RVar33;
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
  if (((*(byte *)&(this->super_CPhysical).super_CEntity.m_nFlags >> 4 & 1) == 0) ||
     ((((byte)pEntity->m_info & 7) != 1 &&
      ((*(byte *)((long)&pEntity[1].super_CPlaceable._vptr_CPlaceable + 4) >> 2 & 1) == 0)))) {
    bReturnAllCollisions = false;
  }
  else {
    bReturnAllCollisions = true;
  }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar28 = (pEntity->super_CPlaceable).m_pMat;
  pCVar25 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar28 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar28 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar10 = CEntity::GetColModel(pEntity);
  uVar8 = CCollision::ProcessColModels
                    (pCVar25,colModelA,pCVar28,pCVar10,aColPoints,&local_100,(float *)&local_a8,
                     bReturnAllCollisions);
  if (!bVar4) {
    local_180 = 0;
    fVar31 = 1.0;
    uVar3 = local_180;
                    /* Begin: lexical_block_37 - Disjoint
                       Unresolved local var: int i@[???] */
    goto joined_r0x006999dc;
  }
                    /* Begin: inline void SetBoundBoxMaxZ(CBoundingBox * this, float fMaxZ) */
                    /* Begin: inline void SetBoundRadius(CBoundingBox * this, float r) */
                    /* Begin: inline void SetBoundBoxMinZ(CBoundingBox * this, float fMinZ) */
  fVar39 = ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz;
  fVar31 = 1.0;
  (pCVar24->field_3).m_nNoOfLines = '\0';
  (colModelA->super_CBoundingBox).m_sphereBound.m_fRadius = 1.0;
  (colModelA->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z = -1.0;
  (colModelA->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z = 0.95;
  uVar15 = *(ulong *)pCVar1;
  if (1.0 <= (float)local_a8) {
    uVar16 = *(ulong *)&(this->m_nPedFlags).field_0x8;
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
    if (((((uVar16 >> 0x28 & 1) != 0) && (local_a8._4_4_ < 1.0)) &&
        (local_cc < this->m_fHitHeadHeight)) &&
       (((2 < (byte)(((byte)pEntity->m_info & 7) - 2) ||
         ((*(byte *)((long)&pEntity[1].super_CPlaceable._vptr_CPlaceable + 4) >> 3 & 1) != 0)) &&
        (this->m_fHitHeadHeight = local_cc, (uVar15 & 1) != 0)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar25 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar25 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar25->tx;
      }
      if (local_cc < fVar38 + (pCVar2->m_translate).super_RwV3d.z) {
        pCVar25->tz = local_cc - fVar38;
        uVar15 = *(ulong *)pCVar1;
        uVar16 = *(ulong *)&(this->m_nPedFlags).field_0x8;
      }
    }
    local_180 = 0;
    *(ulong *)pCVar1 = uVar15 & 0xfffffffdffffffff;
    *(ulong *)&(this->m_nPedFlags).field_0x8 = uVar16;
    uVar3 = local_180;
    goto joined_r0x006999dc;
  }
                    /* Begin: lexical_block_34 - Disjoint
                       Unresolved local var: float fHitGround@[???]
                       Unresolved local var: float fHurtSpdHorz@[???]
                       Unresolved local var: float fHurtSpdVert@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: CVector vecLandSpeed@[???] */
  if ((uVar15 & 1) == 0) {
LAB_006999ac:
                    /* Begin: lexical_block_34_1 - Disjoint
                       Unresolved local var: bool bDownwardCollision@[???]
                       Begin: lexical_block_34_1_0 - Disjoint
                       Unresolved local var: int c@[???] */
    if ((int)uVar8 < 1) {
      bVar6 = false;
    }
    else {
      if (uVar8 == 1) {
        lVar22 = 0;
LAB_00699bf0:
        bVar6 = false;
      }
      else {
        lVar22 = (ulong)uVar8 - (ulong)(uVar8 & 1);
        if (lVar22 == 0) goto LAB_00699bf0;
        bVar18 = 0;
        bVar5 = 0;
        pRVar23 = &aColPoints[1].m_vecNormal.super_RwV3d.z;
        lVar20 = lVar22;
        do {
          lVar20 = lVar20 + -2;
          bVar18 = bVar18 | pRVar23[-0xb] < -0.867;
          bVar5 = bVar5 | *pRVar23 < -0.867;
          pRVar23 = pRVar23 + 0x16;
        } while (lVar20 != 0);
        bVar6 = (bool)(bVar5 | bVar18);
        if ((uVar8 & 1) == 0) goto LAB_00699c24;
      }
      lVar20 = (ulong)uVar8 - lVar22;
      pRVar23 = &aColPoints[lVar22].m_vecNormal.super_RwV3d.z;
      do {
        lVar20 = lVar20 + -1;
        bVar6 = (bool)(bVar6 | *pRVar23 < -0.867);
        pRVar23 = pRVar23 + 0xb;
      } while (lVar20 != 0);
    }
LAB_00699c24:
                    /* Begin: inline bool IsPlayer(CPed * this) */
    if ((uint)this->m_nPedType < 2) {
                    /* Begin: lexical_block_34_1_2
                       Unresolved local var: float fChangeRate@[???]
                       Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float dnBalance@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???] */
                    /* Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
      fVar31 = ((float)(local_100.m_dataB.m_lighting & 0xf) * 0.5) / 15.0;
      (this->super_CPhysical).m_lightingFromCollision =
           CTimer::ms_fTimeStep * 0.1 *
           ((fVar31 - fVar31 * CCustomBuildingDNPipeline::m_fDNBalanceParam) +
           (((float)(local_100.m_dataB.m_lighting >> 4) * 0.5) / 15.0) *
           CCustomBuildingDNPipeline::m_fDNBalanceParam) +
           (this->super_CPhysical).m_lightingFromCollision * (1.0 - CTimer::ms_fTimeStep * 0.1);
      if ((uVar15 & 1) != 0) goto LAB_00699d84;
LAB_00699ce8:
      bVar18 = (byte)pEntity->m_info & 7;
      if ((bVar18 != 4) && (bVar18 != 2)) goto LAB_00699d84;
      this->m_pGroundPhysical = (CPhysical *)pEntity;
      CEntity::RegisterReference(pEntity,(CEntity **)&this->m_pGroundPhysical);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar25 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar2 = &(pEntity->super_CPlaceable).m_transform;
      if (pCVar25 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar25->tx;
      }
      fVar31 = (pCVar2->m_translate).super_RwV3d.y;
      fVar32 = (pCVar2->m_translate).super_RwV3d.z;
      (this->m_vecGroundOffset).super_RwV3d.x =
           local_100.m_vecPosition.super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      (this->m_vecGroundOffset).super_RwV3d.y = local_100.m_vecPosition.super_RwV3d.y - fVar31;
      (this->m_vecGroundOffset).super_RwV3d.z = local_100.m_vecPosition.super_RwV3d.z - fVar32;
      this->m_pEntityStandingOn = pEntity;
      CEntity::RegisterReference(pEntity,&this->m_pEntityStandingOn);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if ((((byte)pEntity->m_info & 7) == 2) &&
         (pEntity[0x13].super_CPlaceable.m_transform.m_heading == 7.00649e-45)) {
        uVar15 = *(ulong *)&(this->m_nPedFlags).field_0x8;
        uVar16 = *(ulong *)pCVar1 | 0x200000000;
      }
      else {
        uVar15 = *(ulong *)&(this->m_nPedFlags).field_0x8;
        uVar16 = *(ulong *)pCVar1 & 0xfffffffdffffffff;
      }
      *(ulong *)pCVar1 = uVar16;
      *(ulong *)&(this->m_nPedFlags).field_0x8 = uVar15;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      uVar3 = local_a8;
      if (((byte)pEntity->m_info & 7) == 2) {
        (this->super_CPhysical).m_lightingFromCollision =
             this->m_pGroundPhysical->m_lightingFromCollision;
      }
    }
    else {
                    /* Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: float dnBalance@[???]
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???]
                       Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
      fVar31 = ((float)(local_100.m_dataB.m_lighting & 0xf) * 0.5) / 15.0;
      (this->super_CPhysical).m_lightingFromCollision =
           (fVar31 - fVar31 * CCustomBuildingDNPipeline::m_fDNBalanceParam) +
           (((float)(local_100.m_dataB.m_lighting >> 4) * 0.5) / 15.0) *
           CCustomBuildingDNPipeline::m_fDNBalanceParam;
      if ((uVar15 & 1) == 0) goto LAB_00699ce8;
LAB_00699d84:
      this->m_pEntityStandingOn = pEntity;
      CEntity::RegisterReference(pEntity,&this->m_pEntityStandingOn);
      uVar15 = *(ulong *)&(this->m_nPedFlags).field_0x8;
      uVar16 = *(ulong *)pCVar1 & 0xffffff7dffffffff;
      *(ulong *)pCVar1 = uVar16;
      uVar3 = local_a8;
    }
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
    if (((((uVar15 >> 0x28 & 1) != 0) &&
         (local_a8._4_4_ = (float)((ulong)uVar3 >> 0x20), local_a8._4_4_ < 1.0)) &&
        (local_cc < this->m_fHitHeadHeight)) &&
       ((2 < (byte)(((byte)pEntity->m_info & 7) - 2) ||
        ((*(byte *)((long)&pEntity[1].super_CPlaceable._vptr_CPlaceable + 4) >> 3 & 1) != 0)))) {
      this->m_fHitHeadHeight = local_cc;
    }
    if (((uVar16 >> 0x35 & 1) == 0) ||
       (local_100.m_vecPosition.super_RwV3d.z + 1.0 <
        ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz)) {
      if (!bVar6) goto LAB_00699e4c;
      if ((uVar16 >> 0x35 & 1) != 0) goto LAB_00699ed4;
LAB_00699ee4:
      local_180 = 0;
      fVar31 = 1.0;
    }
    else {
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if ((((byte)pEntity->m_info & 7) != 1) ||
         (uVar34 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
         uVar35 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
         bVar6 || local_100.m_vecNormal.super_RwV3d.y * (float)uVar34 +
                  (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x *
                  local_100.m_vecNormal.super_RwV3d.x +
                  local_100.m_vecNormal.super_RwV3d.z * (float)uVar35 <= 0.0)) {
LAB_00699ed4:
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if (((byte)pEntity->m_info & 7) == 2) goto LAB_00699ee4;
        local_180 = CONCAT44(local_100.m_vecNormal.super_RwV3d.x,local_100.m_vecNormal.super_RwV3d.y
                            );
        fVar31 = local_100.m_vecNormal.super_RwV3d.z;
      }
      else {
LAB_00699e4c:
        fVar32 = this->m_fHitHeadHeight;
        fVar31 = 1.0;
        local_100.m_vecPosition.super_RwV3d.z = local_100.m_vecPosition.super_RwV3d.z + 1.0;
        if (99999.99 <= fVar32) {
          ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz =
               local_100.m_vecPosition.super_RwV3d.z;
          if ((*(ulong *)pCVar1 >> 0x35 & 1) == 0) {
            local_180 = 0;
          }
          else {
            local_180 = 0;
            uVar21 = *(undefined8 *)&(this->m_nPedFlags).field_0x8;
            *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xffdfffffffffffff;
            *(undefined8 *)&(this->m_nPedFlags).field_0x8 = uVar21;
          }
        }
        else {
                    /* Begin: lexical_block_34_1_13 - Disjoint
                       Unresolved local var: float fOldZ@[???] */
          if (fVar38 + local_100.m_vecPosition.super_RwV3d.z <= fVar32) {
            local_180 = 0;
            fVar31 = 1.0;
          }
          else {
            local_100.m_vecPosition.super_RwV3d.z =
                 (RwReal)NEON_fminnm(fVar32 - fVar38,local_100.m_vecPosition.super_RwV3d.z);
            local_180 = CONCAT44(local_100.m_vecNormal.super_RwV3d.x,
                                 local_100.m_vecNormal.super_RwV3d.y);
            fVar31 = local_100.m_vecNormal.super_RwV3d.z;
          }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
          ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz =
               local_100.m_vecPosition.super_RwV3d.z;
        }
      }
    }
    (this->super_CPhysical).m_LastMaterialToHaveBeenStandingOn = local_100.m_dataB.m_nSurfaceType;
    (this->m_vecGroundNormal).super_RwV3d.z = local_100.m_vecNormal.super_RwV3d.z;
    (this->m_vecGroundNormal).super_RwV3d.x = local_100.m_vecNormal.super_RwV3d.x;
    (this->m_vecGroundNormal).super_RwV3d.y = local_100.m_vecNormal.super_RwV3d.y;
    local_a8 = uVar3;
    bVar7 = SurfaceInfos_c::IsSteepSlope(&g_surfaceInfos,(uint)local_100.m_dataB.m_nSurfaceType);
    if (bVar7 != '\0') {
      *(ulong *)pCVar1 = *(ulong *)pCVar1 | 0x2000000000;
    }
  }
  else {
    fVar31 = 1.0;
    fVar32 = ((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz;
    if ((fVar32 < local_100.m_vecPosition.super_RwV3d.z + 1.0) ||
       ((bool)(bVar6 & fVar32 < local_100.m_vecPosition.super_RwV3d.z + 3.0))) goto LAB_006999ac;
    local_180 = 0;
  }
                    /* Begin: inline int32 GetPedState(CPed * this) */
  fVar38 = -0.25;
  fVar32 = -0.375;
  bVar6 = this->m_nPedState == PED_IDLE;
  if (!bVar6) {
    fVar32 = -0.25;
  }
  pCVar11 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,0x78);
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
  __y = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar41 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar40 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  if ((byte)(((byte)pEntity->m_info & 7) - 2) < 3) {
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    __y = __y - pEntity[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
    fVar41 = fVar41 - pEntity[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
    fVar40 = fVar40 - pEntity[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
  }
  uVar13 = (uint)*(ulong *)pCVar1;
  if ((uVar13 >> 1 & 1) == 0) {
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar37 = SQRT(fVar41 * fVar41 + __y * __y);
    if ((((fVar32 <= fVar40) &&
         (fVar37 <= *(float *)(&DAT_0085cd50 + (ulong)bVar6 * 4) ||
          (*(ulong *)pCVar1 & 0x800000000000000) != 0)) ||
        ((this->super_CPhysical).m_pNOCollisionVehicle == pEntity)) ||
       (this->m_pMyVehicle == (CVehicle *)pEntity)) {
      if (((pCVar11 == (CAnimBlendAssociation *)0x0) || ((uVar13 >> 1 & 1) != 0)) ||
         ((CTimer::ms_fTimeStep * -0.016 <= fVar40 || (this->m_pMyVehicle == (CVehicle *)pEntity))))
      goto LAB_0069a274;
                    /* Begin: lexical_block_34_9 - Disjoint
                       Unresolved local var: CEventDamage event@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
      CEventDamage::CEventDamage
                ((CEventDamage *)local_150,pEntity,CTimer::m_snTimeInMilliseconds,WEAPONTYPE_FALL,
                 PED_SPHERE_CHEST,'\x02',false,false);
      bVar6 = CEventDamage::AffectsPed((CEventDamage *)local_150,this);
      if (bVar6) {
                    /* Begin: lexical_block_34_9_1 - Disjoint
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???] */
        fVar32 = 15.0;
        goto LAB_0069a234;
      }
    }
    else {
                    /* Begin: lexical_block_34_7 - Disjoint
                       Unresolved local var: float fHorzThreshHold@[???]
                       Unresolved local var: float fVertThreshHold@[???]
                       Unresolved local var: uint8 dir@[???]
                       Unresolved local var: CEventDamage event@[???]
                       Unresolved local var: float fHitGroundHorz@[???] */
      bVar7 = SurfaceInfos_c::IsSoftLanding(&g_surfaceInfos,(uint)local_100.m_dataB.m_nSurfaceType);
      fVar32 = 0.25;
      if (bVar7 != '\0') {
        fVar32 = 0.375;
        fVar38 = -0.375;
      }
                    /* Begin: inline float Max(float v1, float v2) */
      fVar37 = fVar37 - fVar32;
      if (fVar37 <= 0.0) {
        fVar37 = 0.0;
      }
      fVar32 = 500.0;
      if (-0.6 <= fVar40) {
        fVar32 = (fVar38 - fVar40) * 400.0 + fVar37 * 100.0;
      }
      if (((0.01 < __y) || (__y < -0.01)) || ((0.01 < fVar41 || (fVar41 < -0.01)))) {
                    /* Begin: inline int32 GetLocalDirection(CPed * this, CVector2D * dir)
                       Unresolved local var: float theta@[???]
                       Unresolved local var: float angle@[???]
                       Unresolved local var: int32 quadrant@[???]
                       Begin: inline float ATan2(float y, float x) */
        fVar38 = atan2f(__y,-fVar41);
        for (fVar38 = (fVar38 - this->m_fCurrentHeading) + 0.7853982; fVar38 < 0.0;
            fVar38 = fVar38 + 6.2831855) {
        }
        bVar18 = 0xfc;
        bVar5 = (byte)(int)(fVar38 / 1.5707964);
        if (-4 < ~(int)(fVar38 / 1.5707964)) {
          bVar18 = ~bVar5;
        }
        iPedHitDir = bVar5 - (bVar5 + bVar18 + 4 & 0xfc);
      }
      else {
        iPedHitDir = '\x02';
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      CEventDamage::CEventDamage
                ((CEventDamage *)local_150,pEntity,CTimer::m_snTimeInMilliseconds,WEAPONTYPE_FALL,
                 PED_SPHERE_CHEST,iPedHitDir,false,false);
      bVar6 = CEventDamage::AffectsPed((CEventDamage *)local_150,this);
      if (bVar6) {
LAB_0069a234:
                    /* Begin: lexical_block_34_7_5
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???] */
        CPedDamageResponseCalculator::CPedDamageResponseCalculator
                  (&CStack_168,pEntity,fVar32,WEAPONTYPE_FALL,PED_SPHERE_CHEST,false);
                    /* Begin: inline CPedDamageResponse * GetDamageResponseData(CEventDamage * this)
                        */
        CPedDamageResponseCalculator::ComputeDamageResponse(&CStack_168,this,&CStack_110,true);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&this->m_pPedIntelligence->m_eventGroup,(CEvent *)local_150,false);
        CPedDamageResponseCalculator::~CPedDamageResponseCalculator(&CStack_168);
      }
    }
    CEventDamage::~CEventDamage((CEventDamage *)local_150);
  }
LAB_0069a274:
  (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
  *(ulong *)pCVar1 = *(ulong *)pCVar1 | 1;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar25 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  uVar3 = local_180;
                    /* Begin: inline bool IsPlayer(CPed * this) */
  if (((fVar39 + 0.1 < pCVar25->tz) && ((pCVar24->field_3).m_nNoOfLines == '\0')) &&
     ((uint)this->m_nPedType < 2)) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar28 = (pEntity->super_CPlaceable).m_pMat;
    if (pCVar28 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
      pCVar28 = (pEntity->super_CPlaceable).m_pMat;
    }
    pCVar10 = CEntity::GetColModel(pEntity);
    uVar8 = CCollision::ProcessColModels
                      (pCVar25,colModelA,pCVar28,pCVar10,aColPoints,(CColPoint *)0x0,(float *)0x0,
                       false);
  }
joined_r0x006999dc:
  if (0 < (int)uVar8) {
    iVar26 = 0;
    do {
      uVar15 = *(ulong *)&(this->m_nPedFlags).field_0x8;
                    /* Begin: inline uint8 GetPieceTypeA(CColPoint * this) */
      if (((((uint)uVar15 >> 0xf & 1) == 0) ||
          (((ulong)(this->super_CPhysical).super_CEntity.m_nFlags & 1) == 0)) ||
         (bVar18 = aColPoints[iVar26].m_dataA.m_nPieceType, bVar18 < 3)) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if (((((byte)pEntity->m_info & 7) == 2) &&
            (*(int *)&pEntity[0x13].super_CPlaceable.m_pMat == 6)) &&
           (((*(byte *)((long)&pEntity[1].super_CPlaceable._vptr_CPlaceable + 4) >> 2 & 1) != 0 &&
            (pRVar23 = &aColPoints[iVar26].m_vecNormal.super_RwV3d.z, *pRVar23 < 0.0)))) {
                    /* Begin: inline CVector * GetNormal(CColPoint * this) */
          *pRVar23 = 0.0;
          CVector::Normalise(&aColPoints[iVar26].m_vecNormal);
        }
      }
      else {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
        if (((byte)pEntity->m_info & 7) == 3) {
          if (((uint)*(undefined8 *)&pEntity[0xe].field_0x4c >> 0x14 & 1) == 0) {
            bVar6 = (*(ulong *)((long)&pEntity[0xe].m_pLastRenderedLink + 4) & 0x4000000) == 0;
            bVar4 = true;
            goto LAB_0069a3e4;
          }
        }
        else {
          bVar4 = false;
          bVar6 = true;
LAB_0069a3e4:
          if ((bVar18 != 6) || ((bool)(bVar6 ^ 1U))) {
            if ((bool)(bVar18 != 5 | bVar6 ^ 1U)) {
              if (bVar18 == 8) {
                uVar16 = 0x40000;
              }
              else {
                    /* Begin: lexical_block_37_0 - Disjoint
                       Unresolved local var: bool bUseLowerPoints@[???]
                       Unresolved local var: bool bUseUpperPoints@[???]
                       Unresolved local var: bool bUseBlockedPoints@[???] */
                if (bVar4 || bVar18 != 4) goto LAB_0069a43c;
                uVar16 = 0x80000;
              }
            }
            else {
              uVar16 = 0x20000;
            }
          }
          else {
            uVar16 = 0x10000;
          }
          *(undefined8 *)pCVar1 = *(undefined8 *)pCVar1;
          *(ulong *)&(this->m_nPedFlags).field_0x8 = uVar15 | uVar16;
        }
LAB_0069a43c:
        uVar8 = uVar8 - 1;
        if (iVar26 < (int)uVar8) {
                    /* Begin: lexical_block_37_0_1
                       Unresolved local var: int j@[???] */
          iVar30 = uVar8 - iVar26;
          pCVar12 = aColPoints + iVar26;
          do {
            CColPoint::operator=(pCVar12,pCVar12 + 1);
            iVar30 = iVar30 + -1;
            pCVar12 = pCVar12 + 1;
          } while (iVar30 != 0);
          iVar26 = iVar26 + -1;
        }
      }
      iVar26 = iVar26 + 1;
    } while (iVar26 < (int)uVar8);
  }
  if (-1000.0 < fVar36) {
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
    pCVar25 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar25 == (CMatrix *)0x0) {
      (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar36;
    }
    else {
      CMatrix::SetRotateZOnly(pCVar25,fVar36);
    }
  }
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
  if ((((((byte)pEntity->m_info & 7) == 1) || (((ulong)pEntity->m_nFlags & 0x40004) != 0)) &&
      (((uint)*(undefined8 *)pCVar1 >> 1 & 1) != 0)) && (0 < (int)uVar8)) {
    uVar15 = (ulong)uVar8;
                    /* Begin: lexical_block_42
                       Unresolved local var: int32 i@[???] */
    pCVar29 = &aColPoints->m_dataB;
    do {
                    /* Begin: lexical_block_42_0
                       Unresolved local var: float mag2d@[???]
                       Unresolved local var: CVector vecNormal@[???] */
      pCVar27 = (CVector *)((long)(pCVar29 + -7) + 2);
      auVar17 = *(undefined1 (*) [8])&pCVar27->super_RwV3d;
      local_148 = *(RwReal *)((long)(pCVar29 + -4) + 1);
                    /* Begin: inline bool IsPlayer(CPed * this) */
      if (((-0.99 <= local_148) || (pCVar29[-1].m_nPieceType != '\x02')) ||
         (1 < (uint)this->m_nPedType)) {
        local_150._0_4_ = SUB84(auVar17,0);
        local_150._4_4_ = (undefined4)((ulong)auVar17 >> 0x20);
        fVar38 = SQRT((float)local_150._4_4_ * (float)local_150._4_4_ +
                      (float)local_150._0_4_ * (float)local_150._0_4_);
        if (fVar38 != 0.0) {
          local_150._4_4_ = (float)local_150._4_4_ / fVar38;
          local_150._0_4_ = (float)local_150._0_4_ / fVar38;
          auVar17 = local_150;
        }
      }
      else {
        fVar39 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
        fVar36 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
        fVar38 = SQRT(fVar36 * fVar36 + fVar39 * fVar39);
        if (fVar38 <= 0.001) {
          fVar38 = 0.001;
        }
        local_150._4_4_ = -fVar36 / fVar38;
        local_150._0_4_ = -fVar39 / fVar38;
        pCVar25 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar25->tz = pCVar25->tz + -0.05;
        *(ulong *)pCVar1 = *(ulong *)pCVar1 | 0x20002000000000;
        auVar17 = local_150;
      }
      local_150 = auVar17;
      CVector::Normalise((CVector *)local_150);
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
      *(float *)((long)(pCVar29 + -4) + 1) = local_148;
      (pCVar27->super_RwV3d).x = (RwReal)local_150._0_4_;
      (pCVar27->super_RwV3d).y = (RwReal)local_150._4_4_;
      bVar7 = SurfaceInfos_c::IsSteepSlope(&g_surfaceInfos,(uint)pCVar29->m_nSurfaceType);
      if (bVar7 != '\0') {
        *(ulong *)pCVar1 = *(ulong *)pCVar1 | 0x2000000000;
      }
      uVar15 = uVar15 - 1;
      pCVar29 = (ColData *)((long)(pCVar29 + 0xe) + 2);
    } while (uVar15 != 0);
  }
  if (fVar31 < 1.0) {
                    /* Begin: inline CVector * GetNormal(CColPoint * this) */
    pCVar12 = aColPoints + (int)uVar8;
    local_180._4_4_ = (RwReal)((ulong)uVar3 >> 0x20);
    pCVar27 = &pCVar12->m_vecNormal;
    (pCVar27->super_RwV3d).x = local_180._4_4_;
    local_180._0_4_ = (RwReal)uVar3;
    (pCVar12->m_vecNormal).super_RwV3d.y = (RwReal)local_180;
    (pCVar12->m_vecNormal).super_RwV3d.z = 0.0;
    CVector::Normalise(pCVar27);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar25 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar25 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar25->tx;
    }
    fVar38 = (pCVar12->m_vecNormal).super_RwV3d.y;
    fVar36 = (pCVar12->m_vecNormal).super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar31 = (pCVar2->m_translate).super_RwV3d.y;
    fVar39 = (pCVar2->m_translate).super_RwV3d.z;
    uVar8 = uVar8 + 1;
    (pCVar12->m_vecPosition).super_RwV3d.x =
         (pCVar2->m_translate).super_RwV3d.x - (pCVar27->super_RwV3d).x * 0.35;
    (pCVar12->m_vecPosition).super_RwV3d.y = fVar31 - fVar38 * 0.35;
    (pCVar12->m_vecPosition).super_RwV3d.z = fVar39 - fVar36 * 0.35;
    uVar3 = *(undefined8 *)&(this->m_nPedFlags).field_0x8;
    *(ulong *)pCVar1 = *(ulong *)pCVar1 | 0x2000000000;
    *(undefined8 *)&(this->m_nPedFlags).field_0x8 = uVar3;
  }
  if ((0 < (int)uVar8) || ((float)local_a8 < 1.0)) {
    CPhysical::AddCollisionRecord(&this->super_CPhysical,pEntity);
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
    if (((byte)pEntity->m_info & 7) != 1) {
      CPhysical::AddCollisionRecord((CPhysical *)pEntity,(CEntity *)this);
    }
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
    if ((0 < (int)uVar8) &&
       ((((byte)pEntity->m_info & 7) == 1 || (((ulong)pEntity->m_nFlags & 0x40004) != 0)))) {
                    /* Begin: inline void SetHasHitWall(CEntity * this, bool bHitWall) */
      (this->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)(this->super_CPhysical).super_CEntity.m_nFlags | 0x1000);
    }
  }
  return uVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6996dc` | **COPY** | `(unique, 0x10002019, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1 | `0x699714` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(const, 0x3f8000003f800000, 8)` | Direct copy/assignment of a value |
| 2 | `0x69971c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x69971c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x69971c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69971c` | **PTRSUB** | `(unique, 0x10001295, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x69971c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001295, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x699730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x699730` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x699730` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000479, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x699738` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x699738` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x699738` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004e1, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x69973c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x69973c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x699748` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc47a4000, 4)` | Direct copy/assignment of a value |
| 16 | `0x69974c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x69974c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x699750` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000212d, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 19 | `0x699750` | **CBRANCH** | `` | `(ram, 0x69981c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x699750` | **COPY** | `(unique, 0x1000206d, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 21 | `0x699750` | **CAST** | `(unique, 0x1000212d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 22 | `0x699754` | **LOAD** | `(unique, 0x10001f5d, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x699754` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x699754` | **PTRSUB** | `(unique, 0x100012b5, 8)` | `(unique, 0x100004f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x699754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012b5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x699758` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000343, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x699758` | **CBRANCH** | `` | `(ram, 0x69981c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x699758` | **INT_AND** | `(unique, 0x10000343, 1)` | `(unique, 0x1000212e, 8), (const, 0x1, 8)` | Bitwise AND |
| 29 | `0x699758` | **CAST** | `(unique, 0x1000212e, 8)` | `(unique, 0x10001f5d, 8)` | Type cast without changing bit representation |
| 30 | `0x69975c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x69975c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x699760` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc47a4000, 4)` | Direct copy/assignment of a value |
| 33 | `0x699768` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10002136, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 34 | `0x699768` | **CBRANCH** | `` | `(ram, 0x699810, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x699768` | **CAST** | `(unique, 0x10002136, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 36 | `0x699778` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x699784` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x699784` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x699784` | **PTRSUB** | `(unique, 0x100011c9, 8)` | `(unique, 0x10000481, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x699784` | **PTRADD** | `(unique, 0x100012c5, 8)` | `(unique, 0x100011c9, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x699784` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100012c5, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x699788` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| 43 | `0x69978c` | **CBRANCH** | `` | `(ram, 0x699810, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x699790` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x699790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x699794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x699794` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x699794` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x699794` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x699794` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x699794` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x699794` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x699794` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x699794` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x699794` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x699794` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x699794` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x699794` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x699794` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x699794` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x699794` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x699794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x699794` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x699798` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x699798` | **CBRANCH** | `` | `(ram, 0x699810, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x69979c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x69979c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6997a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x6997a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6997a0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6997a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6997a0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6997a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6997a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6997a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6997a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6997a0` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6997a0` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6997a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6997a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6997a0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6997a0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6997a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6997a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6997a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6997a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x6997a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6997a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x6997a8` | **CBRANCH** | `` | `(ram, 0x699810, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6997ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6997ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6997b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x6997b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6997b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6997b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6997b0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6997b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6997b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6997b0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6997b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6997b0` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6997b0` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6997b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6997b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6997b0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6997b0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6997b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6997b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6997b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6997b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x6997b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6997b8` | **LOAD** | `(unique, 0x10001f65, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x6997b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6997b8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001f65, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x6997bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000345, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 116 | `0x6997bc` | **CBRANCH** | `` | `(ram, 0x699810, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6997bc` | **INT_RIGHT** | `(unique, 0x10000344, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x6997bc` | **INT_AND** | `(unique, 0x10000345, 1)` | `(unique, 0x10000344, 1), (const, 0x1, 1)` | Bitwise AND |
| 119 | `0x6997c0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x6997c0` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6997c0` | **PTRSUB** | `(unique, 0x100012d5, 8)` | `(unique, 0x10000549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6997c0` | **PTRSUB** | `(unique, 0x100019c3, 8)` | `(unique, 0x100012d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6997c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6997c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 125 | `0x6997c4` | **CBRANCH** | `` | `(ram, 0x6997dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6997c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 127 | `0x6997c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 128 | `0x6997c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6997c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6997cc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 131 | `0x6997d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 132 | `0x6997d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6997d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6997d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6997d0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6997d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6997d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6997d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6997d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6997d0` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6997d0` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6997d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6997d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6997d0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6997d0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6997d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6997d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6997d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6997d8` | **BRANCH** | `` | `(ram, 0x6997e0, 1)` | Unconditional jump to target address |
| 150 | `0x6997dc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x6997dc` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6997dc` | **PTRSUB** | `(unique, 0x100012e5, 8)` | `(unique, 0x10000569, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6997dc` | **PTRSUB** | `(unique, 0x100019d3, 8)` | `(unique, 0x100012e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6997dc` | **PTRSUB** | `(unique, 0x10001da5, 8)` | `(unique, 0x100019d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6997dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001da5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6997e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 157 | `0x6997e0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6997e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6997e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6997e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6997e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6997e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6997e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6997e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6997e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6997e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6997e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6997e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6997e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6997e0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6997e0` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6997e0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6997e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6997e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6997ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001db5, 8)` | Load value from memory address |
| 176 | `0x6997ec` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6997ec` | **PTRSUB** | `(unique, 0x100011e1, 8)` | `(unique, 0x10000491, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6997ec` | **PTRADD** | `(unique, 0x100012f5, 8)` | `(unique, 0x100011e1, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x6997ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012f5, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6997ec` | **PTRSUB** | `(unique, 0x100019e3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6997ec` | **PTRSUB** | `(unique, 0x10001db5, 8)` | `(unique, 0x100019e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6997f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x6997f0` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6997f0` | **PTRSUB** | `(unique, 0x100011f9, 8)` | `(unique, 0x100004a1, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6997f0` | **PTRADD** | `(unique, 0x10001305, 8)` | `(unique, 0x100011f9, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x6997f0` | **PTRSUB** | `(unique, 0x1000130d, 8)` | `(unique, 0x10001305, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6997f0` | **PTRSUB** | `(unique, 0x100019eb, 8)` | `(unique, 0x1000130d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6997f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6997f4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 190 | `0x6997f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 191 | `0x6997f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6997f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6997f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6997f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6997f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6997f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6997f8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6997f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6997f8` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6997f8` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6997f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6997f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6997f8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6997f8` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6997f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6997f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6997f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6997fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 209 | `0x6997fc` | **CBRANCH** | `` | `(ram, 0x69980c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 210 | `0x699804` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x40b0, 8), (register, 0x5000, 4)` | Direct function call |
| 211 | `0x699804` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x699804` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x699804` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x699804` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x699804` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x699804` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x699804` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x699804` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x699804` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x699804` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x699804` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x699804` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x699804` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x699804` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x699804` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x699804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x699804` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x699808` | **BRANCH** | `` | `(ram, 0x699810, 1)` | Unconditional jump to target address |
| 229 | `0x69980c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 230 | `0x69980c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x69980c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x69980c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x69980c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x69980c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x69980c` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x69980c` | **PTRSUB** | `(unique, 0x1000131d, 8)` | `(unique, 0x10000589, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x69980c` | **PTRSUB** | `(unique, 0x100019fb, 8)` | `(unique, 0x1000131d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x69980c` | **PTRSUB** | `(unique, 0x10001dc5, 8)` | `(unique, 0x100019fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x69980c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001dc5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x699810` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x699810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x699810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x699810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x699810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x699810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x699810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x699810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x699810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x699810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x699810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x699810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x699810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x699810` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x699810` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x699810` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x699810` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x699810` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x699814` | **PTRSUB** | `(register, 0x40b8, 8)` | `(const, 0x0, 8), (const, 0xa76598, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x699818` | **COPY** | `(unique, 0x1000207d, 8)` | `(ram, 0xa765c8, 8)` | Direct copy/assignment of a value |
| 260 | `0x69981c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x69981c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000206d, 8), (unique, 0x1000206d, 8), (unique, 0x1000207d...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x69981c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x69981c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x69981c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x69981c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x69981c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x69981c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x69981c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x69981c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x69981c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x69981c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x69981c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x69981c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x69981c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x69981c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x69981c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x69981c` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x69981c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x69981c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x69981c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x69981c` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x69981c` | **PTRSUB** | `(unique, 0x1000132d, 8)` | `(unique, 0x10000599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x69981c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000132d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x699820` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 285 | `0x699820` | **CBRANCH** | `` | `(ram, 0x699834, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 286 | `0x699820` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 287 | `0x699820` | **INT_AND** | `(unique, 0x1000016e, 8)` | `(unique, 0x1000213a, 8), (const, 0x1, 8)` | Bitwise AND |
| 288 | `0x699820` | **CAST** | `(unique, 0x1000213a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 289 | `0x699824` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 290 | `0x699824` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x699824` | **PTRSUB** | `(unique, 0x1000133d, 8)` | `(unique, 0x100005a9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x699824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000133d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x699828` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000034a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 294 | `0x699828` | **CBRANCH** | `` | `(ram, 0x699834, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 295 | `0x699828` | **INT_AND** | `(unique, 0x1000034a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 296 | `0x699834` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 297 | `0x699834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x699838` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002142, 1), (const, 0x7, 1)` | Bitwise AND |
| 299 | `0x699838` | **CAST** | `(unique, 0x10002142, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 300 | `0x69983c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 301 | `0x699840` | **CBRANCH** | `` | `(ram, 0x699854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 302 | `0x699844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 303 | `0x699844` | **PTRADD** | `(unique, 0x100005c1, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x699844` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x100005c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x699844` | **PTRSUB** | `(unique, 0x1000134d, 8)` | `(unique, 0x100005c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x699844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000134d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x699848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 308 | `0x699850` | **BRANCH** | `` | `(ram, 0x699858, 1)` | Unconditional jump to target address |
| 309 | `0x699854` | **COPY** | `(unique, 0x1000046f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 310 | `0x699858` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 311 | `0x699858` | **MULTIEQUAL** | `(unique, 0x1000046e, 1)` | `(register, 0x108, 1), (unique, 0x1000046f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x699858` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x699858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x699864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x699868` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10002143, 4), (const, 0x19000, 4)` | Bitwise AND |
| 316 | `0x699868` | **CAST** | `(unique, 0x10002143, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 317 | `0x69986c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 318 | `0x69986c` | **CBRANCH** | `` | `(ram, 0x6999e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 319 | `0x699874` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f70a3d7, 4)` | Direct copy/assignment of a value |
| 320 | `0x69987c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002147, 8), (const, 0x0, 1)` | Store value to memory address |
| 321 | `0x69987c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x69987c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x69987c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x69987c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x69987c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x69987c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x69987c` | **PTRSUB** | `(unique, 0x10002147, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 328 | `0x699880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 329 | `0x699880` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x699880` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x699880` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x699880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x699880` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x699880` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x699880` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(unique, 0x100005f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x699880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001365, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x699888` | **COPY** | `(unique, 0x100003a2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 338 | `0x699890` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 339 | `0x699894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f733333, 4)` | Store value to memory address |
| 340 | `0x699894` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x699894` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x699894` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x699894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x699894` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x699894` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x699894` | **PTRSUB** | `(unique, 0x10001375, 8)` | `(unique, 0x10000609, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x699894` | **PTRSUB** | `(unique, 0x10001a2b, 8)` | `(unique, 0x10001375, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x699894` | **PTRSUB** | `(unique, 0x10001dd5, 8)` | `(unique, 0x10001a2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x699894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001dd5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x699898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 351 | `0x699898` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x699898` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x699898` | **MULTIEQUAL** | `(unique, 0x1000039f, 1)` | `(unique, 0x100003a2, 1), (unique, 0x100003a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x699898` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x699898` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x699898` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x699898` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x699898` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x699898` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x699898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x699898` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x699898` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x699898` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x699898` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x699898` | **PTRSUB** | `(unique, 0x10001385, 8)` | `(unique, 0x10000619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x699898` | **PTRSUB** | `(unique, 0x10001a3b, 8)` | `(unique, 0x10001385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x699898` | **PTRSUB** | `(unique, 0x10001de5, 8)` | `(unique, 0x10001a3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x699898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001de5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x69989c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100021df, 8)` | Load value from memory address |
| 370 | `0x69989c` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x69989c` | **PTRSUB** | `(unique, 0x10001395, 8)` | `(unique, 0x10000629, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x69989c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001395, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x69989c` | **CAST** | `(unique, 0x100021df, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 374 | `0x6998a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000034c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 375 | `0x6998a4` | **CBRANCH** | `` | `(ram, 0x6998b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 376 | `0x6998a4` | **INT_RIGHT** | `(unique, 0x1000034b, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 377 | `0x6998a4` | **INT_AND** | `(unique, 0x1000034c, 1)` | `(unique, 0x1000034b, 1), (const, 0x1, 1)` | Bitwise AND |
| 378 | `0x6998ac` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 379 | `0x6998b0` | **BRANCH** | `` | `(ram, 0x6998d4, 1)` | Unconditional jump to target address |
| 380 | `0x6998b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 381 | `0x6998b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6998b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100021e7, 1), (const, 0x7, 1)` | Bitwise AND |
| 383 | `0x6998b8` | **CAST** | `(unique, 0x100021e7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 384 | `0x6998bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 385 | `0x6998c0` | **CBRANCH** | `` | `(ram, 0x6998cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 386 | `0x6998c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 387 | `0x6998c4` | **PTRADD** | `(unique, 0x10000641, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x6998c4` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x10000641, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6998c4` | **PTRSUB** | `(unique, 0x100013a5, 8)` | `(unique, 0x10000649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x6998c4` | **INT_ADD** | `(unique, 0x100021f0, 8)` | `(unique, 0x100021e8, 8), (const, 0x4, 8)` | Integer addition |
| 391 | `0x6998c4` | **CAST** | `(unique, 0x100021e8, 8)` | `(unique, 0x100013a5, 8)` | Type cast without changing bit representation |
| 392 | `0x6998c4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100021f0, 8)` | Type cast without changing bit representation |
| 393 | `0x6998c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000034e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 394 | `0x6998c8` | **CBRANCH** | `` | `(ram, 0x6998a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 395 | `0x6998c8` | **INT_RIGHT** | `(unique, 0x1000034d, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 396 | `0x6998c8` | **INT_AND** | `(unique, 0x1000034e, 1)` | `(unique, 0x1000034d, 1), (const, 0x1, 1)` | Bitwise AND |
| 397 | `0x6998d0` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 398 | `0x6998d4` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 399 | `0x6998d4` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6998d4` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6998d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000659, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6998d8` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 403 | `0x6998d8` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6998d8` | **PTRSUB** | `(unique, 0x100013bd, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6998d8` | **PTRSUB** | `(unique, 0x10001a53, 8)` | `(unique, 0x100013bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x6998d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a53, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6998dc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 408 | `0x6998dc` | **CBRANCH** | `` | `(ram, 0x6998f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 409 | `0x6998e4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100021f8, 8)` | Direct function call |
| 410 | `0x6998e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6998e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6998e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6998e4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6998e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6998e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6998e4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6998e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6998e4` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6998e4` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6998e4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6998e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6998e4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6998e4` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6998e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6998e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6998e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6998e4` | **PTRSUB** | `(unique, 0x100021f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 428 | `0x6998e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x6998e8` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6998e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000679, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x6998ec` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x6998ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000689, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6998f0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 434 | `0x6998f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6998f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6998f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6998f0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6998f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6998f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6998f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6998f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6998f0` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6998f0` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6998f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6998f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6998f0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6998f0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6998f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6998f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6998f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6998f4` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 452 | `0x6998f4` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6998f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000699, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6998f8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x6998f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x6998f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x6998f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x6998f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x6998f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x6998f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x6998f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6998f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x6998f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x6998f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x6998f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x6998f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x6998f8` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x6998f8` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x6998f8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x6998f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x6998f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x6998fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 473 | `0x6998fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6998fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6998fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6998fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6998fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6998fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6998fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6998fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6998fc` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x6998fc` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6998fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6998fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6998fc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6998fc` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6998fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6998fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6998fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x699908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x69990c` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x699920` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (register, 0x40c0, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 493 | `0x699920` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x699920` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x699920` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x699920` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x699920` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x699920` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x699920` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x699920` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x699920` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x699920` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x699920` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x699920` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x699920` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x699920` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x699920` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x699920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x699920` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x699920` | **CAST** | `(unique, 0x10002200, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 511 | `0x699928` | **CBRANCH** | `` | `(ram, 0x6999cc, 1), (unique, 0x100003a0, 1)` | Conditional branch based on boolean condition |
| 512 | `0x699928` | **BOOL_NEGATE** | `(unique, 0x100003a0, 1)` | `(unique, 0x1000039f, 1)` | Boolean NOT (logical negation) |
| 513 | `0x69992c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 514 | `0x69992c` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x69992c` | **PTRSUB** | `(unique, 0x100013e5, 8)` | `(unique, 0x100006b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x69992c` | **PTRSUB** | `(unique, 0x10001a63, 8)` | `(unique, 0x100013e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x69992c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a63, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x69993c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 519 | `0x69993c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x699948` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 521 | `0x69994c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002208, 8), (const, 0x0, 1)` | Store value to memory address |
| 522 | `0x69994c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x69994c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x69994c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x69994c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x69994c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x69994c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x69994c` | **PTRSUB** | `(unique, 0x10002208, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 529 | `0x699950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 530 | `0x699950` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x699950` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x699950` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x699950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x699950` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x699950` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x699950` | **PTRSUB** | `(unique, 0x100013f5, 8)` | `(unique, 0x100006d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x699950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013f5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x699954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 539 | `0x699954` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x699954` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x699954` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x699954` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x699954` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x699954` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x699954` | **PTRSUB** | `(unique, 0x10001405, 8)` | `(unique, 0x100006e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x699954` | **PTRSUB** | `(unique, 0x10001a7b, 8)` | `(unique, 0x10001405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x699954` | **PTRSUB** | `(unique, 0x10001e05, 8)` | `(unique, 0x10001a7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x699954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x699958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f733333, 4)` | Store value to memory address |
| 550 | `0x699958` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x699958` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x699958` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x699958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x699958` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x699958` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x699958` | **PTRSUB** | `(unique, 0x10001415, 8)` | `(unique, 0x100006f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x699958` | **PTRSUB** | `(unique, 0x10001a8b, 8)` | `(unique, 0x10001415, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x699958` | **PTRSUB** | `(unique, 0x10001e15, 8)` | `(unique, 0x10001a8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x699958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e15, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x69995c` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 561 | `0x699960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002210, 8)` | Load value from memory address |
| 562 | `0x699960` | **CAST** | `(unique, 0x10002210, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 563 | `0x699964` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point less-than-or-equal |
| 564 | `0x699968` | **CBRANCH** | `` | `(ram, 0x699abc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 565 | `0x699970` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 566 | `0x699970` | **CBRANCH** | `` | `(ram, 0x6999ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 567 | `0x699970` | **INT_AND** | `(unique, 0x10000195, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 568 | `0x699974` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 569 | `0x699974` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x699974` | **PTRSUB** | `(unique, 0x10001425, 8)` | `(unique, 0x10000709, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x699974` | **PTRSUB** | `(unique, 0x10001a9b, 8)` | `(unique, 0x10001425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x699974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a9b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x69997c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 574 | `0x699980` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 575 | `0x699980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x699984` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 577 | `0x699988` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 578 | `0x69998c` | **CBRANCH** | `` | `(ram, 0x6999ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 579 | `0x699994` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 580 | `0x699998` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 581 | `0x6999a0` | **INT_AND** | `(unique, 0x1000046d, 1)` | `(unique, 0x1000046e, 1), (register, 0x100, 1)` | Bitwise AND |
| 582 | `0x6999a8` | **CBRANCH** | `` | `(ram, 0x699f20, 1), (unique, 0x1000225a, 1)` | Conditional branch based on boolean condition |
| 583 | `0x6999a8` | **CAST** | `(unique, 0x1000225a, 1)` | `(unique, 0x1000046d, 1)` | Type cast without changing bit representation |
| 584 | `0x6999b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000225b, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 585 | `0x6999b0` | **CBRANCH** | `` | `(ram, 0x699b8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 586 | `0x6999b0` | **CAST** | `(unique, 0x1000225b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 587 | `0x6999b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 588 | `0x6999b8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 589 | `0x6999bc` | **CBRANCH** | `` | `(ram, 0x699b94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 590 | `0x6999c4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 591 | `0x6999c8` | **BRANCH** | `` | `(ram, 0x699bf0, 1)` | Unconditional jump to target address |
| 592 | `0x6999d0` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 593 | `0x6999d4` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 594 | `0x6999dc` | **INT_SLESS** | `(unique, 0x10001d63, 1)` | `(const, 0x0, 4), (unique, 0x1000239e, 4)` | Signed integer less-than (<) |
| 595 | `0x6999dc` | **CBRANCH** | `` | `(ram, 0x69a314, 1), (unique, 0x10001d63, 1)` | Conditional branch based on boolean condition |
| 596 | `0x6999dc` | **MULTIEQUAL** | `(unique, 0x10001d64, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x6999dc` | **MULTIEQUAL** | `(unique, 0x10001d68, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x6999dc` | **MULTIEQUAL** | `(unique, 0x10001d6c, 8)` | `(unique, 0x100020f9, 8), (unique, 0x10002101, 8), (unique, 0x10002109...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x6999dc` | **MULTIEQUAL** | `(unique, 0x10001d74, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x6999dc` | **MULTIEQUAL** | `(unique, 0x10001d7c, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x6999dc` | **MULTIEQUAL** | `(unique, 0x10001d80, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x6999dc` | **MULTIEQUAL** | `(unique, 0x10001d88, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x6999dc` | **MULTIEQUAL** | `(unique, 0x10001d8c, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x6999dc` | **MULTIEQUAL** | `(unique, 0x10001d94, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x6999dc` | **MULTIEQUAL** | `(unique, 0x10001d95, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x6999dc` | **MULTIEQUAL** | `(unique, 0x10001d99, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x6999dc` | **COPY** | `(unique, 0x100020f9, 8)` | `(stack, 0xfffffffffffffe80, 8)` | Direct copy/assignment of a value |
| 608 | `0x6999dc` | **CAST** | `(unique, 0x1000239e, 4)` | `(unique, 0x10001d64, 4)` | Type cast without changing bit representation |
| 609 | `0x6999e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 610 | `0x6999e4` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x6999e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000721, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x6999e8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 613 | `0x6999e8` | **CBRANCH** | `` | `(ram, 0x699870, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 614 | `0x6999ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 615 | `0x6999f0` | **CBRANCH** | `` | `(ram, 0x699870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 616 | `0x6999f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 617 | `0x6999f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 618 | `0x6999f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 619 | `0x6999f4` | **CBRANCH** | `` | `(ram, 0x699a00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 620 | `0x6999f8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000214f, 8), (const, 0x2, 8)` | Bitwise OR |
| 621 | `0x6999f8` | **CAST** | `(unique, 0x1000214f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 622 | `0x6999fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002157, 8)` | Store value to memory address |
| 623 | `0x6999fc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xec7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6999fc` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xec7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6999fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xec7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6999fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6999fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xec7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6999fc` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x6999fc` | **PTRSUB** | `(unique, 0x1000143d, 8)` | `(unique, 0x10000731, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x6999fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000143d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x6999fc` | **CAST** | `(unique, 0x10002157, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 632 | `0x699a00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000215f, 8)` | Load value from memory address |
| 633 | `0x699a00` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x699a00` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x699a00` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x699a00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x699a00` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x699a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x699a00` | **PTRSUB** | `(unique, 0x1000215f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 640 | `0x699a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 641 | `0x699a08` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x699a08` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x699a08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x699a08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x699a08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x699a08` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x699a08` | **PTRSUB** | `(unique, 0x1000144d, 8)` | `(unique, 0x10000749, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x699a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000144d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x699a0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002167, 8)` | Load value from memory address |
| 650 | `0x699a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x699a0c` | **PTRSUB** | `(unique, 0x10002167, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 652 | `0x699a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 653 | `0x699a10` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xed1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x699a10` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xed1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x699a10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xed1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x699a10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x699a10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xed1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x699a10` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x699a10` | **PTRSUB** | `(unique, 0x1000145d, 8)` | `(unique, 0x10000761, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x699a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000145d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x699a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000216f, 8)` | Load value from memory address |
| 662 | `0x699a14` | **CAST** | `(unique, 0x1000216f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 663 | `0x699a18` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 664 | `0x699a18` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 665 | `0x699a18` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 666 | `0x699a18` | **CBRANCH** | `` | `(ram, 0x699a38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 667 | `0x699a18` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 668 | `0x699a1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002177, 8)` | Load value from memory address |
| 669 | `0x699a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x699a1c` | **PTRSUB** | `(unique, 0x10002177, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 671 | `0x699a28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 672 | `0x699a28` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x699a28` | **PTRSUB** | `(unique, 0x1000146d, 8)` | `(unique, 0x10000779, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x699a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000146d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x699a2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10002019, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 676 | `0x699a30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 677 | `0x699a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 678 | `0x699a34` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x699a34` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x699a34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x699a34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x699a34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xef3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x699a34` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x699a34` | **PTRSUB** | `(unique, 0x1000147d, 8)` | `(unique, 0x10000789, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x699a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000147d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x699a38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 687 | `0x699a38` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x699a38` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x699a38` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x699a38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x699a38` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x699a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x699a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000217f, 8)` | Load value from memory address |
| 694 | `0x699a3c` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x699a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x699a3c` | **CAST** | `(unique, 0x1000217f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 697 | `0x699a40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 698 | `0x699a40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 699 | `0x699a40` | **PTRADD** | `(unique, 0x100007b1, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x699a40` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(unique, 0x100007b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x699a40` | **PTRADD** | `(unique, 0x100007c9, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x699a40` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x699a40` | **PTRSUB** | `(unique, 0x10001495, 8)` | `(unique, 0x100007b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x699a40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007d1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x699a40` | **PTRSUB** | `(unique, 0x10001ad3, 8)` | `(unique, 0x10001495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x699a40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001ad3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x699a44` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 708 | `0x699a48` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(register, 0x4040, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 709 | `0x699a48` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 710 | `0x699a48` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 711 | `0x699a48` | **CBRANCH** | `` | `(ram, 0x699a90, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 712 | `0x699a4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002187, 8)` | Load value from memory address |
| 713 | `0x699a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x699a4c` | **PTRSUB** | `(unique, 0x10002187, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 715 | `0x699a50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 716 | `0x699a50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 717 | `0x699a50` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x699a50` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x699a50` | **PTRSUB** | `(unique, 0x100014ad, 8)` | `(unique, 0x100007e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x699a50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007f9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x699a50` | **PTRSUB** | `(unique, 0x10001ae3, 8)` | `(unique, 0x100014ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x699a50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001ae3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x699a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 724 | `0x699a54` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x699a54` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x699a54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x699a54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x699a54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x699a54` | **PTRADD** | `(unique, 0x10000809, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x699a54` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0x10000809, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x699a54` | **PTRSUB** | `(unique, 0x100014c5, 8)` | `(unique, 0x10000811, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x699a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x699a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000218f, 8)` | Load value from memory address |
| 734 | `0x699a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x699a58` | **PTRSUB** | `(unique, 0x1000218f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 736 | `0x699a5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 737 | `0x699a64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 738 | `0x699a68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 739 | `0x699a68` | **PTRADD** | `(unique, 0x10000829, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x699a68` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000829, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x699a68` | **PTRSUB** | `(unique, 0x100014d5, 8)` | `(unique, 0x10000831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x699a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x699a6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 744 | `0x699a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 745 | `0x699a70` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x699a70` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x699a70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x699a70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x699a70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x699a70` | **PTRADD** | `(unique, 0x10000841, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x699a70` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x10000841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x699a70` | **PTRSUB** | `(unique, 0x100014e5, 8)` | `(unique, 0x10000849, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x699a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x699a74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002197, 8)` | Load value from memory address |
| 755 | `0x699a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x699a74` | **PTRSUB** | `(unique, 0x10002197, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 757 | `0x699a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 758 | `0x699a78` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x699a78` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x699a78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x699a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x699a78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x699a78` | **PTRADD** | `(unique, 0x10000861, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x699a78` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x10000861, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x699a78` | **PTRSUB** | `(unique, 0x100014f5, 8)` | `(unique, 0x10000869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x699a78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x699a7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000219f, 8)` | Load value from memory address |
| 768 | `0x699a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x699a7c` | **PTRSUB** | `(unique, 0x1000219f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 770 | `0x699a80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 771 | `0x699a80` | **PTRADD** | `(unique, 0x10000881, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x699a80` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000881, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x699a80` | **PTRSUB** | `(unique, 0x10001505, 8)` | `(unique, 0x10000889, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x699a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001505, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x699a84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 776 | `0x699a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 777 | `0x699a88` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x699a88` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x699a88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x699a88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x699a88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x699a88` | **PTRADD** | `(unique, 0x10000899, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 783 | `0x699a88` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(unique, 0x10000899, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x699a88` | **PTRSUB** | `(unique, 0x10001515, 8)` | `(unique, 0x100008a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x699a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001515, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x699a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100021a7, 8)` | Load value from memory address |
| 787 | `0x699a8c` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x699a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x699a8c` | **CAST** | `(unique, 0x100021a7, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 790 | `0x699a90` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(register, 0x4040, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 791 | `0x699a90` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 792 | `0x699a90` | **INT_EQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 793 | `0x699a90` | **CBRANCH** | `` | `(ram, 0x699b5c, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 794 | `0x699a90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x699a90` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x699a90` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x699a90` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x699a90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x699a90` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x699a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100021c7, 8)` | Load value from memory address |
| 801 | `0x699a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x699a94` | **PTRSUB** | `(unique, 0x100021c7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 803 | `0x699a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021cf, 8), (const, 0x1, 1)` | Store value to memory address |
| 804 | `0x699a9c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x699a9c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x699a9c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x699a9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x699a9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x699a9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x699a9c` | **PTRSUB** | `(unique, 0x100021cf, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 811 | `0x699aa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 812 | `0x699aa0` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x699aa0` | **PTRSUB** | `(unique, 0x1000152d, 8)` | `(unique, 0x100008d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x699aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000152d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x699aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f733333, 4)` | Store value to memory address |
| 816 | `0x699aac` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x699aac` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x699aac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x699aac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x699aac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x699aac` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x699aac` | **PTRSUB** | `(unique, 0x1000153d, 8)` | `(unique, 0x100008e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x699aac` | **PTRSUB** | `(unique, 0x10001b2b, 8)` | `(unique, 0x1000153d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x699aac` | **PTRSUB** | `(unique, 0x10001e3d, 8)` | `(unique, 0x10001b2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x699aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e3d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x699ab0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 827 | `0x699ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 828 | `0x699ab4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x699ab4` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x699ab4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x699ab4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x699ab4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x699ab4` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x699ab4` | **PTRSUB** | `(unique, 0x1000154d, 8)` | `(unique, 0x100008f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x699ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000154d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x699ab8` | **BRANCH** | `` | `(ram, 0x699b80, 1)` | Unconditional jump to target address |
| 837 | `0x699abc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10002218, 8)` | Load value from memory address |
| 838 | `0x699abc` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x699abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000901, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x699abc` | **CAST** | `(unique, 0x10002218, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 841 | `0x699ac0` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(register, 0x4048, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 842 | `0x699ac0` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 843 | `0x699ac0` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 844 | `0x699ac0` | **CBRANCH** | `` | `(ram, 0x699b40, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 845 | `0x699ac4` | **SUBPIECE** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 846 | `0x699ac8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 847 | `0x699acc` | **CBRANCH** | `` | `(ram, 0x699b40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 848 | `0x699ad4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 849 | `0x699ad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x700, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x699adc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff34, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 851 | `0x699ae0` | **CBRANCH** | `` | `(ram, 0x699b44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 852 | `0x699ae4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 853 | `0x699ae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x699ae8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002220, 1), (const, 0x7, 1)` | Bitwise AND |
| 855 | `0x699ae8` | **CAST** | `(unique, 0x10002220, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 856 | `0x699aec` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 857 | `0x699af8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2, 1), (unique, 0x10002221, 1)` | Unsigned integer less-than (<) |
| 858 | `0x699af8` | **CBRANCH** | `` | `(ram, 0x699b04, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 859 | `0x699af8` | **CAST** | `(unique, 0x10002221, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 860 | `0x699afc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 861 | `0x699afc` | **PTRADD** | `(unique, 0x10000921, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 862 | `0x699afc` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(unique, 0x10000921, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x699afc` | **PTRSUB** | `(unique, 0x10001565, 8)` | `(unique, 0x10000929, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x699afc` | **INT_ADD** | `(unique, 0x1000222a, 8)` | `(unique, 0x10002222, 8), (const, 0x4, 8)` | Integer addition |
| 865 | `0x699afc` | **CAST** | `(unique, 0x10002222, 8)` | `(unique, 0x10001565, 8)` | Type cast without changing bit representation |
| 866 | `0x699afc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000222a, 8)` | Type cast without changing bit representation |
| 867 | `0x699b00` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000350, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 868 | `0x699b00` | **CBRANCH** | `` | `(ram, 0x699b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 869 | `0x699b00` | **INT_RIGHT** | `(unique, 0x1000034f, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 870 | `0x699b00` | **INT_AND** | `(unique, 0x10000350, 1)` | `(unique, 0x1000034f, 1), (const, 0x1, 1)` | Bitwise AND |
| 871 | `0x699b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff34, 4)` | Store value to memory address |
| 872 | `0x699b04` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x699b04` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x699b04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x699b04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x699b04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x699b04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x700, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x699b08` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 879 | `0x699b08` | **CBRANCH** | `` | `(ram, 0x699b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 880 | `0x699b08` | **INT_AND** | `(unique, 0x100001c5, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 881 | `0x699b0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 882 | `0x699b0c` | **PTRSUB** | `(unique, 0x10000941, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x699b0c` | **PTRSUB** | `(unique, 0x10001575, 8)` | `(unique, 0x10000941, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x699b0c` | **PTRSUB** | `(unique, 0x10001b43, 8)` | `(unique, 0x10001575, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x699b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b43, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x699b10` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x699b10` | **PTRSUB** | `(unique, 0x10001585, 8)` | `(unique, 0x10000951, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x699b10` | **PTRSUB** | `(unique, 0x10001b53, 8)` | `(unique, 0x10001585, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x699b10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001b53, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x699b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x699b18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 892 | `0x699b1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 893 | `0x699b1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000201d, 8), (unique, 0x10002025, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x699b1c` | **COPY** | `(unique, 0x1000201d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 895 | `0x699b1c` | **COPY** | `(unique, 0x10002025, 8)` | `(unique, 0x10002232, 8)` | Direct copy/assignment of a value |
| 896 | `0x699b1c` | **CAST** | `(unique, 0x10002232, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 897 | `0x699b20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 898 | `0x699b20` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x699b20` | **PTRSUB** | `(unique, 0x10001595, 8)` | `(unique, 0x10000969, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x699b20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001595, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x699b24` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 902 | `0x699b28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff34, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 903 | `0x699b2c` | **CBRANCH** | `` | `(ram, 0x699b44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 904 | `0x699b30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff34, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 905 | `0x699b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 906 | `0x699b34` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x699b34` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x699b34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x699b34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x699b34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x699b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x699b38` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000223a, 8)` | Load value from memory address |
| 913 | `0x699b38` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10002242, 8)` | Load value from memory address |
| 914 | `0x699b38` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x699b38` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000981, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x699b38` | **CAST** | `(unique, 0x1000223a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 917 | `0x699b38` | **CAST** | `(unique, 0x10002242, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 918 | `0x699b3c` | **BRANCH** | `` | `(ram, 0x699b44, 1)` | Unconditional jump to target address |
| 919 | `0x699b44` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffdffffffff, 8)` | Bitwise AND |
| 920 | `0x699b44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x699b44` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x699b44` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x699b44` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x699b44` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x699b44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x699b44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x699b48` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 928 | `0x699b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000224a, 8), (register, 0x4040, 8)` | Store value to memory address |
| 929 | `0x699b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002252, 8), (register, 0x4048, 8)` | Store value to memory address |
| 930 | `0x699b4c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xe6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x699b4c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xe70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x699b4c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xe6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x699b4c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xe70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x699b4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x699b4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x699b4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x699b4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x699b4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x699b4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x699b4c` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x699b4c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000991, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x699b4c` | **CAST** | `(unique, 0x1000224a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 943 | `0x699b4c` | **CAST** | `(unique, 0x10002252, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 944 | `0x699b54` | **COPY** | `(unique, 0x10002101, 8)` | `(stack, 0xfffffffffffffe80, 8)` | Direct copy/assignment of a value |
| 945 | `0x699b5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100021af, 8)` | Load value from memory address |
| 946 | `0x699b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x699b5c` | **PTRSUB** | `(unique, 0x100021af, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 948 | `0x699b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021b7, 8), (const, 0x2, 1)` | Store value to memory address |
| 949 | `0x699b64` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x699b64` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xf7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x699b64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x699b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x699b64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x699b64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x699b64` | **PTRSUB** | `(unique, 0x100021b7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 956 | `0x699b6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 957 | `0x699b6c` | **PTRADD** | `(unique, 0x100009b1, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x699b6c` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(unique, 0x100009b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x699b6c` | **PTRSUB** | `(unique, 0x100015b5, 8)` | `(unique, 0x100009b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x699b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x699b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 962 | `0x699b70` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x699b70` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xf84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x699b70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x699b70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x699b70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x699b70` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x699b70` | **PTRSUB** | `(unique, 0x100015c5, 8)` | `(unique, 0x100009c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x699b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015c5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x699b74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100021bf, 8)` | Load value from memory address |
| 971 | `0x699b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x699b74` | **PTRSUB** | `(unique, 0x100021bf, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 973 | `0x699b78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 974 | `0x699b78` | **PTRADD** | `(unique, 0x100009e1, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 975 | `0x699b78` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(unique, 0x100009e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x699b78` | **PTRSUB** | `(unique, 0x100015d5, 8)` | `(unique, 0x100009e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x699b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x699b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 979 | `0x699b7c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x699b7c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x699b7c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x699b7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x699b7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x699b7c` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x699b7c` | **PTRSUB** | `(unique, 0x100015e5, 8)` | `(unique, 0x100009f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x699b7c` | **PTRSUB** | `(unique, 0x10001b83, 8)` | `(unique, 0x100015e5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x699b7c` | **PTRSUB** | `(unique, 0x10001e5d, 8)` | `(unique, 0x10001b83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x699b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e5d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x699b80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100021d7, 8)` | Load value from memory address |
| 990 | `0x699b80` | **COPY** | `(unique, 0x100003a1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 991 | `0x699b80` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x699b80` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x699b80` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x699b80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x699b80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x699b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x699b80` | **PTRSUB** | `(unique, 0x100021d7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 998 | `0x699b84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 999 | `0x699b84` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x699b84` | **PTRSUB** | `(unique, 0x100015f5, 8)` | `(unique, 0x10000a11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x699b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x699b88` | **BRANCH** | `` | `(ram, 0x699898, 1)` | Unconditional jump to target address |
| 1003 | `0x699b8c` | **COPY** | `(unique, 0x100003e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1004 | `0x699b90` | **BRANCH** | `` | `(ram, 0x699c24, 1)` | Unconditional jump to target address |
| 1005 | `0x699b98` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1006 | `0x699b98` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1007 | `0x699b9c` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer subtraction |
| 1008 | `0x699ba0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1009 | `0x699ba0` | **CBRANCH** | `` | `(ram, 0x699bf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1010 | `0x699bac` | **COPY** | `(unique, 0x100003e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1011 | `0x699bb0` | **COPY** | `(unique, 0x100003ec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1012 | `0x699bb4` | **PTRADD** | `(unique, 0x10000a21, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1013 | `0x699bb4` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(unique, 0x10000a21, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x699bb4` | **PTRSUB** | `(unique, 0x10001605, 8)` | `(unique, 0x10000a29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x699bb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001605, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x699bb8` | **COPY** | `(unique, 0x10002085, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1017 | `0x699bb8` | **COPY** | `(unique, 0x10002095, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1018 | `0x699bbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1019 | `0x699bbc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10002085, 8), (unique, 0x1000208d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x699bbc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10002095, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x699bbc` | **MULTIEQUAL** | `(unique, 0x100003e7, 1)` | `(unique, 0x100003e8, 1), (unique, 0x100003e5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x699bbc` | **MULTIEQUAL** | `(unique, 0x100003eb, 1)` | `(unique, 0x100003ec, 1), (unique, 0x100003e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x699bbc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1024 | `0x699bc0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1025 | `0x699bc0` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1026 | `0x699bc4` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 1027 | `0x699bc8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xbf5df3b6, 4)` | Floating-point less-than |
| 1028 | `0x699bd0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0xbf5df3b6, 4)` | Floating-point less-than |
| 1029 | `0x699bd8` | **INT_OR** | `(unique, 0x100003e5, 1)` | `(unique, 0x100003e7, 1), (register, 0x100, 1)` | Bitwise OR |
| 1030 | `0x699bdc` | **INT_OR** | `(unique, 0x100003e9, 1)` | `(unique, 0x100003eb, 1), (register, 0x100, 1)` | Bitwise OR |
| 1031 | `0x699be0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1032 | `0x699be0` | **CBRANCH** | `` | `(ram, 0x699bbc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1033 | `0x699be0` | **COPY** | `(unique, 0x1000208d, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1034 | `0x699be4` | **INT_OR** | `(unique, 0x1000225f, 1)` | `(unique, 0x100003e9, 1), (unique, 0x100003e5, 1)` | Bitwise OR |
| 1035 | `0x699be4` | **CAST** | `(unique, 0x100003e1, 1)` | `(unique, 0x1000225f, 1)` | Type cast without changing bit representation |
| 1036 | `0x699be8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1037 | `0x699be8` | **CBRANCH** | `` | `(ram, 0x699c24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1038 | `0x699bf0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x699bf0` | **COPY** | `(unique, 0x100003e4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1040 | `0x699bf4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x699bf4` | **MULTIEQUAL** | `(unique, 0x100003e2, 1)` | `(unique, 0x100003e4, 1), (unique, 0x100003e1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x699c04` | **PTRADD** | `(unique, 0x10000a51, 8)` | `(register, 0x4010, 8), (register, 0x4050, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 1043 | `0x699c04` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(unique, 0x10000a51, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x699c04` | **PTRSUB** | `(unique, 0x10001615, 8)` | `(unique, 0x10000a59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x699c04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001615, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x699c08` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 1047 | `0x699c08` | **COPY** | `(unique, 0x1000205d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1048 | `0x699c0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1049 | `0x699c0c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x699c0c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000205d, 8), (unique, 0x10002065, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x699c0c` | **MULTIEQUAL** | `(unique, 0x100003e3, 1)` | `(unique, 0x100003e2, 1), (unique, 0x100003ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x699c0c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1053 | `0x699c10` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1054 | `0x699c14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xbf5df3b6, 4)` | Floating-point less-than |
| 1055 | `0x699c1c` | **INT_OR** | `(unique, 0x10002260, 1)` | `(unique, 0x100003e3, 1), (register, 0x100, 1)` | Bitwise OR |
| 1056 | `0x699c1c` | **CAST** | `(unique, 0x100003ed, 1)` | `(unique, 0x10002260, 1)` | Type cast without changing bit representation |
| 1057 | `0x699c20` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1058 | `0x699c20` | **CBRANCH** | `` | `(ram, 0x699c0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1059 | `0x699c20` | **COPY** | `(unique, 0x10002065, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1060 | `0x699c24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1061 | `0x699c24` | **MULTIEQUAL** | `(unique, 0x100003dd, 1)` | `(unique, 0x100003ed, 1), (unique, 0x100003e1, 1), (unique, 0x100003e0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x699c24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x699c28` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10002261, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1064 | `0x699c28` | **CAST** | `(unique, 0x10002261, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1065 | `0x699c2c` | **CBRANCH** | `` | `(ram, 0x699ca0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1066 | `0x699c40` | **INT_AND** | `(unique, 0x24300, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0xf, 1)` | Bitwise AND |
| 1067 | `0x699c44` | **INT_RIGHT** | `(unique, 0x10000205, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1068 | `0x699c48` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 1069 | `0x699c48` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000205, 1)` | Zero-extend integer to a larger bit-width |
| 1070 | `0x699c54` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100003c4, 4)` | P-code operation |
| 1071 | `0x699c54` | **INT_ZEXT** | `(unique, 0x100003c4, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 1072 | `0x699c58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1073 | `0x699c5c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1074 | `0x699c68` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41700000, 4)` | Floating-point division |
| 1075 | `0x699c6c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point division |
| 1076 | `0x699c74` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 1077 | `0x699c74` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1078 | `0x699c78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 1079 | `0x699c78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1080 | `0x699c7c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1081 | `0x699c7c` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x699c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a79, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x699c84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1084 | `0x699c88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1085 | `0x699c8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1086 | `0x699c90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1087 | `0x699c90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1088 | `0x699c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1089 | `0x699c94` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x699c94` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x699c94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x699c94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x699c94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x699c94` | **PTRSUB** | `(unique, 0x10000a89, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x699c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a89, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x699c98` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1097 | `0x699c98` | **CBRANCH** | `` | `(ram, 0x699ce8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1098 | `0x699c98` | **INT_AND** | `(unique, 0x10000206, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 1099 | `0x699cb4` | **INT_AND** | `(unique, 0x24300, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0xf, 1)` | Bitwise AND |
| 1100 | `0x699cb8` | **INT_RIGHT** | `(unique, 0x1000020e, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1101 | `0x699cbc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x100003c9, 4)` | P-code operation |
| 1102 | `0x699cbc` | **INT_ZEXT** | `(unique, 0x100003c9, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 1103 | `0x699cc0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 1104 | `0x699cc0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x1000020e, 1)` | Zero-extend integer to a larger bit-width |
| 1105 | `0x699cc4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1106 | `0x699cc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1107 | `0x699cd0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point division |
| 1108 | `0x699cd4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point division |
| 1109 | `0x699cd8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 1110 | `0x699cd8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1111 | `0x699cdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 1112 | `0x699cdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1113 | `0x699ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1114 | `0x699ce0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x699ce0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x699ce0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x699ce0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x699ce0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x699ce0` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x699ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a99, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x699ce4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1122 | `0x699ce4` | **CBRANCH** | `` | `(ram, 0x699d84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1123 | `0x699ce4` | **INT_AND** | `(unique, 0x1000020f, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 1124 | `0x699ce8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1125 | `0x699ce8` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x699ce8` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x699ce8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x699ce8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x699ce8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x699ce8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x699cec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002265, 1), (const, 0x7, 1)` | Bitwise AND |
| 1132 | `0x699cec` | **CAST** | `(unique, 0x10002265, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1133 | `0x699cf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 1134 | `0x699cf4` | **CBRANCH** | `` | `(ram, 0x699d00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1135 | `0x699cf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1136 | `0x699cfc` | **CBRANCH** | `` | `(ram, 0x699d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1137 | `0x699d00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x699d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000227e, 8)` | Store value to memory address |
| 1139 | `0x699d08` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xc75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x699d08` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xc75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x699d08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x699d08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x699d08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x699d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x699d08` | **CAST** | `(unique, 0x1000227e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1146 | `0x699d0c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x10002286, 8)` | Direct function call |
| 1147 | `0x699d0c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x699d0c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x699d0c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x699d0c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x699d0c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x699d0c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x699d0c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x699d0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x699d0c` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x699d0c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x699d0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x699d0c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x699d0c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x699d0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x699d0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x699d0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x699d0c` | **CAST** | `(unique, 0x10002286, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1164 | `0x699d10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1165 | `0x699d10` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x699d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ac1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x699d14` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x699d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ad1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x699d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x699d24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1171 | `0x699d28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1172 | `0x699d28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000202d, 8), (unique, 0x10002035, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x699d28` | **COPY** | `(unique, 0x1000202d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1174 | `0x699d28` | **COPY** | `(unique, 0x10002035, 8)` | `(unique, 0x1000228e, 8)` | Direct copy/assignment of a value |
| 1175 | `0x699d28` | **CAST** | `(unique, 0x1000228e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1176 | `0x699d2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bab, 8)` | Load value from memory address |
| 1177 | `0x699d2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1178 | `0x699d2c` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x699d2c` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x699d2c` | **PTRSUB** | `(unique, 0x1000164d, 8)` | `(unique, 0x10000ae9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x699d2c` | **PTRSUB** | `(unique, 0x10001655, 8)` | `(unique, 0x10000af1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x699d2c` | **PTRSUB** | `(unique, 0x10001bab, 8)` | `(unique, 0x1000164d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x699d2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001655, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x699d30` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1185 | `0x699d30` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x699d30` | **PTRSUB** | `(unique, 0x10001665, 8)` | `(unique, 0x10000b01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x699d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001665, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x699d34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x699d3c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1190 | `0x699d40` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff04, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1191 | `0x699d44` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff08, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1192 | `0x699d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001675, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1193 | `0x699d48` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x699d48` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x699d48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x699d48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x699d48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x699d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6e0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x699d48` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x699d48` | **PTRSUB** | `(unique, 0x10001675, 8)` | `(unique, 0x10000b21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x699d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1202 | `0x699d4c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xcd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x699d4c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xcd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x699d4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x699d4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x699d4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x699d4c` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(register, 0x4000, 8), (const, 0x6e0, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x699d4c` | **PTRSUB** | `(unique, 0x1000167d, 8)` | `(unique, 0x10000b29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x699d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000167d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x699d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1211 | `0x699d50` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x699d50` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x699d50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x699d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x699d50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x699d50` | **PTRSUB** | `(unique, 0x10000b39, 8)` | `(register, 0x4000, 8), (const, 0x6e0, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x699d50` | **PTRSUB** | `(unique, 0x1000168d, 8)` | `(unique, 0x10000b39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x699d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000168d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x699d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1220 | `0x699d54` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x699d54` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x699d54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x699d54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x699d54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x699d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x699d58` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 1227 | `0x699d58` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x699d58` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x699d58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x699d58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x699d58` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x699d58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x699d58` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x699d58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x699d58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x699d58` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x699d58` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x699d58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x699d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x699d58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x699d5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1242 | `0x699d5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x699d60` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002296, 1), (const, 0x7, 1)` | Bitwise AND |
| 1244 | `0x699d60` | **CAST** | `(unique, 0x10002296, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1245 | `0x699d64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1246 | `0x699d68` | **CBRANCH** | `` | `(ram, 0x699dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1247 | `0x699d6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1248 | `0x699d6c` | **PTRADD** | `(unique, 0x10000b59, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1249 | `0x699d6c` | **PTRSUB** | `(unique, 0x10000b61, 8)` | `(unique, 0x10000b59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x699d6c` | **PTRSUB** | `(unique, 0x1000169d, 8)` | `(unique, 0x10000b61, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x699d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000169d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x699d70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 1253 | `0x699d74` | **CBRANCH** | `` | `(ram, 0x699dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1254 | `0x699d78` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100022a7, 8)` | Load value from memory address |
| 1255 | `0x699d78` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100022af, 8)` | Load value from memory address |
| 1256 | `0x699d78` | **PTRSUB** | `(unique, 0x10000b71, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x699d78` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000b71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x699d78` | **CAST** | `(unique, 0x100022a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1259 | `0x699d78` | **CAST** | `(unique, 0x100022af, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 1260 | `0x699d7c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (const, 0x200000000, 8)` | Bitwise OR |
| 1261 | `0x699d80` | **BRANCH** | `` | `(ram, 0x699db4, 1)` | Unconditional jump to target address |
| 1262 | `0x699d84` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x699d84` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x699d84` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x699d84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x699d84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x699d84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x699d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1269 | `0x699d8c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x699d8c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x699d8c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x699d8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x699d8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x699d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x699d90` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 1276 | `0x699d90` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x699d90` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x699d90` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x699d90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x699d90` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x699d90` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x699d90` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x699d90` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x699d90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x699d90` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x699d90` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x699d90` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x699d90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x699d90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x699d94` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10002266, 8)` | Load value from memory address |
| 1291 | `0x699d94` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x1000226e, 8)` | Load value from memory address |
| 1292 | `0x699d94` | **PTRSUB** | `(unique, 0x10000b91, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x699d94` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000b91, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x699d94` | **CAST** | `(unique, 0x10002266, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1295 | `0x699d94` | **CAST** | `(unique, 0x1000226e, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 1296 | `0x699d9c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (const, 0xffffff7dffffffff, 8)` | Bitwise AND |
| 1297 | `0x699da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002276, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1298 | `0x699da0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x699da0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x699da0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x699da0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x699da0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x699da0` | **CAST** | `(unique, 0x10002276, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1304 | `0x699da4` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x1000128c, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1305 | `0x699da4` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 1306 | `0x699da4` | **INT_NOTEQUAL** | `(unique, 0x1000124b, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1307 | `0x699da4` | **CBRANCH** | `` | `(ram, 0x699dd8, 1), (unique, 0x1000124b, 1)` | Conditional branch based on boolean condition |
| 1308 | `0x699da4` | **MULTIEQUAL** | `(unique, 0x10001243, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x699da4` | **MULTIEQUAL** | `(unique, 0x1000124c, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x699da4` | **MULTIEQUAL** | `(unique, 0x10001254, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x699da4` | **MULTIEQUAL** | `(unique, 0x10001258, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x699da4` | **MULTIEQUAL** | `(unique, 0x1000125c, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x699da4` | **MULTIEQUAL** | `(unique, 0x10001260, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x699da4` | **MULTIEQUAL** | `(unique, 0x10001264, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x699da4` | **MULTIEQUAL** | `(unique, 0x10001268, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x699da4` | **MULTIEQUAL** | `(unique, 0x10001269, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x699da4` | **MULTIEQUAL** | `(unique, 0x1000126d, 8)` | `(unique, 0x100020e1, 8), (unique, 0x100020e9, 8), (unique, 0x100020e9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x699da4` | **MULTIEQUAL** | `(unique, 0x10001275, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x699da4` | **MULTIEQUAL** | `(unique, 0x10001279, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x699da4` | **MULTIEQUAL** | `(unique, 0x10001281, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x699da4` | **MULTIEQUAL** | `(unique, 0x10001282, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x699da4` | **MULTIEQUAL** | `(unique, 0x10001286, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x699da4` | **MULTIEQUAL** | `(unique, 0x1000128c, 8)` | `(unique, 0x48700, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x699da4` | **COPY** | `(unique, 0x100020e1, 8)` | `(stack, 0xffffffffffffff58, 8)` | Direct copy/assignment of a value |
| 1325 | `0x699dac` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10002297, 8)` | Load value from memory address |
| 1326 | `0x699dac` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x1000229f, 8)` | Load value from memory address |
| 1327 | `0x699dac` | **PTRSUB** | `(unique, 0x10000ba1, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x699dac` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000ba1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x699dac` | **CAST** | `(unique, 0x10002297, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1330 | `0x699dac` | **CAST** | `(unique, 0x1000229f, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 1331 | `0x699db0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (const, 0xfffffffdffffffff, 8)` | Bitwise AND |
| 1332 | `0x699db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022b7, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1333 | `0x699db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022bf, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1334 | `0x699db4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x699db4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x699db4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x699db4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x699db4` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x699db4` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xd08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x699db4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x699db4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x699db4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x699db4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x699db4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x699db4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x699db4` | **PTRSUB** | `(unique, 0x10000bb1, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x699db4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000bb1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x699db4` | **CAST** | `(unique, 0x100022b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1349 | `0x699db4` | **CAST** | `(unique, 0x100022bf, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 1350 | `0x699db8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1351 | `0x699db8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x699dbc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100022c7, 1), (const, 0x7, 1)` | Bitwise AND |
| 1353 | `0x699dbc` | **CAST** | `(unique, 0x100022c7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1354 | `0x699dc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1355 | `0x699dc4` | **CBRANCH** | `` | `(ram, 0x699dd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1356 | `0x699dc4` | **COPY** | `(unique, 0x100020e9, 8)` | `(stack, 0xffffffffffffff58, 8)` | Direct copy/assignment of a value |
| 1357 | `0x699dc8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1358 | `0x699dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x699dcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1360 | `0x699dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x699dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1362 | `0x699dd0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x699dd0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x699dd0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x699dd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x699dd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x699dd0` | **PTRSUB** | `(unique, 0x10000bd9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x699dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bd9, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x699dd8` | **SUBPIECE** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10001f69, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1370 | `0x699dd8` | **INT_RIGHT** | `(unique, 0x10001f69, 8)` | `(unique, 0x100022c8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1371 | `0x699dd8` | **CAST** | `(unique, 0x100022c8, 8)` | `(unique, 0x1000126d, 8)` | Type cast without changing bit representation |
| 1372 | `0x699de0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1373 | `0x699de4` | **CBRANCH** | `` | `(ram, 0x699e1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1374 | `0x699dec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1375 | `0x699dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x700, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x699df0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10001269, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1377 | `0x699df4` | **CBRANCH** | `` | `(ram, 0x699e1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1378 | `0x699df8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1379 | `0x699df8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x699dfc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100022d0, 1), (const, 0x7, 1)` | Bitwise AND |
| 1381 | `0x699dfc` | **CAST** | `(unique, 0x100022d0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1382 | `0x699e00` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 1383 | `0x699e0c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2, 1), (unique, 0x100022d1, 1)` | Unsigned integer less-than (<) |
| 1384 | `0x699e0c` | **CBRANCH** | `` | `(ram, 0x699e18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1385 | `0x699e0c` | **CAST** | `(unique, 0x100022d1, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 1386 | `0x699e10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1387 | `0x699e10` | **PTRADD** | `(unique, 0x10000bf9, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1388 | `0x699e10` | **PTRSUB** | `(unique, 0x10000c01, 8)` | `(unique, 0x10000bf9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x699e10` | **PTRSUB** | `(unique, 0x100016d5, 8)` | `(unique, 0x10000c01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x699e10` | **INT_ADD** | `(unique, 0x100022da, 8)` | `(unique, 0x100022d2, 8), (const, 0x4, 8)` | Integer addition |
| 1391 | `0x699e10` | **CAST** | `(unique, 0x100022d2, 8)` | `(unique, 0x100016d5, 8)` | Type cast without changing bit representation |
| 1392 | `0x699e10` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100022da, 8)` | Type cast without changing bit representation |
| 1393 | `0x699e14` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000352, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1394 | `0x699e14` | **CBRANCH** | `` | `(ram, 0x699e1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1395 | `0x699e14` | **INT_RIGHT** | `(unique, 0x10000351, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1396 | `0x699e14` | **INT_AND** | `(unique, 0x10000352, 1)` | `(unique, 0x10000351, 1), (const, 0x1, 1)` | Bitwise AND |
| 1397 | `0x699e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001269, 4)` | Store value to memory address |
| 1398 | `0x699e18` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(unique, 0x10001275, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x699e18` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(unique, 0x10001279, 8), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x699e18` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001281, 1), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x699e18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001282, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x699e18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001286, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x699e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x700, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x699e1c` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x10001243, 8), (const, 0x35, 4)` | Unsigned (logical) right bit shift |
| 1405 | `0x699e1c` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 1406 | `0x699e1c` | **INT_EQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1407 | `0x699e1c` | **CBRANCH** | `` | `(ram, 0x699e3c, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 1408 | `0x699e1c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(unique, 0x10001275, 4), (unique, 0x10001275, 4), (unique, 0x10001275...` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x699e1c` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(unique, 0x10001279, 8), (unique, 0x10001279, 8), (unique, 0x10001279...` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x699e1c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001281, 1), (unique, 0x10001281, 1), (unique, 0x10001281...` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x699e1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001282, 4), (unique, 0x10001282, 4), (unique, 0x10001282...` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x699e1c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001286, 4), (unique, 0x10001286, 4), (unique, 0x10001286...` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x699e20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1414 | `0x699e20` | **PTRSUB** | `(unique, 0x10000c19, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x699e20` | **PTRSUB** | `(unique, 0x100016e5, 8)` | `(unique, 0x10000c19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x699e20` | **PTRSUB** | `(unique, 0x10001bdb, 8)` | `(unique, 0x100016e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x699e20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bdb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x699e2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1419 | `0x699e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x699e30` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10001258, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1421 | `0x699e34` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1422 | `0x699e38` | **CBRANCH** | `` | `(ram, 0x699e94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1423 | `0x699e3c` | **CBRANCH** | `` | `(ram, 0x699e48, 1), (unique, 0x100003de, 1)` | Conditional branch based on boolean condition |
| 1424 | `0x699e3c` | **BOOL_NEGATE** | `(unique, 0x100003de, 1)` | `(unique, 0x100003dd, 1)` | Boolean NOT (logical negation) |
| 1425 | `0x699e40` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x10001243, 8), (const, 0x35, 4)` | Unsigned (logical) right bit shift |
| 1426 | `0x699e40` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 1427 | `0x699e40` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1428 | `0x699e40` | **CBRANCH** | `` | `(ram, 0x699ed4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 1429 | `0x699e50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1430 | `0x699e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x700, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x699e58` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1432 | `0x699e5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001258, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1433 | `0x699e60` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x47c34fff, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1434 | `0x699e64` | **CBRANCH** | `` | `(ram, 0x699ef0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1435 | `0x699e68` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1436 | `0x699e70` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1437 | `0x699e70` | **CBRANCH** | `` | `(ram, 0x699f28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1438 | `0x699e7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 1439 | `0x699e80` | **CALLOTHER** | `(unique, 0x1000230c, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1440 | `0x699e80` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000230c, 4)` | Type cast without changing bit representation |
| 1441 | `0x699e8c` | **PIECE** | `(stack, 0xfffffffffffffe80, 8)` | `(unique, 0x1000125c, 4), (unique, 0x10001260, 4)` | Concatenate two values into a larger one |
| 1442 | `0x699e90` | **BRANCH** | `` | `(ram, 0x699f30, 1)` | Unconditional jump to target address |
| 1443 | `0x699e90` | **COPY** | `(unique, 0x100020a5, 4)` | `(unique, 0x10001264, 4)` | Direct copy/assignment of a value |
| 1444 | `0x699e94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1445 | `0x699e94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x699e98` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100022e2, 1), (const, 0x7, 1)` | Bitwise AND |
| 1447 | `0x699e98` | **CAST** | `(unique, 0x100022e2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1448 | `0x699e9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 1449 | `0x699ea0` | **CBRANCH** | `` | `(ram, 0x699ed4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1450 | `0x699ea8` | **PTRSUB** | `(unique, 0x10001f71, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x699ea8` | **PTRSUB** | `(unique, 0x10001f79, 8)` | `(unique, 0x10001f71, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x699ea8` | **PTRSUB** | `(unique, 0x10001f81, 8)` | `(unique, 0x10001f79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x699ea8` | **PTRSUB** | `(unique, 0x10001f89, 8)` | `(unique, 0x10001f81, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x699ea8` | **PTRSUB** | `(unique, 0x10001f91, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x699ea8` | **PTRSUB** | `(unique, 0x10001f99, 8)` | `(unique, 0x10001f91, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x699ea8` | **PTRSUB** | `(unique, 0x10001fa1, 8)` | `(unique, 0x10001f99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x699ea8` | **PTRSUB** | `(unique, 0x10001fa9, 8)` | `(unique, 0x10001fa1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x699ea8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f89, 8)` | Load value from memory address |
| 1459 | `0x699ea8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fa9, 8)` | Load value from memory address |
| 1460 | `0x699eb0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001705, 8)` | Load value from memory address |
| 1461 | `0x699eb0` | **PTRSUB** | `(unique, 0x10000c51, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x699eb0` | **PTRSUB** | `(unique, 0x10000c61, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x699eb0` | **PTRSUB** | `(unique, 0x10001705, 8)` | `(unique, 0x10000c61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x699eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c51, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x699eb4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10001260, 4), (unique, 0x100022e3, 4)` | Floating-point multiplication |
| 1466 | `0x699eb4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x10001264, 4), (unique, 0x100022e7, 4)` | Floating-point multiplication |
| 1467 | `0x699eb4` | **CAST** | `(unique, 0x100022e3, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 1468 | `0x699eb4` | **CAST** | `(unique, 0x100022e7, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 1469 | `0x699eb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x1000125c, 4)` | Floating-point multiplication |
| 1470 | `0x699eb8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1471 | `0x699ec0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 1472 | `0x699ec8` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1473 | `0x699ed0` | **CBRANCH** | `` | `(ram, 0x699e4c, 1), (unique, 0x100003fe, 1)` | Conditional branch based on boolean condition |
| 1474 | `0x699ed0` | **BOOL_OR** | `(unique, 0x100003fe, 1)` | `(unique, 0x100003dd, 1), (unique, 0x5d00, 1)` | Boolean OR |
| 1475 | `0x699ed4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1476 | `0x699ed4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x699ed8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100022eb, 1), (const, 0x7, 1)` | Bitwise AND |
| 1478 | `0x699ed8` | **CAST** | `(unique, 0x100022eb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1479 | `0x699edc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1480 | `0x699ee0` | **CBRANCH** | `` | `(ram, 0x699f08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1481 | `0x699ee4` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1482 | `0x699ee8` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1483 | `0x699eec` | **BRANCH** | `` | `(ram, 0x699f4c, 1)` | Unconditional jump to target address |
| 1484 | `0x699eec` | **COPY** | `(unique, 0x1000209d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1485 | `0x699ef0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1486 | `0x699ef0` | **PTRSUB** | `(unique, 0x10000c71, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x699ef0` | **PTRSUB** | `(unique, 0x10001715, 8)` | `(unique, 0x10000c71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x699ef0` | **PTRSUB** | `(unique, 0x10001bfb, 8)` | `(unique, 0x10001715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x699ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bfb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1490 | `0x699ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1491 | `0x699ef4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x699ef4` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x699ef4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x699ef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x699ef4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x699ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x699ef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022ec, 8)` | Load value from memory address |
| 1498 | `0x699ef8` | **CAST** | `(unique, 0x100022ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1499 | `0x699efc` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(register, 0x4040, 8), (const, 0x35, 4)` | Unsigned (logical) right bit shift |
| 1500 | `0x699efc` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 1501 | `0x699efc` | **INT_EQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1502 | `0x699efc` | **CBRANCH** | `` | `(ram, 0x699f3c, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 1503 | `0x699f00` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1504 | `0x699f04` | **BRANCH** | `` | `(ram, 0x699f4c, 1)` | Unconditional jump to target address |
| 1505 | `0x699f18` | **PIECE** | `(stack, 0xfffffffffffffe80, 8)` | `(unique, 0x1000125c, 4), (unique, 0x10001260, 4)` | Concatenate two values into a larger one |
| 1506 | `0x699f1c` | **BRANCH** | `` | `(ram, 0x699f4c, 1)` | Unconditional jump to target address |
| 1507 | `0x699f1c` | **COPY** | `(unique, 0x100020a1, 4)` | `(unique, 0x10001264, 4)` | Direct copy/assignment of a value |
| 1508 | `0x699f20` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1509 | `0x699f24` | **BRANCH** | `` | `(ram, 0x699f88, 1)` | Unconditional jump to target address |
| 1510 | `0x699f28` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1511 | `0x699f2c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1512 | `0x699f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1513 | `0x699f30` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x699f30` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100020a5, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x699f30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x699f30` | **PTRSUB** | `(unique, 0x10000c89, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x699f30` | **PTRSUB** | `(unique, 0x10001725, 8)` | `(unique, 0x10000c89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x699f30` | **PTRSUB** | `(unique, 0x10001c0b, 8)` | `(unique, 0x10001725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x699f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c0b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x699f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1521 | `0x699f34` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x699f34` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x699f34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x699f34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x699f34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x699f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x699f38` | **BRANCH** | `` | `(ram, 0x699f4c, 1)` | Unconditional jump to target address |
| 1528 | `0x699f3c` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1529 | `0x699f40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100022f4, 8)` | Load value from memory address |
| 1530 | `0x699f40` | **PTRSUB** | `(unique, 0x10000ca1, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x699f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ca1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x699f40` | **CAST** | `(unique, 0x100022f4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1533 | `0x699f44` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffdfffffffffffff, 8)` | Bitwise AND |
| 1534 | `0x699f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022fc, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1535 | `0x699f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002304, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1536 | `0x699f48` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x699f48` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x699f48` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x699f48` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x699f48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x699f48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x699f48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x699f48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x699f48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x699f48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x699f48` | **PTRSUB** | `(unique, 0x10000cb1, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x699f48` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000cb1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x699f48` | **CAST** | `(unique, 0x100022fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1549 | `0x699f48` | **CAST** | `(unique, 0x10002304, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 1550 | `0x699f4c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x1000209d, 4), (unique, 0x100020a1, 4), (register, 0x5160, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x699f4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x699f4c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x699f4c` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x699f4c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x699f4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x699f4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x699f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001268, 1)` | Store value to memory address |
| 1558 | `0x699f58` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x10001268, 1)` | Zero-extend integer to a larger bit-width |
| 1559 | `0x699f58` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x699f58` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x699f58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x699f58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x699f58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x699f58` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1565 | `0x699f58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cc9, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x699f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001264, 4)` | Store value to memory address |
| 1567 | `0x699f60` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x699f60` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x699f60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x699f60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x699f60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x699f60` | **PTRSUB** | `(unique, 0x10000cd9, 8)` | `(register, 0x4000, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x699f60` | **PTRSUB** | `(unique, 0x1000174d, 8)` | `(unique, 0x10000cd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x699f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000174d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x699f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fc1, 8), (unique, 0x1000125c, 4)` | Store value to memory address |
| 1576 | `0x699f68` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x699f68` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x699f68` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x699f68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x699f68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x699f68` | **PTRSUB** | `(unique, 0x10001fb1, 8)` | `(register, 0x4000, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x699f68` | **PTRSUB** | `(unique, 0x10001fb9, 8)` | `(unique, 0x10001fb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x699f68` | **PTRSUB** | `(unique, 0x10001fc1, 8)` | `(unique, 0x10001fb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1584 | `0x699f68` | **PTRSUB** | `(unique, 0x10001fc9, 8)` | `(register, 0x4000, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x699f68` | **PTRSUB** | `(unique, 0x10001fd1, 8)` | `(unique, 0x10001fc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x699f68` | **PTRSUB** | `(unique, 0x10001fd9, 8)` | `(unique, 0x10001fd1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x699f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fd9, 8), (unique, 0x10001260, 4)` | Store value to memory address |
| 1588 | `0x699f70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328880, 8), (unique, 0x100004b1, 8), (register, 0x4008, 4)` | Direct function call |
| 1589 | `0x699f70` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x1000124c, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x699f70` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10001254, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x699f70` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(unique, 0x10001268, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x699f70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x100020d9, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x699f70` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x699f70` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x699f70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x699f70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x699f70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x699f70` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x699f70` | **COPY** | `(unique, 0x100020d9, 8)` | `(unique, 0x1000126d, 8)` | Direct copy/assignment of a value |
| 1600 | `0x699f78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1601 | `0x699f78` | **CBRANCH** | `` | `(ram, 0x699f88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1602 | `0x699f7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002310, 8)` | Load value from memory address |
| 1603 | `0x699f7c` | **CAST** | `(unique, 0x10002310, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1604 | `0x699f80` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2000000000, 8)` | Bitwise OR |
| 1605 | `0x699f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002318, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1606 | `0x699f84` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x699f84` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x699f84` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x699f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x699f84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x699f84` | **CAST** | `(unique, 0x10002318, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1612 | `0x699f88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1613 | `0x699f88` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x699f88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x699f88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x699f88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x699f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x699f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x699f88` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x699f88` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x699f88` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x699f88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x699f88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x699f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x699f8c` | **LOAD** | `(unique, 0x10002320, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1626 | `0x699f8c` | **PTRSUB** | `(unique, 0x10000cf9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1627 | `0x699f8c` | **PTRSUB** | `(unique, 0x1000175d, 8)` | `(unique, 0x10000cf9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x699f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000175d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x699f8c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002320, 8)` | Type cast without changing bit representation |
| 1630 | `0x699f90` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0xbe800000, 4)` | Direct copy/assignment of a value |
| 1631 | `0x699f94` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0xbec00000, 4)` | Direct copy/assignment of a value |
| 1632 | `0x699f98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1633 | `0x699fa0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1634 | `0x699fa4` | **CBRANCH** | `` | `(ram, 0x699fa8, 1), (unique, 0x1000040b, 1)` | Conditional branch based on boolean condition |
| 1635 | `0x699fa4` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xbe800000, 4)` | Direct copy/assignment of a value |
| 1636 | `0x699fa4` | **BOOL_NEGATE** | `(unique, 0x1000040b, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 1637 | `0x699fa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x78, 4)` | Direct function call |
| 1638 | `0x699fa8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x51e0, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x699fa8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x699fa8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x699fa8` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x699fa8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x699fa8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x699fa8` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x699fa8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x699fa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x699fa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x699fac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1649 | `0x699fac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x699fb0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1000176d, 8)` | Load value from memory address |
| 1651 | `0x699fb0` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1652 | `0x699fb0` | **PTRSUB** | `(unique, 0x10000d11, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x699fb0` | **PTRSUB** | `(unique, 0x10000d21, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x699fb0` | **PTRSUB** | `(unique, 0x10000d29, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x699fb0` | **PTRSUB** | `(unique, 0x1000176d, 8)` | `(unique, 0x10000d21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x699fb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d11, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x699fb0` | **PTRSUB** | `(unique, 0x1000177d, 8)` | `(unique, 0x10000d29, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x699fb0` | **PTRSUB** | `(unique, 0x10001c2b, 8)` | `(unique, 0x1000177d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x699fb0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001c2b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x699fb4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1661 | `0x699fb4` | **PTRSUB** | `(unique, 0x10000d39, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x699fb4` | **PTRSUB** | `(unique, 0x1000178d, 8)` | `(unique, 0x10000d39, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1663 | `0x699fb4` | **PTRSUB** | `(unique, 0x10001c3b, 8)` | `(unique, 0x1000178d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x699fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c3b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x699fb8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002328, 1), (const, 0x7, 1)` | Bitwise AND |
| 1666 | `0x699fb8` | **CAST** | `(unique, 0x10002328, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1667 | `0x699fbc` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 1668 | `0x699fc8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10002329, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 1669 | `0x699fc8` | **CBRANCH** | `` | `(ram, 0x699fe0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1670 | `0x699fc8` | **CAST** | `(unique, 0x10002329, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 1671 | `0x699fcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c4b, 8)` | Load value from memory address |
| 1672 | `0x699fcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1673 | `0x699fcc` | **PTRADD** | `(unique, 0x10000d49, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1674 | `0x699fcc` | **PTRSUB** | `(unique, 0x10000d51, 8)` | `(unique, 0x10000d49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x699fcc` | **PTRSUB** | `(unique, 0x10000d61, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x699fcc` | **PTRADD** | `(unique, 0x10000d69, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1677 | `0x699fcc` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(unique, 0x10000d69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x699fcc` | **PTRSUB** | `(unique, 0x1000179d, 8)` | `(unique, 0x10000d61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x699fcc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d51, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x699fcc` | **PTRSUB** | `(unique, 0x100017ad, 8)` | `(unique, 0x10000d71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x699fcc` | **PTRSUB** | `(unique, 0x10001c4b, 8)` | `(unique, 0x1000179d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x699fcc` | **PTRSUB** | `(unique, 0x10001c53, 8)` | `(unique, 0x100017ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x699fcc` | **PTRSUB** | `(unique, 0x10001e9d, 8)` | `(unique, 0x10001c53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x699fcc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001e9d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1685 | `0x699fd0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1686 | `0x699fd0` | **PTRADD** | `(unique, 0x10000d81, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1687 | `0x699fd0` | **PTRSUB** | `(unique, 0x10000d89, 8)` | `(unique, 0x10000d81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x699fd0` | **PTRSUB** | `(unique, 0x100017bd, 8)` | `(unique, 0x10000d89, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1689 | `0x699fd0` | **PTRSUB** | `(unique, 0x10001c63, 8)` | `(unique, 0x100017bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1690 | `0x699fd0` | **PTRSUB** | `(unique, 0x10001ead, 8)` | `(unique, 0x10001c63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x699fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ead, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1692 | `0x699fd4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1693 | `0x699fd8` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1694 | `0x699fdc` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1695 | `0x699fe0` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x699fe0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x699fe0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x699fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000232a, 8)` | Load value from memory address |
| 1699 | `0x699fe4` | **CAST** | `(unique, 0x1000232a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1700 | `0x699fe8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1701 | `0x699fe8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1702 | `0x699fe8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1703 | `0x699fe8` | **CBRANCH** | `` | `(ram, 0x69a274, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1704 | `0x699fe8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1705 | `0x699ff4` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 1706 | `0x699ff4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000471, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1707 | `0x699ff4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002332, 8)` | Load value from memory address |
| 1708 | `0x699ff4` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(const, 0x0, 8), (const, 0x85cd50, 8)` | Pointer subtraction or struct field offset access |
| 1709 | `0x699ff4` | **CAST** | `(unique, 0x10002332, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 1710 | `0x699ff8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1711 | `0x699ffc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1712 | `0x699ffc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1713 | `0x69a004` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 1714 | `0x69a010` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x800000000000000, 8)` | Bitwise AND |
| 1715 | `0x69a010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1716 | `0x69a018` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 1717 | `0x69a01c` | **CBRANCH** | `` | `(ram, 0x69a028, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1718 | `0x69a024` | **CBRANCH** | `` | `(ram, 0x69a0e4, 1), (unique, 0x1000035a, 1)` | Conditional branch based on boolean condition |
| 1719 | `0x69a024` | **BOOL_OR** | `(unique, 0x1000035a, 1)` | `(unique, 0x10000366, 1), (register, 0x108, 1)` | Boolean OR |
| 1720 | `0x69a024` | **FLOAT_LESSEQUAL** | `(unique, 0x10000366, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1721 | `0x69a028` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1722 | `0x69a028` | **PTRSUB** | `(unique, 0x10000d99, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x69a028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d99, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x69a02c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 1725 | `0x69a030` | **CBRANCH** | `` | `(ram, 0x69a0e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1726 | `0x69a034` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1727 | `0x69a034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x69a038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x1000233a, 8)` | Integer equality comparison (==) |
| 1729 | `0x69a038` | **CAST** | `(unique, 0x1000233a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1730 | `0x69a03c` | **CBRANCH** | `` | `(ram, 0x69a0e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1731 | `0x69a04c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319290, 8), (unique, 0x100004b9, 8), (register, 0x4008, 4)` | Direct function call |
| 1732 | `0x69a04c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xffffffffffffff23, 1)` | Zero-extend integer to a larger bit-width |
| 1733 | `0x69a04c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x69a04c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x69a04c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x69a04c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x69a04c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x69a04c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x69a04c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x69a04c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x69a04c` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 1742 | `0x69a05c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1743 | `0x69a070` | **CBRANCH** | `` | `(ram, 0x69a074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1744 | `0x69a070` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 1745 | `0x69a070` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3ec00000, 4)` | Direct copy/assignment of a value |
| 1746 | `0x69a074` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbec00000, 4)` | Direct copy/assignment of a value |
| 1747 | `0x69a078` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x69a078` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf19999a, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 1749 | `0x69a078` | **MULTIEQUAL** | `(unique, 0x1000037e, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x69a088` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x1000037e, 4)` | Floating-point subtraction |
| 1751 | `0x69a08c` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| 1752 | `0x69a094` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 1753 | `0x69a098` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1754 | `0x69a098` | **CBRANCH** | `` | `(ram, 0x69a09c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1755 | `0x69a098` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1756 | `0x69a09c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x69a0a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x43c80000, 4)` | Floating-point multiplication |
| 1758 | `0x69a0a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1759 | `0x69a0a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1760 | `0x69a0ac` | **CBRANCH** | `` | `(ram, 0x69a0b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1761 | `0x69a0ac` | **COPY** | `(unique, 0x100020a9, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1762 | `0x69a0ac` | **COPY** | `(unique, 0x100020ad, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1763 | `0x69a0b0` | **MULTIEQUAL** | `(unique, 0x10000283, 4)` | `(unique, 0x100020a9, 4), (unique, 0x100020ad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x69a0b4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 1765 | `0x69a0b4` | **CBRANCH** | `` | `(ram, 0x69a16c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1766 | `0x69a0c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 1767 | `0x69a0c4` | **CBRANCH** | `` | `(ram, 0x69a16c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1768 | `0x69a0cc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3c23d70a, 4), (register, 0x51a0, 4)` | Floating-point less-than |
| 1769 | `0x69a0cc` | **CBRANCH** | `` | `(ram, 0x69a16c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1770 | `0x69a0d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 1771 | `0x69a0d4` | **CBRANCH** | `` | `(ram, 0x69a16c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1772 | `0x69a0dc` | **COPY** | `(register, 0x4028, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1773 | `0x69a0e0` | **BRANCH** | `` | `(ram, 0x69a1e4, 1)` | Unconditional jump to target address |
| 1774 | `0x69a0e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1775 | `0x69a0e8` | **CBRANCH** | `` | `(ram, 0x69a274, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1776 | `0x69a0ec` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1777 | `0x69a0ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1778 | `0x69a0ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1779 | `0x69a0ec` | **CBRANCH** | `` | `(ram, 0x69a274, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1780 | `0x69a0fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc83126f, 4)` | Floating-point multiplication |
| 1781 | `0x69a100` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 1782 | `0x69a104` | **CBRANCH** | `` | `(ram, 0x69a274, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1783 | `0x69a108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1784 | `0x69a108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x69a10c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10002342, 8)` | Integer equality comparison (==) |
| 1786 | `0x69a10c` | **CAST** | `(unique, 0x10002342, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1787 | `0x69a110` | **CBRANCH** | `` | `(ram, 0x69a274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1788 | `0x69a11c` | **PTRSUB** | `(unique, 0x1000234a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1789 | `0x69a11c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000234a, 8)` | Type cast without changing bit representation |
| 1790 | `0x69a140` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (ram...` | Direct function call |
| 1791 | `0x69a140` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x69a140` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x69a140` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x69a140` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x69a140` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x69a140` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x69a140` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x69a140` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x69a144` | **PTRSUB** | `(unique, 0x10002352, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x69a144` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002352, 8)` | Type cast without changing bit representation |
| 1801 | `0x69a14c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 1802 | `0x69a14c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x69a14c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x69a14c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x69a14c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x69a14c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x69a14c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x69a14c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x69a14c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x69a150` | **CBRANCH** | `` | `(ram, 0x69a26c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1811 | `0x69a154` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 1812 | `0x69a168` | **BRANCH** | `` | `(ram, 0x69a234, 1)` | Unconditional jump to target address |
| 1813 | `0x69a16c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4)` | Floating-point negation (unary minus) |
| 1814 | `0x69a174` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5120, 4), (register, 0x5020, 4)` | Direct function call |
| 1815 | `0x69a174` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x69a174` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x69a174` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x69a174` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x69a174` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x69a174` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x69a174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x69a174` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x69a178` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1824 | `0x69a178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 1825 | `0x69a184` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1826 | `0x69a188` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f490fdb, 4)` | Floating-point addition |
| 1827 | `0x69a18c` | **FLOAT_LESS** | `(unique, 0x100019a9, 1)` | `(unique, 0x100019a5, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1828 | `0x69a190` | **CBRANCH** | `` | `(ram, 0x69a1b0, 1), (unique, 0x100019a9, 1)` | Conditional branch based on boolean condition |
| 1829 | `0x69a190` | **MULTIEQUAL** | `(unique, 0x100019a5, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x69a1a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100019a5, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 1831 | `0x69a1bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x100019a5, 4), (const, 0x3fc90fdb, 4)` | Floating-point division |
| 1832 | `0x69a1c0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1833 | `0x69a1c4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4040, 4)` | Bitwise NOT (one's complement) |
| 1834 | `0x69a1cc` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xfc, 1)` | Direct copy/assignment of a value |
| 1835 | `0x69a1d0` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xfffffffc, 4), (unique, 0x56300, 4)` | Signed integer less-than (<) |
| 1836 | `0x69a1d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 1837 | `0x69a1d0` | **INT_NEGATE** | `(unique, 0x3cc00, 1)` | `(unique, 0x1000046a, 1)` | Bitwise NOT (one's complement) |
| 1838 | `0x69a1d0` | **MULTIEQUAL** | `(unique, 0x3cc00, 1)` | `(register, 0x4048, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x69a1d0` | **SUBPIECE** | `(unique, 0x1000046a, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1840 | `0x69a1d4` | **INT_ADD** | `(unique, 0x10000468, 1)` | `(unique, 0x1000046a, 1), (unique, 0x3cc00, 1)` | Integer addition |
| 1841 | `0x69a1d8` | **INT_ADD** | `(unique, 0x10000466, 1)` | `(unique, 0x10000468, 1), (const, 0x4, 1)` | Integer addition |
| 1842 | `0x69a1dc` | **INT_AND** | `(unique, 0x10000464, 1)` | `(unique, 0x10000466, 1), (const, 0xfc, 1)` | Bitwise AND |
| 1843 | `0x69a1e0` | **INT_SUB** | `(unique, 0x79a00, 1)` | `(unique, 0x1000046a, 1), (unique, 0x10000464, 1)` | Integer subtraction |
| 1844 | `0x69a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x69a1e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x69a1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x69a1e4` | **MULTIEQUAL** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (unique, 0x79a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x69a1e4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x69a1e4` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x69a1e4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x69a1e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x69a1e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x69a1ec` | **PTRSUB** | `(unique, 0x1000235a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x69a1ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000235a, 8)` | Type cast without changing bit representation |
| 1855 | `0x69a20c` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (ram...` | Direct function call |
| 1856 | `0x69a20c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x69a20c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x69a20c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x69a20c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x69a20c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x69a20c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x69a20c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x69a20c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x69a210` | **PTRSUB** | `(unique, 0x10002362, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1865 | `0x69a210` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002362, 8)` | Type cast without changing bit representation |
| 1866 | `0x69a218` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 1867 | `0x69a218` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x69a218` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x69a218` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x69a218` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x69a218` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x69a218` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x69a218` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x69a218` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x69a21c` | **CBRANCH** | `` | `(ram, 0x69a26c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1876 | `0x69a220` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1877 | `0x69a234` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000283, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x69a234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x69a234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x69a234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x69a234` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x69a234` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x69a234` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x69a234` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x69a234` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x69a238` | **CALL** | `` | `(ram, 0x330c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1887 | `0x69a238` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x69a238` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x69a238` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x69a238` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x69a238` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x69a238` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x69a238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x69a238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x69a23c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1896 | `0x69a240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1897 | `0x69a24c` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (uni...` | Direct function call |
| 1898 | `0x69a24c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x69a24c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x69a24c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x69a24c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x69a24c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x69a24c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x69a24c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x69a24c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x69a250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1907 | `0x69a250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1908 | `0x69a254` | **PTRSUB** | `(unique, 0x1000236a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x69a254` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000236a, 8)` | Type cast without changing bit representation |
| 1910 | `0x69a25c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x69a260` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1912 | `0x69a260` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x69a260` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x69a260` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x69a260` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x69a260` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x69a260` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x69a260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x69a260` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x69a264` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x69a268` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1922 | `0x69a268` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x69a268` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x69a268` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x69a268` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x69a268` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x69a268` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x69a268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x69a268` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x69a26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x69a26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x69a26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x69a26c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x69a26c` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x69a26c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x69a26c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x69a26c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x69a26c` | **PTRSUB** | `(unique, 0x10002372, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 1939 | `0x69a26c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002372, 8)` | Type cast without changing bit representation |
| 1940 | `0x69a270` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 1941 | `0x69a270` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x69a270` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x69a270` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x69a270` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x69a270` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x69a270` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x69a270` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x69a270` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x69a274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1950 | `0x69a274` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x69a274` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x69a274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x69a274` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x69a274` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x69a274` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x69a274` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x69a274` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x69a274` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x69a274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x69a274` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x69a274` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x69a274` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x69a274` | **PTRSUB** | `(unique, 0x10000e21, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1964 | `0x69a274` | **PTRSUB** | `(unique, 0x100017d5, 8)` | `(unique, 0x10000e21, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1965 | `0x69a274` | **PTRSUB** | `(unique, 0x10001c73, 8)` | `(unique, 0x100017d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1966 | `0x69a274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c73, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1967 | `0x69a278` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000237a, 8)` | Load value from memory address |
| 1968 | `0x69a278` | **CAST** | `(unique, 0x1000237a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1969 | `0x69a27c` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise OR |
| 1970 | `0x69a280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002382, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1971 | `0x69a280` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x69a280` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x69a280` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x69a280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x69a280` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x69a280` | **CAST** | `(unique, 0x10002382, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1977 | `0x69a284` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1978 | `0x69a284` | **PTRSUB** | `(unique, 0x10000e31, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x69a284` | **PTRSUB** | `(unique, 0x100017e5, 8)` | `(unique, 0x10000e31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x69a284` | **PTRSUB** | `(unique, 0x10001c83, 8)` | `(unique, 0x100017e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1981 | `0x69a284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c83, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1982 | `0x69a294` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1983 | `0x69a294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1984 | `0x69a298` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 1985 | `0x69a2a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1986 | `0x69a2a0` | **CBRANCH** | `` | `(ram, 0x69a30c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1987 | `0x69a2a0` | **COPY** | `(unique, 0x10002109, 8)` | `(stack, 0xfffffffffffffe80, 8)` | Direct copy/assignment of a value |
| 1988 | `0x69a2a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000238a, 8)` | Load value from memory address |
| 1989 | `0x69a2a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 1990 | `0x69a2a8` | **PTRSUB** | `(unique, 0x1000238a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1991 | `0x69a2ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1992 | `0x69a2ac` | **CBRANCH** | `` | `(ram, 0x69a30c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1993 | `0x69a2b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1994 | `0x69a2b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 1995 | `0x69a2b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10002392, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1996 | `0x69a2b8` | **CBRANCH** | `` | `(ram, 0x69a30c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1997 | `0x69a2b8` | **CAST** | `(unique, 0x10002392, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1998 | `0x69a2bc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1999 | `0x69a2bc` | **PTRSUB** | `(unique, 0x10000e59, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2000 | `0x69a2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e59, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x69a2c0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2002 | `0x69a2c0` | **CBRANCH** | `` | `(ram, 0x69a2dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2003 | `0x69a2c8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10002396, 8)` | Direct function call |
| 2004 | `0x69a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x69a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x69a2c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x69a2c8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x69a2c8` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x69a2c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x69a2c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x69a2c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x69a2c8` | **PTRSUB** | `(unique, 0x10002396, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2013 | `0x69a2cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2014 | `0x69a2cc` | **PTRSUB** | `(unique, 0x10000e69, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2015 | `0x69a2cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e69, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2016 | `0x69a2d0` | **PTRSUB** | `(unique, 0x10000e79, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2017 | `0x69a2d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e79, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2018 | `0x69a2d4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2019 | `0x69a2d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x69a2d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x69a2d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x69a2d4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x69a2d4` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x69a2d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x69a2d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x69a2d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x69a2d8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2028 | `0x69a2d8` | **PTRSUB** | `(unique, 0x10000e89, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x69a2d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e89, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2030 | `0x69a2dc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x69a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x69a2dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x69a2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x69a2dc` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x69a2dc` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x69a2dc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x69a2dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x69a2dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x69a2e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 2040 | `0x69a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x69a2e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x69a2e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x69a2e0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x69a2e0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x69a2e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x69a2e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x69a2e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x69a304` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (register, 0x40c0, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 2049 | `0x69a304` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x69a304` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x69a304` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x69a304` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x69a304` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x69a304` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x69a304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x69a304` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x69a314` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2058 | `0x69a318` | **PTRADD** | `(unique, 0x10000e99, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2059 | `0x69a318` | **PTRSUB** | `(unique, 0x10000ea1, 8)` | `(unique, 0x10000e99, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2060 | `0x69a318` | **INT_ADD** | `(unique, 0x100023aa, 8)` | `(unique, 0x100023a2, 8), (const, 0x4, 8)` | Integer addition |
| 2061 | `0x69a318` | **CAST** | `(unique, 0x100023a2, 8)` | `(unique, 0x10000ea1, 8)` | Type cast without changing bit representation |
| 2062 | `0x69a318` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100023aa, 8)` | Type cast without changing bit representation |
| 2063 | `0x69a320` | **BRANCH** | `` | `(ram, 0x69a340, 1)` | Unconditional jump to target address |
| 2064 | `0x69a324` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 2065 | `0x69a330` | **BOOL_OR** | `(unique, 0x30c00, 1)` | `(unique, 0x1000043a, 1), (register, 0x108, 1)` | Boolean OR |
| 2066 | `0x69a330` | **CBRANCH** | `` | `(ram, 0x69a43c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2067 | `0x69a338` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x80000, 8)` | Direct copy/assignment of a value |
| 2068 | `0x69a33c` | **BRANCH** | `` | `(ram, 0x69a430, 1)` | Unconditional jump to target address |
| 2069 | `0x69a340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100023b2, 8)` | Load value from memory address |
| 2070 | `0x69a340` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10001d64, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x69a340` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x69a340` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x10001d74, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x69a340` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10001d7c, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x69a340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10001d80, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x69a340` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(unique, 0x10001d88, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x69a340` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(unique, 0x10001d8c, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x69a340` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001d94, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x69a340` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001d95, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x69a340` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001d99, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x69a340` | **PTRSUB** | `(unique, 0x10000eb1, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2081 | `0x69a340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eb1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2082 | `0x69a340` | **CAST** | `(unique, 0x100023b2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2083 | `0x69a344` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 2084 | `0x69a344` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2085 | `0x69a344` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2086 | `0x69a344` | **CBRANCH** | `` | `(ram, 0x69a390, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2087 | `0x69a344` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2088 | `0x69a348` | **LOAD** | `(unique, 0x10001fe1, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2089 | `0x69a348` | **PTRSUB** | `(unique, 0x10000ec1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2090 | `0x69a348` | **PTRSUB** | `(unique, 0x1000181d, 8)` | `(unique, 0x10000ec1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2091 | `0x69a348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000181d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x69a34c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000035b, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2093 | `0x69a34c` | **CBRANCH** | `` | `(ram, 0x69a390, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2094 | `0x69a34c` | **INT_AND** | `(unique, 0x1000035b, 1)` | `(unique, 0x100023ba, 8), (const, 0x1, 8)` | Bitwise AND |
| 2095 | `0x69a34c` | **CAST** | `(unique, 0x100023ba, 8)` | `(unique, 0x10001fe1, 8)` | Type cast without changing bit representation |
| 2096 | `0x69a350` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 2097 | `0x69a354` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2098 | `0x69a354` | **PTRADD** | `(unique, 0x10000ed9, 8)` | `(register, 0x4010, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 2099 | `0x69a354` | **PTRSUB** | `(unique, 0x10000ee1, 8)` | `(unique, 0x10000ed9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2100 | `0x69a354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ee1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x69a358` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 2102 | `0x69a35c` | **CBRANCH** | `` | `(ram, 0x69a390, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2103 | `0x69a360` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2104 | `0x69a360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2105 | `0x69a364` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100023db, 8)` | Load value from memory address |
| 2106 | `0x69a364` | **CAST** | `(unique, 0x100023db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2107 | `0x69a368` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100023e3, 1), (const, 0x7, 1)` | Bitwise AND |
| 2108 | `0x69a368` | **CAST** | `(unique, 0x100023e3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2109 | `0x69a36c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 2110 | `0x69a370` | **CBRANCH** | `` | `(ram, 0x69a3dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2111 | `0x69a374` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100023e4, 8)` | Load value from memory address |
| 2112 | `0x69a374` | **PTRADD** | `(unique, 0x10000ef9, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2113 | `0x69a374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ef9, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 2114 | `0x69a374` | **CAST** | `(unique, 0x100023e4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2115 | `0x69a378` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4058, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 2116 | `0x69a378` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2117 | `0x69a378` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2118 | `0x69a378` | **CBRANCH** | `` | `(ram, 0x69a43c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2119 | `0x69a378` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2120 | `0x69a37c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2121 | `0x69a380` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4058, 8), (const, 0x4000000, 8)` | Bitwise AND |
| 2122 | `0x69a380` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2123 | `0x69a388` | **COPY** | `(unique, 0x1000043c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2124 | `0x69a38c` | **BRANCH** | `` | `(ram, 0x69a3e4, 1)` | Unconditional jump to target address |
| 2125 | `0x69a390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2126 | `0x69a390` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2127 | `0x69a394` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100023c2, 1), (const, 0x7, 1)` | Bitwise AND |
| 2128 | `0x69a394` | **CAST** | `(unique, 0x100023c2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2129 | `0x69a398` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2130 | `0x69a39c` | **CBRANCH** | `` | `(ram, 0x69a470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2131 | `0x69a3a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100023c3, 8)` | Load value from memory address |
| 2132 | `0x69a3a0` | **PTRADD** | `(unique, 0x10000f11, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2133 | `0x69a3a0` | **PTRSUB** | `(unique, 0x10000f19, 8)` | `(unique, 0x10000f11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2134 | `0x69a3a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f19, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2135 | `0x69a3a0` | **CAST** | `(unique, 0x100023c3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2136 | `0x69a3a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2137 | `0x69a3a8` | **CBRANCH** | `` | `(ram, 0x69a470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2138 | `0x69a3ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2139 | `0x69a3ac` | **PTRADD** | `(unique, 0x10000f29, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2140 | `0x69a3ac` | **PTRSUB** | `(unique, 0x10000f31, 8)` | `(unique, 0x10000f29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2141 | `0x69a3ac` | **PTRSUB** | `(unique, 0x1000183d, 8)` | `(unique, 0x10000f31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2142 | `0x69a3ac` | **INT_ADD** | `(unique, 0x100023d3, 8)` | `(unique, 0x100023cb, 8), (const, 0x4, 8)` | Integer addition |
| 2143 | `0x69a3ac` | **CAST** | `(unique, 0x100023cb, 8)` | `(unique, 0x1000183d, 8)` | Type cast without changing bit representation |
| 2144 | `0x69a3ac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100023d3, 8)` | Type cast without changing bit representation |
| 2145 | `0x69a3b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000035d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2146 | `0x69a3b0` | **CBRANCH** | `` | `(ram, 0x69a470, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2147 | `0x69a3b0` | **INT_RIGHT** | `(unique, 0x1000035c, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2148 | `0x69a3b0` | **INT_AND** | `(unique, 0x1000035d, 1)` | `(unique, 0x1000035c, 1), (const, 0x1, 1)` | Bitwise AND |
| 2149 | `0x69a3b4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 2150 | `0x69a3b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2151 | `0x69a3b8` | **PTRADD** | `(unique, 0x10000f49, 8)` | `(register, 0x4010, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 2152 | `0x69a3b8` | **PTRSUB** | `(unique, 0x10000f51, 8)` | `(unique, 0x10000f49, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2153 | `0x69a3b8` | **PTRSUB** | `(unique, 0x1000184d, 8)` | `(unique, 0x10000f51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2154 | `0x69a3b8` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000184d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2155 | `0x69a3bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 2156 | `0x69a3c0` | **CBRANCH** | `` | `(ram, 0x69a470, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2157 | `0x69a3c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 2158 | `0x69a3cc` | **PTRADD** | `(unique, 0x10000f69, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 2159 | `0x69a3cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f69, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x69a3d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4)` | Store value to memory address |
| 2161 | `0x69a3d0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x69a3d0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xa03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x69a3d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x69a3d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x69a3d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x69a3d4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2167 | `0x69a3d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x69a3d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x69a3d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x69a3d4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x69a3d4` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x69a3d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x69a3d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x69a3d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x69a3d8` | **BRANCH** | `` | `(ram, 0x69a470, 1)` | Unconditional jump to target address |
| 2176 | `0x69a3dc` | **COPY** | `(unique, 0x1000043b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2177 | `0x69a3e0` | **COPY** | `(unique, 0x10000363, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2178 | `0x69a3e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 2179 | `0x69a3e4` | **MULTIEQUAL** | `(unique, 0x10000362, 1)` | `(register, 0x108, 1), (unique, 0x10000363, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x69a3e4` | **MULTIEQUAL** | `(unique, 0x1000043a, 1)` | `(unique, 0x1000043c, 1), (unique, 0x1000043b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x69a3e8` | **INT_XOR** | `(unique, 0x10000360, 1)` | `(unique, 0x10000362, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 2182 | `0x69a3ec` | **CBRANCH** | `` | `(ram, 0x69a400, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2183 | `0x69a3f0` | **CBRANCH** | `` | `(ram, 0x69a400, 1), (unique, 0x100023ec, 1)` | Conditional branch based on boolean condition |
| 2184 | `0x69a3f0` | **CAST** | `(unique, 0x100023ec, 1)` | `(unique, 0x10000360, 1)` | Type cast without changing bit representation |
| 2185 | `0x69a3f8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x10000, 8)` | Direct copy/assignment of a value |
| 2186 | `0x69a3fc` | **BRANCH** | `` | `(ram, 0x69a430, 1)` | Unconditional jump to target address |
| 2187 | `0x69a400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 2188 | `0x69a408` | **INT_OR** | `(unique, 0x1000035e, 1)` | `(register, 0x108, 1), (unique, 0x10000360, 1)` | Bitwise OR |
| 2189 | `0x69a410` | **CBRANCH** | `` | `(ram, 0x69a428, 1), (unique, 0x100023ed, 1)` | Conditional branch based on boolean condition |
| 2190 | `0x69a410` | **CAST** | `(unique, 0x100023ed, 1)` | `(unique, 0x1000035e, 1)` | Type cast without changing bit representation |
| 2191 | `0x69a414` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 2192 | `0x69a418` | **CBRANCH** | `` | `(ram, 0x69a324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2193 | `0x69a420` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x40000, 8)` | Direct copy/assignment of a value |
| 2194 | `0x69a424` | **BRANCH** | `` | `(ram, 0x69a430, 1)` | Unconditional jump to target address |
| 2195 | `0x69a42c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x20000, 8)` | Direct copy/assignment of a value |
| 2196 | `0x69a430` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Bitwise OR |
| 2197 | `0x69a430` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x69a438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023ee, 8), (register, 0x4048, 8)` | Store value to memory address |
| 2199 | `0x69a438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023f6, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2200 | `0x69a438` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x69a438` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x69a438` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x69a438` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x69a438` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x69a438` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x69a438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x69a438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x69a438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x69a438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x69a438` | **PTRSUB** | `(unique, 0x10000f79, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2211 | `0x69a438` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000f79, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2212 | `0x69a438` | **CAST** | `(unique, 0x100023ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2213 | `0x69a438` | **CAST** | `(unique, 0x100023f6, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 2214 | `0x69a43c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 2215 | `0x69a43c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x69a43c` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x69a43c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x69a43c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x69a43c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x69a444` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x40c0, 4), (unique, 0x100023fe, 4)` | Signed integer less-than (<) |
| 2221 | `0x69a444` | **CBRANCH** | `` | `(ram, 0x69a470, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2222 | `0x69a444` | **CAST** | `(unique, 0x100023fe, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 2223 | `0x69a448` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 2224 | `0x69a44c` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 2225 | `0x69a450` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x40c0, 4)` | Integer subtraction |
| 2226 | `0x69a450` | **COPY** | `(unique, 0x1000204d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2227 | `0x69a454` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000204d, 8), (unique, 0x10002055, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x69a454` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x69a454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x69a454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x69a454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x69a454` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x69a454` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x69a454` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x69a454` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x69a454` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x69a454` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 2238 | `0x69a45c` | **CALL** | `` | `(ram, 0x329990, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2239 | `0x69a45c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x69a45c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x69a45c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x69a45c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x69a45c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x69a45c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x69a45c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x69a45c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x69a460` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2248 | `0x69a468` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2249 | `0x69a468` | **CBRANCH** | `` | `(ram, 0x69a454, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2250 | `0x69a468` | **COPY** | `(unique, 0x10002055, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2251 | `0x69a46c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2252 | `0x69a470` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 2253 | `0x69a470` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4), (register, 0x40b0, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x69a470` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x78c00, 4), (register, 0x40c0, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x69a470` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x69a470` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x69a470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x69a470` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x69a470` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x69a470` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x69a470` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x69a470` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x69a478` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10002402, 4)` | Signed integer less-than (<) |
| 2264 | `0x69a478` | **CBRANCH** | `` | `(ram, 0x69a340, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2265 | `0x69a478` | **CAST** | `(unique, 0x10002402, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 2266 | `0x69a47c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10001d64, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x69a47c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x10001d74, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x69a47c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10001d7c, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x69a47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10001d80, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x69a47c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(unique, 0x10001d88, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x69a47c` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(unique, 0x10001d8c, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x69a47c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10001d94, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x69a47c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001d95, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2274 | `0x69a47c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001d99, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x69a488` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc47a0000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 2276 | `0x69a488` | **CBRANCH** | `` | `(ram, 0x69a4a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2277 | `0x69a48c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2278 | `0x69a48c` | **PTRSUB** | `(unique, 0x10000f99, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2279 | `0x69a48c` | **PTRSUB** | `(unique, 0x10001865, 8)` | `(unique, 0x10000f99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2280 | `0x69a48c` | **PTRSUB** | `(unique, 0x10001ca3, 8)` | `(unique, 0x10001865, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2281 | `0x69a48c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ca3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2282 | `0x69a490` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2283 | `0x69a490` | **CBRANCH** | `` | `(ram, 0x69a4a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2284 | `0x69a498` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5100, 4)` | Direct function call |
| 2285 | `0x69a498` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x69a498` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x69a498` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x69a498` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x69a498` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x69a498` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x69a498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x69a498` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x69a49c` | **BRANCH** | `` | `(ram, 0x69a4a4, 1)` | Unconditional jump to target address |
| 2294 | `0x69a4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 2295 | `0x69a4a0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x69a4a0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x69a4a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x69a4a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x69a4a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x69a4a0` | **PTRSUB** | `(unique, 0x10000fa9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2301 | `0x69a4a0` | **PTRSUB** | `(unique, 0x10001875, 8)` | `(unique, 0x10000fa9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2302 | `0x69a4a0` | **PTRSUB** | `(unique, 0x10001cb3, 8)` | `(unique, 0x10001875, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2303 | `0x69a4a0` | **PTRSUB** | `(unique, 0x10001ed5, 8)` | `(unique, 0x10001cb3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2304 | `0x69a4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ed5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2305 | `0x69a4a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2306 | `0x69a4a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x69a4a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x69a4a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x69a4a4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x69a4a4` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x69a4a4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x69a4a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x69a4a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x69a4a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2315 | `0x69a4a8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002406, 1), (const, 0x7, 1)` | Bitwise AND |
| 2316 | `0x69a4a8` | **CAST** | `(unique, 0x10002406, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2317 | `0x69a4ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2318 | `0x69a4b0` | **CBRANCH** | `` | `(ram, 0x69a4c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2319 | `0x69a4b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2320 | `0x69a4b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2321 | `0x69a4bc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10002407, 8), (const, 0x40004, 8)` | Bitwise AND |
| 2322 | `0x69a4bc` | **CAST** | `(unique, 0x10002407, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2323 | `0x69a4c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2324 | `0x69a4c0` | **CBRANCH** | `` | `(ram, 0x69a5f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2325 | `0x69a4c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000240f, 8)` | Load value from memory address |
| 2326 | `0x69a4c4` | **CAST** | `(unique, 0x1000240f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2327 | `0x69a4c8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2328 | `0x69a4c8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2329 | `0x69a4c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2330 | `0x69a4c8` | **CBRANCH** | `` | `(ram, 0x69a5f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2331 | `0x69a4c8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2332 | `0x69a4d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002417, 4)` | Signed integer less-than (<) |
| 2333 | `0x69a4d0` | **CBRANCH** | `` | `(ram, 0x69a5f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2334 | `0x69a4d0` | **CAST** | `(unique, 0x10002417, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 2335 | `0x69a4e8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| 2336 | `0x69a4fc` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 2337 | `0x69a500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 2338 | `0x69a508` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x69a508` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x69a508` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x69a508` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x69a508` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x69a508` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x69a508` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x69a508` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x69a50c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000242b, 8)` | Load value from memory address |
| 2347 | `0x69a50c` | **PTRADD** | `(unique, 0x10000fd1, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 2348 | `0x69a50c` | **INT_ADD** | `(unique, 0x10002423, 8)` | `(unique, 0x1000241b, 8), (const, 0x2, 8)` | Integer addition |
| 2349 | `0x69a50c` | **PTRSUB** | `(unique, 0x10000fe1, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2350 | `0x69a50c` | **CAST** | `(unique, 0x1000241b, 8)` | `(unique, 0x10000fd1, 8)` | Type cast without changing bit representation |
| 2351 | `0x69a50c` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10002423, 8)` | Type cast without changing bit representation |
| 2352 | `0x69a50c` | **CAST** | `(unique, 0x1000242b, 8)` | `(unique, 0x10000fe1, 8)` | Type cast without changing bit representation |
| 2353 | `0x69a510` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2354 | `0x69a510` | **PTRADD** | `(unique, 0x10000fe9, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 2355 | `0x69a510` | **INT_ADD** | `(unique, 0x1000243b, 8)` | `(unique, 0x10002433, 8), (const, 0x1, 8)` | Integer addition |
| 2356 | `0x69a510` | **CAST** | `(unique, 0x10002433, 8)` | `(unique, 0x10000fe9, 8)` | Type cast without changing bit representation |
| 2357 | `0x69a510` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000243b, 8)` | Type cast without changing bit representation |
| 2358 | `0x69a520` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf7d70a4, 4), (unique, 0x48f00, 4)` | Floating-point less-than-or-equal |
| 2359 | `0x69a524` | **CBRANCH** | `` | `(ram, 0x69a588, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2360 | `0x69a528` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2361 | `0x69a528` | **PTRADD** | `(unique, 0x10000ff9, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 2362 | `0x69a528` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000ff9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2363 | `0x69a52c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 2364 | `0x69a530` | **CBRANCH** | `` | `(ram, 0x69a588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2365 | `0x69a534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2366 | `0x69a534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2367 | `0x69a53c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x10002443, 4)` | Unsigned integer less-than (<) |
| 2368 | `0x69a53c` | **CBRANCH** | `` | `(ram, 0x69a588, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2369 | `0x69a53c` | **CAST** | `(unique, 0x10002443, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2370 | `0x69a540` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001885, 8)` | Load value from memory address |
| 2371 | `0x69a540` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2372 | `0x69a540` | **PTRSUB** | `(unique, 0x10001011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2373 | `0x69a540` | **PTRSUB** | `(unique, 0x10001021, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2374 | `0x69a540` | **PTRSUB** | `(unique, 0x10001029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2375 | `0x69a540` | **PTRSUB** | `(unique, 0x10001885, 8)` | `(unique, 0x10001021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2376 | `0x69a540` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001011, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2377 | `0x69a540` | **PTRSUB** | `(unique, 0x10001895, 8)` | `(unique, 0x10001029, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2378 | `0x69a540` | **PTRSUB** | `(unique, 0x10001cc3, 8)` | `(unique, 0x10001895, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2379 | `0x69a540` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001cc3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2380 | `0x69a544` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2381 | `0x69a548` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2382 | `0x69a548` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2383 | `0x69a54c` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 2384 | `0x69a550` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 2385 | `0x69a554` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2386 | `0x69a558` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| 2387 | `0x69a558` | **CBRANCH** | `` | `(ram, 0x69a55c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2388 | `0x69a558` | **COPY** | `(unique, 0x100020b1, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2389 | `0x69a558` | **COPY** | `(unique, 0x100020b5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2390 | `0x69a55c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 2391 | `0x69a55c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100020b1, 4), (unique, 0x100020b5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x69a560` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 2393 | `0x69a564` | **PIECE** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb0, 4)` | Concatenate two values into a larger one |
| 2394 | `0x69a564` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2395 | `0x69a564` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2396 | `0x69a568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2397 | `0x69a568` | **PTRSUB** | `(unique, 0x10001039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2398 | `0x69a568` | **PTRSUB** | `(unique, 0x100018a5, 8)` | `(unique, 0x10001039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2399 | `0x69a568` | **PTRSUB** | `(unique, 0x10001cd3, 8)` | `(unique, 0x100018a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2400 | `0x69a568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001cd3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2401 | `0x69a56c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2402 | `0x69a56c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2403 | `0x69a570` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 2404 | `0x69a574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2405 | `0x69a574` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x69a574` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x69a574` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x69a574` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x69a574` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x69a574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2411 | `0x69a578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002467, 8)` | Load value from memory address |
| 2412 | `0x69a578` | **CAST** | `(unique, 0x10002467, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2413 | `0x69a57c` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x20002000000000, 8)` | Bitwise OR |
| 2414 | `0x69a580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000246f, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2415 | `0x69a580` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x69a580` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x69a580` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x69a580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x69a580` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x69a580` | **CAST** | `(unique, 0x1000246f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2421 | `0x69a584` | **BRANCH** | `` | `(ram, 0x69a5ac, 1)` | Unconditional jump to target address |
| 2422 | `0x69a584` | **COPY** | `(unique, 0x100020b9, 8)` | `(stack, 0xfffffffffffffeb0, 8)` | Direct copy/assignment of a value |
| 2423 | `0x69a588` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2424 | `0x69a588` | **SUBPIECE** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x10001fe9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2425 | `0x69a588` | **INT_RIGHT** | `(unique, 0x10001fe9, 8)` | `(unique, 0x10002447, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2426 | `0x69a588` | **CAST** | `(unique, 0x10002447, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2427 | `0x69a58c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x1000244f, 4), (unique, 0x10002453, 4)` | Floating-point multiplication |
| 2428 | `0x69a58c` | **CAST** | `(unique, 0x1000244f, 4)` | `(stack, 0xfffffffffffffeb4, 4)` | Type cast without changing bit representation |
| 2429 | `0x69a58c` | **CAST** | `(unique, 0x10002453, 4)` | `(stack, 0xfffffffffffffeb4, 4)` | Type cast without changing bit representation |
| 2430 | `0x69a590` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10002457, 4), (unique, 0x1000245b, 4)` | Floating-point multiplication |
| 2431 | `0x69a590` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2432 | `0x69a590` | **CAST** | `(unique, 0x10002457, 4)` | `(stack, 0xfffffffffffffeb0, 4)` | Type cast without changing bit representation |
| 2433 | `0x69a590` | **CAST** | `(unique, 0x1000245b, 4)` | `(stack, 0xfffffffffffffeb0, 4)` | Type cast without changing bit representation |
| 2434 | `0x69a594` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 2435 | `0x69a598` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 2436 | `0x69a59c` | **CBRANCH** | `` | `(ram, 0x69a5ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2437 | `0x69a59c` | **COPY** | `(unique, 0x100020c1, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2438 | `0x69a5a0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(unique, 0x1000245f, 4), (register, 0x5040, 4)` | Floating-point division |
| 2439 | `0x69a5a0` | **CAST** | `(unique, 0x1000245f, 4)` | `(stack, 0xfffffffffffffeb0, 4)` | Type cast without changing bit representation |
| 2440 | `0x69a5a4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x10002463, 4), (register, 0x5040, 4)` | Floating-point division |
| 2441 | `0x69a5a4` | **CAST** | `(unique, 0x10002463, 4)` | `(stack, 0xfffffffffffffeb4, 4)` | Type cast without changing bit representation |
| 2442 | `0x69a5a8` | **PIECE** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb0, 4)` | Concatenate two values into a larger one |
| 2443 | `0x69a5a8` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2444 | `0x69a5a8` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2445 | `0x69a5a8` | **COPY** | `(unique, 0x100020c9, 8)` | `(stack, 0xfffffffffffffeb0, 8)` | Direct copy/assignment of a value |
| 2446 | `0x69a5ac` | **MULTIEQUAL** | `(unique, 0x100020d1, 8)` | `(unique, 0x100020b9, 8), (unique, 0x100020c1, 8), (unique, 0x100020c9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x69a5ac` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x69a5ac` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x69a5ac` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x69a5ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x69a5ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x69a5ac` | **PTRSUB** | `(unique, 0x10002477, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 2453 | `0x69a5ac` | **COPY** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x100020d1, 8)` | Direct copy/assignment of a value |
| 2454 | `0x69a5ac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002477, 8)` | Type cast without changing bit representation |
| 2455 | `0x69a5b0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2456 | `0x69a5b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x69a5b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x48f00, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x69a5b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x69a5b0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x69a5b0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x69a5b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x69a5b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x69a5b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x69a5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffeb8, 4)` | Store value to memory address |
| 2465 | `0x69a5bc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x69a5bc` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x69a5bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x69a5bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x69a5bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x69a5bc` | **PTRADD** | `(unique, 0x10001061, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 2471 | `0x69a5bc` | **INT_ADD** | `(unique, 0x10002487, 8)` | `(unique, 0x1000247f, 8), (const, 0x1, 8)` | Integer addition |
| 2472 | `0x69a5bc` | **CAST** | `(unique, 0x1000247f, 8)` | `(unique, 0x10001061, 8)` | Type cast without changing bit representation |
| 2473 | `0x69a5bc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002487, 8)` | Type cast without changing bit representation |
| 2474 | `0x69a5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ff9, 8), (unique, 0x1000248f, 4)` | Store value to memory address |
| 2475 | `0x69a5c4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x69a5c4` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x69a5c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x69a5c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x69a5c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x69a5c4` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2481 | `0x69a5c4` | **SUBPIECE** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2482 | `0x69a5c4` | **PTRSUB** | `(unique, 0x10001ff1, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2483 | `0x69a5c4` | **PTRSUB** | `(unique, 0x10001ff9, 8)` | `(unique, 0x10001ff1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2484 | `0x69a5c4` | **PTRSUB** | `(unique, 0x10002001, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2485 | `0x69a5c4` | **PTRSUB** | `(unique, 0x10002009, 8)` | `(unique, 0x10002001, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2486 | `0x69a5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002009, 8), (unique, 0x10002493, 4)` | Store value to memory address |
| 2487 | `0x69a5c4` | **CAST** | `(unique, 0x1000248f, 4)` | `(stack, 0xfffffffffffffeb0, 4)` | Type cast without changing bit representation |
| 2488 | `0x69a5c4` | **CAST** | `(unique, 0x10002493, 4)` | `(stack, 0xfffffffffffffeb4, 4)` | Type cast without changing bit representation |
| 2489 | `0x69a5c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001079, 8)` | Load value from memory address |
| 2490 | `0x69a5c8` | **PTRSUB** | `(unique, 0x10001079, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2491 | `0x69a5cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328880, 8), (unique, 0x100004c1, 8), (register, 0x4008, 4)` | Direct function call |
| 2492 | `0x69a5cc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2493 | `0x69a5cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x69a5cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x69a5cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x69a5cc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x69a5cc` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x69a5cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x69a5cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x69a5cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x69a5cc` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 2502 | `0x69a5d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2503 | `0x69a5d4` | **CBRANCH** | `` | `(ram, 0x69a5e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2504 | `0x69a5d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002497, 8)` | Load value from memory address |
| 2505 | `0x69a5d8` | **CAST** | `(unique, 0x10002497, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2506 | `0x69a5dc` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2000000000, 8)` | Bitwise OR |
| 2507 | `0x69a5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000249f, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2508 | `0x69a5e0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x69a5e0` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x69a5e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x69a5e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x69a5e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x69a5e0` | **CAST** | `(unique, 0x1000249f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2514 | `0x69a5e4` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 2515 | `0x69a5e4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x69a5e4` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x69a5e4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x69a5e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x69a5e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x69a5e8` | **PTRADD** | `(unique, 0x10001081, 8)` | `(register, 0x40d8, 8), (const, 0xe, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 2521 | `0x69a5e8` | **INT_ADD** | `(unique, 0x100024af, 8)` | `(unique, 0x100024a7, 8), (const, 0x2, 8)` | Integer addition |
| 2522 | `0x69a5e8` | **CAST** | `(unique, 0x100024a7, 8)` | `(unique, 0x10001081, 8)` | Type cast without changing bit representation |
| 2523 | `0x69a5e8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100024af, 8)` | Type cast without changing bit representation |
| 2524 | `0x69a5ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2525 | `0x69a5ec` | **CBRANCH** | `` | `(ram, 0x69a508, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2526 | `0x69a5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x69a5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x69a5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x69a5f0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x69a5f0` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x69a5f0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x69a5f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x69a5f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x69a5f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10001d68, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 2535 | `0x69a5f8` | **CBRANCH** | `` | `(ram, 0x69a670, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2536 | `0x69a600` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100024b7, 4)` | Sign-extend integer to a larger bit-width |
| 2537 | `0x69a600` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x4010, 8), (unique, 0x6db00, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 2538 | `0x69a600` | **CAST** | `(unique, 0x100024b7, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 2539 | `0x69a604` | **SUBPIECE** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x10002011, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2540 | `0x69a604` | **INT_RIGHT** | `(unique, 0x10002011, 8)` | `(unique, 0x100024bb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2541 | `0x69a604` | **CAST** | `(unique, 0x100024bb, 8)` | `(unique, 0x10001d6c, 8)` | Type cast without changing bit representation |
| 2542 | `0x69a60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018b5, 8), (stack, 0xfffffffffffffe8...` | Store value to memory address |
| 2543 | `0x69a60c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x69a60c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x69a60c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x69a60c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x69a60c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x69a60c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2549 | `0x69a60c` | **PTRSUB** | `(unique, 0x100010a1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2550 | `0x69a60c` | **PTRSUB** | `(unique, 0x100018b5, 8)` | `(unique, 0x100010a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2551 | `0x69a610` | **SUBPIECE** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x10001d6c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2552 | `0x69a618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xfffffffffffffe80, 4)` | Store value to memory address |
| 2553 | `0x69a618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 2554 | `0x69a618` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x69a618` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x69a618` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x69a618` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x69a618` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x69a618` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x69a618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x69a618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x69a618` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x69a618` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x69a618` | **PTRSUB** | `(unique, 0x100010a9, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2565 | `0x69a618` | **PTRSUB** | `(unique, 0x100010b9, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2566 | `0x69a618` | **PTRSUB** | `(unique, 0x100018bd, 8)` | `(unique, 0x100010a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2567 | `0x69a618` | **PTRSUB** | `(unique, 0x100018cd, 8)` | `(unique, 0x100010b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2568 | `0x69a618` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100018bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2569 | `0x69a618` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100018cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2570 | `0x69a61c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x40a8, 8)` | Direct function call |
| 2571 | `0x69a61c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x69a61c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x69a61c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x69a61c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x69a61c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x69a61c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x69a61c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x69a61c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x69a620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2580 | `0x69a620` | **PTRSUB** | `(unique, 0x100010c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2581 | `0x69a620` | **PTRSUB** | `(unique, 0x100018dd, 8)` | `(unique, 0x100010c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2582 | `0x69a620` | **PTRSUB** | `(unique, 0x10001cf3, 8)` | `(unique, 0x100018dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2583 | `0x69a620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001cf3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2584 | `0x69a628` | **PTRSUB** | `(unique, 0x100010d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2585 | `0x69a628` | **PTRSUB** | `(unique, 0x100018ed, 8)` | `(unique, 0x100010d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2586 | `0x69a628` | **PTRSUB** | `(unique, 0x10001d03, 8)` | `(unique, 0x100018ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2587 | `0x69a628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001d03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2588 | `0x69a630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2589 | `0x69a634` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2590 | `0x69a638` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2591 | `0x69a638` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000203d, 8), (unique, 0x10002045, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x69a638` | **COPY** | `(unique, 0x1000203d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2593 | `0x69a638` | **COPY** | `(unique, 0x10002045, 8)` | `(unique, 0x100024c3, 8)` | Direct copy/assignment of a value |
| 2594 | `0x69a638` | **CAST** | `(unique, 0x100024c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2595 | `0x69a63c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100018fd, 8)` | Load value from memory address |
| 2596 | `0x69a63c` | **PTRSUB** | `(unique, 0x100010f1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2597 | `0x69a63c` | **PTRSUB** | `(unique, 0x100018fd, 8)` | `(unique, 0x100010f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2598 | `0x69a640` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2599 | `0x69a640` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2600 | `0x69a640` | **PTRSUB** | `(unique, 0x100010f9, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2601 | `0x69a640` | **PTRSUB** | `(unique, 0x10001109, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2602 | `0x69a640` | **PTRSUB** | `(unique, 0x10001905, 8)` | `(unique, 0x100010f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2603 | `0x69a640` | **PTRSUB** | `(unique, 0x10001915, 8)` | `(unique, 0x10001109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2604 | `0x69a640` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001905, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2605 | `0x69a640` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001915, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2606 | `0x69a644` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d23, 8)` | Load value from memory address |
| 2607 | `0x69a644` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2608 | `0x69a644` | **PTRSUB** | `(unique, 0x10001119, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2609 | `0x69a644` | **PTRSUB** | `(unique, 0x10001121, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2610 | `0x69a644` | **PTRSUB** | `(unique, 0x10001925, 8)` | `(unique, 0x10001119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2611 | `0x69a644` | **PTRSUB** | `(unique, 0x1000192d, 8)` | `(unique, 0x10001121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2612 | `0x69a644` | **PTRSUB** | `(unique, 0x10001d23, 8)` | `(unique, 0x10001925, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2613 | `0x69a644` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000192d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2614 | `0x69a648` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2615 | `0x69a648` | **PTRSUB** | `(unique, 0x10001131, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2616 | `0x69a648` | **PTRSUB** | `(unique, 0x1000193d, 8)` | `(unique, 0x10001131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2617 | `0x69a648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000193d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2618 | `0x69a64c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 2619 | `0x69a650` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 2620 | `0x69a650` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2621 | `0x69a654` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 2622 | `0x69a654` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2623 | `0x69a658` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 2624 | `0x69a658` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2625 | `0x69a65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d3b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2626 | `0x69a65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2627 | `0x69a65c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x69a65c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x69a65c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x69a65c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x69a65c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x69a65c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x69a65c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x69a65c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x69a65c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x69a65c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x69a65c` | **PTRSUB** | `(unique, 0x10001141, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2638 | `0x69a65c` | **PTRSUB** | `(unique, 0x10001149, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2639 | `0x69a65c` | **PTRSUB** | `(unique, 0x1000194d, 8)` | `(unique, 0x10001141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2640 | `0x69a65c` | **PTRSUB** | `(unique, 0x10001955, 8)` | `(unique, 0x10001149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2641 | `0x69a65c` | **PTRSUB** | `(unique, 0x10001d3b, 8)` | `(unique, 0x1000194d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2642 | `0x69a65c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001955, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2643 | `0x69a660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2644 | `0x69a660` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x69a660` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x69a660` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x69a660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x69a660` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x69a660` | **PTRSUB** | `(unique, 0x10001159, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2650 | `0x69a660` | **PTRSUB** | `(unique, 0x10001965, 8)` | `(unique, 0x10001159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2651 | `0x69a660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001965, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2652 | `0x69a664` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100024cb, 8)` | Load value from memory address |
| 2653 | `0x69a664` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100024d3, 8)` | Load value from memory address |
| 2654 | `0x69a664` | **PTRSUB** | `(unique, 0x10001169, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2655 | `0x69a664` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10001169, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2656 | `0x69a664` | **CAST** | `(unique, 0x100024cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2657 | `0x69a664` | **CAST** | `(unique, 0x100024d3, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 2658 | `0x69a668` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (const, 0x2000000000, 8)` | Bitwise OR |
| 2659 | `0x69a66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024db, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2660 | `0x69a66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024e3, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 2661 | `0x69a66c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x69a66c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x69a66c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x69a66c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x69a66c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x69a66c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x69a66c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x69a66c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x69a66c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x69a66c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x69a66c` | **PTRSUB** | `(unique, 0x10001179, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2672 | `0x69a66c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10001179, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2673 | `0x69a66c` | **CAST** | `(unique, 0x100024db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2674 | `0x69a66c` | **CAST** | `(unique, 0x100024e3, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 2675 | `0x69a670` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x69a670` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2677 | `0x69a670` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2678 | `0x69a670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x69a670` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2680 | `0x69a670` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2681 | `0x69a670` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2682 | `0x69a670` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2683 | `0x69a670` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2684 | `0x69a674` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x100024eb, 4)` | Signed integer less-than (<) |
| 2685 | `0x69a674` | **CBRANCH** | `` | `(ram, 0x69a684, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2686 | `0x69a674` | **CAST** | `(unique, 0x100024eb, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 2687 | `0x69a678` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2688 | `0x69a67c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 2689 | `0x69a680` | **CBRANCH** | `` | `(ram, 0x69a6e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2690 | `0x69a68c` | **CALL** | `` | `(ram, 0x31ca00, 8), (unique, 0x100024ef, 8), (register, 0x4008, 8)` | Direct function call |
| 2691 | `0x69a68c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x69a68c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x69a68c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x69a68c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x69a68c` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x69a68c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x69a68c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x69a68c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x69a68c` | **PTRSUB** | `(unique, 0x100024ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2700 | `0x69a690` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2701 | `0x69a690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2702 | `0x69a694` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100024f7, 1), (const, 0x7, 1)` | Bitwise AND |
| 2703 | `0x69a694` | **CAST** | `(unique, 0x100024f7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2704 | `0x69a698` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 2705 | `0x69a69c` | **CBRANCH** | `` | `(ram, 0x69a6ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2706 | `0x69a6a8` | **CALL** | `` | `(ram, 0x31ca00, 8), (unique, 0x100024f8, 8), (unique, 0x10002500, 8)` | Direct function call |
| 2707 | `0x69a6a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x69a6a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x69a6a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x69a6a8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x69a6a8` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x69a6a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x69a6a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x69a6a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x69a6a8` | **CAST** | `(unique, 0x100024f8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2716 | `0x69a6a8` | **CAST** | `(unique, 0x10002500, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2717 | `0x69a6ac` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x69a6ac` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x69a6ac` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x69a6ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x69a6ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x69a6b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002508, 4)` | Signed integer less-than (<) |
| 2723 | `0x69a6b0` | **CBRANCH** | `` | `(ram, 0x69a6e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2724 | `0x69a6b0` | **CAST** | `(unique, 0x10002508, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 2725 | `0x69a6b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2726 | `0x69a6b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2727 | `0x69a6b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000250c, 1), (const, 0x7, 1)` | Bitwise AND |
| 2728 | `0x69a6b8` | **CAST** | `(unique, 0x1000250c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2729 | `0x69a6bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2730 | `0x69a6c0` | **CBRANCH** | `` | `(ram, 0x69a6d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2731 | `0x69a6c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2732 | `0x69a6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2733 | `0x69a6cc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000250d, 8), (const, 0x40004, 8)` | Bitwise AND |
| 2734 | `0x69a6cc` | **CAST** | `(unique, 0x1000250d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2735 | `0x69a6d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2736 | `0x69a6d0` | **CBRANCH** | `` | `(ram, 0x69a6e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2737 | `0x69a6d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2738 | `0x69a6d4` | **PTRSUB** | `(unique, 0x100011a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2739 | `0x69a6d4` | **PTRSUB** | `(unique, 0x10001985, 8)` | `(unique, 0x100011a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2740 | `0x69a6d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001985, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2741 | `0x69a6d8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10002515, 8), (const, 0x1000, 8)` | Bitwise OR |
| 2742 | `0x69a6d8` | **CAST** | `(unique, 0x10002515, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2743 | `0x69a6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000251d, 8)` | Store value to memory address |
| 2744 | `0x69a6dc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x69a6dc` | **INDIRECT** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (const, 0x93b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x69a6dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x93b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x69a6dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x69a6dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x69a6dc` | **PTRSUB** | `(unique, 0x100011b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2750 | `0x69a6dc` | **PTRSUB** | `(unique, 0x10001995, 8)` | `(unique, 0x100011b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2751 | `0x69a6dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001995, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2752 | `0x69a6dc` | **CAST** | `(unique, 0x1000251d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2753 | `0x69a6e0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x69a6e0` | **MULTIEQUAL** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x69a6e0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x69a6e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x69a6e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x69a710` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2759 | `0x69a710` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 2760 | `0x69a710` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 2761 | `0x69a710` | **COPY** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8)` | Direct copy/assignment of a value |
| 2762 | `0x69a710` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2763 | `0x69a710` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2764 | `0x69a710` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2765 | `0x69a710` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2766 | `0x69a710` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 2767 | `0x69a710` | **COPY** | `(ram, 0xa765c8, 8)` | `(ram, 0xa765c8, 8)` | Direct copy/assignment of a value |
| 2768 | `0x69a710` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2769 | `0x69a710` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2770 | `0x69a710` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2771 | `0x69a710` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |
| BOOL_OR | Boolean OR |
| INT_MULT | Integer multiplication |
| FLOAT_SQRT | Floating-point square root |
| TRUNC | P-code operation |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_XOR | Bitwise exclusive OR |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar40 | (register, 0x5140, 4) | ? | — | 1285 | 13296 | 12011 |
| fVar40 | (register, 0x5140, 4) | ? | — | 1022 | 13189 | 12167 |
| fVar40 | (register, 0x5140, 4) | ? | — | 1074 | 13189 | 12115 |
| fVar39 | (register, 0x5020, 4) | ? | — | 3863 | 3872 | 9 |
| fVar39 | (register, 0x5020, 4) | ? | — | 1993 | 2016 | 23 |
| fVar39 | (register, 0x50c0, 4) | ? | — | 2228 | 2245 | 17 |
| fVar39 | (register, 0x5140, 4) | ? | — | 508 | 1565 | 1057 |
| __y | (register, 0x5120, 4) | ? | — | 1109 | 13271 | 12162 |
| __y | (register, 0x5120, 4) | ? | — | 1010 | 13203 | 12193 |
| __y | (register, 0x5120, 4) | ? | — | 1064 | 13203 | 12139 |
| fVar38 | (unique, 0x100019a5, 4) | ? | — | 2628 | 17509 | 14881 |
| fVar38 | (unique, 0x10002019, 4) | ? | — | 3816 | 17754 | 13938 |
| fVar38 | (unique, 0x100020b1, 4) | ? | — | 13459 | 17776 | 4317 |
| fVar38 | (unique, 0x100020b5, 4) | ? | — | 13459 | 17777 | 4318 |
| fVar38 | (register, 0x5000, 4) | ? | — | 2595 | 17509 | 14914 |
| fVar38 | (register, 0x5000, 4) | ? | — | 2628 | 17509 | 14881 |
| fVar38 | (register, 0x5000, 4) | ? | — | 2576 | 2590 | 14 |
| fVar38 | (register, 0x5020, 4) | ? | — | 2204 | 2242 | 38 |
| fVar38 | (register, 0x5040, 4) | ? | — | 1285 | 13236 | 11951 |
| fVar38 | (register, 0x5040, 4) | ? | — | 13236 | 13237 | 1 |
| fVar38 | (register, 0x5040, 4) | ? | — | 2383 | 13475 | 11092 |
| fVar38 | (register, 0x5040, 4) | ? | — | 2038 | 13459 | 11421 |
| fVar38 | (register, 0x5040, 4) | ? | — | 2011 | 17776 | 15765 |
| fVar38 | (register, 0x5120, 4) | ? | — | 2907 | 12876 | 9969 |
| fVar38 | (register, 0x5120, 4) | ? | — | 408 | 12876 | 12468 |
| fVar38 | (register, 0x5120, 4) | ? | — | 3844 | 12876 | 9032 |
| fVar38 | (register, 0x51c0, 4) | ? | — | 12425 | 13236 | 811 |
| fVar41 | (register, 0x51a0, 4) | ? | — | 1104 | 13285 | 12181 |
| fVar41 | (register, 0x51a0, 4) | ? | — | 1016 | 13185 | 12169 |
| fVar41 | (register, 0x51a0, 4) | ? | — | 1069 | 13185 | 12116 |
| pCVar12 | (unique, 0x1000204d, 8) | ? | — | 6398 | 17761 | 11363 |
| pCVar12 | (unique, 0x10002055, 8) | ? | — | 6398 | 17762 | 11364 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1792 | 17170 | 15378 |
| pCVar12 | (register, 0x40b8, 8) | ? | — | 17202 | 17227 | 25 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1005 | 2714 | 1709 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 479 | 496 | 17 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1630 | 1641 | 11 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 164 | 165 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 170 | 16837 | 16667 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 178 | 16839 | 16661 |
| uVar15 | (unique, 0x48400, 8) | ? | — | 3681 | 7024 | 3343 |
| uVar15 | (unique, 0x48700, 8) | ? | — | 851 | 17281 | 16430 |
| uVar15 | (unique, 0x48700, 8) | ? | — | 3326 | 7169 | 3843 |
| uVar15 | (unique, 0x48700, 8) | ? | — | 3369 | 7169 | 3800 |
| uVar15 | (unique, 0x1000128c, 8) | ? | — | 858 | 17281 | 16423 |
| uVar15 | (register, 0x4040, 8) | ? | — | 3921 | 7058 | 3137 |
| uVar15 | (register, 0x4040, 8) | ? | — | 3831 | 7058 | 3227 |
| uVar15 | (register, 0x4040, 8) | ? | — | 3920 | 7058 | 3138 |
| uVar15 | (register, 0x4040, 8) | ? | — | 3687 | 7024 | 3337 |
| uVar15 | (register, 0x4040, 8) | ? | — | 540 | 13074 | 12534 |
| uVar15 | (register, 0x4040, 8) | ? | — | 1667 | 6895 | 5228 |
| uVar15 | (register, 0x4048, 8) | ? | — | 3336 | 17281 | 13945 |
| uVar15 | (register, 0x40c8, 8) | ? | — | 2106 | 7980 | 5874 |
| uVar15 | (register, 0x40c8, 8) | ? | — | 1921 | 7980 | 6059 |
| uVar15 | (register, 0x40c8, 8) | ? | — | 2106 | 7980 | 5874 |
| CVar14 | (register, 0x4040, 8) | ? | — | 253 | 17800 | 17547 |
| uVar13 | (register, 0x4040, 4) | ? | — | 1083 | 6890 | 5807 |
| iPedHitDir | (unique, 0x79a00, 1) | ? | — | 2700 | 16020 | 13320 |
| iPedHitDir | (register, 0x4028, 1) | ? | — | 1445 | 16020 | 14575 |
| iPedHitDir | (register, 0x4028, 1) | ? | — | 16018 | 16020 | 2 |
| pCVar19 | (register, 0x4048, 8) | ? | — | 3829 | 16927 | 13098 |
| bVar18 | (unique, 0x24300, 1) | ? | — | 366 | 15850 | 15484 |
| bVar18 | (unique, 0x24300, 1) | ? | — | 3162 | 15915 | 12753 |
| bVar18 | (unique, 0x3cc00, 1) | ? | — | 2687 | 16087 | 13400 |
| bVar18 | (unique, 0x3cc00, 1) | ? | — | 2682 | 16087 | 13405 |
| bVar18 | (unique, 0x4a100, 1) | ? | — | 1686 | 2464 | 778 |
| bVar18 | (unique, 0x100003e5, 1) | ? | — | 15943 | 15949 | 6 |
| bVar18 | (unique, 0x100003e7, 1) | ? | — | 15947 | 15949 | 2 |
| bVar18 | (unique, 0x100003e8, 1) | ? | — | 15949 | 15950 | 1 |
| bVar18 | (register, 0x4048, 1) | ? | — | 16085 | 16087 | 2 |
| auVar17 | (unique, 0x100020b9, 8) | ? | — | 13892 | 17778 | 3886 |
| auVar17 | (unique, 0x100020c1, 8) | ? | — | 13892 | 17779 | 3887 |
| auVar17 | (unique, 0x100020c9, 8) | ? | — | 13892 | 17780 | 3888 |
| auVar17 | (unique, 0x100020d1, 8) | ? | — | 13892 | 17781 | 3889 |
| auVar17 | (register, 0x4040, 8) | ? | — | 1933 | 17918 | 15985 |
| uVar16 | (unique, 0x48700, 8) | ? | — | 3683 | 7158 | 3475 |
| uVar16 | (unique, 0x10001243, 8) | ? | — | 864 | 17261 | 16397 |
| uVar16 | (register, 0x4040, 8) | ? | — | 855 | 17261 | 16406 |
| uVar16 | (register, 0x4040, 8) | ? | — | 3334 | 17261 | 13927 |
| uVar16 | (register, 0x4040, 8) | ? | — | 3329 | 7038 | 3709 |
| uVar16 | (register, 0x4040, 8) | ? | — | 3372 | 7038 | 3666 |
| uVar16 | (register, 0x4048, 8) | ? | — | 3696 | 7158 | 3462 |
| uVar16 | (register, 0x4048, 8) | ? | — | 3527 | 7158 | 3631 |
| uVar16 | (register, 0x4058, 8) | ? | — | 1757 | 7374 | 5617 |
| uVar16 | (register, 0x4058, 8) | ? | — | 1755 | 7374 | 5619 |
| uVar16 | (register, 0x4058, 8) | ? | — | 2457 | 7374 | 4917 |
| uVar16 | (register, 0x4058, 8) | ? | — | 2479 | 7374 | 4895 |
| uVar16 | (register, 0x4058, 8) | ? | — | 2482 | 7374 | 4892 |
| pRVar23 | (unique, 0x1000205d, 8) | ? | — | 7389 | 17763 | 10374 |
| pRVar23 | (unique, 0x10002065, 8) | ? | — | 7389 | 17764 | 10375 |
| pRVar23 | (unique, 0x10002085, 8) | ? | — | 7605 | 17768 | 10163 |
| pRVar23 | (unique, 0x1000208d, 8) | ? | — | 7605 | 17769 | 10164 |
| pRVar23 | (register, 0x4040, 8) | ? | — | 2531 | 17613 | 15082 |
| pRVar23 | (register, 0x4058, 8) | ? | — | 689 | 17005 | 16316 |
| pRVar23 | (register, 0x4070, 8) | ? | — | 3474 | 17000 | 13526 |
| lVar22 | (register, 0x4050, 8) | ? | — | 686 | 17002 | 16316 |
| lVar22 | (register, 0x4050, 8) | ? | — | 7306 | 7307 | 1 |
| lVar22 | (register, 0x4050, 8) | ? | — | 665 | 7306 | 6641 |
| lVar22 | (register, 0x4050, 8) | ? | — | 3444 | 17770 | 14326 |
| local_150 | (unique, 0x1000124c, 8) | ? | — | 13862 | 17263 | 3401 |
| local_150 | (unique, 0x10001d74, 8) | ? | — | 13895 | 17642 | 3747 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13849 | 13911 | 62 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13849 | 13908 | 59 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13850 | 13908 | 58 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13851 | 13909 | 58 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13852 | 13909 | 57 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13853 | 13909 | 56 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13853 | 13908 | 55 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13854 | 13908 | 54 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13908 | 13911 | 3 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13855 | 13911 | 56 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13855 | 13856 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13856 | 13910 | 54 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13857 | 13910 | 53 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13857 | 13858 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13858 | 17642 | 3784 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13859 | 13860 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13860 | 17263 | 3403 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13861 | 17263 | 3402 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13862 | 13904 | 42 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13863 | 13904 | 41 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13863 | 13893 | 30 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13866 | 13889 | 23 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13864 | 13865 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13865 | 13888 | 23 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13867 | 13889 | 22 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13868 | 13889 | 21 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13868 | 13869 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13869 | 13888 | 19 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13870 | 13888 | 18 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13870 | 13871 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13871 | 13872 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13872 | 13873 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13873 | 13887 | 14 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13874 | 13887 | 13 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13874 | 13893 | 19 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13875 | 17642 | 3767 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13875 | 13876 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13876 | 13891 | 15 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13877 | 13891 | 14 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13877 | 13878 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13878 | 17642 | 3764 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13879 | 13907 | 28 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13879 | 13901 | 22 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13880 | 13900 | 20 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13880 | 13901 | 21 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13895 | 13907 | 12 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13881 | 13906 | 25 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13881 | 13906 | 25 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13896 | 13906 | 10 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13846 | 17778 | 3932 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13848 | 17780 | 3932 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13882 | 17781 | 3899 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13882 | 17747 | 3865 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13883 | 13896 | 13 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13884 | 13905 | 21 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13884 | 13905 | 21 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13885 | 13905 | 20 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13885 | 13886 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 13886 | 13886 | 0 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 3716 | 17786 | 14070 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 3690 | 17787 | 14097 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 13638 | 13688 | 50 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 925 | 13689 | 12764 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 2976 | 13689 | 10713 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 13640 | 13689 | 49 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 3524 | 13701 | 10177 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 2957 | 13688 | 10731 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 13688 | 13689 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 2980 | 13689 | 10709 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 13689 | 13701 | 12 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | ? | — | 13701 | 17788 | 4087 |
| uVar21 | (register, 0x4048, 8) | ? | — | 2982 | 2989 | 7 |
| lVar20 | (unique, 0x10002095, 8) | ? | — | 7670 | 17770 | 10100 |
| lVar20 | (register, 0x4048, 8) | ? | — | 694 | 7186 | 6492 |
| lVar20 | (register, 0x4048, 8) | ? | — | 686 | 7186 | 6500 |
| lVar20 | (register, 0x4048, 8) | ? | — | 694 | 7186 | 6492 |
| lVar20 | (register, 0x4078, 8) | ? | — | 3479 | 7670 | 4191 |
| lVar20 | (register, 0x4078, 8) | ? | — | 3479 | 7670 | 4191 |
| colModelA | (register, 0x40b8, 8) | ? | — | 496 | 16991 | 16495 |
| colModelA | (register, 0x40b8, 8) | ? | — | 86 | 16830 | 16744 |
| colModelA | (register, 0x40b8, 8) | ? | — | 249 | 7942 | 7693 |
| pCVar25 | (register, 0x4000, 8) | ? | — | 1841 | 1848 | 7 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 3193 | 17020 | 13827 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 2053 | 17194 | 15141 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 2161 | 17213 | 15052 |
| pCVar25 | (register, 0x4050, 8) | ? | — | 3619 | 16975 | 13356 |
| pCVar25 | (register, 0x40b0, 8) | ? | — | 190 | 16844 | 16654 |
| pCVar25 | (register, 0x40c0, 8) | ? | — | 458 | 496 | 38 |
| pCVar25 | (register, 0x40c0, 8) | ? | — | 1545 | 17128 | 15583 |
| bReturnAllCollisions | (register, 0x40b0, 1) | ? | — | 496 | 15864 | 15368 |
| bReturnAllCollisions | (register, 0x40b0, 1) | ? | — | 15862 | 15864 | 2 |
| bReturnAllCollisions | (register, 0x40b0, 1) | ? | — | 15863 | 15864 | 1 |
| local_148 | (unique, 0x48f00, 4) | ? | — | 1935 | 13945 | 12010 |
| local_148 | (unique, 0x10001254, 4) | ? | — | 13925 | 17264 | 3339 |
| local_148 | (unique, 0x10001d7c, 4) | ? | — | 13957 | 17643 | 3686 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13912 | 13973 | 61 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13912 | 13970 | 58 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13913 | 13970 | 57 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13914 | 13971 | 57 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13915 | 13971 | 56 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13916 | 13971 | 55 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13916 | 13970 | 54 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13917 | 13970 | 53 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13970 | 13973 | 3 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13918 | 13973 | 55 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13918 | 13919 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13919 | 13972 | 53 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13920 | 13972 | 52 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13920 | 13921 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13921 | 17643 | 3722 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13922 | 13923 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13923 | 17264 | 3341 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13924 | 17264 | 3340 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13925 | 13966 | 41 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13926 | 13966 | 40 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13926 | 13955 | 29 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13929 | 13952 | 23 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13927 | 13928 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13928 | 13951 | 23 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13930 | 13952 | 22 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13931 | 13952 | 21 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13931 | 13932 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13932 | 13951 | 19 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13933 | 13951 | 18 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13933 | 13934 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13934 | 13935 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13935 | 13936 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13936 | 13950 | 14 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13937 | 13950 | 13 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13937 | 13955 | 18 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13938 | 17643 | 3705 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13938 | 13939 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13939 | 13954 | 15 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13940 | 13954 | 14 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13940 | 13941 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13941 | 17643 | 3702 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13942 | 13969 | 27 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13942 | 13963 | 21 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13943 | 13962 | 19 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13943 | 13963 | 20 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13957 | 13969 | 12 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13944 | 13968 | 24 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13944 | 13968 | 24 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13958 | 13968 | 10 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 2087 | 13946 | 11859 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13946 | 13958 | 12 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13947 | 13967 | 20 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13947 | 13967 | 20 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13948 | 13967 | 19 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13948 | 13949 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 13949 | 13949 | 0 |
| local_100 | (unique, 0x10001258, 4) | ? | — | 888 | 17265 | 16377 |
| local_100 | (register, 0x5000, 4) | ? | — | 2953 | 13129 | 10176 |
| local_100 | (register, 0x5000, 4) | ? | — | 13129 | 17869 | 4740 |
| local_100 | (register, 0x5000, 4) | ? | — | 2888 | 13129 | 10241 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 14098 | 14159 | 61 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 14098 | 14156 | 58 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 14099 | 14156 | 57 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 14100 | 14157 | 57 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 14101 | 14157 | 56 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 14102 | 14157 | 55 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 14102 | 14156 | 54 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 14103 | 14156 | 53 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 14156 | 14159 | 3 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 14104 | 14159 | 55 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 14104 | 14105 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 14105 | 14158 | 53 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 14106 | 14158 | 52 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 14106 | 14107 | 1 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 581 | 14110 | 13529 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 3276 | 14109 | 10833 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 14109 | 17265 | 3156 |
| local_100 | (stack, 0xffffffffffffff08, 4) | ? | — | 14110 | 17265 | 3155 |
| pCVar24 | (unique, 0x1000206d, 8) | ? | — | 7475 | 17765 | 10290 |
| pCVar24 | (unique, 0x1000207d, 8) | ? | — | 7475 | 17767 | 10292 |
| pCVar24 | (register, 0x4060, 8) | ? | — | 7475 | 17129 | 9654 |
| pCVar29 | (unique, 0x23700, 8) | ? | — | 7986 | 17177 | 9191 |
| pCVar29 | (unique, 0x23700, 8) | ? | — | 7986 | 17935 | 9949 |
| pCVar29 | (register, 0x40d8, 8) | ? | — | 7986 | 17200 | 9214 |
| local_cc | (unique, 0x10001269, 4) | ? | — | 3151 | 17270 | 14119 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14472 | 14533 | 61 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14472 | 14530 | 58 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14473 | 14530 | 57 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14474 | 14531 | 57 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14475 | 14531 | 56 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14476 | 14531 | 55 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14476 | 14530 | 54 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14477 | 14530 | 53 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14530 | 14533 | 3 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14478 | 14533 | 55 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14478 | 14479 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14479 | 14532 | 53 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14480 | 14532 | 52 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14480 | 14481 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3612 | 14484 | 10872 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14482 | 14483 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14483 | 17270 | 2787 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 14484 | 17270 | 2786 |
| pCVar28 | (register, 0x40b0, 8) | ? | — | 1641 | 7925 | 6284 |
| pCVar28 | (register, 0x40b0, 8) | ? | — | 1609 | 7925 | 6316 |
| pCVar28 | (register, 0x40b0, 8) | ? | — | 1627 | 7925 | 6298 |
| pCVar28 | (register, 0x40c8, 8) | ? | — | 496 | 7983 | 7487 |
| pCVar28 | (register, 0x40c8, 8) | ? | — | 456 | 7983 | 7527 |
| pCVar28 | (register, 0x40c8, 8) | ? | — | 476 | 7983 | 7507 |
| pCVar27 | (register, 0x40a8, 8) | ? | — | 2159 | 17214 | 15055 |
| pCVar27 | (register, 0x40c0, 8) | ? | — | 17180 | 17913 | 733 |
| iVar26 | (unique, 0x22f00, 4) | ? | — | 1803 | 13371 | 11568 |
| iVar26 | (unique, 0x78c00, 4) | ? | — | 1798 | 13372 | 11574 |
| iVar26 | (register, 0x40c0, 4) | ? | — | 1803 | 13372 | 11569 |
| iVar26 | (register, 0x40c0, 4) | ? | — | 1681 | 13372 | 11691 |
| iVar26 | (register, 0x40c0, 4) | ? | — | 13370 | 13371 | 1 |
| RVar33 | (register, 0x5000, 4) | ? | — | 436 | 12886 | 12450 |
| RVar33 | (register, 0x5000, 4) | ? | — | 8331 | 12886 | 4555 |
| RVar33 | (register, 0x5000, 4) | ? | — | 3955 | 12886 | 8931 |
| fVar32 | (unique, 0x10000283, 4) | ? | — | 13256 | 13259 | 3 |
| fVar32 | (unique, 0x1000037e, 4) | ? | — | 1273 | 13572 | 12299 |
| fVar32 | (unique, 0x100020a9, 4) | ? | — | 13259 | 17774 | 4515 |
| fVar32 | (unique, 0x100020ad, 4) | ? | — | 13259 | 17775 | 4516 |
| fVar32 | (register, 0x5000, 4) | ? | — | 576 | 12934 | 12358 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1479 | 13256 | 11777 |
| fVar32 | (register, 0x5000, 4) | ? | — | 13256 | 13257 | 1 |
| fVar32 | (register, 0x5000, 4) | ? | — | 8401 | 13572 | 5171 |
| fVar32 | (register, 0x5000, 4) | ? | — | 13232 | 13572 | 340 |
| fVar32 | (register, 0x5020, 4) | ? | — | 2872 | 13132 | 10260 |
| fVar32 | (register, 0x50a0, 4) | ? | — | 3253 | 3276 | 23 |
| fVar32 | (register, 0x5180, 4) | ? | — | 13176 | 13220 | 44 |
| fVar32 | (register, 0x5180, 4) | ? | — | 13176 | 13177 | 1 |
| fVar32 | (register, 0x51e0, 4) | ? | — | 12620 | 13176 | 556 |
| fVar31 | (unique, 0x10001d68, 4) | ? | — | 13485 | 17640 | 4155 |
| fVar31 | (unique, 0x1000209d, 4) | ? | — | 12906 | 17771 | 4865 |
| fVar31 | (unique, 0x100020a1, 4) | ? | — | 12906 | 17772 | 4866 |
| fVar31 | (unique, 0x100020a5, 4) | ? | — | 13166 | 17773 | 4607 |
| fVar31 | (register, 0x5000, 4) | ? | — | 240 | 3983 | 3743 |
| fVar31 | (register, 0x5000, 4) | ? | — | 3857 | 3872 | 15 |
| fVar31 | (register, 0x5000, 4) | ? | — | 3882 | 3912 | 30 |
| fVar31 | (register, 0x5000, 4) | ? | — | 3933 | 3944 | 11 |
| fVar31 | (register, 0x5020, 4) | ? | — | 780 | 797 | 17 |
| fVar31 | (register, 0x5040, 4) | ? | — | 3419 | 3430 | 11 |
| fVar31 | (register, 0x5060, 4) | ? | — | 3247 | 3271 | 24 |
| fVar31 | (register, 0x50a0, 4) | ? | — | 2222 | 2243 | 21 |
| fVar31 | (register, 0x5160, 4) | ? | — | 12903 | 17640 | 4737 |
| fVar31 | (register, 0x5160, 4) | ? | — | 11785 | 17640 | 5855 |
| fVar31 | (register, 0x5160, 4) | ? | — | 12904 | 17640 | 4736 |
| fVar31 | (register, 0x5160, 4) | ? | — | 12904 | 12906 | 2 |
| fVar31 | (register, 0x5160, 4) | ? | — | 11787 | 12904 | 1117 |
| fVar31 | (register, 0x5160, 4) | ? | — | 12906 | 13166 | 260 |
| fVar31 | (register, 0x5160, 4) | ? | — | 12906 | 12907 | 1 |
| fVar31 | (register, 0x5160, 4) | ? | — | 11799 | 13166 | 1367 |
| local_a8 | (unique, 0x10001d80, 8) | ? | — | 14583 | 17644 | 3061 |
| local_a8 | (unique, 0x100020d9, 8) | ? | — | 14551 | 17782 | 3231 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 65 | 14599 | 14534 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14538 | 14596 | 58 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14539 | 14596 | 57 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14540 | 14597 | 57 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14541 | 14597 | 56 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14542 | 14597 | 55 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14542 | 14596 | 54 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14543 | 14596 | 53 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14596 | 14599 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14544 | 14599 | 55 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14544 | 14545 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14545 | 14598 | 53 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14546 | 14598 | 52 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14546 | 14547 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14534 | 17644 | 3110 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14548 | 14549 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14549 | 17784 | 3235 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14550 | 17783 | 3233 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14551 | 14592 | 41 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14552 | 14592 | 40 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14552 | 14581 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14555 | 14578 | 23 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14553 | 14554 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14554 | 14577 | 23 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14556 | 14578 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14557 | 14578 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14557 | 14558 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14558 | 14577 | 19 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14559 | 14577 | 18 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14559 | 14560 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14560 | 14561 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14561 | 14562 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14562 | 14576 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14563 | 14576 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14563 | 14581 | 18 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14564 | 17644 | 3080 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14564 | 14565 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14565 | 14580 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14566 | 14580 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14566 | 14567 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14567 | 17644 | 3077 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14568 | 14595 | 27 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14568 | 14589 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14569 | 14588 | 19 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14569 | 14589 | 20 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14583 | 14595 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14570 | 14594 | 24 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14570 | 14594 | 24 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14584 | 14594 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14571 | 14585 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14571 | 14572 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14572 | 14585 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14573 | 14593 | 20 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14573 | 14593 | 20 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14535 | 14593 | 58 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14574 | 14575 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 14575 | 14575 | 0 |
| iVar30 | (unique, 0x78c00, 4) | ? | — | 1793 | 13410 | 11617 |
| iVar30 | (unique, 0x79a00, 4) | ? | — | 1781 | 13410 | 11629 |
| iVar30 | (register, 0x40e0, 4) | ? | — | 1793 | 13410 | 11617 |
| fVar37 | (register, 0x5000, 4) | ? | — | 1273 | 10734 | 9461 |
| fVar37 | (register, 0x50c0, 4) | ? | — | 1325 | 10734 | 9409 |
| fVar37 | (register, 0x50c0, 4) | ? | — | 1297 | 10734 | 9437 |
| fVar37 | (register, 0x5100, 4) | ? | — | 1113 | 13546 | 12433 |
| fVar36 | (register, 0x5000, 4) | ? | — | 211 | 12830 | 12619 |
| fVar36 | (register, 0x5000, 4) | ? | — | 1999 | 2021 | 22 |
| fVar36 | (register, 0x5040, 4) | ? | — | 2210 | 2244 | 34 |
| fVar36 | (register, 0x5100, 4) | ? | — | 1838 | 12816 | 10978 |
| fVar36 | (register, 0x5100, 4) | ? | — | 95 | 12816 | 12721 |
| fVar36 | (register, 0x5100, 4) | ? | — | 12816 | 12829 | 13 |
| fVar36 | (register, 0x5100, 4) | ? | — | 119 | 12829 | 12710 |
| fVar36 | (register, 0x5100, 4) | ? | — | 12829 | 12830 | 1 |
| fVar36 | (register, 0x5100, 4) | ? | — | 3985 | 12830 | 8845 |
| uVar35 | (register, 0x5064, 4) | ? | — | 17731 | 17863 | 132 |
| uVar34 | (register, 0x5060, 4) | ? | — | 17730 | 17862 | 132 |
| pEntity | (register, 0x4008, 8) | ? | — | 479 | 17946 | 17467 |
| aColPoints | (register, 0x4010, 8) | ? | — | 496 | 17202 | 16706 |
| bVar4 | (unique, 0x1000039f, 1) | ? | — | 15865 | 15866 | 1 |
| bVar4 | (unique, 0x100003a1, 1) | ? | — | 15865 | 15867 | 2 |
| bVar4 | (unique, 0x100003a2, 1) | ? | — | 15865 | 15868 | 3 |
| bVar4 | (unique, 0x1000043a, 1) | ? | — | 2475 | 16030 | 13555 |
| bVar4 | (unique, 0x1000043b, 1) | ? | — | 16030 | 16031 | 1 |
| bVar4 | (unique, 0x1000043c, 1) | ? | — | 16030 | 16032 | 2 |
| uVar3 | (unique, 0x48700, 8) | ? | — | 2255 | 2264 | 9 |
| uVar3 | (unique, 0x1000126d, 8) | ? | — | 17271 | 17856 | 585 |
| uVar3 | (unique, 0x10001d6c, 8) | ? | — | 13635 | 17937 | 4302 |
| uVar3 | (unique, 0x100020e1, 8) | ? | — | 17271 | 17783 | 512 |
| uVar3 | (unique, 0x100020e9, 8) | ? | — | 17271 | 17784 | 513 |
| uVar3 | (unique, 0x100020f9, 8) | ? | — | 17641 | 17786 | 145 |
| uVar3 | (unique, 0x10002101, 8) | ? | — | 17641 | 17787 | 146 |
| uVar3 | (unique, 0x10002109, 8) | ? | — | 17641 | 17788 | 147 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 5030 | 16973 | 11943 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 5032 | 17024 | 11992 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 5035 | 17222 | 12187 |
| pCVar2 | (unique, 0x1000201d, 8) | ? | — | 5030 | 17755 | 12725 |
| pCVar2 | (unique, 0x10002025, 8) | ? | — | 5030 | 17756 | 12726 |
| pCVar2 | (unique, 0x1000202d, 8) | ? | — | 5032 | 17757 | 12725 |
| pCVar2 | (unique, 0x10002035, 8) | ? | — | 5032 | 17758 | 12726 |
| pCVar2 | (unique, 0x1000203d, 8) | ? | — | 5035 | 17759 | 12724 |
| pCVar2 | (unique, 0x10002045, 8) | ? | — | 5035 | 17760 | 12725 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 16861 | 17941 | 1080 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 2236 | 12854 | 10618 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 1765 | 17906 | 16141 |
| uVar8 | (unique, 0x10001d64, 4) | ? | — | 12856 | 17890 | 5034 |
| uVar8 | (register, 0x4000, 4) | ? | — | 496 | 17837 | 17341 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1641 | 17639 | 15998 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 1765 | 12860 | 11095 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 6339 | 17948 | 11609 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 1921 | 17936 | 16015 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 12856 | 17907 | 5051 |
| bVar7 | (register, 0x4000, 1) | ? | — | 953 | 956 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1191 | 1202 | 11 |
| bVar7 | (register, 0x4000, 1) | ? | — | 2096 | 2099 | 3 |
| bVar6 | (unique, 0x10000362, 1) | ? | — | 13540 | 13542 | 2 |
| bVar6 | (unique, 0x10000363, 1) | ? | — | 13542 | 13543 | 1 |
| bVar6 | (unique, 0x100003dd, 1) | ? | — | 15939 | 15967 | 28 |
| bVar6 | (unique, 0x100003e0, 1) | ? | — | 15939 | 15942 | 3 |
| bVar6 | (unique, 0x100003e1, 1) | ? | — | 15939 | 17838 | 1899 |
| bVar6 | (unique, 0x100003e2, 1) | ? | — | 15944 | 15945 | 1 |
| bVar6 | (unique, 0x100003e3, 1) | ? | — | 15945 | 15955 | 10 |
| bVar6 | (unique, 0x100003e4, 1) | ? | — | 15944 | 15946 | 2 |
| bVar6 | (unique, 0x100003ed, 1) | ? | — | 15939 | 17839 | 1900 |
| bVar6 | (unique, 0x1000046e, 1) | ? | — | 16809 | 16810 | 1 |
| bVar6 | (unique, 0x1000046f, 1) | ? | — | 16810 | 16811 | 1 |
| bVar6 | (register, 0x108, 1) | ? | — | 381 | 16810 | 16429 |
| bVar6 | (register, 0x108, 1) | ? | — | 983 | 15975 | 14992 |
| bVar6 | (register, 0x108, 1) | ? | — | 1730 | 13542 | 11812 |
| bVar6 | (register, 0x4000, 1) | ? | — | 2806 | 2811 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1455 | 1460 | 5 |
| bVar5 | (unique, 0x100003e9, 1) | ? | — | 15943 | 15953 | 10 |
| bVar5 | (unique, 0x100003eb, 1) | ? | — | 15951 | 15953 | 2 |
| bVar5 | (unique, 0x100003ec, 1) | ? | — | 15953 | 15954 | 1 |
| bVar5 | (unique, 0x1000046a, 1) | ? | — | 2682 | 16813 | 14131 |
| this | (register, 0x4000, 8) | ? | — | 1455 | 17947 | 16492 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| aColPoints | CColPoint * | 1 |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar8 | uint | (register, 0x4000, 4) |
| uVar8 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar40 | (register, 0x5140, 4) | 0x699fe0 | FLOAT_LESSEQUAL@0x69a018, FLOAT_LESSEQUAL@0x69a100, FLOAT_LESSEQUAL@0x69a078, FLOAT_SUB... |
| __y | (register, 0x5120, 4) | 0x699fe0 | FLOAT_MULT@0x699ffc, FLOAT_MULT@0x699ffc, FLOAT_LESS@0x69a0b4, FLOAT_LESS@0x69a0c0, CAL... |
| fVar38 | (unique, 0x100019a5, 4) | 0x69a190 | FLOAT_LESS@0x69a18c, FLOAT_ADD@0x69a1a0, FLOAT_DIV@0x69a1bc |
| fVar38 | (register, 0x5040, 4) | 0x69a078 | FLOAT_SUB@0x69a094 |
| fVar38 | (register, 0x5040, 4) | 0x69a55c | FLOAT_DIV@0x69a55c, FLOAT_DIV@0x69a560 |
| fVar38 | (register, 0x5120, 4) | 0x699898 | FLOAT_ADD@0x699b24, FLOAT_SUB@0x699b30, FLOAT_ADD@0x699e68, FLOAT_SUB@0x699e7c |
| fVar41 | (register, 0x51a0, 4) | 0x699fe0 | FLOAT_MULT@0x699ff8, FLOAT_MULT@0x699ff8, FLOAT_LESS@0x69a0cc, FLOAT_LESS@0x69a0d0, FLO... |
| pCVar12 | (register, 0x4000, 8) | 0x69a454 | PTRADD@0x69a454, CALL@0x69a45c |
| uVar15 | (unique, 0x1000128c, 8) | 0x699da4 | INT_RIGHT@0x699da4 |
| uVar15 | (register, 0x4040, 8) | 0x699a90 | INT_RIGHT@0x699a90 |
| uVar15 | (register, 0x4040, 8) | 0x699b44 | INT_AND@0x699b44 |
| uVar15 | (register, 0x4048, 8) | 0x699db4 | STORE@0x699db4, MULTIEQUAL@0x699da4, MULTIEQUAL@0x699da4 |
| uVar15 | (register, 0x40c8, 8) | 0x69a508 | INT_SUB@0x69a5e4 |
| iPedHitDir | (register, 0x4028, 1) | 0x69a1e4 | CALL@0x69a20c |
| bVar18 | (unique, 0x3cc00, 1) | 0x69a1d0 | INT_ADD@0x69a1d4 |
| bVar18 | (unique, 0x100003e7, 1) | 0x699bbc | INT_OR@0x699bd8 |
| auVar17 | (unique, 0x100020d1, 8) | 0x69a5ac | COPY@0x69a5ac |
| uVar16 | (unique, 0x10001243, 8) | 0x699da4 | INT_RIGHT@0x699e1c, INT_RIGHT@0x699e40 |
| uVar16 | (register, 0x4040, 8) | 0x699db4 | STORE@0x699db4, MULTIEQUAL@0x699da4, MULTIEQUAL@0x699da4 |
| uVar16 | (register, 0x4048, 8) | 0x699b44 | STORE@0x699b4c |
| uVar16 | (register, 0x4058, 8) | 0x69a430 | INT_OR@0x69a430 |
| pRVar23 | (register, 0x4058, 8) | 0x699c0c | PTRADD@0x699c0c, LOAD@0x699c0c |
| pRVar23 | (register, 0x4070, 8) | 0x699bbc | PTRADD@0x699bbc, PTRADD@0x699bc0, LOAD@0x699bc0 |
| lVar22 | (register, 0x4050, 8) | 0x699bf4 | PTRADD@0x699c04, INT_SUB@0x699c08 |
| lVar22 | (register, 0x4050, 8) | 0x699bf0 | MULTIEQUAL@0x699bf4 |
| local_150 | (unique, 0x1000124c, 8) | 0x699da4 | INDIRECT@0x699f70 |
| local_150 | (unique, 0x10001d74, 8) | 0x6999dc | MULTIEQUAL@0x69a340, MULTIEQUAL@0x69a47c |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x6997e0 | INDIRECT@0x6997f8 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x699810 | MULTIEQUAL@0x69981c |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x69981c | INDIRECT@0x6998e4, MULTIEQUAL@0x6998f8 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x6998f8 | INDIRECT@0x6998fc |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x699f88 | INDIRECT@0x699fa8 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x69a1e4 | INDIRECT@0x69a20c |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x69a234 | INDIRECT@0x69a238 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x69a26c | INDIRECT@0x69a270 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x69a274 | INDIRECT@0x69a2c8, MULTIEQUAL@0x69a2dc, MULTIEQUAL@0x6999dc, MULTIEQUAL@0x6999dc, MULTI... |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x69a2dc | INDIRECT@0x69a2e0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x69a340 | INDIRECT@0x69a3d4, MULTIEQUAL@0x69a454, MULTIEQUAL@0x69a470, MULTIEQUAL@0x69a470, MULTI... |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x69a454 | INDIRECT@0x69a45c |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x69a470 | MULTIEQUAL@0x69a340, MULTIEQUAL@0x69a47c |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x69a47c | INDIRECT@0x69a498, MULTIEQUAL@0x69a4a4, MULTIEQUAL@0x69a4a4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x69a4a4 | MULTIEQUAL@0x69a5f0, MULTIEQUAL@0x69a5f0, MULTIEQUAL@0x69a5f0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x69a5f0 | INDIRECT@0x69a61c, MULTIEQUAL@0x69a670 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x69a670 | INDIRECT@0x69a68c |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x699f30 | MULTIEQUAL@0x699f4c |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x699f4c | MULTIEQUAL@0x699f88, MULTIEQUAL@0x699f88 |
| local_180 | (stack, 0xfffffffffffffe80, 8) | 0x699f88 | COPY@0x69a2a0 |
| lVar20 | (register, 0x4048, 8) | 0x699c0c | INT_ADD@0x699c10 |
| lVar20 | (register, 0x4078, 8) | 0x699bbc | INT_ADD@0x699bc4 |
| colModelA | (register, 0x40b8, 8) | 0x69981c | PTRSUB@0x699880, PTRSUB@0x699894, PTRSUB@0x699b70, PTRSUB@0x699b7c, PTRSUB@0x699aac, PT... |
| bReturnAllCollisions | (register, 0x40b0, 1) | 0x6998d4 | CALL@0x699920 |
| local_148 | (unique, 0x10001254, 4) | 0x699da4 | INDIRECT@0x699f70 |
| local_148 | (unique, 0x10001d7c, 4) | 0x6999dc | MULTIEQUAL@0x69a340, MULTIEQUAL@0x69a47c |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x6997e0 | INDIRECT@0x6997f8 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x699810 | MULTIEQUAL@0x69981c |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x69981c | INDIRECT@0x6998e4, MULTIEQUAL@0x6998f8 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x6998f8 | INDIRECT@0x6998fc |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x699f88 | INDIRECT@0x699fa8 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x69a1e4 | INDIRECT@0x69a20c |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x69a234 | INDIRECT@0x69a238 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x69a26c | INDIRECT@0x69a270 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x69a274 | INDIRECT@0x69a2c8, MULTIEQUAL@0x69a2dc, MULTIEQUAL@0x6999dc, MULTIEQUAL@0x6999dc, MULTI... |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x69a2dc | INDIRECT@0x69a2e0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x69a340 | INDIRECT@0x69a3d4, MULTIEQUAL@0x69a454, MULTIEQUAL@0x69a470, MULTIEQUAL@0x69a470, MULTI... |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x69a454 | INDIRECT@0x69a45c |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x69a470 | MULTIEQUAL@0x69a340, MULTIEQUAL@0x69a47c |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x69a47c | INDIRECT@0x69a498, MULTIEQUAL@0x69a4a4, MULTIEQUAL@0x69a4a4 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x69a4a4 | MULTIEQUAL@0x69a5f0, MULTIEQUAL@0x69a5f0, MULTIEQUAL@0x69a5f0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x69a5f0 | INDIRECT@0x69a61c, MULTIEQUAL@0x69a670 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x69a670 | INDIRECT@0x69a68c |
| local_100 | (unique, 0x10001258, 4) | 0x699da4 | FLOAT_ADD@0x699e30, FLOAT_ADD@0x699e5c |
| local_100 | (register, 0x5000, 4) | 0x699f30 | STORE@0x699f34 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x6997e0 | INDIRECT@0x6997f8 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x699810 | MULTIEQUAL@0x69981c |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x69981c | INDIRECT@0x6998e4, MULTIEQUAL@0x6998f8 |
| local_100 | (stack, 0xffffffffffffff08, 4) | 0x6998f8 | INDIRECT@0x6998fc |
| pCVar24 | (register, 0x4060, 8) | 0x69981c | PTRSUB@0x69987c, PTRSUB@0x699a00, PTRSUB@0x699a0c, PTRSUB@0x699a1c, PTRSUB@0x699a38, PT... |
| pCVar29 | (register, 0x40d8, 8) | 0x69a508 | PTRADD@0x69a50c, PTRADD@0x69a510, PTRADD@0x69a528, PTRADD@0x69a5bc, PTRSUB@0x69a5c8, PT... |
| local_cc | (unique, 0x10001269, 4) | 0x699da4 | FLOAT_LESS@0x699df0, STORE@0x699e18 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x6997e0 | INDIRECT@0x6997f8 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x699810 | MULTIEQUAL@0x69981c |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x69981c | INDIRECT@0x6998e4, MULTIEQUAL@0x6998f8 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x6998f8 | INDIRECT@0x6998fc |
| pCVar28 | (register, 0x40b0, 8) | 0x69a2dc | CALL@0x69a304 |
| pCVar28 | (register, 0x40c8, 8) | 0x6998f8 | CALL@0x699920 |
| iVar26 | (register, 0x40c0, 4) | 0x69a470 | INT_ADD@0x69a470 |
| iVar26 | (register, 0x40c0, 4) | 0x69a340 | INT_SEXT@0x69a350, INT_SEXT@0x69a3b4, INT_SEXT@0x69a3c4, INT_SLESS@0x69a444, INT_SEXT@0... |
| RVar33 | (register, 0x5000, 4) | 0x699898 | STORE@0x699898 |
| fVar32 | (unique, 0x10000283, 4) | 0x69a0b0 | MULTIEQUAL@0x69a234 |
| fVar32 | (unique, 0x1000037e, 4) | 0x69a078 | FLOAT_SUB@0x69a088 |
| fVar32 | (register, 0x5000, 4) | 0x69a234 | CALL@0x69a238 |
| fVar32 | (register, 0x5180, 4) | 0x699fa8 | FLOAT_LESSEQUAL@0x69a018 |
| fVar31 | (unique, 0x10001d68, 4) | 0x6999dc | FLOAT_LESS@0x69a5f4 |
| fVar31 | (register, 0x5160, 4) | 0x699f88 | MULTIEQUAL@0x6999dc, MULTIEQUAL@0x6999dc, MULTIEQUAL@0x6999dc, MULTIEQUAL@0x6999dc |
| fVar31 | (register, 0x5160, 4) | 0x699f4c | MULTIEQUAL@0x699f88, MULTIEQUAL@0x699f88 |
| fVar31 | (register, 0x5160, 4) | 0x699f30 | MULTIEQUAL@0x699f4c |
| local_a8 | (unique, 0x10001d80, 8) | 0x6999dc | MULTIEQUAL@0x69a340, MULTIEQUAL@0x69a47c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6997e0 | INDIRECT@0x6997f8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x699810 | MULTIEQUAL@0x69981c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x69981c | INDIRECT@0x6998e4, MULTIEQUAL@0x6998f8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6998f8 | INDIRECT@0x6998fc |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x699f88 | INDIRECT@0x699fa8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x69a1e4 | INDIRECT@0x69a20c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x69a234 | INDIRECT@0x69a238 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x69a26c | INDIRECT@0x69a270 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x69a274 | INDIRECT@0x69a2c8, MULTIEQUAL@0x69a2dc, MULTIEQUAL@0x6999dc, MULTIEQUAL@0x6999dc, MULTI... |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x69a2dc | INDIRECT@0x69a2e0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x69a340 | INDIRECT@0x69a3d4, MULTIEQUAL@0x69a454, MULTIEQUAL@0x69a470, MULTIEQUAL@0x69a470, MULTI... |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x69a454 | INDIRECT@0x69a45c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x69a470 | MULTIEQUAL@0x69a340, MULTIEQUAL@0x69a47c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x69a47c | INDIRECT@0x69a498, MULTIEQUAL@0x69a4a4, MULTIEQUAL@0x69a4a4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x69a4a4 | MULTIEQUAL@0x69a508, MULTIEQUAL@0x69a5f0, MULTIEQUAL@0x69a5f0, MULTIEQUAL@0x69a5f0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x69a508 | INDIRECT@0x69a5b0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x69a5f0 | INDIRECT@0x69a61c, MULTIEQUAL@0x69a670 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x69a670 | SUBPIECE@0x69a678, INDIRECT@0x69a68c |
| iVar30 | (register, 0x40e0, 4) | 0x69a454 | INT_ADD@0x69a460 |
| fVar37 | (register, 0x50c0, 4) | 0x69a09c | FLOAT_MULT@0x69a0a8 |
| fVar36 | (register, 0x5100, 4) | 0x69981c | FLOAT_LESS@0x69a488, STORE@0x69a4a0, CALL@0x69a498 |
| fVar36 | (register, 0x5100, 4) | 0x699810 | MULTIEQUAL@0x69981c |
| fVar36 | (register, 0x5100, 4) | 0x6997e0 | MULTIEQUAL@0x699810, MULTIEQUAL@0x699810 |
| bVar4 | (unique, 0x1000039f, 1) | 0x699898 | BOOL_NEGATE@0x699928 |
| bVar4 | (unique, 0x1000043a, 1) | 0x69a3e4 | BOOL_OR@0x69a330 |
| uVar3 | (unique, 0x1000126d, 8) | 0x699da4 | CAST@0x699dd8, COPY@0x699f70 |
| uVar3 | (unique, 0x10001d6c, 8) | 0x6999dc | CAST@0x69a604, SUBPIECE@0x69a610 |
| pCVar2 | (unique, 0x3b500, 8) | 0x699b1c | PTRSUB@0x699b20 |
| pCVar2 | (unique, 0x3b500, 8) | 0x699d28 | PTRSUB@0x699d2c, PTRSUB@0x699d2c, PTRSUB@0x699d30 |
| pCVar2 | (unique, 0x3b500, 8) | 0x69a638 | PTRSUB@0x69a644, PTRSUB@0x69a644, PTRSUB@0x69a648 |
| uVar8 | (unique, 0x10001d64, 4) | 0x6999dc | CAST@0x6999dc, MULTIEQUAL@0x69a340, MULTIEQUAL@0x69a47c |
| uVar8 | (register, 0x40b0, 4) | 0x69a340 | INT_SUB@0x69a43c, MULTIEQUAL@0x69a470, MULTIEQUAL@0x69a470, MULTIEQUAL@0x69a470, MULTIE... |
| uVar8 | (register, 0x40b0, 4) | 0x69a670 | CAST@0x69a674, CAST@0x69a6b0, COPY@0x69a710 |
| uVar8 | (register, 0x40b0, 4) | 0x69a47c | CAST@0x69a4d0, INT_ZEXT@0x69a4fc, CAST@0x69a600, INT_ADD@0x69a64c, MULTIEQUAL@0x69a670 |
| uVar8 | (register, 0x40b0, 4) | 0x69a470 | MULTIEQUAL@0x69a340, CAST@0x69a478, MULTIEQUAL@0x69a47c |
| bVar6 | (unique, 0x10000362, 1) | 0x69a3e4 | INT_XOR@0x69a3e8 |
| bVar6 | (unique, 0x100003dd, 1) | 0x699c24 | BOOL_NEGATE@0x699e3c, BOOL_OR@0x699ed0 |
| bVar6 | (unique, 0x100003e2, 1) | 0x699bf4 | MULTIEQUAL@0x699c0c |
| bVar6 | (unique, 0x100003e3, 1) | 0x699c0c | INT_OR@0x699c1c |
| bVar6 | (unique, 0x1000046e, 1) | 0x699858 | INT_AND@0x6999a0 |
| bVar5 | (unique, 0x100003eb, 1) | 0x699bbc | INT_OR@0x699bdc |

### SSA Def-Use Graph

Nodes: 485 | Edges: 1535

## Decompiler AST

Nodes: 5757 | Edges: 5756

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6996dc | — |
| block_1 | BlockNode | B1 | 0x699754 | — |
| block_2 | BlockNode | B2 | 0x69975c | — |
| block_3 | BlockNode | B3 | 0x69976c | — |
| block_4 | BlockNode | B4 | 0x699790 | — |
| block_5 | BlockNode | B5 | 0x69979c | — |
| block_6 | BlockNode | B6 | 0x6997ac | — |
| block_7 | BlockNode | B7 | 0x6997c0 | — |
| block_8 | BlockNode | B8 | 0x6997dc | — |
| block_9 | BlockNode | B9 | 0x6997c8 | — |
| block_10 | BlockNode | B10 | 0x6997e0 | — |
| block_11 | BlockNode | B11 | 0x69980c | — |
| block_12 | BlockNode | B12 | 0x699800 | — |
| block_13 | BlockNode | B13 | 0x699810 | — |
| block_14 | BlockNode | B14 | 0x69981c | — |
| block_15 | BlockNode | B15 | 0x699824 | — |
| block_16 | BlockNode | B16 | 0x69982c | — |
| block_17 | BlockNode | B17 | 0x699834 | — |
| block_18 | BlockNode | B18 | 0x699854 | — |
| block_19 | BlockNode | B19 | 0x699844 | — |
| block_20 | BlockNode | B20 | 0x699858 | — |
| block_21 | BlockNode | B21 | 0x6999e4 | — |
| block_22 | BlockNode | B22 | 0x6999ec | — |
| block_23 | BlockNode | B23 | 0x699870 | — |
| block_24 | BlockNode | B24 | 0x6999f4 | — |
| block_25 | BlockNode | B25 | 0x6999f8 | — |
| block_26 | BlockNode | B26 | 0x699a00 | — |
| block_27 | BlockNode | B27 | 0x699a1c | — |
| block_28 | BlockNode | B28 | 0x699a38 | — |
| block_29 | BlockNode | B29 | 0x699a4c | — |
| block_30 | BlockNode | B30 | 0x699a90 | — |
| block_31 | BlockNode | B31 | 0x699b5c | — |
| block_32 | BlockNode | B32 | 0x699a94 | — |
| block_33 | BlockNode | B33 | 0x699b80 | — |
| block_34 | BlockNode | B34 | 0x699898 | — |
| block_35 | BlockNode | B35 | 0x6998b4 | — |
| block_36 | BlockNode | B36 | 0x6998c4 | — |
| block_37 | BlockNode | B37 | 0x6998a8 | — |
| block_38 | BlockNode | B38 | 0x6998cc | — |
| block_39 | BlockNode | B39 | 0x6998d4 | — |
| block_40 | BlockNode | B40 | 0x6998e0 | — |
| block_41 | BlockNode | B41 | 0x6998f8 | — |
| block_42 | BlockNode | B42 | 0x6999cc | — |
| block_43 | BlockNode | B43 | 0x69992c | — |
| block_44 | BlockNode | B44 | 0x699abc | — |
| block_45 | BlockNode | B45 | 0x699ac4 | — |
| block_46 | BlockNode | B46 | 0x699ad0 | — |
| block_47 | BlockNode | B47 | 0x699ae4 | — |
| block_48 | BlockNode | B48 | 0x699afc | — |
| block_49 | BlockNode | B49 | 0x699b04 | — |
| block_50 | BlockNode | B50 | 0x699b0c | — |
| block_51 | BlockNode | B51 | 0x699b1c | — |
| block_52 | BlockNode | B52 | 0x699b1c | — |
| block_53 | BlockNode | B53 | 0x699b30 | — |
| block_54 | BlockNode | B54 | 0x699b44 | — |
| block_55 | BlockNode | B55 | 0x69996c | — |
| block_56 | BlockNode | B56 | 0x699974 | — |
| block_57 | BlockNode | B57 | 0x699990 | — |
| block_58 | BlockNode | B58 | 0x6999ac | — |
| block_59 | BlockNode | B59 | 0x699b8c | — |
| block_60 | BlockNode | B60 | 0x6999b4 | — |
| block_61 | BlockNode | B61 | 0x699b94 | — |
| block_62 | BlockNode | B62 | 0x699ba4 | — |
| block_63 | BlockNode | B63 | 0x699bbc | — |
| block_64 | BlockNode | B64 | 0x699be4 | — |
| block_65 | BlockNode | B65 | 0x6999c0 | — |
| block_66 | BlockNode | B66 | 0x699bf0 | — |
| block_67 | BlockNode | B67 | 0x699bf4 | — |
| block_68 | BlockNode | B68 | 0x699c0c | — |
| block_69 | BlockNode | B69 | 0x699c24 | — |
| block_70 | BlockNode | B70 | 0x699ca0 | — |
| block_71 | BlockNode | B71 | 0x699c30 | — |
| block_72 | BlockNode | B72 | 0x699ce8 | — |
| block_73 | BlockNode | B73 | 0x699cf8 | — |
| block_74 | BlockNode | B74 | 0x699d84 | — |
| block_75 | BlockNode | B75 | 0x699d00 | — |
| block_76 | BlockNode | B76 | 0x699d28 | — |
| block_77 | BlockNode | B77 | 0x699d28 | — |
| block_78 | BlockNode | B78 | 0x699d6c | — |
| block_79 | BlockNode | B79 | 0x699dac | — |
| block_80 | BlockNode | B80 | 0x699d78 | — |
| block_81 | BlockNode | B81 | 0x699db4 | — |
| block_82 | BlockNode | B82 | 0x699dc8 | — |
| block_83 | BlockNode | B83 | 0x699da4 | — |
| block_84 | BlockNode | B84 | 0x699dd8 | — |
| block_85 | BlockNode | B85 | 0x699de8 | — |
| block_86 | BlockNode | B86 | 0x699df8 | — |
| block_87 | BlockNode | B87 | 0x699e10 | — |
| block_88 | BlockNode | B88 | 0x699e18 | — |
| block_89 | BlockNode | B89 | 0x699e1c | — |
| block_90 | BlockNode | B90 | 0x699e20 | — |
| block_91 | BlockNode | B91 | 0x699e3c | — |
| block_92 | BlockNode | B92 | 0x699e40 | — |
| block_93 | BlockNode | B93 | 0x699e94 | — |
| block_94 | BlockNode | B94 | 0x699ea4 | — |
| block_95 | BlockNode | B95 | 0x699ed4 | — |
| block_96 | BlockNode | B96 | 0x699ee4 | — |
| block_97 | BlockNode | B97 | 0x699f08 | — |
| block_98 | BlockNode | B98 | 0x699e4c | — |
| block_99 | BlockNode | B99 | 0x699ef0 | — |
| block_100 | BlockNode | B100 | 0x699f3c | — |
| block_101 | BlockNode | B101 | 0x699f00 | — |
| block_102 | BlockNode | B102 | 0x699e68 | — |
| block_103 | BlockNode | B103 | 0x699f28 | — |
| block_104 | BlockNode | B104 | 0x699e74 | — |
| block_105 | BlockNode | B105 | 0x699f30 | — |
| block_106 | BlockNode | B106 | 0x699f4c | — |
| block_107 | BlockNode | B107 | 0x699f7c | — |
| block_108 | BlockNode | B108 | 0x699f20 | — |
| block_109 | BlockNode | B109 | 0x699f88 | — |
| block_110 | BlockNode | B110 | 0x699fa4 | — |
| block_111 | BlockNode | B111 | 0x699fa8 | — |
| block_112 | BlockNode | B112 | 0x699fcc | — |
| block_113 | BlockNode | B113 | 0x699fe0 | — |
| block_114 | BlockNode | B114 | 0x699fec | — |
| block_115 | BlockNode | B115 | 0x69a020 | — |
| block_116 | BlockNode | B116 | 0x69a028 | — |
| block_117 | BlockNode | B117 | 0x69a034 | — |
| block_118 | BlockNode | B118 | 0x69a0e4 | — |
| block_119 | BlockNode | B119 | 0x69a0ec | — |
| block_120 | BlockNode | B120 | 0x69a0f0 | — |
| block_121 | BlockNode | B121 | 0x69a108 | — |
| block_122 | BlockNode | B122 | 0x69a114 | — |
| block_123 | BlockNode | B123 | 0x69a154 | — |
| block_124 | BlockNode | B124 | 0x69a040 | — |
| block_125 | BlockNode | B125 | 0x69a070 | — |
| block_126 | BlockNode | B126 | 0x69a078 | — |
| block_127 | BlockNode | B127 | 0x69a098 | — |
| block_128 | BlockNode | B128 | 0x69a09c | — |
| block_129 | BlockNode | B129 | 0x69a0ac | — |
| block_130 | BlockNode | B130 | 0x69a0b0 | — |
| block_131 | BlockNode | B131 | 0x69a0b8 | — |
| block_132 | BlockNode | B132 | 0x69a0c8 | — |
| block_133 | BlockNode | B133 | 0x69a0d0 | — |
| block_134 | BlockNode | B134 | 0x69a16c | — |
| block_135 | BlockNode | B135 | 0x69a190 | — |
| block_136 | BlockNode | B136 | 0x69a1a0 | — |
| block_137 | BlockNode | B137 | 0x69a1b4 | — |
| block_138 | BlockNode | B138 | 0x69a1d0 | — |
| block_139 | BlockNode | B139 | 0x69a1d0 | — |
| block_140 | BlockNode | B140 | 0x69a0d8 | — |
| block_141 | BlockNode | B141 | 0x69a1e4 | — |
| block_142 | BlockNode | B142 | 0x69a234 | — |
| block_143 | BlockNode | B143 | 0x69a26c | — |
| block_144 | BlockNode | B144 | 0x69a274 | — |
| block_145 | BlockNode | B145 | 0x69a2a4 | — |
| block_146 | BlockNode | B146 | 0x69a2b0 | — |
| block_147 | BlockNode | B147 | 0x69a2bc | — |
| block_148 | BlockNode | B148 | 0x69a2c4 | — |
| block_149 | BlockNode | B149 | 0x69a2dc | — |
| block_150 | BlockNode | B150 | 0x6999dc | — |
| block_151 | BlockNode | B151 | 0x69a314 | — |
| block_152 | BlockNode | B152 | 0x69a340 | — |
| block_153 | BlockNode | B153 | 0x69a348 | — |
| block_154 | BlockNode | B154 | 0x69a350 | — |
| block_155 | BlockNode | B155 | 0x69a390 | — |
| block_156 | BlockNode | B156 | 0x69a3a0 | — |
| block_157 | BlockNode | B157 | 0x69a3ac | — |
| block_158 | BlockNode | B158 | 0x69a3b4 | — |
| block_159 | BlockNode | B159 | 0x69a3c4 | — |
| block_160 | BlockNode | B160 | 0x69a360 | — |
| block_161 | BlockNode | B161 | 0x69a3dc | — |
| block_162 | BlockNode | B162 | 0x69a374 | — |
| block_163 | BlockNode | B163 | 0x69a37c | — |
| block_164 | BlockNode | B164 | 0x69a3e4 | — |
| block_165 | BlockNode | B165 | 0x69a3f0 | — |
| block_166 | BlockNode | B166 | 0x69a400 | — |
| block_167 | BlockNode | B167 | 0x69a428 | — |
| block_168 | BlockNode | B168 | 0x69a414 | — |
| block_169 | BlockNode | B169 | 0x69a324 | — |
| block_170 | BlockNode | B170 | 0x69a334 | — |
| block_171 | BlockNode | B171 | 0x69a41c | — |
| block_172 | BlockNode | B172 | 0x69a3f4 | — |
| block_173 | BlockNode | B173 | 0x69a430 | — |
| block_174 | BlockNode | B174 | 0x69a43c | — |
| block_175 | BlockNode | B175 | 0x69a448 | — |
| block_176 | BlockNode | B176 | 0x69a454 | — |
| block_177 | BlockNode | B177 | 0x69a46c | — |
| block_178 | BlockNode | B178 | 0x69a470 | — |
| block_179 | BlockNode | B179 | 0x69a47c | — |
| block_180 | BlockNode | B180 | 0x69a48c | — |
| block_181 | BlockNode | B181 | 0x69a4a0 | — |
| block_182 | BlockNode | B182 | 0x69a494 | — |
| block_183 | BlockNode | B183 | 0x69a4a4 | — |
| block_184 | BlockNode | B184 | 0x69a4b4 | — |
| block_185 | BlockNode | B185 | 0x69a4c4 | — |
| block_186 | BlockNode | B186 | 0x69a4cc | — |
| block_187 | BlockNode | B187 | 0x69a4d4 | — |
| block_188 | BlockNode | B188 | 0x69a508 | — |
| block_189 | BlockNode | B189 | 0x69a528 | — |
| block_190 | BlockNode | B190 | 0x69a534 | — |
| block_191 | BlockNode | B191 | 0x69a588 | — |
| block_192 | BlockNode | B192 | 0x69a5a0 | — |
| block_193 | BlockNode | B193 | 0x69a540 | — |
| block_194 | BlockNode | B194 | 0x69a558 | — |
| block_195 | BlockNode | B195 | 0x69a55c | — |
| block_196 | BlockNode | B196 | 0x69a5ac | — |
| block_197 | BlockNode | B197 | 0x69a5d8 | — |
| block_198 | BlockNode | B198 | 0x69a5e4 | — |
| block_199 | BlockNode | B199 | 0x69a5f0 | — |
| block_200 | BlockNode | B200 | 0x69a5fc | — |
| block_201 | BlockNode | B201 | 0x69a638 | — |
| block_202 | BlockNode | B202 | 0x69a638 | — |
| block_203 | BlockNode | B203 | 0x69a670 | — |
| block_204 | BlockNode | B204 | 0x69a678 | — |
| block_205 | BlockNode | B205 | 0x69a684 | — |
| block_206 | BlockNode | B206 | 0x69a6a0 | — |
| block_207 | BlockNode | B207 | 0x69a6ac | — |
| block_208 | BlockNode | B208 | 0x69a6b4 | — |
| block_209 | BlockNode | B209 | 0x69a6c4 | — |
| block_210 | BlockNode | B210 | 0x69a6d4 | — |
| block_211 | BlockNode | B211 | 0x69a6e0 | — |
| stmt_0 | StmtNode | assignment | 0x6996dc | 0 |
| expr_1 | ExprNode | (unique, 0x10002019, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x699714 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff58, 8) (const, 0x3f8000003f800000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x69971c | 2 |
| expr_5 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69971c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x69971c | 4 |
| expr_9 | ExprNode | (unique, 0x100004c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69971c | 5 |
| expr_11 | ExprNode | (unique, 0x10001295, 8) (unique, 0x100004c9, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69971c | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10001295, 8), (const, 0x32, 8) | — | — |
| stmt_14 | StmtNode | load | 0x699730 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x699730 | 8 |
| expr_17 | ExprNode | (unique, 0x10000479, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x699730 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000479, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x699738 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x699738 | 11 |
| expr_23 | ExprNode | (unique, 0x100004e1, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x699738 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004e1, 8), (const, 0x9, 8) | — | — |
| stmt_26 | StmtNode | load | 0x69973c | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69973c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x699748 | 15 |
| expr_31 | ExprNode | (register, 0x5100, 4) (const, 0xc47a4000, 4) | — | — |
| stmt_32 | StmtNode | load | 0x69974c | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69974c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x699750 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000212d, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x699750 | 19 |
| expr_39 | ExprNode | None (ram, 0x69981c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x699750 | 20 |
| expr_41 | ExprNode | (unique, 0x1000206d, 8) (register, 0x4060, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x699750 | 21 |
| expr_43 | ExprNode | (unique, 0x1000212d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | load | 0x699754 | 22 |
| expr_45 | ExprNode | (unique, 0x10001f5d, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x699754 | 23 |
| expr_47 | ExprNode | (unique, 0x100004f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x699754 | 24 |
| expr_49 | ExprNode | (unique, 0x100012b5, 8) (unique, 0x100004f9, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x699754 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100012b5, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x699758 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000343, 1), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x699758 | 27 |
| expr_55 | ExprNode | None (ram, 0x69981c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x699758 | 28 |
| expr_57 | ExprNode | (unique, 0x10000343, 1) (unique, 0x1000212e, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x699758 | 29 |
| expr_59 | ExprNode | (unique, 0x1000212e, 8) (unique, 0x10001f5d, 8) | — | — |
| stmt_60 | StmtNode | load | 0x69975c | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x69975c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x699760 | 32 |
| expr_65 | ExprNode | (register, 0x5100, 4) (const, 0xc47a4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x699768 | 33 |
| expr_67 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10002136, 4), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x699768 | 34 |
| expr_69 | ExprNode | None (ram, 0x699810, 1), (unique, 0x1d00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x699768 | 35 |
| expr_71 | ExprNode | (unique, 0x10002136, 4) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x699778 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_74 | StmtNode | load | 0x699784 | 37 |
| expr_75 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x699784 | 38 |
| expr_77 | ExprNode | (unique, 0x10000481, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x699784 | 39 |
| expr_79 | ExprNode | (unique, 0x100011c9, 8) (unique, 0x10000481, 8), (const, 0x178, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x699784 | 40 |
| expr_81 | ExprNode | (unique, 0x100012c5, 8) (unique, 0x100011c9, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x699784 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100012c5, 8), (const, 0xe, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x699788 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x35, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x69978c | 43 |
| expr_87 | ExprNode | None (ram, 0x699810, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x699790 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x699790 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_92 | StmtNode | call | 0x699794 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x699794 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0xa4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x699794 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xa4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x699794 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xa4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x699794 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xa4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x699794 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xa4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x699794 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xa4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x699794 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0xa4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x699794 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xa4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x699794 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff23, 1) (stack, 0xffffffffffffff23, 1), (const, 0xa4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x699794 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff25, 1) (stack, 0xffffffffffffff25, 1), (const, 0xa4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x699794 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xa4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x699794 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xa4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x699794 | 59 |
| expr_119 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0xa4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x699794 | 60 |
| expr_121 | ExprNode | (ram, 0xa765c8, 8) (ram, 0xa765c8, 8), (const, 0xa4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x699794 | 61 |
| expr_123 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xa4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x699794 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x699794 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x699798 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x699798 | 65 |
| expr_131 | ExprNode | None (ram, 0x699810, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x69979c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x69979c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_136 | StmtNode | call | 0x6997a0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6997a0 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0xaa, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6997a0 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xaa, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6997a0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xaa, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6997a0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xaa, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6997a0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xaa, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6997a0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xaa, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6997a0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0xaa, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6997a0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xaa, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6997a0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff23, 1) (stack, 0xffffffffffffff23, 1), (const, 0xaa, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6997a0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff25, 1) (stack, 0xffffffffffffff25, 1), (const, 0xaa, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6997a0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xaa, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6997a0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xaa, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6997a0 | 81 |
| expr_163 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0xaa, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6997a0 | 82 |
| expr_165 | ExprNode | (ram, 0xa765c8, 8) (ram, 0xa765c8, 8), (const, 0xaa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6997a0 | 83 |
| expr_167 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xaa, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6997a0 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6997a0 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xaa, 4) | — | — |
| stmt_172 | StmtNode | load | 0x6997a4 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6997a4 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6997a8 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x6997a8 | 89 |
| expr_179 | ExprNode | None (ram, 0x699810, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | load | 0x6997ac | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6997ac | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_184 | StmtNode | call | 0x6997b0 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6997b0 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0xb2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6997b0 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xb2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6997b0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xb2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6997b0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xb2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6997b0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xb2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6997b0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xb2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6997b0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0xb2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6997b0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xb2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6997b0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff23, 1) (stack, 0xffffffffffffff23, 1), (const, 0xb2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6997b0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff25, 1) (stack, 0xffffffffffffff25, 1), (const, 0xb2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6997b0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xb2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6997b0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xb2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6997b0 | 105 |
| expr_211 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0xb2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6997b0 | 106 |
| expr_213 | ExprNode | (ram, 0xa765c8, 8) (ram, 0xa765c8, 8), (const, 0xb2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6997b0 | 107 |
| expr_215 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xb2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6997b0 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6997b0 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb2, 4) | — | — |
| stmt_220 | StmtNode | load | 0x6997b4 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6997b4 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6997b8 | 112 |
| expr_225 | ExprNode | (unique, 0x10001f65, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6997b8 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6997b8 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10001f65, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6997bc | 115 |
| expr_231 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000345, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x6997bc | 116 |
| expr_233 | ExprNode | None (ram, 0x699810, 1), (unique, 0x30c00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6997bc | 117 |
| expr_235 | ExprNode | (unique, 0x10000344, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6997bc | 118 |
| expr_237 | ExprNode | (unique, 0x10000345, 1) (unique, 0x10000344, 1), (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | load | 0x6997c0 | 119 |
| expr_239 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6997c0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000549, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6997c0 | 121 |
| expr_243 | ExprNode | (unique, 0x100012d5, 8) (unique, 0x10000549, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6997c0 | 122 |
| expr_245 | ExprNode | (unique, 0x100019c3, 8) (unique, 0x100012d5, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6997c0 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x100019c3, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6997c4 | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x6997c4 | 125 |
| expr_251 | ExprNode | None (ram, 0x6997dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | load | 0x6997c8 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_254 | StmtNode | load | 0x6997c8 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6997c8 | 128 |
| expr_257 | ExprNode | (unique, 0xef00, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6997c8 | 129 |
| expr_259 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40b0, 8), (const, 0x14, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6997cc | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | call | 0x6997d0 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x6997d0 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0xd3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6997d0 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xd3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6997d0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xd3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6997d0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xd3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6997d0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xd3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6997d0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xd3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6997d0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0xd3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6997d0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xd3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6997d0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff23, 1) (stack, 0xffffffffffffff23, 1), (const, 0xd3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6997d0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff25, 1) (stack, 0xffffffffffffff25, 1), (const, 0xd3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6997d0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xd3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6997d0 | 143 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6996dc | (unique, 0x10002019, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10002019, 4) | (ram, 0xcdc580, 4) | inferred |
| 1 | 0x699714 | (stack, 0xffffffffffffff58, 8) = copy((const, 0x3f8000003f800000, 8)) | (stack, 0xffffffffffffff58, 8) | (const, 0x3f8000003f800000, 8) | inferred |
| 2 | 0x69971c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x69971c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x69971c | (unique, 0x100004c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x69971c | (unique, 0x10001295, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 8)) | (unique, 0x10001295, 8) | (unique, 0x100004c9, 8), (const, 0x0, 8) | inferred |
| 6 | 0x69971c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001295, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001295, 8), (const, 0x32, 8) | inferred |
| 7 | 0x699730 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x699730 | (unique, 0x10000479, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000479, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 9 | 0x699730 | (unique, 0xe300, 8) = ptradd((unique, 0x10000479, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000479, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x699738 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x699738 | (unique, 0x100004e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100004e1, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 12 | 0x699738 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004e1, 8), (const, 0x9, 8) | inferred |
| 13 | 0x69973c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x69973c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 15 | 0x699748 | (register, 0x5100, 4) = copy((const, 0xc47a4000, 4)) | (register, 0x5100, 4) | (const, 0xc47a4000, 4) | inferred |
| 16 | 0x69974c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x69974c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x30, 8) | inferred |
| 18 | 0x699750 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000212d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000212d, 1), (const, 0x0, 1) | inferred |
| 19 | 0x699750 | if ((unique, 0x30c00, 1)) goto (ram, 0x69981c, 1) |  | (ram, 0x69981c, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x699750 | (unique, 0x1000206d, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000206d, 8) | (register, 0x4060, 8) | inferred |
| 21 | 0x699750 | (unique, 0x1000212d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000212d, 1) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x699754 | (unique, 0x10001f5d, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001f5d, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x699754 | (unique, 0x100004f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x699754 | (unique, 0x100012b5, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x0, 8)) | (unique, 0x100012b5, 8) | (unique, 0x100004f9, 8), (const, 0x0, 8) | inferred |
| 25 | 0x699754 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100012b5, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100012b5, 8), (const, 0x28, 8) | inferred |
| 26 | 0x699758 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000343, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000343, 1), (const, 0x0, 8) | inferred |
| 27 | 0x699758 | if ((unique, 0x30c00, 1)) goto (ram, 0x69981c, 1) |  | (ram, 0x69981c, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x699758 | (unique, 0x10000343, 1) = int_and((unique, 0x1000212e, 8), (const, 0x1, 8)) | (unique, 0x10000343, 1) | (unique, 0x1000212e, 8), (const, 0x1, 8) | inferred |
| 29 | 0x699758 | (unique, 0x1000212e, 8) = cast((unique, 0x10001f5d, 8)) | (unique, 0x1000212e, 8) | (unique, 0x10001f5d, 8) | inferred |
| 30 | 0x69975c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x69975c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 32 | 0x699760 | (register, 0x5100, 4) = copy((const, 0xc47a4000, 4)) | (register, 0x5100, 4) | (const, 0xc47a4000, 4) | inferred |
| 33 | 0x699768 | (unique, 0x1d00, 1) = int_less((unique, 0x10002136, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10002136, 4), (const, 0x2, 4) | inferred |
| 34 | 0x699768 | if ((unique, 0x1d00, 1)) goto (ram, 0x699810, 1) |  | (ram, 0x699810, 1), (unique, 0x1d00, 1) | inferred |
| 35 | 0x699768 | (unique, 0x10002136, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10002136, 4) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x699778 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 37 | 0x699784 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x699784 | (unique, 0x10000481, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000481, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 39 | 0x699784 | (unique, 0x100011c9, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x178, 8)) | (unique, 0x100011c9, 8) | (unique, 0x10000481, 8), (const, 0x178, 8) | inferred |
| 40 | 0x699784 | (unique, 0x100012c5, 8) = ptradd((unique, 0x100011c9, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100012c5, 8) | (unique, 0x100011c9, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 41 | 0x699784 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100012c5, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100012c5, 8), (const, 0xe, 8) | inferred |
| 42 | 0x699788 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x35, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x35, 2) | inferred |
| 43 | 0x69978c | if ((register, 0x108, 1)) goto (ram, 0x699810, 1) |  | (ram, 0x699810, 1), (register, 0x108, 1) | inferred |
| 44 | 0x699790 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x699790 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 46 | 0x699794 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x699794 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xa4, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xa4, 4) | inferred |
| 48 | 0x699794 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xa4, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xa4, 4) | inferred |
| 49 | 0x699794 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xa4, 4) | inferred |
| 50 | 0x699794 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xa4, 4) | inferred |
| 51 | 0x699794 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xa4, 4) | inferred |
| 52 | 0x699794 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xa4, 4) | inferred |
| 53 | 0x699794 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xa4, 4) | inferred |
| 54 | 0x699794 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xa4, 4) | inferred |
| 55 | 0x699794 | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0xa4, 4) | inferred |
| 56 | 0x699794 | (stack, 0xffffffffffffff25, 1) = indirect((stack, 0xffffffffffffff25, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffff25, 1) | (stack, 0xffffffffffffff25, 1), (const, 0xa4, 4) | inferred |
| 57 | 0x699794 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xa4, 4) | inferred |
| 58 | 0x699794 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xa4, 4) | inferred |
| 59 | 0x699794 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xa4, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xa4, 4) | inferred |
| 60 | 0x699794 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0xa4, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0xa4, 4) | inferred |
| 61 | 0x699794 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa4, 4) | inferred |
| 62 | 0x699794 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa4, 4) | inferred |
| 63 | 0x699794 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa4, 4) | inferred |
| 64 | 0x699798 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x699798 | if ((unique, 0x31600, 1)) goto (ram, 0x699810, 1) |  | (ram, 0x699810, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x69979c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x69979c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 68 | 0x6997a0 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x6997a0 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xaa, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xaa, 4) | inferred |
| 70 | 0x6997a0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xaa, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xaa, 4) | inferred |
| 71 | 0x6997a0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xaa, 4) | inferred |
| 72 | 0x6997a0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xaa, 4) | inferred |
| 73 | 0x6997a0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xaa, 4) | inferred |
| 74 | 0x6997a0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xaa, 4) | inferred |
| 75 | 0x6997a0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xaa, 4) | inferred |
| 76 | 0x6997a0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xaa, 4) | inferred |
| 77 | 0x6997a0 | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0xaa, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0xaa, 4) | inferred |
| 78 | 0x6997a0 | (stack, 0xffffffffffffff25, 1) = indirect((stack, 0xffffffffffffff25, 1), (const, 0xaa, 4)) | (stack, 0xffffffffffffff25, 1) | (stack, 0xffffffffffffff25, 1), (const, 0xaa, 4) | inferred |
| 79 | 0x6997a0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xaa, 4) | inferred |
| 80 | 0x6997a0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xaa, 4) | inferred |
| 81 | 0x6997a0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xaa, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xaa, 4) | inferred |
| 82 | 0x6997a0 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0xaa, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0xaa, 4) | inferred |
| 83 | 0x6997a0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xaa, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xaa, 4) | inferred |
| 84 | 0x6997a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 85 | 0x6997a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xaa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xaa, 4) | inferred |
| 86 | 0x6997a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x6997a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 88 | 0x6997a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6997a8 | if ((unique, 0x31600, 1)) goto (ram, 0x699810, 1) |  | (ram, 0x699810, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x6997ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6997ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 92 | 0x6997b0 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x6997b0 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xb2, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xb2, 4) | inferred |
| 94 | 0x6997b0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xb2, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xb2, 4) | inferred |
| 95 | 0x6997b0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xb2, 4) | inferred |
| 96 | 0x6997b0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xb2, 4) | inferred |
| 97 | 0x6997b0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xb2, 4) | inferred |
| 98 | 0x6997b0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xb2, 4) | inferred |
| 99 | 0x6997b0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xb2, 4) | inferred |
| 100 | 0x6997b0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xb2, 4) | inferred |
| 101 | 0x6997b0 | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0xb2, 4) | inferred |
| 102 | 0x6997b0 | (stack, 0xffffffffffffff25, 1) = indirect((stack, 0xffffffffffffff25, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff25, 1) | (stack, 0xffffffffffffff25, 1), (const, 0xb2, 4) | inferred |
| 103 | 0x6997b0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xb2, 4) | inferred |
| 104 | 0x6997b0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xb2, 4) | inferred |
| 105 | 0x6997b0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xb2, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xb2, 4) | inferred |
| 106 | 0x6997b0 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0xb2, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0xb2, 4) | inferred |
| 107 | 0x6997b0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb2, 4) | inferred |
| 108 | 0x6997b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 109 | 0x6997b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb2, 4) | inferred |
| 110 | 0x6997b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x6997b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 112 | 0x6997b8 | (unique, 0x10001f65, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001f65, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x6997b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 114 | 0x6997b8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10001f65, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10001f65, 4), (const, 0x0, 4) | inferred |
| 115 | 0x6997bc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000345, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000345, 1), (const, 0x0, 1) | inferred |
| 116 | 0x6997bc | if ((unique, 0x30c00, 1)) goto (ram, 0x699810, 1) |  | (ram, 0x699810, 1), (unique, 0x30c00, 1) | inferred |
| 117 | 0x6997bc | (unique, 0x10000344, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000344, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 118 | 0x6997bc | (unique, 0x10000345, 1) = int_and((unique, 0x10000344, 1), (const, 0x1, 1)) | (unique, 0x10000345, 1) | (unique, 0x10000344, 1), (const, 0x1, 1) | inferred |
| 119 | 0x6997c0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x6997c0 | (unique, 0x10000549, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6997c0 | (unique, 0x100012d5, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x0, 8)) | (unique, 0x100012d5, 8) | (unique, 0x10000549, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6997c0 | (unique, 0x100019c3, 8) = ptrsub((unique, 0x100012d5, 8), (const, 0x0, 8)) | (unique, 0x100019c3, 8) | (unique, 0x100012d5, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6997c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100019c3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100019c3, 8), (const, 0x18, 8) | inferred |
| 124 | 0x6997c4 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6997c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6997dc, 1) |  | (ram, 0x6997dc, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x6997c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 127 | 0x6997c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 128 | 0x6997c8 | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 129 | 0x6997c8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 130 | 0x6997cc | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 131 | 0x6997d0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 132 | 0x6997d0 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xd3, 4) | inferred |
| 133 | 0x6997d0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xd3, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xd3, 4) | inferred |
| 134 | 0x6997d0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xd3, 4) | inferred |
| 135 | 0x6997d0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xd3, 4) | inferred |
| 136 | 0x6997d0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xd3, 4) | inferred |
| 137 | 0x6997d0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xd3, 4) | inferred |
| 138 | 0x6997d0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xd3, 4) | inferred |
| 139 | 0x6997d0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xd3, 4) | inferred |
| 140 | 0x6997d0 | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0xd3, 4) | inferred |
| 141 | 0x6997d0 | (stack, 0xffffffffffffff25, 1) = indirect((stack, 0xffffffffffffff25, 1), (const, 0xd3, 4)) | (stack, 0xffffffffffffff25, 1) | (stack, 0xffffffffffffff25, 1), (const, 0xd3, 4) | inferred |
| 142 | 0x6997d0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xd3, 4) | inferred |
| 143 | 0x6997d0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xd3, 4) | inferred |
| 144 | 0x6997d0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xd3, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xd3, 4) | inferred |
| 145 | 0x6997d0 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0xd3, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0xd3, 4) | inferred |
| 146 | 0x6997d0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xd3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xd3, 4) | inferred |
| 147 | 0x6997d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 148 | 0x6997d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd3, 4) | inferred |
| 149 | 0x6997d8 | branch((ram, 0x6997e0, 1)) |  | (ram, 0x6997e0, 1) | inferred |
| 150 | 0x6997dc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x6997dc | (unique, 0x10000569, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6997dc | (unique, 0x100012e5, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x0, 8)) | (unique, 0x100012e5, 8) | (unique, 0x10000569, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6997dc | (unique, 0x100019d3, 8) = ptrsub((unique, 0x100012e5, 8), (const, 0x0, 8)) | (unique, 0x100019d3, 8) | (unique, 0x100012e5, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6997dc | (unique, 0x10001da5, 8) = ptrsub((unique, 0x100019d3, 8), (const, 0x8, 8)) | (unique, 0x10001da5, 8) | (unique, 0x100019d3, 8), (const, 0x8, 8) | inferred |
| 155 | 0x6997dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10001da5, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10001da5, 8), (const, 0xc, 8) | inferred |
| 156 | 0x6997e0 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 157 | 0x6997e0 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 158 | 0x6997e0 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 159 | 0x6997e0 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 160 | 0x6997e0 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 161 | 0x6997e0 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 162 | 0x6997e0 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 163 | 0x6997e0 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 164 | 0x6997e0 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 165 | 0x6997e0 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 166 | 0x6997e0 | (stack, 0xffffffffffffff23, 1) = phi((stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1) | inferred |
| 167 | 0x6997e0 | (stack, 0xffffffffffffff25, 1) = phi((stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1)) | (stack, 0xffffffffffffff25, 1) | (stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1) | inferred |
| 168 | 0x6997e0 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 169 | 0x6997e0 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 170 | 0x6997e0 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 171 | 0x6997e0 | (ram, 0xa765c8, 8) = phi((ram, 0xa765c8, 8), (ram, 0xa765c8, 8)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (ram, 0xa765c8, 8) | inferred |
| 172 | 0x6997e0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 173 | 0x6997e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 174 | 0x6997e0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 175 | 0x6997ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001db5, 8) | exact |
| 176 | 0x6997ec | (unique, 0x10000491, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000491, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 177 | 0x6997ec | (unique, 0x100011e1, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x178, 8)) | (unique, 0x100011e1, 8) | (unique, 0x10000491, 8), (const, 0x178, 8) | inferred |
| 178 | 0x6997ec | (unique, 0x100012f5, 8) = ptradd((unique, 0x100011e1, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100012f5, 8) | (unique, 0x100011e1, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 179 | 0x6997ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100012f5, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (unique, 0x100012f5, 8), (const, 0x168, 8) | inferred |
| 180 | 0x6997ec | (unique, 0x100019e3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100019e3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6997ec | (unique, 0x10001db5, 8) = ptrsub((unique, 0x100019e3, 8), (const, 0x0, 8)) | (unique, 0x10001db5, 8) | (unique, 0x100019e3, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6997f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x6997f0 | (unique, 0x100004a1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100004a1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 184 | 0x6997f0 | (unique, 0x100011f9, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x178, 8)) | (unique, 0x100011f9, 8) | (unique, 0x100004a1, 8), (const, 0x178, 8) | inferred |
| 185 | 0x6997f0 | (unique, 0x10001305, 8) = ptradd((unique, 0x100011f9, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10001305, 8) | (unique, 0x100011f9, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 186 | 0x6997f0 | (unique, 0x1000130d, 8) = ptrsub((unique, 0x10001305, 8), (const, 0x168, 8)) | (unique, 0x1000130d, 8) | (unique, 0x10001305, 8), (const, 0x168, 8) | inferred |
| 187 | 0x6997f0 | (unique, 0x100019eb, 8) = ptrsub((unique, 0x1000130d, 8), (const, 0x0, 8)) | (unique, 0x100019eb, 8) | (unique, 0x1000130d, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6997f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100019eb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100019eb, 8), (const, 0x4, 8) | inferred |
| 189 | 0x6997f4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 190 | 0x6997f8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 191 | 0x6997f8 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xf0, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xf0, 4) | inferred |
| 192 | 0x6997f8 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xf0, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xf0, 4) | inferred |
| 193 | 0x6997f8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xf0, 4) | inferred |
| 194 | 0x6997f8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xf0, 4) | inferred |
| 195 | 0x6997f8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xf0, 4) | inferred |
| 196 | 0x6997f8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xf0, 4) | inferred |
| 197 | 0x6997f8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xf0, 4) | inferred |
| 198 | 0x6997f8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xf0, 4) | inferred |
| 199 | 0x6997f8 | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0xf0, 4) | inferred |
| 200 | 0x6997f8 | (stack, 0xffffffffffffff25, 1) = indirect((stack, 0xffffffffffffff25, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffff25, 1) | (stack, 0xffffffffffffff25, 1), (const, 0xf0, 4) | inferred |
| 201 | 0x6997f8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xf0, 4) | inferred |
| 202 | 0x6997f8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xf0, 4) | inferred |
| 203 | 0x6997f8 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xf0, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xf0, 4) | inferred |
| 204 | 0x6997f8 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0xf0, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0xf0, 4) | inferred |
| 205 | 0x6997f8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xf0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xf0, 4) | inferred |
| 206 | 0x6997f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 207 | 0x6997f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf0, 4) | inferred |
| 208 | 0x6997fc | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6997fc | if ((unique, 0x31600, 1)) goto (ram, 0x69980c, 1) |  | (ram, 0x69980c, 1), (unique, 0x31600, 1) | inferred |
| 210 | 0x699804 | (ram, 0x328890, 8)((register, 0x40b0, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x40b0, 8), (register, 0x5000, 4) | inferred |
| 211 | 0x699804 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xf5, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xf5, 4) | inferred |
| 212 | 0x699804 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xf5, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xf5, 4) | inferred |
| 213 | 0x699804 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xf5, 4) | inferred |
| 214 | 0x699804 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xf5, 4) | inferred |
| 215 | 0x699804 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xf5, 4) | inferred |
| 216 | 0x699804 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xf5, 4) | inferred |
| 217 | 0x699804 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xf5, 4) | inferred |
| 218 | 0x699804 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xf5, 4) | inferred |
| 219 | 0x699804 | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0xf5, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0xf5, 4) | inferred |
| 220 | 0x699804 | (stack, 0xffffffffffffff25, 1) = indirect((stack, 0xffffffffffffff25, 1), (const, 0xf5, 4)) | (stack, 0xffffffffffffff25, 1) | (stack, 0xffffffffffffff25, 1), (const, 0xf5, 4) | inferred |
| 221 | 0x699804 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xf5, 4) | inferred |
| 222 | 0x699804 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xf5, 4) | inferred |
| 223 | 0x699804 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xf5, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xf5, 4) | inferred |
| 224 | 0x699804 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0xf5, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0xf5, 4) | inferred |
| 225 | 0x699804 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xf5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xf5, 4) | inferred |
| 226 | 0x699804 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 227 | 0x699804 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf5, 4) | inferred |
| 228 | 0x699808 | branch((ram, 0x699810, 1)) |  | (ram, 0x699810, 1) | inferred |
| 229 | 0x69980c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 230 | 0x69980c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xf8f, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xf8f, 4) | inferred |
| 231 | 0x69980c | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0xf8f, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0xf8f, 4) | inferred |
| 232 | 0x69980c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xf8f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xf8f, 4) | inferred |
| 233 | 0x69980c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf8f, 4) | inferred |
| 234 | 0x69980c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf8f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf8f, 4) | inferred |
| 235 | 0x69980c | (unique, 0x10000589, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x69980c | (unique, 0x1000131d, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x0, 8)) | (unique, 0x1000131d, 8) | (unique, 0x10000589, 8), (const, 0x0, 8) | inferred |
| 237 | 0x69980c | (unique, 0x100019fb, 8) = ptrsub((unique, 0x1000131d, 8), (const, 0x0, 8)) | (unique, 0x100019fb, 8) | (unique, 0x1000131d, 8), (const, 0x0, 8) | inferred |
| 238 | 0x69980c | (unique, 0x10001dc5, 8) = ptrsub((unique, 0x100019fb, 8), (const, 0x8, 8)) | (unique, 0x10001dc5, 8) | (unique, 0x100019fb, 8), (const, 0x8, 8) | inferred |
| 239 | 0x69980c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001dc5, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10001dc5, 8), (const, 0xc, 8) | inferred |
| 240 | 0x699810 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 241 | 0x699810 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (st... | inferred |
| 242 | 0x699810 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 243 | 0x699810 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 244 | 0x699810 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 245 | 0x699810 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 246 | 0x699810 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 247 | 0x699810 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 248 | 0x699810 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 249 | 0x699810 | (stack, 0xffffffffffffff23, 1) = phi((stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (st... | inferred |
| 250 | 0x699810 | (stack, 0xffffffffffffff25, 1) = phi((stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1)) | (stack, 0xffffffffffffff25, 1) | (stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1), (st... | inferred |
| 251 | 0x699810 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 252 | 0x699810 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 253 | 0x699810 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0... | inferred |
| 254 | 0x699810 | (ram, 0xa765c8, 8) = phi((ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0... | inferred |
| 255 | 0x699810 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 256 | 0x699810 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 257 | 0x699810 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 258 | 0x699814 | (register, 0x40b8, 8) = ptrsub((const, 0x0, 8), (const, 0xa76598, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8), (const, 0xa76598, 8) | inferred |
| 259 | 0x699818 | (unique, 0x1000207d, 8) = copy((ram, 0xa765c8, 8)) | (unique, 0x1000207d, 8) | (ram, 0xa765c8, 8) | inferred |
| 260 | 0x69981c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x69981c | (register, 0x4060, 8) = phi((unique, 0x1000206d, 8), (unique, 0x1000206d, 8), (unique, 0x1000207d, 8)) | (register, 0x4060, 8) | (unique, 0x1000206d, 8), (unique, 0x1000206d, 8), (unique, 0x100020... | inferred |
| 262 | 0x69981c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 263 | 0x69981c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 264 | 0x69981c | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (st... | inferred |
| 265 | 0x69981c | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 266 | 0x69981c | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 267 | 0x69981c | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 268 | 0x69981c | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 269 | 0x69981c | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 270 | 0x69981c | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 271 | 0x69981c | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 272 | 0x69981c | (stack, 0xffffffffffffff23, 1) = phi((stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (st... | inferred |
| 273 | 0x69981c | (stack, 0xffffffffffffff25, 1) = phi((stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1)) | (stack, 0xffffffffffffff25, 1) | (stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1), (st... | inferred |
| 274 | 0x69981c | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 275 | 0x69981c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 276 | 0x69981c | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 277 | 0x69981c | (ram, 0xa765c8, 8) = phi((ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (ram, 0xa765c8, 8), (ram, 0xa765c8, 8) | inferred |
| 278 | 0x69981c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 279 | 0x69981c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 280 | 0x69981c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 281 | 0x69981c | (unique, 0x10000599, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x69981c | (unique, 0x1000132d, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x0, 8)) | (unique, 0x1000132d, 8) | (unique, 0x10000599, 8), (const, 0x0, 8) | inferred |
| 283 | 0x69981c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000132d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000132d, 8), (const, 0x28, 8) | inferred |
| 284 | 0x699820 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 285 | 0x699820 | if ((unique, 0x30c00, 1)) goto (ram, 0x699834, 1) |  | (ram, 0x699834, 1), (unique, 0x30c00, 1) | inferred |
| 286 | 0x699820 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 287 | 0x699820 | (unique, 0x1000016e, 8) = int_and((unique, 0x1000213a, 8), (const, 0x1, 8)) | (unique, 0x1000016e, 8) | (unique, 0x1000213a, 8), (const, 0x1, 8) | inferred |
| 288 | 0x699820 | (unique, 0x1000213a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000213a, 8) | (register, 0x4040, 8) | inferred |
| 289 | 0x699824 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 290 | 0x699824 | (unique, 0x100005a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x699824 | (unique, 0x1000133d, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x64, 8)) | (unique, 0x1000133d, 8) | (unique, 0x100005a9, 8), (const, 0x64, 8) | inferred |
| 292 | 0x699824 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000133d, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000133d, 8), (const, 0x2, 8) | inferred |
| 293 | 0x699828 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000034a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000034a, 1), (const, 0x0, 1) | inferred |
| 294 | 0x699828 | if ((unique, 0x30c00, 1)) goto (ram, 0x699834, 1) |  | (ram, 0x699834, 1), (unique, 0x30c00, 1) | inferred |
| 295 | 0x699828 | (unique, 0x1000034a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000034a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 296 | 0x699834 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 297 | 0x699834 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 298 | 0x699838 | (unique, 0x24300, 1) = int_and((unique, 0x10002142, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10002142, 1), (const, 0x7, 1) | inferred |
| 299 | 0x699838 | (unique, 0x10002142, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10002142, 1) | (unique, 0x4a100, 1) | inferred |
| 300 | 0x69983c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 301 | 0x699840 | if ((register, 0x108, 1)) goto (ram, 0x699854, 1) |  | (ram, 0x699854, 1), (register, 0x108, 1) | inferred |
| 302 | 0x699844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 303 | 0x699844 | (unique, 0x100005c1, 8) = ptradd((register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x100005c1, 8) | (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 304 | 0x699844 | (unique, 0x100005c9, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (unique, 0x100005c1, 8), (const, 0x0, 8) | inferred |
| 305 | 0x699844 | (unique, 0x1000134d, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x8, 8)) | (unique, 0x1000134d, 8) | (unique, 0x100005c9, 8), (const, 0x8, 8) | inferred |
| 306 | 0x699844 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000134d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000134d, 8), (const, 0xc, 8) | inferred |
| 307 | 0x699848 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 308 | 0x699850 | branch((ram, 0x699858, 1)) |  | (ram, 0x699858, 1) | inferred |
| 309 | 0x699854 | (unique, 0x1000046f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000046f, 1) | (const, 0x0, 1) | inferred |
| 310 | 0x699858 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 311 | 0x699858 | (unique, 0x1000046e, 1) = phi((register, 0x108, 1), (unique, 0x1000046f, 1)) | (unique, 0x1000046e, 1) | (register, 0x108, 1), (unique, 0x1000046f, 1) | inferred |
| 312 | 0x699858 | (unique, 0x100005d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x699858 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d9, 8), (const, 0x64, 8) | inferred |
| 314 | 0x699864 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 315 | 0x699868 | (unique, 0x24900, 4) = int_and((unique, 0x10002143, 4), (const, 0x19000, 4)) | (unique, 0x24900, 4) | (unique, 0x10002143, 4), (const, 0x19000, 4) | inferred |
| 316 | 0x699868 | (unique, 0x10002143, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10002143, 4) | (unique, 0x48f00, 4) | inferred |
| 317 | 0x69986c | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 318 | 0x69986c | if ((unique, 0x31500, 1)) goto (ram, 0x6999e4, 1) |  | (ram, 0x6999e4, 1), (unique, 0x31500, 1) | inferred |
| 319 | 0x699874 | (register, 0x5120, 4) = copy((const, 0x3f70a3d7, 4)) | (register, 0x5120, 4) | (const, 0x3f70a3d7, 4) | inferred |
| 320 | 0x69987c | *((unique, 0x10002147, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10002147, 8), (const, 0x0, 1) | exact |
| 321 | 0x69987c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1a3, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1a3, 4) | inferred |
| 322 | 0x69987c | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0x1a3, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0x1a3, 4) | inferred |
| 323 | 0x69987c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a3, 4) | inferred |
| 324 | 0x69987c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 325 | 0x69987c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a3, 4) | inferred |
| 326 | 0x69987c | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x6, 8) | inferred |
| 327 | 0x69987c | (unique, 0x10002147, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10002147, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 328 | 0x699880 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 329 | 0x699880 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1a5, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1a5, 4) | inferred |
| 330 | 0x699880 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0x1a5, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0x1a5, 4) | inferred |
| 331 | 0x699880 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a5, 4) | inferred |
| 332 | 0x699880 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a5, 4) | inferred |
| 333 | 0x699880 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a5, 4) | inferred |
| 334 | 0x699880 | (unique, 0x100005f9, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 335 | 0x699880 | (unique, 0x10001365, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x18, 8)) | (unique, 0x10001365, 8) | (unique, 0x100005f9, 8), (const, 0x18, 8) | inferred |
| 336 | 0x699880 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001365, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10001365, 8), (const, 0xc, 8) | inferred |
| 337 | 0x699888 | (unique, 0x100003a2, 1) = copy((const, 0x0, 1)) | (unique, 0x100003a2, 1) | (const, 0x0, 1) | inferred |
| 338 | 0x699890 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 339 | 0x699894 | *((unique, 0xc000, 8)) = (const, 0x3f733333, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f733333, 4) | exact |
| 340 | 0x699894 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1b2, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1b2, 4) | inferred |
| 341 | 0x699894 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0x1b2, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0x1b2, 4) | inferred |
| 342 | 0x699894 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1b2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1b2, 4) | inferred |
| 343 | 0x699894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b2, 4) | inferred |
| 344 | 0x699894 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b2, 4) | inferred |
| 345 | 0x699894 | (unique, 0x10000609, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 346 | 0x699894 | (unique, 0x10001375, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x0, 8)) | (unique, 0x10001375, 8) | (unique, 0x10000609, 8), (const, 0x0, 8) | inferred |
| 347 | 0x699894 | (unique, 0x10001a2b, 8) = ptrsub((unique, 0x10001375, 8), (const, 0xc, 8)) | (unique, 0x10001a2b, 8) | (unique, 0x10001375, 8), (const, 0xc, 8) | inferred |
| 348 | 0x699894 | (unique, 0x10001dd5, 8) = ptrsub((unique, 0x10001a2b, 8), (const, 0x0, 8)) | (unique, 0x10001dd5, 8) | (unique, 0x10001a2b, 8), (const, 0x0, 8) | inferred |
| 349 | 0x699894 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001dd5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001dd5, 8), (const, 0x8, 8) | inferred |
| 350 | 0x699898 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 351 | 0x699898 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 352 | 0x699898 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 353 | 0x699898 | (unique, 0x1000039f, 1) = phi((unique, 0x100003a2, 1), (unique, 0x100003a1, 1)) | (unique, 0x1000039f, 1) | (unique, 0x100003a2, 1), (unique, 0x100003a1, 1) | inferred |
| 354 | 0x699898 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1b4, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1b4, 4) | inferred |
| 355 | 0x699898 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 356 | 0x699898 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0x1b4, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0x1b4, 4) | inferred |
| 357 | 0x699898 | (ram, 0xa765c8, 8) = phi((ram, 0xa765c8, 8), (ram, 0xa765c8, 8)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (ram, 0xa765c8, 8) | inferred |
| 358 | 0x699898 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1b4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1b4, 4) | inferred |
| 359 | 0x699898 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 360 | 0x699898 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b4, 4) | inferred |
| 361 | 0x699898 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 362 | 0x699898 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b4, 4) | inferred |
| 363 | 0x699898 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 364 | 0x699898 | (unique, 0x10000619, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000619, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 365 | 0x699898 | (unique, 0x10001385, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x0, 8)) | (unique, 0x10001385, 8) | (unique, 0x10000619, 8), (const, 0x0, 8) | inferred |
| 366 | 0x699898 | (unique, 0x10001a3b, 8) = ptrsub((unique, 0x10001385, 8), (const, 0x0, 8)) | (unique, 0x10001a3b, 8) | (unique, 0x10001385, 8), (const, 0x0, 8) | inferred |
| 367 | 0x699898 | (unique, 0x10001de5, 8) = ptrsub((unique, 0x10001a3b, 8), (const, 0x0, 8)) | (unique, 0x10001de5, 8) | (unique, 0x10001a3b, 8), (const, 0x0, 8) | inferred |
| 368 | 0x699898 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001de5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001de5, 8), (const, 0x8, 8) | inferred |
| 369 | 0x69989c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100021df, 8) | exact |
| 370 | 0x69989c | (unique, 0x10000629, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x69989c | (unique, 0x10001395, 8) = ptrsub((unique, 0x10000629, 8), (const, 0x0, 8)) | (unique, 0x10001395, 8) | (unique, 0x10000629, 8), (const, 0x0, 8) | inferred |
| 372 | 0x69989c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001395, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001395, 8), (const, 0x28, 8) | inferred |
| 373 | 0x69989c | (unique, 0x100021df, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100021df, 8) | (unique, 0xbc00, 8) | inferred |
| 374 | 0x6998a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000034c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000034c, 1), (const, 0x0, 1) | inferred |
| 375 | 0x6998a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6998b4, 1) |  | (ram, 0x6998b4, 1), (unique, 0x30c00, 1) | inferred |
| 376 | 0x6998a4 | (unique, 0x1000034b, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000034b, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 377 | 0x6998a4 | (unique, 0x1000034c, 1) = int_and((unique, 0x1000034b, 1), (const, 0x1, 1)) | (unique, 0x1000034c, 1) | (unique, 0x1000034b, 1), (const, 0x1, 1) | inferred |
| 378 | 0x6998ac | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 379 | 0x6998b0 | branch((ram, 0x6998d4, 1)) |  | (ram, 0x6998d4, 1) | inferred |
| 380 | 0x6998b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 381 | 0x6998b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 382 | 0x6998b8 | (unique, 0x24300, 1) = int_and((unique, 0x100021e7, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100021e7, 1), (const, 0x7, 1) | inferred |
| 383 | 0x6998b8 | (unique, 0x100021e7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100021e7, 1) | (unique, 0x4a100, 1) | inferred |
| 384 | 0x6998bc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 385 | 0x6998c0 | if ((register, 0x108, 1)) goto (ram, 0x6998cc, 1) |  | (ram, 0x6998cc, 1), (register, 0x108, 1) | inferred |
| 386 | 0x6998c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 387 | 0x6998c4 | (unique, 0x10000641, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000641, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 388 | 0x6998c4 | (unique, 0x10000649, 8) = ptrsub((unique, 0x10000641, 8), (const, 0x0, 8)) | (unique, 0x10000649, 8) | (unique, 0x10000641, 8), (const, 0x0, 8) | inferred |
| 389 | 0x6998c4 | (unique, 0x100013a5, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x0, 8)) | (unique, 0x100013a5, 8) | (unique, 0x10000649, 8), (const, 0x0, 8) | inferred |
| 390 | 0x6998c4 | (unique, 0x100021f0, 8) = (unique, 0x100021e8, 8) + (const, 0x4, 8) | (unique, 0x100021f0, 8) | (unique, 0x100021e8, 8), (const, 0x4, 8) | exact |
| 391 | 0x6998c4 | (unique, 0x100021e8, 8) = cast((unique, 0x100013a5, 8)) | (unique, 0x100021e8, 8) | (unique, 0x100013a5, 8) | inferred |
| 392 | 0x6998c4 | (unique, 0xbc00, 8) = cast((unique, 0x100021f0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100021f0, 8) | inferred |
| 393 | 0x6998c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000034e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000034e, 1), (const, 0x0, 1) | inferred |
| 394 | 0x6998c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6998a8, 1) |  | (ram, 0x6998a8, 1), (unique, 0x30c00, 1) | inferred |
| 395 | 0x6998c8 | (unique, 0x1000034d, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000034d, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 396 | 0x6998c8 | (unique, 0x1000034e, 1) = int_and((unique, 0x1000034d, 1), (const, 0x1, 1)) | (unique, 0x1000034e, 1) | (unique, 0x1000034d, 1), (const, 0x1, 1) | inferred |
| 397 | 0x6998d0 | (register, 0x40b0, 1) = copy((const, 0x1, 1)) | (register, 0x40b0, 1) | (const, 0x1, 1) | inferred |
| 398 | 0x6998d4 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 399 | 0x6998d4 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1) | inferred |
| 400 | 0x6998d4 | (unique, 0x10000659, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000659, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 401 | 0x6998d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000659, 8), (const, 0x18, 8) | inferred |
| 402 | 0x6998d8 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 403 | 0x6998d8 | (unique, 0x10000669, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x6998d8 | (unique, 0x100013bd, 8) = ptrsub((unique, 0x10000669, 8), (const, 0x0, 8)) | (unique, 0x100013bd, 8) | (unique, 0x10000669, 8), (const, 0x0, 8) | inferred |
| 405 | 0x6998d8 | (unique, 0x10001a53, 8) = ptrsub((unique, 0x100013bd, 8), (const, 0x0, 8)) | (unique, 0x10001a53, 8) | (unique, 0x100013bd, 8), (const, 0x0, 8) | inferred |
| 406 | 0x6998d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001a53, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001a53, 8), (const, 0x18, 8) | inferred |
| 407 | 0x6998dc | (unique, 0x31400, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 408 | 0x6998dc | if ((unique, 0x31400, 1)) goto (ram, 0x6998f8, 1) |  | (ram, 0x6998f8, 1), (unique, 0x31400, 1) | inferred |
| 409 | 0x6998e4 | (ram, 0x325610, 8)((unique, 0x100021f8, 8)) |  | (ram, 0x325610, 8), (unique, 0x100021f8, 8) | inferred |
| 410 | 0x6998e4 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x1cf, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x1cf, 4) | inferred |
| 411 | 0x6998e4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1cf, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1cf, 4) | inferred |
| 412 | 0x6998e4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1cf, 4) | inferred |
| 413 | 0x6998e4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1cf, 4) | inferred |
| 414 | 0x6998e4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1cf, 4) | inferred |
| 415 | 0x6998e4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1cf, 4) | inferred |
| 416 | 0x6998e4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1cf, 4) | inferred |
| 417 | 0x6998e4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1cf, 4) | inferred |
| 418 | 0x6998e4 | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0x1cf, 4) | inferred |
| 419 | 0x6998e4 | (stack, 0xffffffffffffff25, 1) = indirect((stack, 0xffffffffffffff25, 1), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff25, 1) | (stack, 0xffffffffffffff25, 1), (const, 0x1cf, 4) | inferred |
| 420 | 0x6998e4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1cf, 4) | inferred |
| 421 | 0x6998e4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1cf, 4) | inferred |
| 422 | 0x6998e4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1cf, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1cf, 4) | inferred |
| 423 | 0x6998e4 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0x1cf, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0x1cf, 4) | inferred |
| 424 | 0x6998e4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1cf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1cf, 4) | inferred |
| 425 | 0x6998e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cf, 4) | inferred |
| 426 | 0x6998e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1cf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1cf, 4) | inferred |
| 427 | 0x6998e4 | (unique, 0x100021f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100021f8, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 428 | 0x6998e8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x6998e8 | (unique, 0x10000679, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000679, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 430 | 0x6998e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000679, 8), (const, 0x18, 8) | inferred |
| 431 | 0x6998ec | (unique, 0x10000689, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000689, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 432 | 0x6998ec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000689, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000689, 8), (const, 0x8, 8) | inferred |
| 433 | 0x6998f0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 434 | 0x6998f0 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x1da, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x1da, 4) | inferred |
| 435 | 0x6998f0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1da, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1da, 4) | inferred |
| 436 | 0x6998f0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1da, 4) | inferred |
| 437 | 0x6998f0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1da, 4) | inferred |
| 438 | 0x6998f0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1da, 4) | inferred |
| 439 | 0x6998f0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1da, 4) | inferred |
| 440 | 0x6998f0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1da, 4) | inferred |
| 441 | 0x6998f0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1da, 4) | inferred |
| 442 | 0x6998f0 | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0x1da, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0x1da, 4) | inferred |
| 443 | 0x6998f0 | (stack, 0xffffffffffffff25, 1) = indirect((stack, 0xffffffffffffff25, 1), (const, 0x1da, 4)) | (stack, 0xffffffffffffff25, 1) | (stack, 0xffffffffffffff25, 1), (const, 0x1da, 4) | inferred |
| 444 | 0x6998f0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1da, 4) | inferred |
| 445 | 0x6998f0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1da, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1da, 4) | inferred |
| 446 | 0x6998f0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1da, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1da, 4) | inferred |
| 447 | 0x6998f0 | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0x1da, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0x1da, 4) | inferred |
| 448 | 0x6998f0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1da, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1da, 4) | inferred |
| 449 | 0x6998f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1da, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1da, 4) | inferred |
| 450 | 0x6998f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1da, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1da, 4) | inferred |
| 451 | 0x6998f4 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 452 | 0x6998f4 | (unique, 0x10000699, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 453 | 0x6998f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000699, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000699, 8), (const, 0x18, 8) | inferred |
| 454 | 0x6998f8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 455 | 0x6998f8 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 456 | 0x6998f8 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 457 | 0x6998f8 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 458 | 0x6998f8 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 459 | 0x6998f8 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 460 | 0x6998f8 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 461 | 0x6998f8 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 462 | 0x6998f8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 463 | 0x6998f8 | (stack, 0xffffffffffffff23, 1) = phi((stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1) | inferred |
| 464 | 0x6998f8 | (stack, 0xffffffffffffff25, 1) = phi((stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1)) | (stack, 0xffffffffffffff25, 1) | (stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1) | inferred |
| 465 | 0x6998f8 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 466 | 0x6998f8 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 467 | 0x6998f8 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 468 | 0x6998f8 | (ram, 0xa765c8, 8) = phi((ram, 0xa765c8, 8), (ram, 0xa765c8, 8)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (ram, 0xa765c8, 8) | inferred |
| 469 | 0x6998f8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 470 | 0x6998f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 471 | 0x6998f8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 472 | 0x6998fc | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 473 | 0x6998fc | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x1df, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x1df, 4) | inferred |
| 474 | 0x6998fc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1df, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1df, 4) | inferred |
| 475 | 0x6998fc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1df, 4) | inferred |
| 476 | 0x6998fc | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1df, 4) | inferred |
| 477 | 0x6998fc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1df, 4) | inferred |
| 478 | 0x6998fc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1df, 4) | inferred |
| 479 | 0x6998fc | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1df, 4) | inferred |
| 480 | 0x6998fc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1df, 4) | inferred |
| 481 | 0x6998fc | (stack, 0xffffffffffffff23, 1) = indirect((stack, 0xffffffffffffff23, 1), (const, 0x1df, 4)) | (stack, 0xffffffffffffff23, 1) | (stack, 0xffffffffffffff23, 1), (const, 0x1df, 4) | inferred |
| 482 | 0x6998fc | (stack, 0xffffffffffffff25, 1) = indirect((stack, 0xffffffffffffff25, 1), (const, 0x1df, 4)) | (stack, 0xffffffffffffff25, 1) | (stack, 0xffffffffffffff25, 1), (const, 0x1df, 4) | inferred |
| 483 | 0x6998fc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1df, 4) | inferred |
| 484 | 0x6998fc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1df, 4) | inferred |
| 485 | 0x6998fc | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1df, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1df, 4) | inferred |
| 486 | 0x6998fc | (ram, 0xa765c8, 8) = indirect((ram, 0xa765c8, 8), (const, 0x1df, 4)) | (ram, 0xa765c8, 8) | (ram, 0xa765c8, 8), (const, 0x1df, 4) | inferred |
| 487 | 0x6998fc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1df, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1df, 4) | inferred |
| 488 | 0x6998fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1df, 4) | inferred |
| 489 | 0x6998fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1df, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1df, 4) | inferred |
| 490 | 0x699908 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 491 | 0x69990c | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 492 | 0x699920 | (register, 0x4000, 4) = (ram, 0x32f9d0, 8)((register, 0x40c0, 8), (register, 0x40b8, 8), (register, 0x40c8, 8), (register, 0x4000, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x10002200, 8), (register, 0x40b0, 1)) | (register, 0x4000, 4) | (ram, 0x32f9d0, 8), (register, 0x40c0, 8), (register, 0x40b8, 8), (... | inferred |
| 493 | 0x699920 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x1f0, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x1f0, 4) | inferred |
| 494 | 0x699920 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1f0, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1f0, 4) | inferred |
| 495 | 0x699920 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1f0, 4) | inferred |
| 496 | 0x699920 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1f0, 4) | inferred |
| 497 | 0x699920 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1f0, 4) | inferred |
| 498 | 0x699920 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1f0, 4) | inferred |
| 499 | 0x699920 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1f0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -388 | local_184 | undefined4 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -221 | local_dd | undefined1 | local | 0 | 0 | 0 |
| -219 | local_db | undefined1 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 212 | **Edges:** 342

```mermaid
flowchart TD
    BB0["Block 0\n0x6996dc\n0x699750"]
    BB1["Block 1\n0x699754\n0x699758"]
    BB2["Block 2\n0x69975c\n0x699768"]
    BB3["Block 3\n0x69976c\n0x69978c"]
    BB4["Block 4\n0x699790\n0x699798"]
    BB5["Block 5\n0x69979c\n0x6997a8"]
    BB6["Block 6\n0x6997ac\n0x6997bc"]
    BB7["Block 7\n0x6997c0\n0x6997c4"]
    BB8["Block 8\n0x6997dc\n0x6997dc"]
    BB9["Block 9\n0x6997c8\n0x6997d8"]
    BB10["Block 10\n0x6997e0\n0x6997fc"]
    BB11["Block 11\n0x69980c\n0x69980c"]
    BB12["Block 12\n0x699800\n0x699808"]
    BB13["Block 13\n0x699810\n0x699818"]
    BB14["Block 14\n0x69981c\n0x699820"]
    BB15["Block 15\n0x699824\n0x699828"]
    BB16["Block 16\n0x69982c\n0x69a710"]
    BB17["Block 17\n0x699834\n0x699840"]
    BB18["Block 18\n0x699854\n0x699854"]
    BB19["Block 19\n0x699844\n0x699850"]
    BB20["Block 20\n0x699858\n0x69986c"]
    BB21["Block 21\n0x6999e4\n0x6999e8"]
    BB22["Block 22\n0x6999ec\n0x6999f0"]
    BB23["Block 23\n0x699870\n0x699894"]
    BB24["Block 24\n0x6999f4\n0x6999f4"]
    BB25["Block 25\n0x6999f8\n0x6999fc"]
    BB26["Block 26\n0x699a00\n0x699a18"]
    BB27["Block 27\n0x699a1c\n0x699a34"]
    BB28["Block 28\n0x699a38\n0x699a48"]
    BB29["Block 29\n0x699a4c\n0x699a8c"]
    BB30["Block 30\n0x699a90\n0x699a90"]
    BB31["Block 31\n0x699b5c\n0x699b7c"]
    BB32["Block 32\n0x699a94\n0x699ab8"]
    BB33["Block 33\n0x699b80\n0x699b88"]
    BB34["Block 34\n0x699898\n0x6998a4"]
    BB35["Block 35\n0x6998b4\n0x6998c0"]
    BB36["Block 36\n0x6998c4\n0x6998c8"]
    BB37["Block 37\n0x6998a8\n0x6998b0"]
    BB38["Block 38\n0x6998cc\n0x6998d0"]
    BB39["Block 39\n0x6998d4\n0x6998dc"]
    BB40["Block 40\n0x6998e0\n0x6998f4"]
    BB41["Block 41\n0x6998f8\n0x699928"]
    BB42["Block 42\n0x6999cc\n0x6999dc"]
    BB43["Block 43\n0x69992c\n0x699968"]
    BB44["Block 44\n0x699abc\n0x699ac0"]
    BB45["Block 45\n0x699ac4\n0x699acc"]
    BB46["Block 46\n0x699ad0\n0x699ae0"]
    BB47["Block 47\n0x699ae4\n0x699af8"]
    BB48["Block 48\n0x699afc\n0x699b00"]
    BB49["Block 49\n0x699b04\n0x699b08"]
    BB50["Block 50\n0x699b0c\n0x699b1c"]
    BB51["Block 51\n0x699b1c\n0x699b1c"]
    BB52["Block 52\n0x699b1c\n0x699b2c"]
    BB53["Block 53\n0x699b30\n0x699b3c"]
    BB54["Block 54\n0x699b44\n0x699b54"]
    BB55["Block 55\n0x69996c\n0x699970"]
    BB56["Block 56\n0x699974\n0x69998c"]
    BB57["Block 57\n0x699990\n0x6999a8"]
    BB58["Block 58\n0x6999ac\n0x6999b0"]
    BB59["Block 59\n0x699b8c\n0x699b90"]
    BB60["Block 60\n0x6999b4\n0x6999bc"]
    BB61["Block 61\n0x699b94\n0x699ba0"]
    BB62["Block 62\n0x699ba4\n0x699bb8"]
    BB63["Block 63\n0x699bbc\n0x699be0"]
    BB64["Block 64\n0x699be4\n0x699be8"]
    BB65["Block 65\n0x6999c0\n0x6999c8"]
    BB66["Block 66\n0x699bf0\n0x699bf0"]
    BB67["Block 67\n0x699bf4\n0x699c08"]
    BB68["Block 68\n0x699c0c\n0x699c20"]
    BB69["Block 69\n0x699c24\n0x699c2c"]
    BB70["Block 70\n0x699ca0\n0x699ce4"]
    BB71["Block 71\n0x699c30\n0x699c98"]
    BB72["Block 72\n0x699ce8\n0x699cf4"]
    BB73["Block 73\n0x699cf8\n0x699cfc"]
    BB74["Block 74\n0x699d84\n0x699da4"]
    BB75["Block 75\n0x699d00\n0x699d28"]
    BB76["Block 76\n0x699d28\n0x699d28"]
    BB77["Block 77\n0x699d28\n0x699d68"]
    BB78["Block 78\n0x699d6c\n0x699d74"]
    BB79["Block 79\n0x699dac\n0x699db0"]
    BB80["Block 80\n0x699d78\n0x699d80"]
    BB81["Block 81\n0x699db4\n0x699dc4"]
    BB82["Block 82\n0x699dc8\n0x699dd0"]
    BB83["Block 83\n0x699da4\n0x699da4"]
    BB84["Block 84\n0x699dd8\n0x699de4"]
    BB85["Block 85\n0x699de8\n0x699df4"]
    BB86["Block 86\n0x699df8\n0x699e0c"]
    BB87["Block 87\n0x699e10\n0x699e14"]
    BB88["Block 88\n0x699e18\n0x699e18"]
    BB89["Block 89\n0x699e1c\n0x699e1c"]
    BB90["Block 90\n0x699e20\n0x699e38"]
    BB91["Block 91\n0x699e3c\n0x699e3c"]
    BB92["Block 92\n0x699e40\n0x699e40"]
    BB93["Block 93\n0x699e94\n0x699ea0"]
    BB94["Block 94\n0x699ea4\n0x699ed0"]
    BB95["Block 95\n0x699ed4\n0x699ee0"]
    BB96["Block 96\n0x699ee4\n0x699eec"]
    BB97["Block 97\n0x699f08\n0x699f1c"]
    BB98["Block 98\n0x699e4c\n0x699e64"]
    BB99["Block 99\n0x699ef0\n0x699efc"]
    BB100["Block 100\n0x699f3c\n0x699f48"]
    BB101["Block 101\n0x699f00\n0x699f04"]
    BB102["Block 102\n0x699e68\n0x699e70"]
    BB103["Block 103\n0x699f28\n0x699f2c"]
    BB104["Block 104\n0x699e74\n0x699e90"]
    BB105["Block 105\n0x699f30\n0x699f38"]
    BB106["Block 106\n0x699f4c\n0x699f78"]
    BB107["Block 107\n0x699f7c\n0x699f84"]
    BB108["Block 108\n0x699f20\n0x699f24"]
    BB109["Block 109\n0x699f88\n0x699fa4"]
    BB110["Block 110\n0x699fa4\n0x699fa4"]
    BB111["Block 111\n0x699fa8\n0x699fc8"]
    BB112["Block 112\n0x699fcc\n0x699fdc"]
    BB113["Block 113\n0x699fe0\n0x699fe8"]
    BB114["Block 114\n0x699fec\n0x69a01c"]
    BB115["Block 115\n0x69a020\n0x69a024"]
    BB116["Block 116\n0x69a028\n0x69a030"]
    BB117["Block 117\n0x69a034\n0x69a03c"]
    BB118["Block 118\n0x69a0e4\n0x69a0e8"]
    BB119["Block 119\n0x69a0ec\n0x69a0ec"]
    BB120["Block 120\n0x69a0f0\n0x69a104"]
    BB121["Block 121\n0x69a108\n0x69a110"]
    BB122["Block 122\n0x69a114\n0x69a150"]
    BB123["Block 123\n0x69a154\n0x69a168"]
    BB124["Block 124\n0x69a040\n0x69a070"]
    BB125["Block 125\n0x69a070\n0x69a074"]
    BB126["Block 126\n0x69a078\n0x69a098"]
    BB127["Block 127\n0x69a098\n0x69a098"]
    BB128["Block 128\n0x69a09c\n0x69a0ac"]
    BB129["Block 129\n0x69a0ac\n0x69a0ac"]
    BB130["Block 130\n0x69a0b0\n0x69a0b4"]
    BB131["Block 131\n0x69a0b8\n0x69a0c4"]
    BB132["Block 132\n0x69a0c8\n0x69a0cc"]
    BB133["Block 133\n0x69a0d0\n0x69a0d4"]
    BB134["Block 134\n0x69a16c\n0x69a190"]
    BB135["Block 135\n0x69a190\n0x69a190"]
    BB136["Block 136\n0x69a1a0\n0x69a1a8"]
    BB137["Block 137\n0x69a1b4\n0x69a1d0"]
    BB138["Block 138\n0x69a1d0\n0x69a1d0"]
    BB139["Block 139\n0x69a1d0\n0x69a1e0"]
    BB140["Block 140\n0x69a0d8\n0x69a0e0"]
    BB141["Block 141\n0x69a1e4\n0x69a21c"]
    BB142["Block 142\n0x69a234\n0x69a268"]
    BB143["Block 143\n0x69a26c\n0x69a270"]
    BB144["Block 144\n0x69a274\n0x69a2a0"]
    BB145["Block 145\n0x69a2a4\n0x69a2ac"]
    BB146["Block 146\n0x69a2b0\n0x69a2b8"]
    BB147["Block 147\n0x69a2bc\n0x69a2c0"]
    BB148["Block 148\n0x69a2c4\n0x69a2d8"]
    BB149["Block 149\n0x69a2dc\n0x69a308"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB34
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB55
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB54
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB54
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB54
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB54
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB58
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
    BB57 -->|"branch false"| BB108
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB69
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB65
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB66
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB63
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB69
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB68
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
    BB70 -->|"branch false"| BB74
    BB70 -->|"branch true"| BB72
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB74
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB83
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB89
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB89
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB89
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB88
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"branch false"| BB93
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB98
    BB92 -->|"branch false"| BB96
    BB92 -->|"branch true"| BB95
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB95
    BB94 -->|"branch false"| BB98
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB106
    BB97 -->|"fallthrough"| BB106
    BB98 -->|"branch false"| BB102
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB101
    BB100 -->|"fallthrough"| BB106
    BB101 -->|"fallthrough"| BB106
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB105
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB109
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB109
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB144
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB118
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB118
    BB117 -->|"branch false"| BB124
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB144
    BB119 -->|"branch false"| BB120
    BB119 -->|"branch true"| BB144
    BB120 -->|"branch false"| BB121
    BB120 -->|"branch true"| BB144
    BB121 -->|"branch false"| BB122
    BB121 -->|"branch true"| BB144
    BB122 -->|"branch false"| BB143
    BB122 -->|"branch true"| BB123
    BB123 -->|"fallthrough"| BB142
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB127
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB134
    BB131 -->|"branch false"| BB132
    BB131 -->|"branch true"| BB134
    BB132 -->|"branch false"| BB133
    BB132 -->|"branch true"| BB134
    BB133 -->|"branch false"| BB140
    BB133 -->|"branch true"| BB134
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB137
    BB135 -->|"branch true"| BB136
    BB136 -->|"fallthrough"| BB135
    BB137 -->|"branch false"| BB139
    BB137 -->|"branch true"| BB139
    BB138 -->|"fallthrough"| BB139
    BB139 -->|"fallthrough"| BB141
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch false"| BB143
    BB141 -->|"branch true"| BB142
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"fallthrough"| BB144
    BB144 -->|"branch true"| BB145
    BB145 -->|"branch true"| BB146
    BB146 -->|"branch true"| BB147
    BB147 -->|"branch false"| BB149
    BB147 -->|"branch true"| BB148
    BB148 -->|"fallthrough"| BB149
    MORE["... 62 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6996dc | 0x699750 | 0 | 2 |
| 1 | 0x699754 | 0x699758 | 1 | 2 |
| 2 | 0x69975c | 0x699768 | 1 | 2 |
| 3 | 0x69976c | 0x69978c | 1 | 2 |
| 4 | 0x699790 | 0x699798 | 1 | 2 |
| 5 | 0x69979c | 0x6997a8 | 1 | 2 |
| 6 | 0x6997ac | 0x6997bc | 1 | 2 |
| 7 | 0x6997c0 | 0x6997c4 | 1 | 2 |
| 8 | 0x6997dc | 0x6997dc | 1 | 1 |
| 9 | 0x6997c8 | 0x6997d8 | 1 | 1 |
| 10 | 0x6997e0 | 0x6997fc | 2 | 2 |
| 11 | 0x69980c | 0x69980c | 1 | 1 |
| 12 | 0x699800 | 0x699808 | 1 | 1 |
| 13 | 0x699810 | 0x699818 | 7 | 1 |
| 14 | 0x69981c | 0x699820 | 3 | 2 |
| 15 | 0x699824 | 0x699828 | 1 | 2 |
| 16 | 0x69982c | 0x69a710 | 1 | 0 |
| 17 | 0x699834 | 0x699840 | 2 | 2 |
| 18 | 0x699854 | 0x699854 | 1 | 1 |
| 19 | 0x699844 | 0x699850 | 1 | 1 |
| 20 | 0x699858 | 0x69986c | 2 | 2 |
| 21 | 0x6999e4 | 0x6999e8 | 1 | 2 |
| 22 | 0x6999ec | 0x6999f0 | 1 | 2 |
| 23 | 0x699870 | 0x699894 | 3 | 1 |
| 24 | 0x6999f4 | 0x6999f4 | 1 | 2 |
| 25 | 0x6999f8 | 0x6999fc | 1 | 1 |
| 26 | 0x699a00 | 0x699a18 | 2 | 2 |
| 27 | 0x699a1c | 0x699a34 | 1 | 1 |
| 28 | 0x699a38 | 0x699a48 | 2 | 2 |
| 29 | 0x699a4c | 0x699a8c | 1 | 1 |
| 30 | 0x699a90 | 0x699a90 | 2 | 2 |
| 31 | 0x699b5c | 0x699b7c | 1 | 1 |
| 32 | 0x699a94 | 0x699ab8 | 1 | 1 |
| 33 | 0x699b80 | 0x699b88 | 2 | 1 |
| 34 | 0x699898 | 0x6998a4 | 2 | 2 |
| 35 | 0x6998b4 | 0x6998c0 | 1 | 2 |
| 36 | 0x6998c4 | 0x6998c8 | 1 | 2 |
| 37 | 0x6998a8 | 0x6998b0 | 2 | 1 |
| 38 | 0x6998cc | 0x6998d0 | 2 | 1 |
| 39 | 0x6998d4 | 0x6998dc | 2 | 2 |
| 40 | 0x6998e0 | 0x6998f4 | 1 | 1 |
| 41 | 0x6998f8 | 0x699928 | 2 | 2 |
| 42 | 0x6999cc | 0x6999dc | 1 | 1 |
| 43 | 0x69992c | 0x699968 | 1 | 2 |
| 44 | 0x699abc | 0x699ac0 | 1 | 2 |
| 45 | 0x699ac4 | 0x699acc | 1 | 2 |
| 46 | 0x699ad0 | 0x699ae0 | 1 | 2 |
| 47 | 0x699ae4 | 0x699af8 | 1 | 2 |
| 48 | 0x699afc | 0x699b00 | 1 | 2 |
| 49 | 0x699b04 | 0x699b08 | 2 | 2 |
| 50 | 0x699b0c | 0x699b1c | 1 | 2 |
| 51 | 0x699b1c | 0x699b1c | 1 | 1 |
| 52 | 0x699b1c | 0x699b2c | 2 | 2 |
| 53 | 0x699b30 | 0x699b3c | 1 | 1 |
| 54 | 0x699b44 | 0x699b54 | 7 | 1 |
| 55 | 0x69996c | 0x699970 | 1 | 2 |
| 56 | 0x699974 | 0x69998c | 1 | 2 |
| 57 | 0x699990 | 0x6999a8 | 1 | 2 |
| 58 | 0x6999ac | 0x6999b0 | 3 | 2 |
| 59 | 0x699b8c | 0x699b90 | 1 | 1 |
| 60 | 0x6999b4 | 0x6999bc | 1 | 2 |
| 61 | 0x699b94 | 0x699ba0 | 1 | 2 |
| 62 | 0x699ba4 | 0x699bb8 | 1 | 1 |
| 63 | 0x699bbc | 0x699be0 | 2 | 2 |
| 64 | 0x699be4 | 0x699be8 | 1 | 2 |
| 65 | 0x6999c0 | 0x6999c8 | 1 | 1 |
| 66 | 0x699bf0 | 0x699bf0 | 2 | 1 |
| 67 | 0x699bf4 | 0x699c08 | 2 | 1 |
| 68 | 0x699c0c | 0x699c20 | 2 | 2 |
| 69 | 0x699c24 | 0x699c2c | 3 | 2 |
| 70 | 0x699ca0 | 0x699ce4 | 1 | 2 |
| 71 | 0x699c30 | 0x699c98 | 1 | 2 |
| 72 | 0x699ce8 | 0x699cf4 | 2 | 2 |
| 73 | 0x699cf8 | 0x699cfc | 1 | 2 |
| 74 | 0x699d84 | 0x699da4 | 3 | 1 |
| 75 | 0x699d00 | 0x699d28 | 2 | 2 |
| 76 | 0x699d28 | 0x699d28 | 1 | 1 |
| 77 | 0x699d28 | 0x699d68 | 2 | 2 |
| 78 | 0x699d6c | 0x699d74 | 1 | 2 |
| 79 | 0x699dac | 0x699db0 | 2 | 1 |
| 80 | 0x699d78 | 0x699d80 | 1 | 1 |
| 81 | 0x699db4 | 0x699dc4 | 2 | 2 |
| 82 | 0x699dc8 | 0x699dd0 | 1 | 1 |
| 83 | 0x699da4 | 0x699da4 | 3 | 2 |
| 84 | 0x699dd8 | 0x699de4 | 1 | 2 |
| 85 | 0x699de8 | 0x699df4 | 1 | 2 |
| 86 | 0x699df8 | 0x699e0c | 1 | 2 |
| 87 | 0x699e10 | 0x699e14 | 1 | 2 |
| 88 | 0x699e18 | 0x699e18 | 2 | 1 |
| 89 | 0x699e1c | 0x699e1c | 5 | 2 |
| 90 | 0x699e20 | 0x699e38 | 1 | 2 |
| 91 | 0x699e3c | 0x699e3c | 2 | 2 |
| 92 | 0x699e40 | 0x699e40 | 1 | 2 |
| 93 | 0x699e94 | 0x699ea0 | 1 | 2 |
| 94 | 0x699ea4 | 0x699ed0 | 1 | 2 |
| 95 | 0x699ed4 | 0x699ee0 | 3 | 2 |
| 96 | 0x699ee4 | 0x699eec | 2 | 1 |
| 97 | 0x699f08 | 0x699f1c | 1 | 1 |
| 98 | 0x699e4c | 0x699e64 | 2 | 2 |
| 99 | 0x699ef0 | 0x699efc | 1 | 2 |
| 100 | 0x699f3c | 0x699f48 | 1 | 1 |
| 101 | 0x699f00 | 0x699f04 | 1 | 1 |
| 102 | 0x699e68 | 0x699e70 | 1 | 2 |
| 103 | 0x699f28 | 0x699f2c | 1 | 1 |
| 104 | 0x699e74 | 0x699e90 | 1 | 1 |
| 105 | 0x699f30 | 0x699f38 | 2 | 1 |
| 106 | 0x699f4c | 0x699f78 | 5 | 2 |
| 107 | 0x699f7c | 0x699f84 | 1 | 1 |
| 108 | 0x699f20 | 0x699f24 | 1 | 1 |
| 109 | 0x699f88 | 0x699fa4 | 3 | 2 |
| 110 | 0x699fa4 | 0x699fa4 | 1 | 1 |
| 111 | 0x699fa8 | 0x699fc8 | 2 | 2 |
| 112 | 0x699fcc | 0x699fdc | 1 | 1 |
| 113 | 0x699fe0 | 0x699fe8 | 2 | 2 |
| 114 | 0x699fec | 0x69a01c | 1 | 2 |
| 115 | 0x69a020 | 0x69a024 | 1 | 2 |
| 116 | 0x69a028 | 0x69a030 | 2 | 2 |
| 117 | 0x69a034 | 0x69a03c | 1 | 2 |
| 118 | 0x69a0e4 | 0x69a0e8 | 3 | 2 |
| 119 | 0x69a0ec | 0x69a0ec | 1 | 2 |
| 120 | 0x69a0f0 | 0x69a104 | 1 | 2 |
| 121 | 0x69a108 | 0x69a110 | 1 | 2 |
| 122 | 0x69a114 | 0x69a150 | 1 | 2 |
| 123 | 0x69a154 | 0x69a168 | 1 | 1 |
| 124 | 0x69a040 | 0x69a070 | 1 | 2 |
| 125 | 0x69a070 | 0x69a074 | 1 | 1 |
| 126 | 0x69a078 | 0x69a098 | 2 | 2 |

---

[Next part →](CPed_ProcessEntityCollision_0x6996dc_2.md)